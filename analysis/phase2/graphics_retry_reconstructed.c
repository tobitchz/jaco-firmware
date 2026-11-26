/* Semantic reconstruction checked against Ghidra 12.1.2 and original PE bytes.
 * Documentation only. Not a replacement, patch, executable or emulator.
 * Addresses below are RVA in AMITSE.efi, image base zero.
 * Analyst names are inferred; types omit implementation details.
 */

EFI_STATUS AcquireMsiGraphics_4A1A0(void)
{
    /* The original initializes UI configuration tables before RVA 0x4A96D. */
    if (gMsiUi_1398C8 == NULL) {
        /* 0x4A9B5: installs a callback interface; status is not propagated. */
        InstallProtocolInterface(&handle_13BC78,
            &guid_4f65aa53_2532_45d0_a6cd_2930c042eb7f, 0, &callbacks_448930);

        EFI_STATUS status = gBS_second->LocateProtocol(
            &guid_dc113a49_a77e_49f9_8d09_9dbf776c6711, NULL, &gMsiUi_1398C8);

        /* 0x4A9DB tests the sign/error bit, not status == EFI_SUCCESS. */
        if (EFI_ERROR(status)) {
            do {                                    /* 0x4A9E1 */
                if (gGop_139560 == NULL) {
                    status = gBS->LocateProtocol(&gEfiGraphicsOutputProtocolGuid,
                                                NULL, &gGop_139560);
                    if (status != EFI_SUCCESS) {     /* 0x4AA0D */
                        Out8(0x80, 0xA1);           /* 0x4AA16 */
                        gBS->Stall(100000);         /* 0x4AA23: delay, not timeout */
                        gGop_139560 = NULL;         /* 0x4AA29 */
                        goto retry_test;
                    }
                    if (gGop_139560 == NULL) {       /* 0x4AA39 */
                        /* Anomalous success-with-NULL; not a valid GOP implementation. */
                        break;
                    }
                }
                flag_loading_ui_74E28D = 1;
                LoadFirmwareFile_49FE8(&file_70718a53_e05e_41a4_8420_378bea75951f);
                flag_loading_ui_74E28D = 0;          /* helper return status ignored */
                status = gBS_second->LocateProtocol(
                    &guid_dc113a49_a77e_49f9_8d09_9dbf776c6711, NULL, &gMsiUi_1398C8);
retry_test:
                ;
            } while (status != EFI_SUCCESS);        /* 0x4AA81 / 0x4AA84 */
        }
        void *extension = NULL;
        status = gBS->LocateProtocol(
            &guid_dc113a4a_a77e_49f9_8d09_9dbf776c6700, NULL, &extension);
        if (EFI_ERROR(status)) {                    /* 0x4AAF5 */
            LoadFirmwareFile_49FE8(&file_b232ade2_2b22_4fc1_a726_73752d38c76d);
        }                                           /* No analogous loop for extension. */
    }
    /* Original continuation at 0x4AB0F writes runtime UI configuration variables
     * and installs callback interfaces. This code was only inspected, never run. */
    ConfigureUiAndCallbacks();
    return EFI_SUCCESS;                             /* 0x4AD67 / RET 0x4AD76 */
}

/* Two examples of downstream obligations if the retry were bypassed. */
void ExampleGopConsumer_8052A(void)
{
    AcquireMsiGraphics_4A1A0();
    unsigned mode = 0;
    if (gGop_139560 != NULL)
        mode = gGop_139560->Mode->Mode;
    gGop_139560->QueryMode(gGop_139560, mode, &size, &info); /* 0x80559: unguarded */
}

void ExampleMsiUiConsumer_3FFA9(void)
{
    /* Original GUI path eventually reaches this call without a nearby NULL guard. */
    gMsiUi_1398C8->method_at_0x110();
}
