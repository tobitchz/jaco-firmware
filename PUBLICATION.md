# Scope of this distribution

This is a selected copy for publishing and preserving the research. The complete working archive remains separate and intact.

UTF-8 artifacts up to 2 MiB were copied, except extraction directories, binaries, vendored or compiled tools, Ghidra databases and profiles, caches, bulk string/question dumps, and manifests for the complete private archive. The GUID inventory and firmware hashes are preserved; the images are not distributed.

Workstation path prefixes were removed from the copies, the local username was replaced with a generic identifier, and line endings were normalized to LF. Links to omitted files were converted into explicit references to the complete archive. None of these edits were applied to the original phases.

`publication/PROVENANCE.json` records the SHA-256 of each copied source and its published representation; `publication/SELECTION.json` documents exclusions and omitted links. Provenance fields identify bytes; they are not a manufacturer authenticity signature.

The reports are preserved as evidence from the session: historical verification commands require private files that are absent from this copy. The root manifest verifies only the selected distribution. Results from new laboratory runs may differ in serialization or logs without necessarily changing the behavior being checked.

## Uploading to GitHub

The local repository is prepared, with no remote or publication configured. Create an empty repository in the desired account and run the following from this directory:

```bash
git status --short
git add .
git commit -m "Archive static MSI MS-7C31 firmware research"
git remote add origin REPOSITORY_URL
git push -u origin main
```

Do not include the original working archive directories when uploading this folder. No general license has been assigned; this preparation does not add a license to manufacturer materials or third-party sources.
