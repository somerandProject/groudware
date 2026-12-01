// rea decompile_all
// name: FUN_00b83c30
// address: 0xb83c30
// body: available
// range: 0xb83c30-0xb83cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b83c30(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long local_60;
  uint local_58;
  
  iVar6 = (int)param_1[1];
  iVar2 = *(int *)((long)param_1 + 0xc);
  local_58 = *(uint *)(param_2 + 1);
  uVar5 = (ulong)local_58;
  lVar3 = *param_2;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (iVar2 - iVar6 < (int)local_58) {
    local_60 = lVar3;
    FUN_00b83d14(param_1,&local_60);
  }
  else if (local_58 != 0) {
    do {
      lVar7 = *param_1;
      lVar4 = lVar7 + (long)iVar6 * 0xd8;
      FUN_0121c350(lVar4,lVar3,0,0x7fffffff);
                    /* try { // try from 00b83cb4 to 00b83cb7 has its CatchHandler @ 00b83d00 */
      FUN_00788c6c(lVar4 + 0x10,lVar3 + 0x10);
      puVar1 = (undefined4 *)(lVar3 + 0xd0);
      uVar5 = uVar5 - 1;
      lVar3 = lVar3 + 0xd8;
      *(undefined4 *)(lVar7 + (long)iVar6 * 0xd8 + 0xd0) = *puVar1;
      iVar6 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar6;
    } while (uVar5 != 0);
  }
  return param_1;
}

