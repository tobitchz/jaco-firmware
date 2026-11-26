#!/usr/bin/env bash
# Analyze file copies into Ghidra databases; never execute firmware or export patched PEs.
set -euo pipefail
cd -- "$(dirname -- "${BASH_SOURCE[0]}")/../../.."
ghidra_install=${JACO_GHIDRA_DIR:-/var/lib/flatpak/app/org.ghidra_sre.Ghidra/current/active/files/lib/ghidra}
phase_root="$PWD/analysis/phase4"
profile_root="$phase_root/ghidra-home/${2:-default}"
mkdir -p "$profile_root" "$phase_root/ghidra-tmp" "$phase_root/ghidra-project"
java -Djava.system.class.loader=ghidra.GhidraClassLoader \
  "-Duser.home=$profile_root" "-Djava.io.tmpdir=$phase_root/ghidra-tmp" \
  -Djava.awt.headless=true -Xmx3G \
  -cp "$ghidra_install/Ghidra/Framework/Utility/lib/Utility.jar" \
  ghidra.Ghidra ghidra.app.util.headless.AnalyzeHeadless "$@"
