// rea decompile_all
// name: FUN_00cb01f0
// address: 0xcb01f0
// body: available
// range: 0xcb01f0-0xcb0493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcb0490 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb01f0(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  plVar3 = (long *)param_1[0x18];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb0224 to 00cb022b has its CatchHandler @ 00cb04a4 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if ((long *)param_1[0x17] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x17] + 8))();
  }
  param_1[0x17] = 0xffffffffffffffff;
                    /* try { // try from 00cb0270 to 00cb0277 has its CatchHandler @ 00cb04b4 */
  FUN_0109ef70(param_1 + 0x15);
  plVar3 = (long *)param_1[0x16];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb029c to 00cb02a3 has its CatchHandler @ 00cb04a0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0065a1a8(param_1 + 0x13);
  FUN_0065a1a8(param_1 + 0x11);
  if ((long *)param_1[0x10] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x10] + 8))();
  }
  param_1[0x10] = 0xffffffffffffffff;
                    /* try { // try from 00cb02f8 to 00cb02ff has its CatchHandler @ 00cb04b0 */
  FUN_0109ef70(param_1 + 0xe);
  plVar3 = (long *)param_1[0xf];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb0324 to 00cb032b has its CatchHandler @ 00cb049c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_00cb3294(param_1 + 0xc);
  FUN_0121c4d4(param_1 + 10);
  if ((long *)param_1[9] != (long *)0x0) {
    (**(code **)(*(long *)param_1[9] + 8))();
  }
  param_1[9] = 0xffffffffffffffff;
                    /* try { // try from 00cb0380 to 00cb0387 has its CatchHandler @ 00cb04ac */
  FUN_0109ef70(param_1 + 7);
  plVar3 = (long *)param_1[8];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb03ac to 00cb03b3 has its CatchHandler @ 00cb0498 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_00cb3294(param_1 + 5);
  if ((long *)param_1[4] != (long *)0x0) {
    (**(code **)(*(long *)param_1[4] + 8))();
  }
  param_1[4] = 0xffffffffffffffff;
                    /* try { // try from 00cb0400 to 00cb0407 has its CatchHandler @ 00cb04a8 */
  FUN_0109ef70(param_1 + 2);
  plVar3 = (long *)param_1[3];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb042c to 00cb0433 has its CatchHandler @ 00cb0494 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    iVar1 = *(int *)((long)pvVar2 + 0xe10) + -1;
    *(int *)((long)pvVar2 + 0xe10) = iVar1;
    if (iVar1 == 0) {
      FUN_00cb7940(pvVar2);
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}

