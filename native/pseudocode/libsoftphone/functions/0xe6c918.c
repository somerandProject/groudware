// rea decompile_all
// name: FUN_00e6c918
// address: 0xe6c918
// body: available
// range: 0xe6c918-0xe6cd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6c918(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int local_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined2 uStack_6e;
  undefined6 uStack_6c;
  undefined4 *local_60;
  int iStack_58;
  undefined4 uStack_54;
  long local_38;
  
  lVar7 = *param_2;
  *param_1 = lVar7;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar2 = iVar1;
  }
  uVar8 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar10 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar7 + 0x914) = uVar8 + 1;
                    /* try { // try from 00e6c9dc to 00e6c9eb has its CatchHandler @ 00e6ce2c */
  FUN_0121c350(param_1 + 1,lVar7 + 0x10,0,0x7fffffff);
  iStack_78 = 0xe;
  local_80 = 0x2b25cb;
  uStack_7c = 0;
                    /* try { // try from 00e6ca00 to 00e6ca0f has its CatchHandler @ 00e6ce24 */
  FUN_0107199c(param_1 + 1,&local_80,param_1);
  lVar9 = *param_3;
  *param_3 = 0;
  lVar7 = *param_1;
  param_1[3] = lVar9;
  param_1[4] = 0;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar2 = iVar1;
  }
  uVar8 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar10 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar8 + 1;
                    /* try { // try from 00e6caac to 00e6caaf has its CatchHandler @ 00e6ce1c */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[5] = *plVar5;
  lVar7 = plVar5[1];
  param_1[6] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[7] = 0;
                    /* try { // try from 00e6cad8 to 00e6cadf has its CatchHandler @ 00e6ce14 */
  uVar4 = FUN_00e20414(*param_1,300);
  lVar7 = *param_1;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[9] = 1;
  param_1[0xb] = 0;
  uVar3 = *(uint *)(lVar7 + 0x914);
  iVar1 = (*(int *)(lVar7 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar2 = iVar1;
  }
  uVar8 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar10 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar8 + 1;
                    /* try { // try from 00e6cb7c to 00e6cb7f has its CatchHandler @ 00e6cdc4 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[0xc] = *plVar5;
  lVar7 = plVar5[1];
  param_1[0xd] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
                    /* try { // try from 00e6cba4 to 00e6cbaf has its CatchHandler @ 00e6cdb4 */
  FUN_00e33a70(param_1 + 0xe,param_1);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((long)param_1 + 0x164) = 0;
  param_1[0x2b] = (long)param_1 + 0x164;
  *(undefined1 *)((long)param_1 + 0x174) = 0;
  *(undefined1 *)((long)param_1 + 0x184) = 0;
  param_1[0x2d] = (long)param_1 + 0x174;
  param_1[0x2f] = (long)param_1 + 0x184;
  *(undefined1 *)((long)param_1 + 0x194) = 0;
  param_1[0x31] = (long)param_1 + 0x194;
  lVar7 = param_1[3];
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((long)param_1 + 0x1a4) = 0;
  param_1[0x33] = (long)param_1 + 0x1a4;
  *(undefined1 *)((long)param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x35] = (long)param_1 + 0x1b4;
  *(undefined4 *)(param_1 + 0x36) = 0;
  if (*(int *)(lVar7 + 0x88) == 0) {
                    /* try { // try from 00e6cc38 to 00e6cc3f has its CatchHandler @ 00e6cd64 */
    FUN_00e14b14(&local_80,*param_1);
    FUN_0121cd54(param_1[3] + 0x80,&local_80,0,0x7fffffff);
    FUN_0121c4d4(&local_80);
    lVar7 = param_1[3];
    iVar2 = *(int *)(lVar7 + 0x98);
    iVar1 = iStack_78;
    uVar4 = uStack_74;
    uStack_74 = uStack_54;
  }
  else {
    iVar2 = *(int *)(lVar7 + 0x98);
    iVar1 = iStack_78;
    uVar4 = uStack_74;
    uStack_74 = uStack_54;
  }
  iStack_78 = iVar2;
  if (iStack_78 != 0) {
    local_38 = 0;
    local_60 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar7 + 0x90) != (undefined4 *)0x0) {
      local_60 = *(undefined4 **)(lVar7 + 0x90);
    }
    local_80 = (int)local_60;
    uStack_7c = (undefined4)((ulong)local_60 >> 0x20);
                    /* try { // try from 00e6cc94 to 00e6ccab has its CatchHandler @ 00e6cd74 */
    iStack_58 = iStack_78;
    uVar6 = FUN_01051de8(&local_38,0,0xffffffffffffffff,&local_80,&local_60);
    if ((((uVar6 & 1) == 0) || (iStack_58 != 0)) || (local_38 == 0)) {
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_7c = 0;
      iStack_78 = 0;
      uStack_6e = 0;
      uStack_6c = 0;
      local_80 = 1;
                    /* try { // try from 00e6ccd4 to 00e6ccdb has its CatchHandler @ 00e6cd6c */
      FUN_0104fb8c(&local_80,param_1[9]);
      local_60 = (undefined4 *)((ulong)&local_80 | 4);
      iStack_58 = local_80 + -1;
                    /* try { // try from 00e6ccf8 to 00e6ccff has its CatchHandler @ 00e6cd68 */
      FUN_0121cc9c(param_1[3] + 0x90,&local_60);
      iVar1 = iStack_78;
      uVar4 = uStack_74;
    }
    else {
      param_1[9] = local_38;
      iVar1 = iStack_78;
      uVar4 = uStack_74;
    }
  }
  uStack_74 = uVar4;
  iStack_78 = iVar1;
  plVar5 = (long *)param_1[0x1f];
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 00e6cd14 to 00e6cd1b has its CatchHandler @ 00e6cd70 */
    (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1a);
  }
  param_1[0x1f] = (long)(param_1 + 0x1a);
  param_1[0x1a] = (long)&PTR_LAB_013e9228;
  param_1[0x1b] = (long)param_1;
  param_1[0x1c] = (long)&LAB_00e6ce34;
  param_1[0x1d] = 0;
  return;
}

