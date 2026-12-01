// rea decompile_all
// name: FUN_00e99c8c
// address: 0xe99c8c
// body: available
// range: 0xe99c8c-0xe99e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e99c8c(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined **local_70;
  long lStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  long *local_48;
  
  lVar2 = param_1 + 0x30;
  if (*(int *)(param_1 + 0x68) != 0) {
    lVar2 = param_1 + 0x60;
  }
  FUN_00e99e98(param_1 + 0x188,lVar2);
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013e9c08;
  local_60 = &LAB_00e99fb8;
  uStack_58 = 0;
  lStack_68 = param_1;
  local_48 = (long *)&local_70;
                    /* try { // try from 00e99cec to 00e99cf3 has its CatchHandler @ 00e99e84 */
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
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e99d40 to 00e99d43 has its CatchHandler @ 00e99e70 */
    lVar2 = (**(code **)(*local_48 + 0x10))();
    plVar1[8] = lVar2;
  }
  plVar3 = *(long **)(param_1 + 0x1b0);
  *(long **)(param_1 + 0x1b0) = plVar1;
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Xmpp.cpp";
  plVar1[2] = 0x30c0000002b;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (*(int *)(param_1 + 0x454) != *(int *)(param_1 + 0x450)) {
    FUN_0109f05c(param_1 + 0x1a0);
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013e9c08;
  local_60 = &LAB_00e9a120;
  uStack_58 = 0;
  lStack_68 = param_1;
  local_48 = (long *)&local_70;
                    /* try { // try from 00e99db4 to 00e99dbb has its CatchHandler @ 00e99e80 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[8] = 0;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e99df8 to 00e99dfb has its CatchHandler @ 00e99e6c */
    lVar2 = (**(code **)(*local_48 + 0x10))();
    plVar1[8] = lVar2;
  }
  plVar3 = *(long **)(param_1 + 0x1c8);
  *(long **)(param_1 + 0x1c8) = plVar1;
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Xmpp.cpp";
  plVar1[2] = 0x30f0000002b;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (((*(char *)(param_1 + 0x199) != '\0') &&
      (*(int *)(param_1 + 0x454) == *(int *)(param_1 + 0x450))) &&
     (*(char *)(param_1 + 0x488) != '\0')) {
    FUN_0109f05c(param_1 + 0x1b8);
  }
  return;
}

