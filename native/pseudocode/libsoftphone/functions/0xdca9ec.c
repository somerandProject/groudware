// rea decompile_all
// name: FUN_00dca9ec
// address: 0xdca9ec
// body: available
// range: 0xdca9ec-0xdcabeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dca9ec(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  
  *param_1 = &PTR_FUN_013e7540;
  param_1[1] = &PTR_LAB_013e7588;
                    /* try { // try from 00dcaa1c to 00dcaa3b has its CatchHandler @ 00dcabfc */
  FUN_00dcac48();
  FUN_00dc824c(param_1[2],param_1,param_1 + 5,param_1 + 0x14,param_1 + 1);
  plVar4 = (long *)param_1[0x2e];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00dcaa60 to 00dcaa67 has its CatchHandler @ 00dcabf0 */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  plVar4 = (long *)param_1[0x2c];
  if ((plVar4 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar4 + 1), iVar2 == 1)) {
                    /* try { // try from 00dcaab0 to 00dcaab7 has its CatchHandler @ 00dcabec */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x29);
  while (iVar2 != 0) {
    lVar1 = param_1[0x28] + (long)iVar2 * 0x10;
    plVar4 = *(long **)(lVar1 + -8);
    *(undefined8 *)(lVar1 + -8) = 0;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
      iVar2 = *(int *)(param_1 + 0x29);
    }
    iVar2 = iVar2 + -1;
    *(int *)(param_1 + 0x29) = iVar2;
  }
  pvVar3 = (void *)param_1[0x28];
  *(undefined4 *)(param_1 + 0x29) = 0;
  if (*(int *)((long)param_1 + 0x14c) != 0) {
    memset(pvVar3,0,(long)*(int *)((long)param_1 + 0x14c) << 4);
    pvVar3 = (void *)param_1[0x28];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  param_1[0x28] = 0xffffffffffffffff;
  param_1[0x29] = 0x3fffffff7fffffff;
  FUN_00d567d8(param_1 + 0x23);
                    /* try { // try from 00dcab30 to 00dcab33 has its CatchHandler @ 00dcabf8 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1c));
                    /* try { // try from 00dcab38 to 00dcab3b has its CatchHandler @ 00dcabf4 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x17));
  FUN_0121c4d4(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = 0;
  pvVar3 = (void *)param_1[0xf];
  if (*(int *)((long)param_1 + 0x84) != 0) {
    memset(pvVar3,0,(long)*(int *)((long)param_1 + 0x84));
    pvVar3 = (void *)param_1[0xf];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  pvVar3 = (void *)param_1[0xd];
  param_1[0x10] = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0xffffffffffffffff;
  if (*(int *)((long)param_1 + 0x74) != 0) {
    memset(pvVar3,0,(long)*(int *)((long)param_1 + 0x74));
    pvVar3 = (void *)param_1[0xd];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  param_1[0xe] = 0x3fffffff7fffffff;
  param_1[0xd] = 0xffffffffffffffff;
  return;
}

