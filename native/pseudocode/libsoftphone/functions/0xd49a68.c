// rea decompile_all
// name: FUN_00d49a68
// address: 0xd49a68
// body: available
// range: 0xd49a68-0xd4a1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d49a68(long param_1,long param_2,long param_3,byte param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined6 uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  byte bVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  void *pvVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_1c0 [16];
  undefined8 local_1b0;
  undefined6 uStack_1a8;
  short sStack_1a2;
  undefined6 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined8 local_178;
  undefined6 uStack_170;
  short sStack_16a;
  undefined6 uStack_168;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 uStack_148;
  int local_140;
  undefined8 local_13c;
  undefined6 local_134;
  undefined2 uStack_12e;
  undefined6 uStack_12c;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  undefined6 uStack_108;
  short sStack_102;
  uint uStack_100;
  ushort uStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  int local_d8;
  short sStack_d4;
  short sStack_d2;
  short sStack_d0;
  short sStack_ce;
  short sStack_cc;
  short sStack_ca;
  short sStack_c8;
  short sStack_c6;
  ushort uStack_c4;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 auStack_b0 [16];
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  short sStack_94;
  short sStack_92;
  uint uStack_90;
  short sStack_8c;
  undefined1 auStack_88 [16];
  ulong local_78;
  int local_70;
  
  bVar6 = 1 < *(int *)(param_1 + 0x518) - 5U;
  bVar7 = *(int *)(param_1 + 0x51c) != 0;
  bVar1 = *(int *)(param_1 + 0x520) < 1;
  if (((bVar6 || bVar7) || bVar1) || (*(long **)(param_3 + 0xb0) == (long *)0x0)) {
    bVar5 = false;
    lVar15 = *(long *)(param_3 + 0x130) + 0x10c8;
  }
  else {
    lVar15 = **(long **)(param_3 + 0xb0) + 0x20;
    bVar5 = true;
  }
  FUN_0121c350(auStack_b0,lVar15,0,0x7fffffff);
  uVar13 = *(undefined8 *)(lVar15 + 0x1e);
  uStack_98 = (undefined4)*(undefined8 *)(lVar15 + 0x18);
  sStack_94 = (short)((ulong)*(undefined8 *)(lVar15 + 0x18) >> 0x20);
  local_a0 = (int)*(undefined8 *)(lVar15 + 0x10);
  uStack_9c = (undefined4)((ulong)*(undefined8 *)(lVar15 + 0x10) >> 0x20);
  sStack_92 = (short)uVar13;
  uStack_90 = (uint)((ulong)uVar13 >> 0x10);
  sStack_8c = (short)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00d49b2c to 00d49b3b has its CatchHandler @ 00d4a294 */
  FUN_0121c350(auStack_88,lVar15 + 0x28,0,0x7fffffff);
  if (bVar5) {
    if (*(long **)(param_3 + 0xb8) == (long *)0x0) {
                    /* try { // try from 00d49be4 to 00d49bfb has its CatchHandler @ 00d4a28c */
      FUN_0121c350(auStack_120,auStack_b0,0,0x7fffffff);
      uStack_108 = CONCAT24(sStack_94,uStack_98);
      local_110 = CONCAT44(uStack_9c,local_a0);
      sStack_102 = sStack_92;
      uStack_100 = uStack_90;
      uStack_fc = sStack_8c;
                    /* try { // try from 00d49c10 to 00d49c23 has its CatchHandler @ 00d4a204 */
      FUN_0121c350(auStack_f8,auStack_88,0,0x7fffffff);
      local_e8 = local_dc;
      local_e0 = 0;
      uStack_fc = uStack_fc + 1;
      local_dc[0] = 0;
      FUN_0121c688(&local_e8,auStack_120);
      local_c0 = local_b4;
      local_b8 = 0;
      sStack_d0 = (short)uStack_108;
      sStack_ce = (short)((uint6)uStack_108 >> 0x10);
      sStack_cc = (short)((uint6)uStack_108 >> 0x20);
      local_d8 = (int)local_110;
      sStack_d4 = (short)((ulong)local_110 >> 0x20);
      sStack_d2 = (short)((ulong)local_110 >> 0x30);
      sStack_ca = sStack_102;
      sStack_c8 = (short)uStack_100;
      sStack_c6 = (short)(uStack_100 >> 0x10);
      uStack_c4 = uStack_fc;
      local_b4[0] = 0;
      FUN_0121c688(&local_c0,auStack_f8);
      FUN_0121c4d4(auStack_f8);
      FUN_0121c4d4(auStack_120);
    }
    else {
      lVar15 = **(long **)(param_3 + 0xb8);
                    /* try { // try from 00d49b58 to 00d49b6b has its CatchHandler @ 00d4a28c */
      FUN_0121c350(&local_e8,lVar15 + 0x20,0,0x7fffffff);
      uVar19 = *(undefined8 *)(lVar15 + 0x38);
      uVar18 = *(undefined8 *)(lVar15 + 0x30);
      uVar13 = *(undefined8 *)(lVar15 + 0x3e);
      sStack_d0 = (short)uVar19;
      sStack_ce = (short)((ulong)uVar19 >> 0x10);
      sStack_cc = (short)((ulong)uVar19 >> 0x20);
      local_d8 = (int)uVar18;
      sStack_d4 = (short)((ulong)uVar18 >> 0x20);
      sStack_d2 = (short)((ulong)uVar18 >> 0x30);
      sStack_ca = (short)uVar13;
      sStack_c8 = (short)((ulong)uVar13 >> 0x10);
      sStack_c6 = (short)((ulong)uVar13 >> 0x20);
      uStack_c4 = (ushort)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00d49b84 to 00d49b8f has its CatchHandler @ 00d4a234 */
      FUN_0121c350(&local_c0,lVar15 + 0x48,0,0x7fffffff);
    }
  }
  else {
    lVar15 = *(long *)(param_3 + 0x130);
                    /* try { // try from 00d49ba0 to 00d49bb3 has its CatchHandler @ 00d4a28c */
    FUN_0121c350(&local_e8,lVar15 + 0x1100,0,0x7fffffff);
    uVar19 = *(undefined8 *)(lVar15 + 0x1118);
    uVar18 = *(undefined8 *)(lVar15 + 0x1110);
    uVar13 = *(undefined8 *)(lVar15 + 0x111e);
    sStack_d0 = (short)uVar19;
    sStack_ce = (short)((ulong)uVar19 >> 0x10);
    sStack_cc = (short)((ulong)uVar19 >> 0x20);
    local_d8 = (int)uVar18;
    sStack_d4 = (short)((ulong)uVar18 >> 0x20);
    sStack_d2 = (short)((ulong)uVar18 >> 0x30);
    sStack_ca = (short)uVar13;
    sStack_c8 = (short)((ulong)uVar13 >> 0x10);
    sStack_c6 = (short)((ulong)uVar13 >> 0x20);
    uStack_c4 = (ushort)((ulong)uVar13 >> 0x30);
                    /* try { // try from 00d49bd4 to 00d49bdf has its CatchHandler @ 00d4a250 */
    FUN_0121c350(&local_c0,lVar15 + 0x1128,0,0x7fffffff);
  }
  local_134 = 0;
  local_13c = 0;
  uStack_12e = 0;
  uStack_12c = 0;
  local_140 = 1;
                    /* try { // try from 00d49ca8 to 00d49caf has its CatchHandler @ 00d4a288 */
  FUN_0104f968(&local_140,sStack_8c);
  local_78 = (ulong)&local_140 | 4;
  local_70 = local_140 + -1;
                    /* try { // try from 00d49cc8 to 00d49ccf has its CatchHandler @ 00d4a284 */
  FUN_0121cc9c(param_2 + 0x10,&local_78);
  puVar2 = (undefined8 *)(param_2 + 0x60);
                    /* try { // try from 00d49cd4 to 00d49cdf has its CatchHandler @ 00d4a280 */
  puVar9 = (undefined8 *)FUN_00d4a2cc(puVar2,1);
  if (*(long *)*puVar9 == 0) {
                    /* try { // try from 00d49cec to 00d49cf3 has its CatchHandler @ 00d4a23c */
    plVar10 = operator_new(0x30);
    *plVar10 = (long)plVar10 + 0xc;
    plVar10[1] = 0;
    puVar9 = (undefined8 *)*puVar2;
    plVar10[2] = (long)plVar10 + 0x1c;
    plVar10[3] = 0;
    plVar10[4] = (long)plVar10 + 0x2c;
    plVar10[5] = 0;
    pvVar17 = (void *)*puVar9;
    if (pvVar17 != (void *)0x0) {
      FUN_0121c4d4((long)pvVar17 + 0x20);
      FUN_0121c4d4((long)pvVar17 + 0x10);
      FUN_0121c4d4(pvVar17);
      operator_delete(pvVar17);
      puVar9 = (undefined8 *)*puVar2;
    }
    *puVar9 = plVar10;
  }
  uStack_148 = *(undefined8 *)(param_3 + 0xd8);
  uVar13 = *(undefined8 *)*puVar2;
                    /* try { // try from 00d49d54 to 00d49d6b has its CatchHandler @ 00d4a27c */
  local_150 = param_1;
  FUN_0121c350(auStack_188,auStack_b0,0,0x7fffffff);
  uStack_170 = CONCAT24(sStack_94,uStack_98);
  local_178 = CONCAT44(uStack_9c,local_a0);
  sStack_16a = sStack_92;
  uStack_168 = (undefined6)(CONCAT26(sStack_8c,CONCAT42(uStack_90,sStack_92)) >> 0x10);
                    /* try { // try from 00d49d80 to 00d49d93 has its CatchHandler @ 00d4a26c */
  FUN_0121c350(auStack_160,auStack_88,0,0x7fffffff);
                    /* try { // try from 00d49d94 to 00d49da3 has its CatchHandler @ 00d4a25c */
  FUN_00d4a3ac(&local_150,uVar13,auStack_188);
  FUN_0121c4d4(auStack_160);
  FUN_0121c4d4(auStack_188);
  bVar12 = 0;
  if (*(char *)(param_1 + 0x4c) != '\0') {
    if (*(long *)(param_3 + 0xd8) == 0) {
      bVar12 = 1;
    }
    else {
      bVar12 = *(char *)(*(long *)(param_3 + 0xd8) + 0x188) != '\0' | param_4 ^ 1;
    }
  }
  *(byte *)(param_2 + 0x288) = bVar12 & 1;
  if ((local_d8 == 0) || (local_d8 != local_a0)) {
    if ((((sStack_d4 == 0) &&
         ((((sStack_d2 == 0 && (sStack_d0 == 0)) && (sStack_ce == 0)) &&
          ((sStack_cc == 0 && (sStack_ca == 0)))))) && (sStack_c8 == 0)) && (sStack_c6 == 0)) {
      bVar8 = false;
    }
    else {
      bVar8 = false;
      if (CONCAT26(sStack_ce,CONCAT24(sStack_d0,CONCAT22(sStack_d2,sStack_d4))) ==
          CONCAT44(uStack_98,uStack_9c)) {
        uVar4 = CONCAT24(sStack_c8,CONCAT22(sStack_ca,sStack_cc));
        if (((sStack_cc == sStack_94) &&
            (((uint)((uint6)uVar4 >> 0x10) & 0xffff) ==
             ((uint)(CONCAT44(uStack_90,CONCAT22(sStack_92,sStack_94)) >> 0x10) & 0xffff))) &&
           (((uint)(CONCAT26(sStack_c6,uVar4) >> 0x20) & 0xffff) == (uStack_90 & 0xffff))) {
          bVar8 = sStack_c6 == (short)(uStack_90 >> 0x10);
        }
      }
    }
  }
  else {
    bVar8 = true;
  }
  if (((bVar8) && ((uStack_c4 & 1) != 0)) && (uStack_c4 == (ushort)(sStack_8c + 1U))) {
                    /* try { // try from 00d49f18 to 00d49f1b has its CatchHandler @ 00d4a258 */
    FUN_00d4a650(param_2 + 0x270);
  }
  else {
    local_134 = 0;
    local_13c = 0;
    uStack_12e = 0;
    uStack_12c = 0;
    local_140 = 1;
                    /* try { // try from 00d49f38 to 00d49f3f has its CatchHandler @ 00d4a24c */
    FUN_0104f968(&local_140);
    local_78 = (ulong)&local_140 | 4;
    local_70 = local_140 + -1;
                    /* try { // try from 00d49f58 to 00d49f5f has its CatchHandler @ 00d4a248 */
    FUN_0121cc9c(param_2 + 0x270,&local_78);
    plVar10 = *(long **)(param_2 + 0x280);
    if (bVar8) {
      *(undefined8 *)(param_2 + 0x280) = 0;
      if (plVar10 != (long *)0x0) {
        FUN_0121c4d4(plVar10 + 4);
        FUN_0121c4d4(plVar10 + 2);
        FUN_0121c4d4(plVar10);
        operator_delete(plVar10);
      }
    }
    else {
      if (plVar10 == (long *)0x0) {
                    /* try { // try from 00d49f98 to 00d49f9f has its CatchHandler @ 00d4a200 */
        plVar10 = operator_new(0x30);
        *(long **)(param_2 + 0x280) = plVar10;
        *plVar10 = (long)plVar10 + 0xc;
        plVar10[1] = 0;
        plVar10[2] = (long)plVar10 + 0x1c;
        plVar10[3] = 0;
        plVar10[4] = (long)plVar10 + 0x2c;
        plVar10[5] = 0;
      }
                    /* try { // try from 00d49fc0 to 00d49fdb has its CatchHandler @ 00d4a258 */
      FUN_0121c350(auStack_1c0,&local_e8,0,0x7fffffff);
      uStack_1a8 = CONCAT24(sStack_cc,CONCAT22(sStack_ce,sStack_d0));
      local_1b0 = CONCAT26(sStack_d2,CONCAT24(sStack_d4,local_d8));
      sStack_1a2 = sStack_ca;
      uStack_1a0 = (undefined6)
                   (CONCAT26(uStack_c4,CONCAT24(sStack_c6,CONCAT22(sStack_c8,sStack_ca))) >> 0x10);
                    /* try { // try from 00d49ff4 to 00d4a003 has its CatchHandler @ 00d4a224 */
      FUN_0121c350(auStack_198,&local_c0,0,0x7fffffff);
                    /* try { // try from 00d4a004 to 00d4a013 has its CatchHandler @ 00d4a214 */
      FUN_00d4a3ac(&local_150,plVar10,auStack_1c0);
      FUN_0121c4d4(auStack_198);
      FUN_0121c4d4(auStack_1c0);
    }
  }
  *(undefined4 *)(param_2 + 200) = 0;
  **(undefined1 **)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0xd8) = 0;
  **(undefined1 **)(param_2 + 0xd0) = 0;
  FUN_00d64f60(param_2 + 0xa0,*(undefined4 *)(param_2 + 0xa8));
  if (*(int *)(param_2 + 0xb8) != 0) {
    iVar3 = *(int *)(param_2 + 0xb8) + -1;
    lVar15 = *(long *)(param_2 + 0xb0) + (long)iVar3 * 0x30;
    *(int *)(param_2 + 0xb8) = iVar3;
    FUN_0121c4d4(lVar15 + 0x20);
    FUN_0121c4d4(lVar15 + 0x10);
    FUN_0121c4d4(lVar15);
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar15 = (long)*(int *)(param_2 + 0xb8) + -1;
      lVar16 = *(long *)(param_2 + 0xb0) + lVar15 * 0x30;
      *(int *)(param_2 + 0xb8) = (int)lVar15;
      FUN_0121c4d4(lVar16 + 0x20);
      FUN_0121c4d4(lVar16 + 0x10);
      FUN_0121c4d4(lVar16);
    }
  }
  if ((!bVar6 && !bVar7) && !bVar1) {
                    /* try { // try from 00d4a0c4 to 00d4a0cb has its CatchHandler @ 00d4a244 */
    FUN_010f9278(param_3 + 0x20,(undefined8 *)(param_2 + 0xc0));
    if (bVar5) {
                    /* try { // try from 00d4a0dc to 00d4a0f7 has its CatchHandler @ 00d4a240 */
      FUN_010fa3b0(**(undefined8 **)(param_3 + 0xb0),param_2);
      if (*(undefined8 **)(param_3 + 0xb8) != (undefined8 *)0x0) {
        FUN_010fa3b0(**(undefined8 **)(param_3 + 0xb8),param_2);
      }
    }
    else if (*(int *)(param_3 + 0x48) != 0) {
      uVar14 = 0;
      do {
        if (((*(int *)(param_3 + 0x78) != 1) ||
            (uVar11 = FUN_009fa6cc(*(long *)(*(long *)(param_3 + 0x40) + uVar14 * 8) + 0x20,
                                   auStack_b0), (uVar11 & 1) != 0)) ||
           (uVar11 = FUN_009fa6cc(*(long *)(*(long *)(param_3 + 0x40) + uVar14 * 8) + 0x20,&local_e8
                                 ), (uVar11 & 1) != 0)) {
                    /* try { // try from 00d4a114 to 00d4a11b has its CatchHandler @ 00d4a29c */
          FUN_010fa3b0(*(undefined8 *)(*(long *)(param_3 + 0x40) + uVar14 * 8),param_2);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != *(uint *)(param_3 + 0x48));
    }
    if (((*(int *)(param_3 + 0x78) == 1) && (*(int *)(param_1 + 0x1638) == 0)) &&
       ((param_4 & 1) == 0)) {
                    /* try { // try from 00d4a190 to 00d4a1ab has its CatchHandler @ 00d4a210 */
      FUN_010fa500(*(undefined8 *)(*(long *)(param_3 + 0xb0) + 8),param_2);
      if (*(long *)(param_3 + 0xb8) != 0) {
        FUN_010fa500(*(undefined8 *)(*(long *)(param_3 + 0xb8) + 8),param_2);
      }
    }
  }
  FUN_00d64ffc(param_2 + 0xf8,*(undefined4 *)(param_2 + 0x100));
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_e8);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_b0);
  return param_2;
}

