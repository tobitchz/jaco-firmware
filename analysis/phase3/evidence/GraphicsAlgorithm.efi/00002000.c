
void FUN_00002000(short *param_1,longlong param_2)

{
  wchar_t *pwVar1;
  
  if (param_2 == 0) {
    pwVar1 = L"Success";
  }
  else if (param_2 == -0x7fffffffffffffff) {
    pwVar1 = L"Load Error";
  }
  else if (param_2 == -0x7ffffffffffffffe) {
    pwVar1 = L"Invalid Parameter";
  }
  else if (param_2 == -0x7ffffffffffffffd) {
    pwVar1 = L"Unsupported";
  }
  else if (param_2 == -0x7ffffffffffffffc) {
    pwVar1 = L"Bad Buffer Size";
  }
  else if (param_2 == -0x7ffffffffffffffb) {
    pwVar1 = L"Buffer Too Small";
  }
  else if (param_2 == -0x7ffffffffffffffa) {
    pwVar1 = L"Not Ready";
  }
  else if (param_2 == -0x7ffffffffffffff9) {
    pwVar1 = L"Device Error";
  }
  else if (param_2 == -0x7ffffffffffffff8) {
    pwVar1 = L"Write Protected";
  }
  else if (param_2 == -0x7ffffffffffffff7) {
    pwVar1 = L"Out of Resources";
  }
  else if (param_2 == -0x7ffffffffffffff6) {
    pwVar1 = L"Volume Corrupted";
  }
  else if (param_2 == -0x7ffffffffffffff5) {
    pwVar1 = L"Volume Full";
  }
  else if (param_2 == -0x7ffffffffffffff4) {
    pwVar1 = L"No Media";
  }
  else if (param_2 == -0x7ffffffffffffff3) {
    pwVar1 = L"Media Changed";
  }
  else if (param_2 == -0x7ffffffffffffff2) {
    pwVar1 = L"Not Found";
  }
  else if (param_2 == -0x7ffffffffffffff1) {
    pwVar1 = L"Access Denied";
  }
  else if (param_2 == -0x7ffffffffffffff0) {
    pwVar1 = L"No Response";
  }
  else if (param_2 == -0x7fffffffffffffef) {
    pwVar1 = L"No Mapping";
  }
  else if (param_2 == -0x7fffffffffffffee) {
    pwVar1 = L"Time Out";
  }
  else if (param_2 == -0x7fffffffffffffed) {
    pwVar1 = L"Not Started";
  }
  else if (param_2 == -0x7fffffffffffffec) {
    pwVar1 = L"Already Started";
  }
  else if (param_2 == -0x7fffffffffffffeb) {
    pwVar1 = L"Aborted";
  }
  else if (param_2 == -0x7fffffffffffffea) {
    pwVar1 = L"ICMP Error";
  }
  else if (param_2 == -0x7fffffffffffffe9) {
    pwVar1 = L"TFTP Error";
  }
  else if (param_2 == -0x7fffffffffffffe8) {
    pwVar1 = L"Protocol Error";
  }
  else if (param_2 == 1) {
    pwVar1 = L"Warning Unknown Glyph";
  }
  else if (param_2 == 2) {
    pwVar1 = L"Warning Delete Failure";
  }
  else if (param_2 == 3) {
    pwVar1 = L"Warning Write Failure";
  }
  else if (param_2 == 4) {
    pwVar1 = L"Warning Buffer Too Small";
  }
  else if (param_2 == -0x7fffffffffffffe7) {
    pwVar1 = L"Incompatible Version";
  }
  else if (param_2 == -0x7fffffffffffffe6) {
    pwVar1 = L"Security Violation";
  }
  else if (param_2 == -0x7fffffffffffffe5) {
    pwVar1 = L"CRC Error";
  }
  else if (param_2 == -0x4000000000000000) {
    pwVar1 = L"Not Available Yet";
  }
  else if (param_2 == -0x3fffffffffffffff) {
    pwVar1 = L"Unload Image";
  }
  else {
    if (param_2 != 5) {
      FUN_000033b0(param_1,0,&DAT_00004c34,param_2);
      return;
    }
    pwVar1 = L"Warning Return From Long Jump";
  }
  FUN_000019a0(param_1,pwVar1);
  return;
}

