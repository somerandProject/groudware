// rea decompile_all
// name: FUN_00de3e30
// address: 0xde3e30
// body: available
// range: 0xde3e30-0xde40d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xde40d4 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de3e30(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  
                    /* try { // try from 00de3e48 to 00de3e4f has its CatchHandler @ 00de4104 */
  FUN_0109f158(param_1 + 6);
  plVar2 = (long *)param_1[3];
  uVar3 = (ulong)*(uint *)(plVar2 + 1);
  if (*(uint *)(plVar2 + 1) == 0) {
    iVar1 = 0;
  }
  else {
    plVar4 = (long *)*plVar2;
    iVar1 = 0;
    plVar5 = plVar4;
    do {
      if ((undefined8 *)*plVar5 != param_1) {
        plVar4[iVar1] = *plVar5;
        iVar1 = iVar1 + 1;
      }
      uVar3 = uVar3 - 1;
      plVar5 = plVar5 + 1;
    } while (uVar3 != 0);
  }
  pvVar6 = (void *)param_1[0x19];
  *(int *)(plVar2 + 1) = iVar1;
  if (pvVar6 != (void *)0x0) {
    FUN_00d2e524((long)pvVar6 + 0x30);
    FUN_0122c6f4(pvVar6);
    operator_delete(pvVar6);
  }
  pvVar6 = (void *)param_1[0x18];
  param_1[0x19] = 0xffffffffffffffff;
  if (pvVar6 != (void *)0x0) {
    FUN_0122c6f4(pvVar6);
    operator_delete(pvVar6);
  }
  param_1[0x18] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x15);
  pvVar6 = (void *)param_1[0x14];
  if (pvVar6 != (void *)0x0) {
    FUN_00e34318(pvVar6);
    operator_delete(pvVar6);
  }
  iVar1 = *(int *)(param_1[0x13] + -4);
  param_1[0x14] = 0xffffffffffffffff;
  if (iVar1 != 0) {
    pvVar6 = (void *)(param_1[0x13] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(param_1 + 0x10);
  FUN_0121c4d4(param_1 + 0xe);
  FUN_0121c4d4(param_1 + 0xc);
  if ((long *)param_1[0xb] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xb] + 8))();
  }
  param_1[0xb] = 0xffffffffffffffff;
                    /* try { // try from 00de3f70 to 00de3f77 has its CatchHandler @ 00de40f0 */
  FUN_0109ef70(param_1 + 9);
  plVar2 = (long *)param_1[10];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00de3f9c to 00de3fa3 has its CatchHandler @ 00de40e0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[8] != (long *)0x0) {
    (**(code **)(*(long *)param_1[8] + 8))();
  }
  param_1[8] = 0xffffffffffffffff;
                    /* try { // try from 00de3fe4 to 00de3feb has its CatchHandler @ 00de40e4 */
  FUN_0109ef70(param_1 + 6);
  plVar2 = (long *)param_1[7];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00de4010 to 00de4017 has its CatchHandler @ 00de40dc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00de4060 to 00de4067 has its CatchHandler @ 00de40d8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 1);
  pvVar6 = (void *)*param_1;
  if (pvVar6 != (void *)0x0) {
    iVar1 = *(int *)((long)pvVar6 + 8) + -1;
    *(int *)((long)pvVar6 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_00e10428(pvVar6);
      operator_delete(pvVar6);
      return;
    }
  }
  return;
}

