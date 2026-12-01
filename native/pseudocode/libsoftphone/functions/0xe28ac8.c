// rea decompile_all
// name: FUN_00e28ac8
// address: 0xe28ac8
// body: available
// range: 0xe28ac8-0xe293af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e28ec4) */
/* WARNING: Removing unreachable block (ram,0x00e28edc) */
/* WARNING: Removing unreachable block (ram,0x00e290ec) */
/* WARNING: Removing unreachable block (ram,0x00e29104) */
/* WARNING: Removing unreachable block (ram,0x00e28d44) */
/* WARNING: Removing unreachable block (ram,0x00e28d5c) */

void FUN_00e28ac8(long param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  undefined4 local_128;
  void *local_120;
  char *local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  char *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  local_88 = "Headers";
  local_80 = 7;
  lVar7 = FUN_0081a9b4(param_3 + 0x10,&local_88);
  if (*(int *)(param_2 + 0x100) == 0) {
    local_78 = "Uri";
    local_70 = 3;
    uVar5 = FUN_0122bc3c((long *)(param_2 + 0xc0),&local_78,0xffffffff);
    if (((int)uVar5 < 0) ||
       (lVar7 = *(long *)(*(long *)(param_2 + 0xc0) + (ulong)uVar5 * 8), lVar7 == 0)) {
      lVar7 = FUN_0122c33c();
    }
    uVar5 = *(uint *)(param_1 + 0x914);
    iVar6 = (*(int *)(param_1 + 0x910) - uVar5) + 0x80;
    iVar14 = (int)uVar5 % 0x80;
    iVar3 = 0x80 - iVar14;
    if (iVar6 <= 0x80 - iVar14) {
      iVar3 = iVar6;
    }
    uVar12 = uVar5;
    if ((iVar3 == 0) &&
       (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar12 = uVar5 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar5 = uVar5 - 1;
      if (-1 < (int)uVar12) {
        uVar5 = uVar12;
      }
      iVar14 = uVar12 - (uVar5 & 0xffffff80);
    }
    local_98 = (undefined1 *)((long)&uStack_90 + 4);
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "formatUri";
    *(uint *)(param_1 + 0x914) = uVar12 + 1;
    uStack_90 = 0;
                    /* try { // try from 00e28ccc to 00e28cd7 has its CatchHandler @ 00e293e0 */
    FUN_0110a480(&local_98,lVar7,param_1 + 0x90);
                    /* try { // try from 00e28cd8 to 00e28cdf has its CatchHandler @ 00e293dc */
    uVar10 = FUN_0121b69c(&local_98);
    local_70 = 3;
    local_78 = "uri";
                    /* try { // try from 00e28cfc to 00e28d03 has its CatchHandler @ 00e293c8 */
    lVar8 = FUN_008ad5b4(param_3 + 0x20,&local_78);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar10;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar9 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
    FUN_0121c4d4(&local_98);
    goto LAB_00e29380;
  }
  local_78 = "Uri";
  local_70 = 3;
  plVar1 = (long *)(**(long **)(param_2 + 0xf8) + 0x10);
  uVar5 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  local_78 = "Params";
  local_70 = 6;
  uVar5 = FUN_0122bc3c((long *)(lVar8 + 0x10),&local_78,0xffffffff);
  if (((int)uVar5 < 0) ||
     (lVar8 = *(long *)(*(long *)(lVar8 + 0x10) + (ulong)uVar5 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  uVar5 = *(uint *)(lVar8 + 0x28);
  lVar8 = *(long *)(lVar8 + 0x20);
  if (uVar5 == 0) {
    uVar18 = 0;
LAB_00e28d78:
    if (((uint)uVar18 == uVar5) || (*(long *)(lVar8 + (long)(int)(uint)uVar18 * 8) == 0))
    goto LAB_00e28fa4;
    local_78 = "Uri";
    local_70 = 3;
    uVar5 = FUN_0122bc3c((long *)(param_2 + 0xc0),&local_78,0xffffffff);
    if (((int)uVar5 < 0) ||
       (lVar8 = *(long *)(*(long *)(param_2 + 0xc0) + (ulong)uVar5 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    uVar5 = *(uint *)(param_1 + 0x914);
    iVar6 = (*(int *)(param_1 + 0x910) - uVar5) + 0x80;
    iVar14 = (int)uVar5 % 0x80;
    iVar3 = 0x80 - iVar14;
    if (iVar6 <= 0x80 - iVar14) {
      iVar3 = iVar6;
    }
    uVar12 = uVar5;
    if ((iVar3 == 0) &&
       (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar12 = uVar5 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar5 = uVar5 - 1;
      if (-1 < (int)uVar12) {
        uVar5 = uVar12;
      }
      iVar14 = uVar12 - (uVar5 & 0xffffff80);
    }
    local_98 = (undefined1 *)((long)&uStack_90 + 4);
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "formatUri";
    *(uint *)(param_1 + 0x914) = uVar12 + 1;
    uStack_90 = 0;
                    /* try { // try from 00e28e50 to 00e28e57 has its CatchHandler @ 00e293c4 */
    FUN_0110a480(&local_98,lVar8,param_1 + 0x90);
                    /* try { // try from 00e28e58 to 00e28e5f has its CatchHandler @ 00e293c0 */
    uVar10 = FUN_0121b69c(&local_98);
    local_70 = 3;
    local_78 = "uri";
                    /* try { // try from 00e28e7c to 00e28e83 has its CatchHandler @ 00e293bc */
    lVar8 = FUN_008ad5b4(param_3 + 0x20,&local_78);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar10;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar9 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
    FUN_0121c4d4(&local_98);
    FUN_0122c3d4(&local_c8,param_2 + 0xe8);
    local_d8 = "Route-List";
    local_d0 = 10;
                    /* try { // try from 00e28f18 to 00e28f1f has its CatchHandler @ 00e293b0 */
    puVar11 = (undefined8 *)FUN_0081a9b4(lVar7 + 0x10,&local_d8);
    uVar10 = *puVar11;
    uVar2 = puVar11[1];
    *puVar11 = local_c8;
    uVar15 = puVar11[2];
    uVar19 = puVar11[3];
    uVar16 = puVar11[4];
    puVar11[1] = local_c0;
    puVar11[2] = local_b8;
    *(undefined4 *)(puVar11 + 3) = (undefined4)local_b0;
    *(undefined4 *)((long)puVar11 + 0x1c) = local_b0._4_4_;
    uVar20 = puVar11[5];
    puVar11[4] = local_a8;
    *(undefined4 *)(puVar11 + 5) = (undefined4)local_a0;
    *(undefined4 *)((long)puVar11 + 0x2c) = local_a0._4_4_;
    local_c8 = uVar10;
    local_c0 = uVar2;
    local_b8 = uVar15;
    local_b0 = uVar19;
    local_a8 = uVar16;
    local_a0 = uVar20;
    FUN_0122c6f4(&local_c8);
    lVar7 = **(long **)(param_2 + 0xf8);
  }
  else {
    uVar18 = 0;
    do {
      pvVar9 = (void *)**(undefined8 **)(lVar8 + uVar18 * 8);
      iVar3 = *(int *)((long)pvVar9 + -4);
      bVar4 = iVar3 == 2;
      iVar6 = iVar3;
      if (1 < iVar3) {
        iVar6 = 2;
      }
      if (iVar6 != 0) {
        iVar6 = memcmp(pvVar9,&DAT_00288e33,(long)iVar6);
        bVar4 = false;
        if (iVar6 == 0) {
          bVar4 = iVar3 == 2;
        }
      }
      if (bVar4) goto LAB_00e28d78;
      uVar18 = uVar18 + 1;
    } while (uVar5 != uVar18);
LAB_00e28fa4:
    local_78 = "Uri";
    local_70 = 3;
    plVar1 = (long *)(**(long **)(param_2 + 0xf8) + 0x10);
    uVar5 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
    if (((int)uVar5 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    uVar5 = *(uint *)(param_1 + 0x914);
    iVar6 = (*(int *)(param_1 + 0x910) - uVar5) + 0x80;
    iVar14 = (int)uVar5 % 0x80;
    iVar3 = 0x80 - iVar14;
    if (iVar6 <= 0x80 - iVar14) {
      iVar3 = iVar6;
    }
    uVar12 = uVar5;
    if ((iVar3 == 0) &&
       (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar12 = uVar5 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar5 = uVar5 - 1;
      if (-1 < (int)uVar12) {
        uVar5 = uVar12;
      }
      iVar14 = uVar12 - (uVar5 & 0xffffff80);
    }
    local_98 = (undefined1 *)((long)&uStack_90 + 4);
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "formatUri";
    *(uint *)(param_1 + 0x914) = uVar12 + 1;
    uStack_90 = 0;
                    /* try { // try from 00e29078 to 00e2907f has its CatchHandler @ 00e29478 */
    FUN_0110a480(&local_98,lVar8,param_1 + 0x90);
                    /* try { // try from 00e29080 to 00e29087 has its CatchHandler @ 00e29474 */
    uVar10 = FUN_0121b69c(&local_98);
    local_70 = 3;
    local_78 = "uri";
                    /* try { // try from 00e290a4 to 00e290ab has its CatchHandler @ 00e29444 */
    lVar8 = FUN_008ad5b4(param_3 + 0x20,&local_78);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar10;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar9 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
    FUN_0121c4d4(&local_98);
    FUN_0122c3d4(&local_108,param_2 + 0xe8);
    lVar7 = lVar7 + 0x10;
    local_118 = "Route-List";
    local_110 = 10;
                    /* try { // try from 00e29140 to 00e2914b has its CatchHandler @ 00e29430 */
    puVar11 = (undefined8 *)FUN_0081a9b4(lVar7,&local_118);
    uVar10 = *puVar11;
    uVar2 = puVar11[1];
    *puVar11 = local_108;
    uVar15 = puVar11[2];
    uVar19 = puVar11[3];
    uVar16 = puVar11[4];
    puVar11[1] = local_100;
    puVar11[2] = local_f8;
    *(undefined4 *)(puVar11 + 3) = (undefined4)local_f0;
    *(undefined4 *)((long)puVar11 + 0x1c) = local_f0._4_4_;
    uVar20 = puVar11[5];
    puVar11[4] = local_e8;
    *(undefined4 *)(puVar11 + 5) = (undefined4)local_e0;
    *(undefined4 *)((long)puVar11 + 0x2c) = local_e0._4_4_;
    local_108 = uVar10;
    local_100 = uVar2;
    local_f8 = uVar15;
    local_f0 = uVar19;
    local_e8 = uVar16;
    local_e0 = uVar20;
    FUN_0122c6f4(&local_108);
    local_130 = "Route-List";
    local_128 = 10;
    lVar8 = FUN_0081a9b4(lVar7,&local_130);
    FUN_0122b888(&local_120,lVar8 + 0x10,0);
    if (local_120 != (void *)0x0) {
      FUN_0122c6f4(local_120);
      operator_delete(local_120);
    }
    local_78 = "Uri";
    local_120 = (void *)0xffffffffffffffff;
    local_70 = 3;
    uVar5 = FUN_0122bc3c((long *)(param_2 + 0xc0),&local_78,0xffffffff);
    if (((int)uVar5 < 0) ||
       (lVar8 = *(long *)(*(long *)(param_2 + 0xc0) + (ulong)uVar5 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_160,lVar8);
    local_170 = "Route-List";
    local_168 = 10;
                    /* try { // try from 00e2924c to 00e29257 has its CatchHandler @ 00e29424 */
    lVar7 = FUN_0081a9b4(lVar7,&local_170);
    local_78 = "Route";
    local_70 = 5;
                    /* try { // try from 00e29270 to 00e29277 has its CatchHandler @ 00e29420 */
    local_98 = (undefined1 *)FUN_0121b4a8(&local_78);
                    /* try { // try from 00e29280 to 00e2928b has its CatchHandler @ 00e293e8 */
    lVar7 = FUN_0122afdc(lVar7 + 0x10,&local_98);
    local_180 = &DAT_002b0821;
    local_178 = 3;
                    /* try { // try from 00e2929c to 00e292a3 has its CatchHandler @ 00e293e4 */
    puVar11 = (undefined8 *)FUN_0081a9b4(lVar7 + 0x10,&local_180);
    uVar10 = *puVar11;
    uVar2 = puVar11[1];
    *puVar11 = local_160;
    uVar15 = puVar11[2];
    uVar19 = puVar11[3];
    uVar16 = puVar11[4];
    puVar11[1] = local_158;
    puVar11[2] = local_150;
    *(undefined4 *)(puVar11 + 3) = (undefined4)local_148;
    *(undefined4 *)((long)puVar11 + 0x1c) = local_148._4_4_;
    uVar20 = puVar11[5];
    puVar11[4] = local_140;
    *(undefined4 *)(puVar11 + 5) = (undefined4)local_138;
    *(undefined4 *)((long)puVar11 + 0x2c) = local_138._4_4_;
    local_160 = uVar10;
    local_158 = uVar2;
    local_150 = uVar15;
    local_148 = uVar19;
    local_140 = uVar16;
    local_138 = uVar20;
    if (*(int *)(local_98 + -4) != 0) {
      puVar17 = local_98 + -8;
      iVar6 = FUN_013a0a00(0xffffffff,puVar17);
      if (iVar6 == 1) {
        operator_delete__(puVar17);
      }
    }
    FUN_0122c6f4(&local_160);
    lVar7 = **(long **)(param_2 + 0xf8);
  }
  local_78 = "Uri";
  local_70 = 3;
  uVar5 = FUN_0122bc3c((long *)(lVar7 + 0x10),&local_78,0xffffffff);
  if (((int)uVar5 < 0) ||
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x10) + (ulong)uVar5 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
LAB_00e29380:
  FUN_00e20720(param_1,param_3,lVar7);
  return;
}

