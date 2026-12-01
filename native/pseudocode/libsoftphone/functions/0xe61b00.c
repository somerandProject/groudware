// rea decompile_all
// name: FUN_00e61b00
// address: 0xe61b00
// body: available
// range: 0xe61b00-0xe6234b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e61f30) */
/* WARNING: Removing unreachable block (ram,0x00e61f48) */

void FUN_00e61b00(long *param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  char *pcVar15;
  int iVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined8 uVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  uint uVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined *local_198;
  undefined4 local_190;
  char *local_188;
  undefined4 local_180;
  undefined4 *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  undefined4 *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  char *local_78;
  undefined4 local_70;
  
  lVar23 = *(long *)(param_2 + 8);
  local_78 = "MESSAGE";
  local_70 = 7;
  FUN_0121c414(&local_88,&local_78);
  uVar7 = *(uint *)(lVar23 + 0x914);
  uVar12 = *(undefined8 *)(param_2 + 0x18);
  iVar6 = (*(int *)(lVar23 + 0x910) - uVar7) + 0x80;
  iVar16 = (int)uVar7 % 0x80;
  iVar8 = 0x80 - iVar16;
  if (iVar6 <= 0x80 - iVar16) {
    iVar8 = iVar6;
  }
  uVar22 = uVar7;
  if ((iVar8 == 0) &&
     (iVar6 = *(int *)(lVar23 + 0x910) + 1, *(int *)(lVar23 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar22 = uVar7 - 0x80;
    *(undefined4 *)(lVar23 + 0x910) = 0;
    uVar7 = uVar7 - 1;
    if (-1 < (int)uVar22) {
      uVar7 = uVar22;
    }
    iVar16 = uVar22 - (uVar7 & 0xffffff80);
  }
  *(char **)(lVar23 + (long)iVar16 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar23 + 0x914) = uVar22 + 1;
                    /* try { // try from 00e61bd8 to 00e61be7 has its CatchHandler @ 00e62400 */
  FUN_00e12e44(param_1,lVar23,lVar23 + 0x330,&local_88,uVar12);
  FUN_0121c4d4(&local_88);
  local_98 = &DAT_0029e439;
  local_90 = 4;
                    /* try { // try from 00e61c08 to 00e61c0f has its CatchHandler @ 00e623fc */
  lVar23 = FUN_008f6710(param_3 + 0x20,&local_98);
  lVar18 = *(long *)(param_2 + 8);
  puVar17 = *(undefined4 **)(lVar23 + 8);
  uVar7 = *(uint *)(lVar18 + 0x914);
  puVar20 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    puVar20 = puVar17;
  }
  iVar16 = puVar17[-1];
  lVar23 = (long)iVar16;
  iVar6 = (*(int *)(lVar18 + 0x910) - uVar7) + 0x80;
  iVar13 = (int)uVar7 % 0x80;
  iVar8 = 0x80 - iVar13;
  if (iVar6 <= 0x80 - iVar13) {
    iVar8 = iVar6;
  }
  uVar22 = uVar7;
  if ((iVar8 == 0) &&
     (iVar6 = *(int *)(lVar18 + 0x910) + 1, *(int *)(lVar18 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar22 = uVar7 - 0x80;
    uVar7 = uVar7 - 1;
    if (-1 < (int)uVar22) {
      uVar7 = uVar22;
    }
    *(undefined4 *)(lVar18 + 0x910) = 0;
    iVar13 = uVar22 - (uVar7 & 0xffffff80);
  }
  *(char **)(lVar18 + (long)iVar13 * 8 + 0x918) = "settings";
  *(uint *)(lVar18 + 0x914) = uVar22 + 1;
  puVar17 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar18 + 0x48) != (undefined4 *)0x0) {
    puVar17 = *(undefined4 **)(lVar18 + 0x48);
  }
  if (iVar16 == *(int *)(lVar18 + 0x50)) {
    do {
      if (lVar23 == 0) goto LAB_00e61e20;
      bVar3 = *(byte *)((long)puVar20 + lVar23 + -1);
      bVar4 = *(byte *)((long)puVar17 + lVar23 + -1);
      lVar23 = lVar23 + -1;
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
      uVar22 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar22 = (uint)bVar4;
      }
    } while (uVar7 == uVar22);
  }
  lVar23 = *(long *)(param_2 + 8);
  uVar7 = *(uint *)(lVar23 + 0x914);
  iVar6 = (*(int *)(lVar23 + 0x910) - uVar7) + 0x80;
  iVar16 = (int)uVar7 % 0x80;
  iVar8 = 0x80 - iVar16;
  if (iVar6 <= 0x80 - iVar16) {
    iVar8 = iVar6;
  }
  uVar22 = uVar7;
  if ((iVar8 == 0) &&
     (iVar6 = *(int *)(lVar23 + 0x910) + 1, *(int *)(lVar23 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar22 = uVar7 - 0x80;
    *(undefined4 *)(lVar23 + 0x910) = 0;
    uVar7 = uVar7 - 1;
    if (-1 < (int)uVar22) {
      uVar7 = uVar22;
    }
    iVar16 = uVar22 - (uVar7 & 0xffffff80);
  }
  *(char **)(lVar23 + (long)iVar16 * 8 + 0x918) = "settings";
  *(uint *)(lVar23 + 0x914) = uVar22 + 1;
  if (*(char *)(lVar23 + 0x267) != '\0') {
    plVar24 = (long *)(*param_1 + 0x20);
    lVar23 = *plVar24;
    uVar7 = *(uint *)(*param_1 + 0x28);
    if (uVar7 == 0) {
      uVar25 = 0;
LAB_00e61df4:
      if ((uint)uVar25 != uVar7) {
        FUN_008f9df0(plVar24,uVar25 & 0xffffffff,1);
      }
    }
    else {
      uVar25 = 0;
      do {
        pvVar9 = (void *)**(undefined8 **)(lVar23 + uVar25 * 8);
        iVar8 = *(int *)((long)pvVar9 + -4);
        bVar5 = iVar8 == 9;
        iVar6 = iVar8;
        if (8 < iVar8) {
          iVar6 = 9;
        }
        if (iVar6 != 0) {
          iVar6 = memcmp(pvVar9,"transport",(long)iVar6);
          bVar5 = false;
          if (iVar6 == 0) {
            bVar5 = iVar8 == 9;
          }
        }
        if (bVar5) goto LAB_00e61df4;
        uVar25 = uVar25 + 1;
      } while (uVar7 != uVar25);
    }
  }
                    /* try { // try from 00e61e18 to 00e61e1f has its CatchHandler @ 00e6237c */
  FUN_00e20720(*(undefined8 *)(param_2 + 8),*param_1,param_3);
LAB_00e61e20:
  lVar23 = *(long *)(param_2 + 8);
  lVar18 = *param_1;
  uVar7 = *(uint *)(lVar23 + 0x914);
  iVar6 = (*(int *)(lVar23 + 0x910) - uVar7) + 0x80;
  iVar16 = (int)uVar7 % 0x80;
  iVar8 = 0x80 - iVar16;
  if (iVar6 <= 0x80 - iVar16) {
    iVar8 = iVar6;
  }
  uVar22 = uVar7;
  if ((iVar8 == 0) &&
     (iVar6 = *(int *)(lVar23 + 0x910) + 1, *(int *)(lVar23 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar22 = uVar7 - 0x80;
    *(undefined4 *)(lVar23 + 0x910) = 0;
    uVar7 = uVar7 - 1;
    if (-1 < (int)uVar22) {
      uVar7 = uVar22;
    }
    iVar16 = uVar22 - (uVar7 & 0xffffff80);
  }
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  *(char **)(lVar23 + (long)iVar16 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar23 + 0x914) = uVar22 + 1;
  uStack_80 = 0;
                    /* try { // try from 00e61eb8 to 00e61ec3 has its CatchHandler @ 00e623e8 */
  FUN_0110a480(&local_88,param_3,lVar23 + 0x90);
                    /* try { // try from 00e61ec4 to 00e61ecb has its CatchHandler @ 00e623e4 */
  uVar12 = FUN_0121b69c(&local_88);
  local_70 = 3;
  local_78 = "uri";
                    /* try { // try from 00e61ee8 to 00e61eef has its CatchHandler @ 00e623b0 */
  lVar23 = FUN_008ad5b4(lVar18 + 0x20,&local_78);
  lVar18 = *(long *)(lVar23 + 8);
  *(undefined8 *)(lVar23 + 8) = uVar12;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar9 = (void *)(lVar18 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar6 == 1) {
      operator_delete__(pvVar9);
    }
  }
  FUN_0121c4d4(&local_88);
  local_a0 = 7;
  local_a8 = "Headers";
                    /* try { // try from 00e61f78 to 00e61f7f has its CatchHandler @ 00e623ac */
  puVar10 = (undefined1 *)FUN_0081a9b4(*param_1 + 0x10,&local_a8);
                    /* try { // try from 00e61f84 to 00e61f8f has its CatchHandler @ 00e623a8 */
  FUN_0122c3d4(&local_d8,param_3);
  puVar1 = puVar10 + 0x10;
  local_e8 = &DAT_0027ef35;
  local_e0 = 2;
                    /* try { // try from 00e61fa8 to 00e61fb3 has its CatchHandler @ 00e62394 */
  lVar23 = FUN_0081a9b4(puVar1,&local_e8);
  local_f8 = &DAT_002b0821;
  local_f0 = 3;
                    /* try { // try from 00e61fcc to 00e61fd3 has its CatchHandler @ 00e62390 */
  puVar11 = (undefined8 *)FUN_0081a9b4(lVar23 + 0x10,&local_f8);
  uVar12 = *puVar11;
  uVar2 = puVar11[1];
  *puVar11 = local_d8;
  uVar19 = puVar11[2];
  uVar26 = puVar11[3];
  uVar21 = puVar11[4];
  puVar11[1] = local_d0;
  puVar11[2] = local_c8;
  *(undefined4 *)(puVar11 + 3) = (undefined4)local_c0;
  *(undefined4 *)((long)puVar11 + 0x1c) = local_c0._4_4_;
  uVar27 = puVar11[5];
  puVar11[4] = local_b8;
  *(undefined4 *)(puVar11 + 5) = (undefined4)local_b0;
  *(undefined4 *)((long)puVar11 + 0x2c) = local_b0._4_4_;
  local_d8 = uVar12;
  local_d0 = uVar2;
  local_c8 = uVar19;
  local_c0 = uVar26;
  local_b8 = uVar21;
  local_b0 = uVar27;
  FUN_0122c6f4(&local_d8);
  plVar24 = (long *)(*(long *)(param_2 + 0x10) + 0xa8);
  local_78 = "Call-ID";
  local_70 = 7;
                    /* try { // try from 00e62060 to 00e6206f has its CatchHandler @ 00e6238c */
  uVar7 = FUN_0122bc3c(plVar24,&local_78,0xffffffff);
  if ((((int)uVar7 < 0) || (lVar23 = *(long *)(*plVar24 + (ulong)uVar7 * 8), lVar23 == 0)) ||
     (lVar23 = *(long *)(lVar23 + 8), *(int *)(lVar23 + -4) == 0)) {
                    /* try { // try from 00e620ec to 00e620f3 has its CatchHandler @ 00e62380 */
    FUN_00e14b14(&local_78,*(undefined8 *)(param_2 + 8));
    local_118 = "Call-ID";
    local_110 = 7;
                    /* try { // try from 00e62100 to 00e62117 has its CatchHandler @ 00e62414 */
    lVar23 = FUN_0081a9b4(puVar1,&local_118);
    uVar12 = FUN_0121b69c(&local_78);
    lVar18 = *(long *)(lVar23 + 8);
    *(undefined8 *)(lVar23 + 8) = uVar12;
    if (*(int *)(lVar18 + -4) != 0) {
      pvVar9 = (void *)(lVar18 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
    FUN_0121c4d4(&local_78);
  }
  else {
    FUN_013a0a00(1,lVar23 + -8);
    local_108 = "Call-ID";
    local_100 = 7;
                    /* try { // try from 00e620a8 to 00e620b3 has its CatchHandler @ 00e6234c */
    lVar18 = FUN_0081a9b4(puVar1,&local_108);
    lVar14 = *(long *)(lVar18 + 8);
    *(long *)(lVar18 + 8) = lVar23;
    if (*(int *)(lVar14 + -4) != 0) {
      pvVar9 = (void *)(lVar14 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar6 == 1) {
        operator_delete__(pvVar9);
      }
    }
  }
  puVar20 = *(undefined4 **)(*(long *)(param_2 + 0x10) + 0xd8);
  local_128 = "X-Sipis-Timestamp";
  local_120 = 0x11;
  local_140 = *(undefined4 *)(*(long *)(param_2 + 0x10) + 0xe0);
  local_138 = "X-Sipis-Precise-Timestamp";
  local_148 = &DAT_002bc31a;
  if (puVar20 != (undefined4 *)0x0) {
    local_148 = puVar20;
  }
  local_130 = 0x19;
                    /* try { // try from 00e62198 to 00e621ab has its CatchHandler @ 00e62388 */
  local_88 = puVar10;
  FUN_00e637dc(&local_88,&local_128,&local_138,&local_148);
  puVar20 = *(undefined4 **)(*(long *)(param_2 + 0x10) + 0xe8);
  local_158 = "X-Sipis-Timestamp-Now";
  local_170 = *(undefined4 *)(*(long *)(param_2 + 0x10) + 0xf0);
  local_168 = "X-Sipis-Precise-Timestamp-Now";
  local_160 = 0x1d;
  local_178 = &DAT_002bc31a;
  if (puVar20 != (undefined4 *)0x0) {
    local_178 = puVar20;
  }
  local_150 = 0x15;
                    /* try { // try from 00e621f0 to 00e62203 has its CatchHandler @ 00e62384 */
  FUN_00e637dc(&local_88,&local_158,&local_168,&local_178);
  lVar23 = *(long *)(param_2 + 0x10);
  local_188 = "Content-Type";
  local_180 = 0xc;
                    /* try { // try from 00e6221c to 00e62233 has its CatchHandler @ 00e6242c */
  uVar12 = FUN_0081a9b4(puVar1,&local_188);
  FUN_00e35f40(lVar23 + 0x78,uVar12);
  lVar23 = *(long *)(param_2 + 0x10);
  if (*(int *)(lVar23 + 0xb0) != 0) {
    uVar25 = 0;
    iVar6 = *(int *)(puVar10 + 0x18);
    do {
      pcVar15 = (char *)**(undefined8 **)(*(long *)(lVar23 + 0xa8) + uVar25 * 8);
      local_78 = "";
      if (pcVar15 != (char *)0x0) {
        local_78 = pcVar15;
      }
      local_70 = *(undefined4 *)(pcVar15 + -4);
                    /* try { // try from 00e62294 to 00e622a3 has its CatchHandler @ 00e62434 */
      iVar8 = FUN_0122bc3c(puVar1,&local_78,0xffffffff);
      if ((iVar8 < 0) || (iVar6 <= iVar8)) {
                    /* try { // try from 00e62258 to 00e6225f has its CatchHandler @ 00e62430 */
        FUN_0122b374(puVar1,*(undefined8 *)
                             (*(long *)(*(long *)(param_2 + 0x10) + 0xa8) + uVar25 * 8));
      }
      lVar23 = *(long *)(param_2 + 0x10);
      uVar25 = uVar25 + 1;
    } while (uVar25 != *(uint *)(lVar23 + 0xb0));
  }
  local_190 = 4;
  local_198 = &DAT_0029a3d5;
                    /* try { // try from 00e622d0 to 00e622fb has its CatchHandler @ 00e62428 */
  lVar18 = FUN_0081a9b4(*param_1 + 0x10,&local_198);
  local_70 = *(undefined4 *)(lVar23 + 0xd0);
  local_78 = "";
  if (*(char **)(lVar23 + 200) != (char *)0x0) {
    local_78 = *(char **)(lVar23 + 200);
  }
  uVar12 = FUN_0121b4a8(&local_78);
  lVar23 = *(long *)(lVar18 + 8);
  *(undefined8 *)(lVar18 + 8) = uVar12;
  if (*(int *)(lVar23 + -4) != 0) {
    pvVar9 = (void *)(lVar23 + -8);
    iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
    if (iVar6 == 1) {
      operator_delete__(pvVar9);
    }
  }
  return;
}

