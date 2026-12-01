// rea decompile_all
// name: FUN_00e84e98
// address: 0xe84e98
// body: available
// range: 0xe84e98-0xe8503b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e84e98(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  long *plVar2;
  long lVar3;
  int *piVar4;
  void *pvVar5;
  long lVar6;
  long *local_78;
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  void *local_28;
  
  piVar4 = (int *)*param_2;
  *param_1 = piVar4;
  if (piVar4 != (int *)0x0) {
    *piVar4 = *piVar4 + 1;
  }
  local_28 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00e84ed8 to 00e84ee7 has its CatchHandler @ 00e850a0 */
  FUN_00e8bf44(&local_70,param_1,param_1,&local_28);
  pvVar1 = local_28;
  param_1[1] = local_70;
  if (local_70 != (undefined **)0x0) {
    *(int *)local_70 = *(int *)local_70 + 1;
  }
  if (local_28 != (void *)0x0) {
    pvVar5 = *(void **)((long)local_28 + 0x468);
    if (pvVar5 != (void *)0x0) {
      FUN_00a014f8(pvVar5);
      operator_delete(pvVar5);
    }
    *(undefined8 *)((long)pvVar1 + 0x468) = 0xffffffffffffffff;
    FUN_00d9cb08((long)pvVar1 + 0x70);
    FUN_00a0148c(pvVar1);
    operator_delete(pvVar1);
  }
  lVar6 = param_1[1];
  local_28 = (void *)0xffffffffffffffff;
  uStack_4c = 0;
  uStack_50 = 0;
  param_1[8] = lVar6 + 0x4c8;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  local_60 = &LAB_00e850bc;
  uStack_58 = 0;
  local_70 = &PTR_LAB_013e9778;
  local_48 = &local_70;
  puStack_68 = param_1;
                    /* try { // try from 00e84f90 to 00e84f97 has its CatchHandler @ 00e85078 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[6] = 0;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[3] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00e84fe4 to 00e84fe7 has its CatchHandler @ 00e8503c */
    lVar3 = (*(code *)(*local_48)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x180d0000002e;
                    /* try { // try from 00e85008 to 00e8500f has its CatchHandler @ 00e85050 */
  local_78 = plVar2;
  FUN_00e9ed40(lVar6 + 0x490,&local_78);
  if (local_78 != (long *)0x0) {
    (**(code **)(*local_78 + 8))();
  }
  return;
}

