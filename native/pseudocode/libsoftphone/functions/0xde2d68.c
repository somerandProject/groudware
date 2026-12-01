// rea decompile_all
// name: FUN_00de2d68
// address: 0xde2d68
// body: available
// range: 0xde2d68-0xde34d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de2d68(long *param_1,long *param_2,long *param_3,long *param_4,long param_5,long *param_6
                 )

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  void *local_130;
  char *local_128;
  undefined4 local_120;
  long *local_118;
  undefined4 local_110 [4];
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  void *local_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  lVar8 = *param_2;
  *param_1 = lVar8;
  if (lVar8 != 0) {
    *(int *)(lVar8 + 8) = *(int *)(lVar8 + 8) + 1;
  }
  uVar4 = *(uint *)(lVar8 + 0x914);
  iVar1 = (*(int *)(lVar8 + 0x910) - uVar4) + 0x80;
  iVar12 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar12;
  if (iVar1 <= 0x80 - iVar12) {
    iVar2 = iVar1;
  }
  uVar11 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar4 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar11) {
      uVar4 = uVar11;
    }
    iVar12 = uVar11 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar12 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar8 + 0x914) = uVar11 + 1;
                    /* try { // try from 00de2e3c to 00de2e4b has its CatchHandler @ 00de3574 */
  FUN_0121c350(param_1 + 1,lVar8 + 0x10,0,0x7fffffff);
  local_110[0] = 0xf;
  local_118 = (long *)0x27cdd5;
                    /* try { // try from 00de2e60 to 00de2e6f has its CatchHandler @ 00de3568 */
  FUN_0107199c(param_1 + 1,&local_118,param_1);
  param_1[3] = *param_3;
  lVar8 = param_3[1];
  param_1[4] = lVar8;
  if (lVar8 != 0) {
    FUN_013a0a00(1,lVar8 + 8);
  }
  lVar8 = *param_1;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar4 = *(uint *)(lVar8 + 0x914);
  iVar1 = (*(int *)(lVar8 + 0x910) - uVar4) + 0x80;
  iVar12 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar12;
  if (iVar1 <= 0x80 - iVar12) {
    iVar2 = iVar1;
  }
  uVar11 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar4 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar11) {
      uVar4 = uVar11;
    }
    iVar12 = uVar11 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar12 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar8 + 0x914) = uVar11 + 1;
                    /* try { // try from 00de2f28 to 00de2f2f has its CatchHandler @ 00de3560 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar8 + 0x730) + 0x10))();
  param_1[6] = *plVar5;
  lVar8 = plVar5[1];
  param_1[7] = lVar8;
  if (lVar8 != 0) {
    FUN_013a0a00(1,lVar8 + 8);
  }
  lVar8 = *param_1;
  param_1[8] = 0;
  uVar4 = *(uint *)(lVar8 + 0x914);
  iVar1 = (*(int *)(lVar8 + 0x910) - uVar4) + 0x80;
  iVar12 = (int)uVar4 % 0x80;
  iVar2 = 0x80 - iVar12;
  if (iVar1 <= 0x80 - iVar12) {
    iVar2 = iVar1;
  }
  uVar11 = uVar4;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar4 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar11) {
      uVar4 = uVar11;
    }
    iVar12 = uVar11 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar12 * 8 + 0x918) = "dispatcher";
  *(uint *)(lVar8 + 0x914) = uVar11 + 1;
                    /* try { // try from 00de2fdc to 00de2fdf has its CatchHandler @ 00de3558 */
  plVar5 = (long *)(**(code **)(**(long **)(lVar8 + 0x730) + 0x10))();
  param_1[9] = *plVar5;
  lVar8 = plVar5[1];
  param_1[10] = lVar8;
  if (lVar8 != 0) {
    FUN_013a0a00(1,lVar8 + 8);
  }
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  param_1[0xe] = (long)param_1 + 0x7c;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (long)param_1 + 0x6c;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (long)param_1 + 0x8c;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = (long)&DAT_003217e4;
  lVar8 = *param_4;
  *param_4 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_5;
  param_1[0x14] = lVar8;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  param_1[0x15] = (long)param_1 + 0xb4;
  lVar8 = *param_6;
  *param_6 = 0;
  plVar5 = param_1 + 0x18;
  *plVar5 = lVar8;
  plVar14 = param_1 + 0x19;
  *plVar14 = 0;
                    /* try { // try from 00de3094 to 00de3097 has its CatchHandler @ 00de3554 */
  FUN_00e21d50(*param_1);
  local_70 = 7;
  local_78 = "Headers";
                    /* try { // try from 00de30b4 to 00de30bb has its CatchHandler @ 00de3550 */
  lVar8 = FUN_0081a9b4(*plVar5 + 0x10,&local_78);
  local_110[0] = 0xc;
  local_118 = (long *)0x27ec1b;
                    /* try { // try from 00de30d8 to 00de30fb has its CatchHandler @ 00de357c */
  uVar4 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_118,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_88 = &DAT_002bf363;
  local_80 = 4;
                    /* try { // try from 00de3114 to 00de311b has its CatchHandler @ 00de354c */
  lVar6 = FUN_008f6710(lVar6 + 0x20,&local_88);
  plVar9 = *(long **)(lVar6 + 8);
  if ((*(int *)((long)plVar9 + -4) == 0xf) &&
     (*plVar9 == 0x746163696c707061 && *(long *)((long)plVar9 + 7) == 0x7064732f6e6f6974)) {
                    /* try { // try from 00de3164 to 00de316f has its CatchHandler @ 00de34ec */
    plVar9 = operator_new(0x170);
                    /* try { // try from 00de3174 to 00de3177 has its CatchHandler @ 00de34dc */
    FUN_0122c3b8();
    plVar9[9] = 0;
    plVar9[8] = 0;
    plVar9[8] = (long)((long)plVar9 + 0x4c);
    plVar13 = plVar9 + 6;
    plVar9[7] = 0;
    *plVar13 = 0;
    plVar9[0x27] = 0;
    plVar9[0x26] = 0;
    plVar9[0x29] = 0;
    plVar9[0x28] = 0;
    plVar9[0x23] = 0;
    plVar9[0x22] = 0;
    plVar9[0x25] = 0;
    plVar9[0x24] = 0;
    plVar9[0x1f] = 0;
    plVar9[0x1e] = 0;
    plVar9[0x21] = 0;
    plVar9[0x20] = 0;
    plVar9[0x1b] = 0;
    plVar9[0x1a] = 0;
    plVar9[0x1d] = 0;
    plVar9[0x1c] = 0;
    plVar9[0x17] = 0;
    plVar9[0x16] = 0;
    plVar9[0x19] = 0;
    plVar9[0x18] = 0;
    plVar9[0x13] = 0;
    plVar9[0x12] = 0;
    plVar9[0x15] = 0;
    plVar9[0x14] = 0;
    plVar9[0xf] = 0;
    plVar9[0xe] = 0;
    plVar9[0x11] = 0;
    plVar9[0x10] = 0;
    plVar9[0xb] = 0;
    plVar9[10] = 0;
    plVar9[0xd] = 0;
    plVar9[0xc] = 0;
    *plVar13 = (long)((long)plVar9 + 0x3c);
    plVar9[0xe] = (long)((long)plVar9 + 0x7c);
    plVar9[0x17] = 0;
    plVar9[0x16] = 0;
    plVar9[0x19] = 0;
    plVar9[0x18] = 0;
    plVar9[0xc] = (long)((long)plVar9 + 0x6c);
    plVar9[0x14] = (long)((long)plVar9 + 0xac);
    plVar9[10] = (long)((long)plVar9 + 0x5c);
    plVar9[0x12] = (long)((long)plVar9 + 0x9c);
    plVar9[0x1b] = (long)((long)plVar9 + 0xe4);
    plVar9[0x10] = (long)((long)plVar9 + 0x8c);
    plVar9[0x19] = (long)((long)plVar9 + 0xd4);
    plVar9[0x1a] = 0;
    plVar9[0x22] = (long)((long)plVar9 + 0x11c);
    plVar9[0x1d] = 0;
    plVar9[0x1e] = 0;
    plVar9[0x20] = (long)((long)plVar9 + 0x10c);
    lVar6 = *plVar5;
    *(char *)(plVar9 + 0x1f) = '\0';
    local_98 = &DAT_0029a3d5;
    *(undefined4 *)(plVar9 + 0x26) = 0;
    plVar9[0x24] = 0;
    plVar9[0x25] = 0;
    plVar9[0x27] = 0;
    plVar9[0x28] = 0;
    *(undefined4 *)(plVar9 + 0x29) = 0;
    plVar9[0x2b] = 0;
    plVar9[0x2a] = 0;
    plVar9[0x2d] = 0;
    plVar9[0x2c] = 0;
    local_90 = 4;
                    /* try { // try from 00de324c to 00de3253 has its CatchHandler @ 00de34d8 */
    local_118 = plVar9;
    lVar6 = FUN_0081a9b4(lVar6 + 0x10,&local_98);
    puVar10 = *(undefined4 **)(lVar6 + 8);
    local_a8 = &DAT_002bc31a;
    if (puVar10 != (undefined4 *)0x0) {
      local_a8 = puVar10;
    }
    local_a0 = puVar10[-1];
                    /* try { // try from 00de3278 to 00de3293 has its CatchHandler @ 00de34f0 */
    uVar7 = FUN_01211bf4(plVar13,&local_a8);
    if ((uVar7 & 1) == 0) {
      if (*(int *)(*(long *)(lVar6 + 8) + -4) != 0) {
        *(undefined4 *)(param_1 + 5) = 6;
      }
      FUN_00d2e524(plVar9 + 6);
      FUN_0122c6f4(plVar9);
      operator_delete(plVar9);
    }
    else {
      FUN_0122c3d4(&local_d8,lVar8);
      lVar18 = plVar9[1];
      lVar15 = *plVar9;
      lVar8 = plVar9[2];
      plVar9[1] = lStack_d0;
      *plVar9 = local_d8;
      lVar16 = plVar9[3];
      plVar9[2] = local_c8;
      plVar9[3] = local_c0;
      lVar6 = plVar9[4];
      lVar17 = plVar9[5];
      plVar9[4] = local_b8;
      plVar9[5] = local_b0;
      local_d8 = lVar15;
      lStack_d0 = lVar18;
      local_c8 = lVar8;
      local_c0 = lVar16;
      local_b8 = lVar6;
      local_b0 = lVar17;
      FUN_0122c6f4(&local_d8);
      plVar5 = (long *)*plVar14;
      *plVar14 = (long)plVar9;
      if ((plVar5 != plVar9) && (plVar5 != (long *)0x0)) {
        FUN_00d2e524(plVar5 + 6);
        FUN_0122c6f4(plVar5);
        operator_delete(plVar5);
      }
    }
  }
                    /* try { // try from 00de3358 to 00de335f has its CatchHandler @ 00de3548 */
  FUN_00e17e68(&local_118,*(undefined8 *)param_1[0x14]);
  FUN_0121cd54(param_1 + 0x15,&local_118,0,0x7fffffff);
  FUN_0121c4d4(&local_118);
  if ((int)param_1[5] == 0) {
                    /* try { // try from 00de345c to 00de347f has its CatchHandler @ 00de3500 */
    FUN_00de360c(param_1[0x14],"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0xf290000002f,
                 param_1,&LAB_00de373c,0);
  }
  else {
    local_f0 = &DAT_0027cdb9;
    local_e8 = 3;
    local_100 = "Not Acceptable Here";
    local_f8 = 0x13;
                    /* try { // try from 00de33b0 to 00de33c3 has its CatchHandler @ 00de3544 */
    FUN_00de3b24(&local_e0,param_1,&local_f0,&local_100,param_1[0x18]);
    pvVar3 = local_e0;
    local_128 = 
    "Unable to parse the body. It is either a bug in our software or the body is not RFC 4566 compliant."
    ;
    local_120 = 99;
                    /* try { // try from 00de33dc to 00de33e7 has its CatchHandler @ 00de3530 */
    FUN_00e0ee44(&local_118,&local_128);
                    /* try { // try from 00de33e8 to 00de33f7 has its CatchHandler @ 00de351c */
    FUN_00e2234c(pvVar3,&local_118);
    FUN_0121c4d4(local_110);
    local_130 = local_e0;
    local_e0 = (void *)0x0;
                    /* try { // try from 00de3414 to 00de341b has its CatchHandler @ 00de3508 */
    FUN_00e34b38(param_1[0x14],param_1[0x17],&local_130);
    pvVar3 = local_130;
    if (local_130 != (void *)0x0) {
      FUN_0122c6f4(local_130);
      operator_delete(pvVar3);
    }
    pvVar3 = local_e0;
    local_130 = (void *)0xffffffffffffffff;
    if (local_e0 != (void *)0x0) {
      FUN_0122c6f4(local_e0);
      operator_delete(pvVar3);
    }
  }
  plVar5 = (long *)param_1[3];
  iVar1 = (int)plVar5[1];
  if (iVar1 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 00de3498 to 00de34a3 has its CatchHandler @ 00de3504 */
    local_118 = param_1;
    FUN_00de7d08(plVar5,(long)iVar1,0,&local_118);
  }
  else {
    *(long **)(*plVar5 + (long)iVar1 * 8) = param_1;
    *(int *)(plVar5 + 1) = iVar1 + 1;
  }
  return;
}

