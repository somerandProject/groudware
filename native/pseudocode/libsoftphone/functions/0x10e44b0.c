// rea decompile_all
// name: FUN_010e44b0
// address: 0x10e44b0
// body: available
// range: 0x10e44b0-0x10e45ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e44b0(long param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_18;
  
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined1 *)(param_1 + 0x28) = 0;
    FUN_0109ef70(param_1 + 0x18);
    plVar1 = *(long **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
  *(undefined1 *)(param_1 + 0x28) = 1;
  plVar3 = (long *)*param_2;
  *param_2 = 0;
  plVar1 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = plVar3;
  if ((plVar1 != plVar3) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 8))();
  }
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013f3c70;
  local_50 = FUN_010e46a0;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 010e4554 to 010e455b has its CatchHandler @ 010e463c */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 010e45a8 to 010e45ab has its CatchHandler @ 010e4600 */
    lVar2 = (**(code **)(*local_38 + 0x10))();
    plVar1[8] = lVar2;
  }
  plVar1[1] = (long)"/builds/master/acrobits/ali/src/ali_net_http.cpp";
  plVar1[2] = 0x5eb00000030;
                    /* try { // try from 010e45d0 to 010e45d7 has its CatchHandler @ 010e4610 */
  local_18 = plVar1;
  FUN_0109ed60(param_1 + 0x18,&local_18,param_3);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  return;
}

