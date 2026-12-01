// rea decompile_all
// name: FUN_00a8c384
// address: 0xa8c384
// body: available
// range: 0xa8c384-0xa8c48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8c384(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  undefined8 local_30;
  long *local_28;
  
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  *param_1 = &PTR_FUN_013d5200;
  if (local_28 == (long *)0x0) {
    iVar3 = 0;
  }
  else {
    FUN_013a0a00(1,local_28 + 1);
    iVar4 = *(int *)(param_1 + 3);
    iVar3 = *(int *)((long)param_1 + 0x1c);
    if (iVar4 != iVar3) {
      puVar1 = (undefined8 *)(param_1[2] + (long)iVar4 * 0x10);
      *puVar1 = local_30;
      puVar1[1] = local_28;
      if (local_28 != (long *)0x0) {
        FUN_013a0a00(1,local_28 + 1);
        iVar4 = *(int *)(param_1 + 3);
      }
      *(int *)(param_1 + 3) = iVar4 + 1;
      goto LAB_00a8c42c;
    }
  }
                    /* try { // try from 00a8c41c to 00a8c42b has its CatchHandler @ 00a8c490 */
  FUN_00a8f0c0(param_1 + 2,iVar3,0,&local_30,1);
LAB_00a8c42c:
  plVar2 = local_28;
  if ((local_28 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,local_28 + 1), iVar3 == 1)) {
                    /* try { // try from 00a8c450 to 00a8c457 has its CatchHandler @ 00a8c48c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  return;
}

