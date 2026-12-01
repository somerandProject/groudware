// rea decompile_all
// name: FUN_00dfd360
// address: 0xdfd360
// body: available
// range: 0xdfd360-0xdfd627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdfd624 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dfd360(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  if ((long *)param_1[0x32] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x32] + 8))();
  }
  param_1[0x32] = 0xffffffffffffffff;
                    /* try { // try from 00dfd390 to 00dfd397 has its CatchHandler @ 00dfd654 */
  FUN_0109ef70(param_1 + 0x30);
  plVar3 = (long *)param_1[0x31];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dfd3bc to 00dfd3c3 has its CatchHandler @ 00dfd634 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x2f];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00dfd3fc to 00dfd3ff has its CatchHandler @ 00dfd644 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x2a);
    param_1[0x2f] = 0;
  }
  if ((long *)param_1[0x29] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x29] + 8))();
  }
  param_1[0x29] = 0xffffffffffffffff;
                    /* try { // try from 00dfd424 to 00dfd42b has its CatchHandler @ 00dfd650 */
  FUN_0109ef70(param_1 + 0x27);
  plVar3 = (long *)param_1[0x28];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dfd450 to 00dfd457 has its CatchHandler @ 00dfd630 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x26];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00dfd490 to 00dfd493 has its CatchHandler @ 00dfd640 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x21);
    param_1[0x26] = 0;
  }
  if ((long *)param_1[0x20] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x20] + 8))();
  }
  param_1[0x20] = 0xffffffffffffffff;
                    /* try { // try from 00dfd4b8 to 00dfd4bf has its CatchHandler @ 00dfd64c */
  FUN_0109ef70(param_1 + 0x1e);
  plVar3 = (long *)param_1[0x1f];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dfd4e4 to 00dfd4eb has its CatchHandler @ 00dfd62c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x1d];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00dfd524 to 00dfd527 has its CatchHandler @ 00dfd63c */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x18);
    param_1[0x1d] = 0;
  }
  if ((long *)param_1[0x17] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x17] + 8))();
  }
  param_1[0x17] = 0xffffffffffffffff;
                    /* try { // try from 00dfd54c to 00dfd553 has its CatchHandler @ 00dfd648 */
  FUN_0109ef70(param_1 + 0x15);
  plVar3 = (long *)param_1[0x16];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dfd578 to 00dfd57f has its CatchHandler @ 00dfd628 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0x14];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00dfd5b8 to 00dfd5bb has its CatchHandler @ 00dfd638 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0xf);
    param_1[0x14] = 0;
  }
  FUN_0121c4d4(param_1 + 0xb);
  FUN_0121c4d4(param_1 + 7);
  FUN_0121c4d4(param_1 + 5);
  FUN_0121c4d4(param_1 + 3);
  thunk_FUN_0122acec(param_1 + 1);
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    iVar1 = *(int *)((long)pvVar2 + 8) + -1;
    *(int *)((long)pvVar2 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_00e10428(pvVar2);
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}

