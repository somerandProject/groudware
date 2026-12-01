// rea decompile_all
// name: FUN_00ab98a0
// address: 0xab98a0
// body: available
// range: 0xab98a0-0xaba28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab98a0(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_118 [16];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined4 auStack_f8 [4];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  char *local_c8;
  undefined4 local_c0;
  char local_bc [4];
  char *local_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [16];
  void *local_98;
  undefined8 local_90;
  char *local_88;
  undefined4 local_80;
  char local_7c [4];
  void *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  char *local_60;
  undefined4 local_58;
  char local_54 [4];
  
  local_68 = operator_new(0x70);
  lVar7 = param_2[2];
  *(undefined4 *)(local_68 + 1) = 0;
  *(undefined4 *)(local_68 + 2) = 0;
  local_68[3] = (long)local_68 + 0x24;
  local_68[4] = 0;
  *(undefined1 *)((long)local_68 + 0xc) = 0;
  *local_68 = (undefined1 *)((long)local_68 + 0xc);
  *(undefined1 *)((long)local_68 + 0x44) = 0;
  local_68[6] = 0;
  local_68[7] = (undefined1 *)((long)local_68 + 0x44);
  local_68[5] = 0;
  *(undefined4 *)(local_68 + 8) = 0;
  *(undefined1 *)((long)local_68 + 0x54) = 0;
  local_68[9] = (undefined1 *)((long)local_68 + 0x54);
  puVar8 = (undefined8 *)*param_2;
  *(undefined4 *)(local_68 + 10) = 0;
  local_68[0xc] = 0;
  local_68[0xd] = 0;
  local_68[0xb] = 0;
  lVar7 = *(long *)(lVar7 + 0x308);
                    /* try { // try from 00ab992c to 00ab994b has its CatchHandler @ 00aba370 */
  uVar4 = (*(code *)*puVar8)(param_2);
  if ((uVar4 & 1) == 0) {
    *param_1 = 0;
    goto LAB_00aba268;
  }
  FUN_0121cbc8(local_68,lVar7 + 0x58,0,0x7fffffff);
  puVar8 = local_68;
  piVar1 = &DAT_002bc31a;
  if (*(int **)(lVar7 + 0x308) != (int *)0x0) {
    piVar1 = *(int **)(lVar7 + 0x308);
  }
  if (*(int *)(lVar7 + 0x310) == 4) {
    if (*piVar1 == 0x68746f62) goto LAB_00ab9a08;
LAB_00ab9998:
    *(undefined4 *)(local_68 + 4) = 0;
    *(undefined1 *)local_68[3] = 0;
    if (*(int *)(local_68 + 6) != 0) {
      iVar3 = *(int *)(local_68 + 6) + -1;
      *(int *)(local_68 + 6) = iVar3;
      FUN_0121c4d4(local_68[5] + (long)iVar3 * 0x10);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        iVar2 = *(int *)(puVar8 + 6);
        *(int *)(puVar8 + 6) = (int)((long)iVar2 + -1);
        FUN_0121c4d4(puVar8[5] + ((long)iVar2 + -1) * 0x10);
      }
    }
  }
  else {
    if ((*(int *)(lVar7 + 0x310) != 5) || (!(*piVar1 == 0x61636f6c && (char)piVar1[1] == 'l')))
    goto LAB_00ab9998;
LAB_00ab9a08:
                    /* try { // try from 00ab9a08 to 00ab9a0f has its CatchHandler @ 00aba34c */
    FUN_00c71034(auStack_a8);
                    /* try { // try from 00ab9a14 to 00ab9a23 has its CatchHandler @ 00aba334 */
    FUN_0121c350(auStack_d8,local_68,0,0x7fffffff);
    local_58 = 4;
    local_60 = ".xml";
                    /* try { // try from 00ab9a38 to 00ab9a43 has its CatchHandler @ 00aba324 */
    FUN_0121d03c(auStack_d8,&local_60);
    local_c8 = local_bc;
    local_c0 = 0;
    local_bc[0] = '\0';
    FUN_0121c688(&local_c8,auStack_d8);
    local_b8 = (char *)((long)&local_b0 + 4);
    local_60 = "";
    if (local_c8 != (char *)0x0) {
      local_60 = local_c8;
    }
    local_b0 = 0;
    local_58 = local_c0;
                    /* try { // try from 00ab9a88 to 00ab9a93 has its CatchHandler @ 00aba30c */
    FUN_0121d03c(&local_b8,&local_60);
    local_60 = "";
    if (local_b8 != (char *)0x0) {
      local_60 = local_b8;
    }
    local_58 = (int)local_b0;
                    /* try { // try from 00ab9aac to 00ab9ab7 has its CatchHandler @ 00aba308 */
    FUN_00963450(auStack_a8,&local_60);
    local_88 = local_7c;
    local_80 = 0;
    local_7c[0] = '\0';
    FUN_0121c688(&local_88,auStack_a8);
    puVar8 = local_68;
    local_70 = local_90;
    local_78 = local_98;
    local_98 = (void *)0x0;
    local_90 = 0;
    FUN_0121cd54(local_68 + 3,&local_88,0,0x7fffffff);
    FUN_0072ec74(puVar8 + 5,&local_78);
    if ((int)local_70 != 0) {
      iVar3 = (int)local_70 + -1;
      local_70 = CONCAT44(local_70._4_4_,iVar3);
      FUN_0121c4d4((void *)((long)local_78 + (long)iVar3 * 0x10));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar9 = (long)(int)local_70;
        local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
        local_70 = CONCAT44(local_70._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4((void *)((long)local_78 + (lVar9 + -1) * 0x10));
      }
    }
    if (local_70._4_4_ != 0) {
      memset(local_78,0,(long)local_70._4_4_ << 4);
    }
    if (local_78 != (void *)0x0) {
      operator_delete__(local_78);
    }
    local_78 = (void *)0xffffffffffffffff;
    local_70 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_88);
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(&local_c8);
    FUN_0121c4d4(auStack_d8);
    if ((int)local_90 != 0) {
      iVar3 = (int)local_90 + -1;
      local_90 = CONCAT44(local_90._4_4_,iVar3);
      FUN_0121c4d4((void *)((long)local_98 + (long)iVar3 * 0x10));
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar9 = (long)(int)local_90;
        local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,(int)(lVar9 + -1));
        FUN_0121c4d4((void *)((long)local_98 + (lVar9 + -1) * 0x10));
      }
    }
    if (local_90._4_4_ != 0) {
      memset(local_98,0,(long)local_90._4_4_ << 4);
    }
    if (local_98 != (void *)0x0) {
      operator_delete__(local_98);
    }
    local_90 = 0x3fffffff7fffffff;
    local_98 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_a8);
  }
  puVar8 = local_68;
  piVar1 = &DAT_002bc31a;
  if (*(int **)(lVar7 + 0x308) != (int *)0x0) {
    piVar1 = *(int **)(lVar7 + 0x308);
  }
  if ((*(int *)(lVar7 + 0x310) == 4) && ((*piVar1 == 0x70616378 || (*piVar1 == 0x68746f62)))) {
                    /* try { // try from 00ab9c68 to 00ab9c6f has its CatchHandler @ 00aba370 */
    pvVar5 = operator_new(0x70);
                    /* try { // try from 00ab9c74 to 00ab9c77 has its CatchHandler @ 00aba360 */
    FUN_00aba40c();
    FUN_00aba394(puVar8 + 0xb,pvVar5);
    puVar8 = local_68;
                    /* try { // try from 00ab9c88 to 00ab9c8f has its CatchHandler @ 00aba370 */
    pvVar5 = operator_new(0x70);
                    /* try { // try from 00ab9c94 to 00ab9c97 has its CatchHandler @ 00aba35c */
    FUN_00aba40c();
    FUN_00aba394(puVar8 + 0xc,pvVar5);
    puVar8 = local_68;
                    /* try { // try from 00ab9ca8 to 00ab9caf has its CatchHandler @ 00aba370 */
    pvVar5 = operator_new(0x70);
                    /* try { // try from 00ab9cb4 to 00ab9cb7 has its CatchHandler @ 00aba358 */
    FUN_00aba40c();
    FUN_00aba394(puVar8 + 0xd,pvVar5);
                    /* try { // try from 00ab9cd4 to 00ab9cdf has its CatchHandler @ 00aba370 */
    FUN_0121cbc8(local_68[0xb] + 0x20,lVar7 + 0x318,0,0x7fffffff);
                    /* try { // try from 00ab9ce0 to 00ab9ce7 has its CatchHandler @ 00aba354 */
    FUN_00bb8950(&local_88);
    FUN_0121cd54(local_68[0xb] + 0x60,&local_88,0,0x7fffffff);
    FUN_0121c4d4(&local_88);
    if (*(char *)(lVar7 + 0x328) == '\0') {
      lVar9 = lVar7 + 0x330;
    }
    else {
      lVar9 = lVar7 + 0x88;
      if (*(int *)(lVar7 + 0x80) != 0) {
        lVar9 = lVar7 + 0x78;
      }
    }
                    /* try { // try from 00ab9d38 to 00ab9d6f has its CatchHandler @ 00aba370 */
    FUN_0121cbc8(local_68[0xb],lVar9,0,0x7fffffff);
    lVar9 = lVar7 + 0x340;
    if (*(char *)(lVar7 + 0x328) != '\0') {
      lVar9 = lVar7 + 0x98;
    }
    FUN_0121cbc8(local_68[0xb] + 0x10,lVar9,0,0x7fffffff);
                    /* try { // try from 00ab9d74 to 00ab9d83 has its CatchHandler @ 00aba350 */
    FUN_0121c350(&local_b8,lVar7 + 0x350,0,0x7fffffff);
    if ((int)local_b0 == 0) {
                    /* try { // try from 00ab9d90 to 00ab9d9f has its CatchHandler @ 00aba304 */
      FUN_0121c350(auStack_e8,lVar7 + 0x88,0,0x7fffffff);
                    /* try { // try from 00ab9da0 to 00ab9dab has its CatchHandler @ 00aba2f4 */
      FUN_010832b0(&local_88,auStack_e8);
      FUN_0121c4d4(auStack_e8);
                    /* try { // try from 00ab9db4 to 00ab9dc7 has its CatchHandler @ 00aba2e4 */
      FUN_00aba500(&local_60,param_2,&local_88);
      FUN_0121cd54(&local_b8,&local_60,0,0x7fffffff);
      FUN_0121c4d4(&local_60);
      FUN_0121c4d4(&local_80);
    }
                    /* try { // try from 00ab9df8 to 00ab9e27 has its CatchHandler @ 00aba378 */
    FUN_0121cbc8(local_68[0xb] + 0x40,&local_b8,0,0x7fffffff);
    if (*(int *)(lVar7 + 0x3c8) == 0) {
      local_80 = 0xd;
      local_88 = "oma_buddylist";
                    /* try { // try from 00ab9e48 to 00ab9e4f has its CatchHandler @ 00aba2e0 */
      FUN_0121cc9c(local_68 + 9,&local_88);
    }
    else {
      FUN_0121cbc8(local_68 + 9,lVar7 + 0x3c0,0,0x7fffffff);
    }
    if (*(int *)(lVar7 + 0x3d8) == 0) {
      if (*(int *)(lVar7 + 0x3e0) == 1) {
                    /* try { // try from 00ab9e8c to 00ab9e9b has its CatchHandler @ 00aba2dc */
        FUN_0121c350(auStack_f8,local_68[0xd] + 0x40,0,0x7fffffff);
        local_80 = 0xe;
        local_88 = ";pres-list=rcs";
                    /* try { // try from 00ab9eb0 to 00ab9ebb has its CatchHandler @ 00aba2cc */
        FUN_0121d03c(auStack_f8,&local_88);
        local_60 = local_54;
        local_58 = 0;
        local_54[0] = '\0';
        FUN_0121c688(&local_60,auStack_f8);
        FUN_0121cd54(local_68 + 7,&local_60,0,0x7fffffff);
        FUN_0121c4d4(&local_60);
        puVar6 = auStack_f8;
      }
      else {
                    /* try { // try from 00ab9f08 to 00ab9f17 has its CatchHandler @ 00aba2c8 */
        FUN_0121c350(auStack_118,lVar7 + 0x88,0,0x7fffffff);
        local_58 = 8;
        local_60 = "_buddies";
                    /* try { // try from 00ab9f2c to 00ab9f37 has its CatchHandler @ 00aba2b8 */
        FUN_0121d03c(auStack_118,&local_60);
        local_108 = local_fc;
        local_100 = 0;
        local_fc[0] = 0;
        FUN_0121c688(&local_108,auStack_118);
                    /* try { // try from 00ab9f58 to 00ab9f63 has its CatchHandler @ 00aba2a8 */
        FUN_010832b0(&local_88,&local_108);
        FUN_0121c4d4(&local_108);
        FUN_0121c4d4(auStack_118);
                    /* try { // try from 00ab9f74 to 00ab9f83 has its CatchHandler @ 00aba294 */
        FUN_00aba500(&local_60,param_2,&local_88);
        FUN_0121cd54(&local_b8,&local_60,0,0x7fffffff);
        FUN_0121c4d4(&local_60);
                    /* try { // try from 00ab9fa8 to 00ab9fb7 has its CatchHandler @ 00aba290 */
        FUN_0121cbc8(local_68 + 7,&local_b8,0,0x7fffffff);
        puVar6 = &local_80;
      }
      FUN_0121c4d4(puVar6);
    }
    else {
                    /* try { // try from 00ab9e64 to 00ab9e6f has its CatchHandler @ 00aba378 */
      FUN_0121cbc8(local_68 + 9,lVar7 + 0x3d0,0,0x7fffffff);
    }
    lVar9 = local_68[0xb];
    lVar10 = local_68[0xc];
                    /* try { // try from 00ab9fcc to 00aba253 has its CatchHandler @ 00aba378 */
    FUN_0121cbc8(lVar10,lVar9,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x10,lVar9 + 0x10,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x20,lVar9 + 0x20,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x30,lVar9 + 0x30,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x40,lVar9 + 0x40,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x50,lVar9 + 0x50,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x60,lVar9 + 0x60,0,0x7fffffff);
    lVar9 = local_68[0xb];
    lVar10 = local_68[0xd];
    FUN_0121cbc8(lVar10,lVar9,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x10,lVar9 + 0x10,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x20,lVar9 + 0x20,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x30,lVar9 + 0x30,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x40,lVar9 + 0x40,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x50,lVar9 + 0x50,0,0x7fffffff);
    FUN_0121cbc8(lVar10 + 0x60,lVar9 + 0x60,0,0x7fffffff);
    if (*(int *)(lVar7 + 0x368) != 0) {
      FUN_0121cbc8(local_68[0xb] + 0x50,lVar7 + 0x360,0,0x7fffffff);
    }
    if (*(int *)(lVar7 + 0x398) == 0) {
      local_80 = 0xe;
      local_88 = "resource-lists";
      FUN_0121cc9c(local_68[0xb] + 0x30,&local_88);
    }
    else {
      FUN_0121cbc8(local_68[0xb] + 0x30,lVar7 + 0x390,0,0x7fffffff);
    }
    if (*(int *)(lVar7 + 0x378) != 0) {
      FUN_0121cbc8(local_68[0xc] + 0x50,lVar7 + 0x370,0,0x7fffffff);
    }
    if (*(int *)(lVar7 + 0x3a8) == 0) {
      local_80 = 10;
      local_88 = "pres-rules";
      FUN_0121cc9c(local_68[0xc] + 0x30,&local_88);
    }
    else {
      FUN_0121cbc8(local_68[0xc] + 0x30,lVar7 + 0x3a0,0,0x7fffffff);
    }
    *(undefined4 *)(local_68 + 2) = *(undefined4 *)(lVar7 + 0x3e0);
    if (*(int *)(lVar7 + 0x388) != 0) {
      FUN_0121cbc8(local_68[0xd] + 0x50,lVar7 + 0x380,0,0x7fffffff);
    }
    if (*(int *)(lVar7 + 0x3b8) == 0) {
      local_80 = 0xc;
      local_88 = "rls-services";
      FUN_0121cc9c(local_68[0xd] + 0x30,&local_88);
    }
    else {
      FUN_0121cbc8(local_68[0xd] + 0x30,lVar7 + 0x3b0,0,0x7fffffff);
    }
    FUN_0121c4d4(&local_b8);
  }
  puVar8 = local_68;
  local_68 = (undefined8 *)0x0;
  *param_1 = puVar8;
LAB_00aba268:
  FUN_00a0dcac(&local_68);
  return;
}

