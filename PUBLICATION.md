# Scope of this distribution

I prepared this selection of the research for publication. The complete working archive is kept separately.

Files up to 2 MiB were copied as UTF-8. Extraction directories, binaries, vendored or compiled tools, Ghidra databases and profiles, caches, large string and question dumps, and manifests for the private archive were left out. The GUID inventory and firmware hashes are included, but the firmware images are not.

When preparing the published copies, I removed workstation path prefixes, replaced the local account name with a generic identifier, and normalized line endings to LF. References to omitted files identify the full archive. The reports have since received editorial revisions in both copies.

`publication/PROVENANCE.json` records the SHA-256 hashes of the source files and published copies at the time of selection. Editorial revisions are reflected in the current root `SHA256SUMS` manifest. `publication/SELECTION.json` lists what was excluded and which links were omitted. These records identify file contents; they do not certify that MSI produced or authenticated them.

The reports preserve what was recorded during the investigation. Some historical verification commands need private files that are not in this copy, so the root manifest checks only this selected distribution. New lab runs may format their output or logs differently even when the behavior under study is unchanged.

## Uploading to GitHub

To publish this folder to a new GitHub repository, create an empty repository and run these commands from this directory. Check the existing Git configuration before adding a remote:

```bash
git status --short
git add .
git commit -m "Archive static MSI MS-7C31 firmware research"
git remote add origin REPOSITORY_URL
git push -u origin main
```

Do not include the original working archive directories when uploading this folder. No general license has been assigned; this preparation does not add a license to manufacturer materials or third-party sources.
