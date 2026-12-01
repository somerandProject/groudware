// rea decompile_all
// name: FUN_0101ff94
// address: 0x101ff94
// body: available
// range: 0x101ff94-0x10200af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101ff94(long param_1,undefined8 *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  
  iVar1 = *(int *)(param_1 + 0x38);
  *param_2 = 0;
  if (iVar1 != 1) {
    return 0;
  }
  piVar3 = *(int **)(**(long **)(param_1 + 0x30) + 0x20);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (*piVar3 != 1) {
    return 0;
  }
  if (*(char *)**(undefined8 **)(piVar3 + 2) != -100) {
    return 0;
  }
  pbVar5 = *(byte **)(**(long **)(param_1 + 0x30) + 8);
  if (pbVar5 == (byte *)0x0) {
    return 0;
  }
  bVar2 = *pbVar5;
  uVar4 = (ulong)bVar2;
  if (bVar2 != 0) {
    uVar8 = (ulong)(uint)bVar2;
    pbVar6 = &DAT_0029c1e4;
    pbVar7 = pbVar5;
    do {
      pbVar7 = pbVar7 + 1;
      if ((&DAT_002fed8a)[uVar8] != (&DAT_002fed8a)[*pbVar6]) break;
      uVar8 = (ulong)*pbVar7;
      pbVar6 = pbVar6 + 1;
    } while (*pbVar7 != 0);
    if ((&DAT_002fed8a)[uVar8] == (&DAT_002fed8a)[*pbVar6]) {
      *param_2 = piVar3;
      return 1;
    }
    if (bVar2 != 0) {
      pbVar6 = &DAT_0026faf4;
      do {
        pbVar5 = pbVar5 + 1;
        if ((&DAT_002fed8a)[uVar4] != (&DAT_002fed8a)[*pbVar6]) break;
        uVar4 = (ulong)*pbVar5;
        pbVar6 = pbVar6 + 1;
      } while (*pbVar5 != 0);
      goto LAB_01020084;
    }
  }
  pbVar6 = &DAT_0026faf4;
LAB_01020084:
  if ((&DAT_002fed8a)[uVar4] == (&DAT_002fed8a)[*pbVar6]) {
    *param_2 = piVar3;
    return 2;
  }
  return 0;
}

