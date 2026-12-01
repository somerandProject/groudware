// rea decompile_all
// name: FUN_0104a560
// address: 0x104a560
// body: available
// range: 0x104a560-0x104a663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0104a560(long *param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  
  if (7 < param_3 - 1U) {
    return 0;
  }
  iVar3 = param_2 + param_3 + -1;
  switch(param_3) {
  case 1:
    lVar2 = *param_1;
    uVar4 = 0;
    goto LAB_0104a658;
  case 2:
    lVar2 = *param_1;
    uVar4 = 0;
    goto LAB_0104a648;
  case 3:
    lVar2 = *param_1;
    uVar4 = 0;
    goto LAB_0104a638;
  case 4:
    lVar2 = *param_1;
    uVar4 = 0;
    goto LAB_0104a628;
  case 5:
    lVar2 = *param_1;
    uVar4 = 0;
    goto LAB_0104a618;
  case 6:
    lVar2 = *param_1;
    uVar4 = 0;
    goto LAB_0104a608;
  case 7:
    lVar2 = *param_1;
    uVar4 = 0;
    break;
  case 8:
    lVar2 = *param_1;
    lVar1 = (long)iVar3;
    iVar3 = param_2 + param_3 + -2;
    uVar4 = (ulong)*(byte *)(lVar2 + lVar1) << 8;
  }
  lVar1 = (long)iVar3;
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 | *(byte *)(lVar2 + lVar1)) << 8;
LAB_0104a608:
  lVar1 = (long)iVar3;
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 | *(byte *)(lVar2 + lVar1)) << 8;
LAB_0104a618:
  lVar1 = (long)iVar3;
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 | *(byte *)(lVar2 + lVar1)) << 8;
LAB_0104a628:
  lVar1 = (long)iVar3;
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 | *(byte *)(lVar2 + lVar1)) << 8;
LAB_0104a638:
  lVar1 = (long)iVar3;
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 | *(byte *)(lVar2 + lVar1)) << 8;
LAB_0104a648:
  lVar1 = (long)iVar3;
  iVar3 = iVar3 + -1;
  uVar4 = (uVar4 | *(byte *)(lVar2 + lVar1)) << 8;
LAB_0104a658:
  return uVar4 | *(byte *)(lVar2 + iVar3);
}

