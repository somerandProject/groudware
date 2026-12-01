// rea decompile_all
// name: FUN_00a8b234
// address: 0xa8b234
// body: available
// range: 0xa8b234-0xa8b347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8b234(undefined8 param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long *local_48;
  long lStack_40;
  undefined1 local_38;
  
  plVar1 = (long *)*param_2;
  lStack_40 = param_2[1];
  if (plVar1 == (long *)0x0) {
    local_48 = (long *)0x0;
  }
  else {
    iVar4 = *(int *)((long)plVar1 + 0xa4) + 2;
    *(int *)((long)plVar1 + 0xa4) = iVar4;
    local_48 = plVar1;
    if ((int)plVar1[0x14] - 1U < 2) {
                    /* try { // try from 00a8b274 to 00a8b27b has its CatchHandler @ 00a8b34c */
      FUN_0096ea60(plVar1);
      iVar4 = *(int *)((long)plVar1 + 0xa4);
    }
    *(int *)((long)plVar1 + 0xa4) = iVar4 + -1;
    if (iVar4 + -1 == 0 || iVar4 < 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  local_38 = 0;
                    /* try { // try from 00a8b2ac to 00a8b2f3 has its CatchHandler @ 00a8b350 */
  lVar3 = FUN_0096f890(*param_2,param_2[1]);
  if (lVar3 != 0) {
    iVar4 = *(int *)(lVar3 + 0x30);
    if ((iVar4 == 3) || (iVar4 == 8)) {
      *(undefined4 *)(lVar3 + 0x30) = 9;
      FUN_0096fb30();
    }
    else if (iVar4 == 9) goto joined_r0x00a8b2f8;
  }
  FUN_00a8559c(param_1,&local_48,(int)param_2[2]);
  plVar1 = local_48;
joined_r0x00a8b2f8:
  if (plVar1 != (long *)0x0) {
    if ((int)plVar1[0x14] - 1U < 2) {
                    /* try { // try from 00a8b30c to 00a8b313 has its CatchHandler @ 00a8b348 */
      FUN_0096ea60(plVar1);
    }
    iVar4 = *(int *)((long)plVar1 + 0xa4);
    iVar2 = iVar4 + -1;
    *(int *)((long)plVar1 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar4 < 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

