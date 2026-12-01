// rea decompile_all
// name: cz::acrobits::libsoftphone::video::OutgoingVideoDriver::isExtendedVideoDebugEnabled
// address: 0x7e9908
// body: available
// range: 0x7e9908-0x7e9a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::libsoftphone::video::OutgoingVideoDriver::isExtendedVideoDebugEnabled() */

bool cz::acrobits::libsoftphone::video::OutgoingVideoDriver::isExtendedVideoDebugEnabled(void)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *local_20;
  uint local_18;
  
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x72b0) + 0x18))
            (&local_20,*(long *)(DAT_014693a0 + 0x130) + 0x72b0);
  uVar6 = local_18;
  if (1 < (int)local_18) {
    uVar6 = 2;
  }
  uVar7 = (ulong)uVar6;
  if (uVar6 != 0) {
    pbVar8 = local_20;
    pbVar9 = &DAT_00278081;
    do {
      uVar7 = uVar7 - 1;
      bVar3 = *pbVar8;
      bVar4 = *pbVar9;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar10 <= uVar6) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar6 != uVar10) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar8 = pbVar8 + 1, pbVar9 = pbVar9 + 1, uVar7 != 0));
    if (*pcVar2 != '\0') goto LAB_007e99dc;
  }
  pcVar1 = &DAT_002cdcd4;
  if (1 < (int)local_18) {
    pcVar1 = "\x01";
  }
  pcVar2 = "";
  if (local_18 != 2) {
    pcVar2 = pcVar1;
  }
  if (*pcVar2 == '\0') {
    return true;
  }
LAB_007e99dc:
  if (local_18 == 1) {
    bVar5 = *local_20 == 0x31;
  }
  else {
    bVar5 = false;
  }
  return bVar5;
}

