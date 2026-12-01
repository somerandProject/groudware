// rea decompile_all
// name: FUN_00deba88
// address: 0xdeba88
// body: available
// range: 0xdeba88-0xdec00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00debe00) */
/* WARNING: Removing unreachable block (ram,0x00debe18) */

void FUN_00deba88(long *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 in_x7;
  long lVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  void *pvVar12;
  void *local_e8;
  char *local_e0;
  undefined4 local_d8;
  long *local_d0;
  undefined4 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  long *local_80;
  undefined4 local_78;
  undefined *local_50;
  undefined4 local_48;
  void *local_28;
  
  lVar7 = *param_2;
  *param_1 = lVar7;
  if (lVar7 != 0) {
    *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  uVar2 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar1 = iVar3;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar10 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00debb50 to 00debb53 has its CatchHandler @ 00dec0e8 */
  plVar4 = (long *)(**(code **)(**(long **)(lVar7 + 0x730) + 0x10))();
  param_1[2] = *plVar4;
  lVar7 = plVar4[1];
  param_1[3] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  param_1[4] = 0;
                    /* try { // try from 00debb7c to 00debb83 has its CatchHandler @ 00dec0e0 */
  FUN_0122c3b8(param_1 + 5);
  lVar7 = *param_1;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  local_80 = (long *)0x29438d;
  local_78 = 7;
                    /* try { // try from 00debba4 to 00debbaf has its CatchHandler @ 00dec0d8 */
  FUN_0121c414(&local_50,&local_80);
  uVar2 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar1 = iVar3;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar10 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
                    /* try { // try from 00debc34 to 00debc47 has its CatchHandler @ 00dec0c8 */
  FUN_00e12e44(&local_28,lVar7,lVar7 + 0x330,&local_50,0);
  FUN_0121c4d4(&local_50);
  local_48 = 3;
  local_50 = &DAT_002b0821;
                    /* try { // try from 00debc64 to 00debc6b has its CatchHandler @ 00dec0c0 */
  local_90 = (undefined1 *)FUN_0121b4a8(&local_50);
                    /* try { // try from 00debc70 to 00debc7b has its CatchHandler @ 00dec08c */
  FUN_0122c578(&local_80,&local_90);
  if (*(int *)(local_90 + -4) != 0) {
    puVar11 = local_90 + -8;
    iVar3 = FUN_013a0a00(0xffffffff,puVar11);
    if (iVar3 == 1) {
      operator_delete__(puVar11);
    }
  }
                    /* try { // try from 00debcac to 00debcd7 has its CatchHandler @ 00dec108 */
  FUN_00e11674(&local_a0,*param_1);
  local_48 = local_98;
  local_50 = local_a0;
  local_a0 = (undefined *)0x0;
  local_98 = 0;
  FUN_0121c414(&local_90,&local_50);
                    /* try { // try from 00debcd8 to 00debce7 has its CatchHandler @ 00dec07c */
  FUN_00e35318(param_3,&local_80,&local_90);
  FUN_0121c4d4(&local_90);
  pvVar12 = local_28;
  lVar7 = *param_1;
  uVar2 = *(uint *)(lVar7 + 0x914);
  iVar3 = (*(int *)(lVar7 + 0x910) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar10;
  if (iVar3 <= 0x80 - iVar10) {
    iVar1 = iVar3;
  }
  uVar9 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar10 = uVar9 - (uVar2 & 0xffffff80);
  }
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  *(char **)(lVar7 + (long)iVar10 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar7 + 0x914) = uVar9 + 1;
  uStack_88 = 0;
                    /* try { // try from 00debd88 to 00debd93 has its CatchHandler @ 00dec078 */
  FUN_0110a480(&local_90,&local_80,lVar7 + 0x90);
                    /* try { // try from 00debd94 to 00debd9b has its CatchHandler @ 00dec074 */
  uVar5 = FUN_0121b69c(&local_90);
  local_48 = 3;
  local_50 = &DAT_0028a69f;
                    /* try { // try from 00debdb8 to 00debdbf has its CatchHandler @ 00dec044 */
  lVar7 = FUN_008ad5b4((long)pvVar12 + 0x20,&local_50);
  lVar8 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar12 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  FUN_0121c4d4(&local_90);
  FUN_0122c6f4(&local_80);
  local_a8 = 7;
  local_b0 = "Headers";
                    /* try { // try from 00debe50 to 00debe57 has its CatchHandler @ 00dec03c */
  lVar7 = FUN_0081a9b4((long)local_28 + 0x10,&local_b0);
  local_c0 = &DAT_0027ef35;
  local_b8 = 2;
                    /* try { // try from 00debe70 to 00debe7b has its CatchHandler @ 00dec034 */
  uVar5 = FUN_0081a9b4(lVar7 + 0x10,&local_c0);
                    /* try { // try from 00debe84 to 00debeaf has its CatchHandler @ 00dec100 */
  FUN_00e11674(&local_d0,*param_1);
  local_78 = local_c8;
  local_80 = local_d0;
  local_d0 = (long *)0x0;
  local_c8 = 0;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00debeb0 to 00debebf has its CatchHandler @ 00dec024 */
  FUN_00e14124(param_3,uVar5,&local_50);
  FUN_0121c4d4(&local_50);
                    /* try { // try from 00debecc to 00debed3 has its CatchHandler @ 00dec01c */
  FUN_00e14b14(&local_80,*param_1);
  local_d8 = 7;
  local_e0 = "Call-ID";
                    /* try { // try from 00debee8 to 00debeff has its CatchHandler @ 00dec0f0 */
  lVar7 = FUN_0081a9b4(lVar7 + 0x10,&local_e0);
  uVar5 = FUN_0121b69c(&local_80);
  lVar8 = *(long *)(lVar7 + 8);
  *(undefined8 *)(lVar7 + 8) = uVar5;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar12 = (void *)(lVar8 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar12);
    if (iVar3 == 1) {
      operator_delete__(pvVar12);
    }
  }
  FUN_0121c4d4(&local_80);
  local_e8 = local_28;
  local_28 = (void *)0x0;
                    /* try { // try from 00debf48 to 00debf7b has its CatchHandler @ 00dec00c */
  FUN_00dec158(&local_80,*param_1,&local_e8,param_1,&LAB_00dec25c,0,&LAB_00dec264,0,in_x7,
               &LAB_00dec394,0);
  plVar4 = local_80;
  local_80 = (long *)0x0;
  plVar6 = (long *)param_1[0xc];
  param_1[0xc] = (long)plVar4;
  if (((plVar6 != plVar4) && (plVar6 != (long *)0x0)) &&
     ((**(code **)(*plVar6 + 8))(), local_80 != (long *)0x0)) {
    (**(code **)(*local_80 + 8))();
  }
  pvVar12 = local_e8;
  local_80 = (long *)0xffffffffffffffff;
  if (local_e8 != (void *)0x0) {
    FUN_0122c6f4(local_e8);
    operator_delete(pvVar12);
  }
  pvVar12 = local_28;
  local_e8 = (void *)0xffffffffffffffff;
  if (local_28 != (void *)0x0) {
    FUN_0122c6f4(local_28);
    operator_delete(pvVar12);
  }
  return;
}

