// rea decompile_all
// name: FUN_00deeac4
// address: 0xdeeac4
// body: available
// range: 0xdeeac4-0xdeedd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdeedd4 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00deeac4(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  
  uVar2 = *(uint *)((long)param_1 + 0x20c);
  iVar3 = (*(int *)(param_1 + 0x41) - uVar2) + 0x80;
  iVar5 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar5;
  if (iVar3 <= 0x80 - iVar5) {
    iVar1 = iVar3;
  }
  *param_1 = &PTR_FUN_013e7c00;
  uVar4 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x41) + 1, *(int *)(param_1 + 0x41) = iVar3, iVar3 == 0x80)) {
    uVar4 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x41) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    iVar5 = uVar4 - (uVar2 & 0xffffff80);
  }
  param_1[(long)iVar5 + 0x42] = "~RegistrationCisco";
  *(uint *)((long)param_1 + 0x20c) = uVar4 + 1;
  FUN_00e33c2c(param_1 + 0x23);
  FUN_0090faf8(param_1 + 0x21);
  FUN_0121c4d4(param_1 + 0x1f);
  FUN_0122c6f4(param_1 + 0x18);
  if ((long *)param_1[0x17] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x17] + 8))();
  }
  param_1[0x17] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x15);
  FUN_00dee82c(param_1 + 0x13);
  if ((long *)param_1[0x12] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x12] + 8))();
  }
  param_1[0x12] = 0xffffffffffffffff;
                    /* try { // try from 00deebcc to 00deebd3 has its CatchHandler @ 00deedfc */
  FUN_0109ef70(param_1 + 0x10);
  plVar7 = (long *)param_1[0x11];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00deebf8 to 00deebff has its CatchHandler @ 00deede8 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
                    /* try { // try from 00deec28 to 00deec2f has its CatchHandler @ 00deedf8 */
  FUN_0109ef70(param_1 + 0xe);
  plVar7 = (long *)param_1[0xf];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00deec54 to 00deec5b has its CatchHandler @ 00deede4 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
                    /* try { // try from 00deec84 to 00deec8b has its CatchHandler @ 00deedf4 */
  FUN_0109ef70(param_1 + 0xc);
  plVar7 = (long *)param_1[0xd];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00deecb0 to 00deecb7 has its CatchHandler @ 00deede0 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
                    /* try { // try from 00deece0 to 00deece7 has its CatchHandler @ 00deedf0 */
  FUN_0109ef70(param_1 + 10);
  plVar7 = (long *)param_1[0xb];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00deed0c to 00deed13 has its CatchHandler @ 00deeddc */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
                    /* try { // try from 00deed3c to 00deed43 has its CatchHandler @ 00deedec */
  FUN_0109ef70(param_1 + 8);
  plVar7 = (long *)param_1[9];
  if ((plVar7 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar3 == 1)) {
                    /* try { // try from 00deed68 to 00deed6f has its CatchHandler @ 00deedd8 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  pvVar6 = (void *)param_1[1];
  if ((pvVar6 == (void *)0x0) ||
     (iVar3 = *(int *)((long)pvVar6 + 8) + -1, *(int *)((long)pvVar6 + 8) = iVar3, iVar3 != 0)) {
    return;
  }
  FUN_00e10428(pvVar6);
  operator_delete(pvVar6);
  return;
}

