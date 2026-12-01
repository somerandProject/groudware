// rea decompile_all
// name: FUN_00e4b930
// address: 0xe4b930
// body: available
// range: 0xe4b930-0xe4ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e4b930(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  void *local_40;
  void *local_38;
  long *local_18;
  
  iVar1 = *(int *)(param_1 + 3);
  if (iVar1 != 4) {
    if (iVar1 == 2) {
      FUN_00e4cc9c(param_1);
      return param_1;
    }
    if (iVar1 != 0) {
      return param_1;
    }
  }
  FUN_00e4ba88(param_1,1);
  uVar4 = *param_1;
  FUN_00e4bdf8(&local_38,param_1,*(undefined4 *)(param_1 + 0x19));
                    /* try { // try from 00e4b980 to 00e4b98f has its CatchHandler @ 00e4ba74 */
  FUN_00e4bdf8(&local_40,param_1,0);
                    /* try { // try from 00e4b990 to 00e4b9bf has its CatchHandler @ 00e4ba64 */
  FUN_00e4bc48(&local_18,uVar4,&local_38,&local_40,param_1,&LAB_00e4c6c4,0,&LAB_00e4cc38,0);
  plVar2 = local_18;
  local_18 = (long *)0x0;
  plVar3 = (long *)param_1[0xc];
  param_1[0xc] = plVar2;
  if (((plVar3 != plVar2) && (plVar3 != (long *)0x0)) &&
     ((**(code **)(*plVar3 + 8))(), local_18 != (long *)0x0)) {
    (**(code **)(*local_18 + 8))();
  }
  local_18 = (long *)0xffffffffffffffff;
  if (local_40 != (void *)0x0) {
    FUN_0122c6f4(local_40);
    operator_delete(local_40);
  }
  local_40 = (void *)0xffffffffffffffff;
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(local_38);
  }
  return param_1;
}

