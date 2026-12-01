// rea decompile_all
// name: FUN_0114e91c
// address: 0x114e91c
// body: available
// range: 0x114e91c-0x114ea13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114e91c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  
  local_28 = (long *)&local_50;
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013f5348;
  uStack_48 = param_2;
  local_40 = param_3;
  uStack_38 = param_4;
                    /* try { // try from 0114e950 to 0114e957 has its CatchHandler @ 0114ea28 */
  plVar1 = operator_new(0x50);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013e3f40;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_28 != (long *)0x0) {
                    /* try { // try from 0114e9a4 to 0114e9a7 has its CatchHandler @ 0114ea18 */
    lVar2 = (**(code **)(*local_28 + 8))();
    plVar1[8] = lVar2;
  }
  plVar3 = *(long **)(param_1 + 0x40);
  *(long **)(param_1 + 0x40) = plVar1;
  *(undefined4 *)(plVar1 + 9) = *(undefined4 *)(param_1 + 8);
  plVar1[1] = (long)"/builds/master/acrobits/ali/src/ali_net_connection2.h";
  plVar1[2] = 0x8700000035;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (local_28 != (long *)0x0) {
                    /* try { // try from 0114e9f8 to 0114e9ff has its CatchHandler @ 0114ea14 */
    (**(code **)(*local_28 + 0x18))(local_28,&local_50);
  }
  return;
}

