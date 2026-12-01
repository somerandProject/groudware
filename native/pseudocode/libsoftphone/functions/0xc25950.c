// rea decompile_all
// name: FUN_00c25950
// address: 0xc25950
// body: available
// range: 0xc25950-0xc25a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c25950(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *local_88;
  uint local_80;
  char *local_30;
  undefined4 local_28;
  
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 00c2596c to 00c2596f has its CatchHandler @ 00c25a90 */
    FUN_00f1b958();
    plVar5 = *(long **)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = 0;
    if (plVar5 == (long *)0x0) {
      return 1;
    }
    (**(code **)(*plVar5 + 8))();
    return 1;
  }
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x4700) + 0x18))(&local_88,lVar6 + 0x4700);
  uVar7 = local_80;
  if (1 < (int)local_80) {
    uVar7 = 2;
  }
  uVar8 = (ulong)uVar7;
  if (uVar7 == 0) {
LAB_00c25a38:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_80) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_80 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 == '\0') goto LAB_00c25a60;
  }
  else {
    pbVar9 = local_88;
    pbVar10 = &DAT_00278081;
    do {
      uVar8 = uVar8 - 1;
      bVar3 = *pbVar9;
      bVar4 = *pbVar10;
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      uVar11 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar11 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar11 <= uVar7) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar7 != uVar11) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar9 = pbVar9 + 1, pbVar10 = pbVar10 + 1, uVar8 != 0));
    if (*pcVar2 == '\0') goto LAB_00c25a38;
  }
  if (local_80 != 1) {
    return 1;
  }
  if (*local_88 != 0x31) {
    return 1;
  }
LAB_00c25a60:
  local_28 = 0x3e;
  local_30 = "[LuceneIndex] LuceneReadOnly::close(), mIndexReader.is_null()\n";
  FUN_00c30fe4(&local_30);
  return 1;
}

