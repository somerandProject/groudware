// rea decompile_all
// name: FUN_00986334
// address: 0x986334
// body: available
// range: 0x986334-0x98640f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00986334(long *param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  undefined4 *local_40;
  undefined4 local_38;
  void *local_18;
  
  uVar2 = (**(code **)(*param_1 + 0x10))();
  if ((uVar2 & 1) == 0) {
    bVar4 = false;
  }
  else {
    local_40 = &DAT_002bc31a;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      local_40 = (undefined4 *)param_1[5];
    }
    local_38 = (undefined4)param_1[6];
    FUN_0096c0d4(&local_18,&local_40);
    dVar6 = (double)param_1[8];
    dVar5 = *(double *)((long)local_18 + 0x58);
    iVar3 = 0;
    if (dVar5 != dVar6) {
      iVar3 = -0x7f;
    }
    if (dVar6 < dVar5) {
      iVar3 = 1;
    }
    if (dVar5 < dVar6) {
      iVar3 = -1;
    }
    if (*(int *)((long)local_18 + 100) == 2) {
                    /* try { // try from 009863c4 to 009863cb has its CatchHandler @ 00986410 */
      FUN_0096bf10(local_18);
    }
    iVar1 = *(int *)((long)local_18 + 0x68);
    bVar4 = iVar3 != -0x7f && iVar3 < 0;
    iVar3 = iVar1 + -1;
    *(int *)((long)local_18 + 0x68) = iVar3;
    if (iVar3 == 0 || iVar1 < 1) {
      FUN_0096cc04(local_18);
      operator_delete(local_18);
    }
  }
  return bVar4;
}

