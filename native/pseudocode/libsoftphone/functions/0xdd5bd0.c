// rea decompile_all
// name: FUN_00dd5bd0
// address: 0xdd5bd0
// body: available
// range: 0xdd5bd0-0xdd61d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd5bd0(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  void *pvVar8;
  long *local_18;
  
  uVar2 = *(uint *)((long)param_1 + 0x6bc);
  iVar3 = (*(int *)(param_1 + 0xd7) - uVar2) + 0x80;
  iVar7 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar3 <= 0x80 - iVar7) {
    iVar1 = iVar3;
  }
  uVar5 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0xd7) + 1, *(int *)(param_1 + 0xd7) = iVar3, iVar3 == 0x80)) {
    uVar5 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    iVar7 = uVar5 - (uVar2 & 0xffffff80);
  }
  uVar2 = *(uint *)(param_1 + 0x20);
  *(uint *)((long)param_1 + 0x6bc) = uVar5 + 1;
  param_1[(long)iVar7 + 0xd8] = "~Call";
  if (uVar2 < 2) {
    plVar6 = (long *)param_1[0xba];
    if (plVar6 != (long *)0x0) {
      param_1[0xba] = 0;
                    /* try { // try from 00dd5c8c to 00dd5c93 has its CatchHandler @ 00dd61f8 */
      local_18 = plVar6;
      FUN_00dd6330(*param_1,&local_18,param_1 + 0x23,param_1 + 0x29);
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
      local_18 = (long *)0xffffffffffffffff;
    }
  }
  else if (((uVar2 == 3) && (*(char *)(param_1 + 0xb8) != '\0')) && (param_1[0xb6] != 0)) {
                    /* try { // try from 00dd5ccc to 00dd5cd3 has its CatchHandler @ 00dd61d4 */
    FUN_00dd644c(param_1);
  }
                    /* try { // try from 00dd5cd8 to 00dd5cdf has its CatchHandler @ 00dd631c */
  FUN_0109ef70(param_1 + 0xd5);
  plVar6 = (long *)param_1[0xd6];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd5d04 to 00dd5d0b has its CatchHandler @ 00dd61f4 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  pvVar8 = (void *)param_1[0xd4];
  iVar3 = *(int *)((long)pvVar8 + 8) + -1;
  *(int *)((long)pvVar8 + 0x908) = *(int *)((long)pvVar8 + 0x908) + -1;
  *(int *)((long)pvVar8 + 8) = iVar3;
  if (iVar3 == 0) {
    FUN_00e10428(pvVar8);
    operator_delete(pvVar8);
  }
  FUN_0121c4d4(param_1 + 0xd2);
  FUN_0122c6f4(param_1 + 0xcc);
  if ((long *)param_1[0xcb] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xcb] + 8))();
  }
  param_1[0xcb] = 0xffffffffffffffff;
                    /* try { // try from 00dd5d90 to 00dd5d97 has its CatchHandler @ 00dd6318 */
  FUN_0109ef70(param_1 + 0xc9);
  plVar6 = (long *)param_1[0xca];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd5dbc to 00dd5dc3 has its CatchHandler @ 00dd61f0 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  FUN_008bf8bc(param_1 + 199);
  FUN_0121c4d4(param_1 + 0xc5);
  FUN_0121c4d4(param_1 + 0xc3);
  FUN_008bf8bc(param_1 + 0xc1);
  FUN_0121c4d4(param_1 + 0xbf);
  FUN_0121c4d4(param_1 + 0xbd);
  FUN_0121c4d4(param_1 + 0xbb);
  if ((long *)param_1[0xba] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xba] + 8))();
  }
  pvVar8 = (void *)param_1[0xb9];
  param_1[0xba] = 0xffffffffffffffff;
  if (pvVar8 != (void *)0x0) {
    FUN_00e34318(pvVar8);
    operator_delete(pvVar8);
  }
  pvVar8 = (void *)param_1[0xb6];
  param_1[0xb9] = 0xffffffffffffffff;
  if (pvVar8 != (void *)0x0) {
    FUN_0122c6f4(pvVar8);
    operator_delete(pvVar8);
  }
  param_1[0xb6] = 0xffffffffffffffff;
                    /* try { // try from 00dd5e80 to 00dd5e87 has its CatchHandler @ 00dd6314 */
  FUN_0109ef70(param_1 + 0xb4);
  plVar6 = (long *)param_1[0xb5];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd5eac to 00dd5eb3 has its CatchHandler @ 00dd61ec */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  FUN_00de6430(param_1 + 0xb2);
  plVar6 = (long *)param_1[0xb1];
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00dd5ef4 to 00dd5ef7 has its CatchHandler @ 00dd6300 */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0xac);
    param_1[0xb1] = 0;
  }
                    /* try { // try from 00dd5f00 to 00dd5f07 has its CatchHandler @ 00dd6310 */
  FUN_0109ef70(param_1 + 0xaa);
  plVar6 = (long *)param_1[0xab];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd5f2c to 00dd5f33 has its CatchHandler @ 00dd61e8 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  FUN_00de6374(param_1 + 0xa8);
  plVar6 = (long *)param_1[0xa7];
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00dd5f74 to 00dd5f77 has its CatchHandler @ 00dd62fc */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0xa2);
    param_1[0xa7] = 0;
  }
  FUN_00dd39b0(param_1 + 0x6e);
  FUN_00dd3bac(param_1 + 0x56);
  FUN_00dd3f0c(param_1 + 0x41);
  piVar4 = (int *)param_1[0x40];
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    piVar4[2] = 0;
    piVar4[3] = 0;
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      operator_delete(piVar4);
    }
  }
  FUN_0121c4d4(param_1 + 0x3d);
  FUN_0121c4d4(param_1 + 0x3b);
  FUN_0121c4d4(param_1 + 0x39);
  FUN_0121c4d4(param_1 + 0x37);
  pvVar8 = (void *)param_1[0x36];
  if (pvVar8 != (void *)0x0) {
    FUN_00de6740(pvVar8);
    operator_delete(pvVar8);
  }
  param_1[0x36] = 0xffffffffffffffff;
  if ((long *)param_1[0x35] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x35] + 8))();
  }
  param_1[0x35] = 0xffffffffffffffff;
                    /* try { // try from 00dd6018 to 00dd601f has its CatchHandler @ 00dd630c */
  FUN_0109ef70(param_1 + 0x33);
  plVar6 = (long *)param_1[0x34];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd6044 to 00dd604b has its CatchHandler @ 00dd61e4 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if ((long *)param_1[0x32] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x32] + 8))();
  }
  param_1[0x32] = 0xffffffffffffffff;
                    /* try { // try from 00dd6090 to 00dd6097 has its CatchHandler @ 00dd6308 */
  FUN_0109ef70(param_1 + 0x30);
  plVar6 = (long *)param_1[0x31];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd60bc to 00dd60c3 has its CatchHandler @ 00dd61e0 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if ((long *)param_1[0x2f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2f] + 8))();
  }
  param_1[0x2f] = 0xffffffffffffffff;
                    /* try { // try from 00dd6108 to 00dd610f has its CatchHandler @ 00dd6304 */
  FUN_0109ef70(param_1 + 0x2d);
  plVar6 = (long *)param_1[0x2e];
  if ((plVar6 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar3 == 1)) {
                    /* try { // try from 00dd6134 to 00dd613b has its CatchHandler @ 00dd61dc */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar3 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar3 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  FUN_0121c4d4(param_1 + 0x2a);
  FUN_0121c4d4(param_1 + 0x27);
  FUN_0121c4d4(param_1 + 0x25);
  FUN_0121c4d4(param_1 + 0x23);
  FUN_0090faf8(param_1 + 0x21);
  FUN_0121c4d4(param_1 + 0x1e);
  FUN_00e33c2c(param_1 + 1);
  pvVar8 = (void *)*param_1;
  if ((pvVar8 != (void *)0x0) &&
     (iVar3 = *(int *)((long)pvVar8 + 8) + -1, *(int *)((long)pvVar8 + 8) = iVar3, iVar3 == 0)) {
    FUN_00e10428(pvVar8);
    operator_delete(pvVar8);
  }
  return;
}

