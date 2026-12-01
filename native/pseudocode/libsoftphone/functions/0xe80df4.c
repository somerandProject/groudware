// rea decompile_all
// name: FUN_00e80df4
// address: 0xe80df4
// body: available
// range: 0xe80df4-0xe810ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe810ec to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e80df4(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  void *pvVar7;
  long *plVar8;
  int *piVar9;
  long *plVar10;
  
  plVar8 = param_1 + 1;
                    /* try { // try from 00e80e14 to 00e80e37 has its CatchHandler @ 00e81118 */
  FUN_00e50e1c(*plVar8 + 0x728);
  FUN_00e541e4(*plVar8 + 0x790);
  if (*(long *)(*plVar8 + 0x870) != 0) {
    FUN_0109f158(*(long *)(*plVar8 + 0x870) + 0x30);
  }
  while (uVar1 = *(uint *)(param_1 + 4), *(uint *)((long)param_1 + 0x24) != uVar1) {
    uVar2 = *(uint *)(param_1 + 3);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar1 / uVar2;
    }
    uVar2 = uVar1 - uVar4 * uVar2;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *(uint *)(param_1 + 4) = uVar1 + 1;
    plVar10 = *(long **)(param_1[2] + uVar6);
    *(undefined8 *)(param_1[2] + uVar6) = 0;
    if (*(uint *)(plVar10 + 0xc) < 3) {
                    /* try { // try from 00e80e98 to 00e80eab has its CatchHandler @ 00e81130 */
      FUN_0109f158(plVar10[0x6a] + 0x30);
      if (*(int *)(plVar10[0x6a] + 0x28) == 0) {
        FUN_00de5910();
      }
                    /* try { // try from 00e80e3c to 00e80e43 has its CatchHandler @ 00e81130 */
      FUN_00e7661c(plVar10);
    }
    (**(code **)(*plVar10 + 0x48))(plVar10);
  }
  while (uVar1 = *(uint *)(param_1 + 10), *(uint *)((long)param_1 + 0x54) != uVar1) {
    uVar2 = *(uint *)(param_1 + 9);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar1 / uVar2;
    }
    uVar2 = uVar1 - uVar4 * uVar2;
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *(uint *)(param_1 + 10) = uVar1 + 1;
    pvVar7 = *(void **)(param_1[8] + uVar6);
    *(undefined8 *)(param_1[8] + uVar6) = 0;
    if (*(int *)(*(long *)((long)pvVar7 + 8) + 0x28) == 0) {
                    /* try { // try from 00e80f04 to 00e80f07 has its CatchHandler @ 00e81120 */
      FUN_00de5910();
    }
    FUN_00e80790(pvVar7);
    operator_delete(pvVar7);
  }
  if ((long *)param_1[0x11] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x11] + 8))();
  }
  param_1[0x11] = 0xffffffffffffffff;
                    /* try { // try from 00e80f2c to 00e80f33 has its CatchHandler @ 00e81104 */
  FUN_0109ef70(param_1 + 0xf);
  plVar10 = (long *)param_1[0x10];
  if ((plVar10 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar5 == 1)) {
                    /* try { // try from 00e80f58 to 00e80f5f has its CatchHandler @ 00e810f8 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  if ((long *)param_1[0xd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd] + 8))();
  }
  param_1[0xd] = 0xffffffffffffffff;
                    /* try { // try from 00e80fa4 to 00e80fab has its CatchHandler @ 00e81100 */
  FUN_0109ef70(param_1 + 0xb);
  plVar10 = (long *)param_1[0xc];
  if ((plVar10 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar5 == 1)) {
                    /* try { // try from 00e80fd0 to 00e80fd7 has its CatchHandler @ 00e810f4 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_00e86c38(param_1 + 8);
  if ((long *)param_1[7] != (long *)0x0) {
    (**(code **)(*(long *)param_1[7] + 8))();
  }
  param_1[7] = 0xffffffffffffffff;
                    /* try { // try from 00e81024 to 00e8102b has its CatchHandler @ 00e810fc */
  FUN_0109ef70(param_1 + 5);
  plVar10 = (long *)param_1[6];
  if ((plVar10 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar5 == 1)) {
                    /* try { // try from 00e81050 to 00e81057 has its CatchHandler @ 00e810f0 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_00e86e90(param_1 + 2);
  piVar9 = (int *)*plVar8;
  if (piVar9 != (int *)0x0) {
    iVar5 = *piVar9;
    iVar3 = iVar5 + -1;
    *piVar9 = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
      FUN_00e88eb4(piVar9);
      operator_delete(piVar9);
    }
  }
  piVar9 = (int *)*param_1;
  if (piVar9 != (int *)0x0) {
    iVar5 = *piVar9;
    iVar3 = iVar5 + -1;
    *piVar9 = iVar3;
    if (iVar3 == 0 || iVar5 < 1) {
      FUN_00e706fc(piVar9);
      operator_delete(piVar9);
      return;
    }
  }
  return;
}

