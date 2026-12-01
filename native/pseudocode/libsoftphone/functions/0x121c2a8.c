// rea decompile_all
// name: FUN_0121c2a8
// address: 0x121c2a8
// body: available
// range: 0x121c2a8-0x121c34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0121c2a8(long *param_1,long *param_2)

{
  short *psVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  
  uVar2 = *(uint *)(param_2 + 1);
  if (uVar2 == 0) goto LAB_0121c344;
  uVar6 = 0;
  lVar7 = *param_2;
  do {
    cVar3 = *(char *)(lVar7 + uVar6);
    if (cVar3 == '\n' || cVar3 == '\r') goto LAB_0121c2d8;
    uVar6 = uVar6 + 1;
  } while (uVar2 != uVar6);
  uVar6 = (ulong)uVar2;
LAB_0121c2d8:
  iVar5 = (int)uVar6;
  *(int *)(param_1 + 1) = iVar5;
  *param_1 = lVar7;
  iVar4 = (int)param_2[1] - iVar5;
  psVar1 = (short *)(*param_2 + (long)iVar5);
  *(int *)(param_2 + 1) = iVar4;
  *param_2 = (long)psVar1;
  if (iVar4 < 2) {
    if (iVar4 == 0) goto LAB_0121c344;
LAB_0121c320:
    iVar5 = -1;
    lVar7 = 1;
  }
  else {
    if ((*psVar1 != 0xa0d) && (*psVar1 != 0xd0a)) goto LAB_0121c320;
    iVar5 = -2;
    lVar7 = 2;
  }
  *(int *)(param_2 + 1) = iVar4 + iVar5;
  *param_2 = (long)psVar1 + lVar7;
LAB_0121c344:
  return uVar2 != 0;
}

