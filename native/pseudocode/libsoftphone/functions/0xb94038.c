// rea decompile_all
// name: FUN_00b94038
// address: 0xb94038
// body: available
// range: 0xb94038-0xb94273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b94038(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  
  lVar1 = DAT_014693a0 + 0x358;
  *param_1 = &PTR_FUN_013dbd08;
                    /* try { // try from 00b94068 to 00b9407f has its CatchHandler @ 00b94294 */
  FUN_009096d0(lVar1,param_1);
  FUN_0130aca0(param_1[0x36]);
  FUN_0130ace0(param_1);
  plVar3 = (long *)param_1[0x34];
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 00b940a4 to 00b940ab has its CatchHandler @ 00b94278 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x32];
  if ((plVar3 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar2 == 1)) {
                    /* try { // try from 00b940f4 to 00b940fb has its CatchHandler @ 00b94274 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0x2f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2f] + 0x30))();
  }
  param_1[0x2f] = 0xffffffffffffffff;
  if ((long *)param_1[0x2e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2e] + 8))();
  }
  param_1[0x2e] = 0xffffffffffffffff;
  if ((long *)param_1[0x2d] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2d] + 8))();
  }
  param_1[0x2d] = 0xffffffffffffffff;
  if ((long *)param_1[0x2c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2c] + 8))();
  }
  param_1[0x2c] = 0xffffffffffffffff;
  FUN_00b990f8(param_1 + 0x24);
  FUN_00b99170(param_1 + 0x22);
  plVar3 = (long *)param_1[0x21];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b941b0 to 00b941b3 has its CatchHandler @ 00b9428c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x1c);
    param_1[0x21] = 0;
  }
  plVar3 = (long *)param_1[0x1b];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b941cc to 00b941cf has its CatchHandler @ 00b94288 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x16);
    param_1[0x1b] = 0;
  }
  plVar3 = (long *)param_1[0x15];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b941e8 to 00b941eb has its CatchHandler @ 00b94284 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x10);
    param_1[0x15] = 0;
  }
  plVar3 = (long *)param_1[0xf];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b94204 to 00b94207 has its CatchHandler @ 00b94280 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 10);
    param_1[0xf] = 0;
  }
  pvVar4 = (void *)param_1[9];
  if (pvVar4 != (void *)0x0) {
    thunk_FUN_00a0c3a4(pvVar4);
    operator_delete(pvVar4);
  }
  param_1[9] = 0xffffffffffffffff;
                    /* try { // try from 00b94230 to 00b94233 has its CatchHandler @ 00b94290 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  pvVar4 = (void *)param_1[2];
  if (pvVar4 != (void *)0x0) {
    FUN_00b990f8((long)pvVar4 + 0x40);
    FUN_00b990f8((long)pvVar4 + 0x30);
                    /* try { // try from 00b94250 to 00b94253 has its CatchHandler @ 00b9427c */
    pthread_mutex_destroy((pthread_mutex_t *)((long)pvVar4 + 8));
    operator_delete(pvVar4);
  }
  param_1[2] = 0xffffffffffffffff;
  return;
}

