// rea decompile_all
// name: FUN_00ddd140
// address: 0xddd140
// body: available
// range: 0xddd140-0xdddbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ddd820) */
/* WARNING: Removing unreachable block (ram,0x00ddd838) */
/* WARNING: Removing unreachable block (ram,0x00ddd568) */
/* WARNING: Removing unreachable block (ram,0x00ddd580) */
/* WARNING: Removing unreachable block (ram,0x00ddd68c) */
/* WARNING: Removing unreachable block (ram,0x00ddd6a4) */
/* WARNING: Removing unreachable block (ram,0x00dddabc) */
/* WARNING: Removing unreachable block (ram,0x00dddad4) */

void FUN_00ddd140(long *param_1,long *param_2,long param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  undefined4 *puVar15;
  char *pcVar16;
  int iVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint uVar21;
  long *plVar22;
  ulong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *local_1b8;
  undefined4 local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined4 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  char *local_78;
  undefined4 local_70;
  
  uVar8 = *(uint *)((long)param_2 + 0x6bc);
  iVar7 = ((int)param_2[0xd7] - uVar8) + 0x80;
  iVar17 = (int)uVar8 % 0x80;
  iVar3 = 0x80 - iVar17;
  if (iVar7 <= 0x80 - iVar17) {
    iVar3 = iVar7;
  }
  uVar21 = uVar8;
  if ((iVar3 == 0) &&
     (iVar7 = (int)param_2[0xd7] + 1, *(int *)(param_2 + 0xd7) = iVar7, iVar7 == 0x80)) {
    uVar21 = uVar8 - 0x80;
    *(undefined4 *)(param_2 + 0xd7) = 0;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar21) {
      uVar8 = uVar21;
    }
    iVar17 = uVar21 - (uVar8 & 0xffffff80);
  }
  param_2[(long)iVar17 + 0xd8] = (long)"createINVITE";
  *(uint *)((long)param_2 + 0x6bc) = uVar21 + 1;
  local_70 = 6;
  local_78 = "INVITE";
  FUN_0121c414(&local_88,&local_78);
                    /* try { // try from 00ddd20c to 00ddd21b has its CatchHandler @ 00dddcdc */
  FUN_00dd7fdc(param_1,param_2,&local_88);
  FUN_0121c4d4(&local_88);
  local_98 = &DAT_0029e439;
  local_90 = 4;
                    /* try { // try from 00ddd23c to 00ddd243 has its CatchHandler @ 00dddcd8 */
  lVar9 = FUN_008f6710(param_3 + 0x20,&local_98);
  lVar18 = *param_2;
  puVar15 = *(undefined4 **)(lVar9 + 8);
  uVar8 = *(uint *)(lVar18 + 0x914);
  puVar1 = &DAT_002bc31a;
  if (puVar15 != (undefined4 *)0x0) {
    puVar1 = puVar15;
  }
  iVar17 = puVar15[-1];
  lVar9 = (long)iVar17;
  iVar7 = (*(int *)(lVar18 + 0x910) - uVar8) + 0x80;
  iVar13 = (int)uVar8 % 0x80;
  iVar3 = 0x80 - iVar13;
  if (iVar7 <= 0x80 - iVar13) {
    iVar3 = iVar7;
  }
  uVar21 = uVar8;
  if ((iVar3 == 0) &&
     (iVar7 = *(int *)(lVar18 + 0x910) + 1, *(int *)(lVar18 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar21 = uVar8 - 0x80;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar21) {
      uVar8 = uVar21;
    }
    *(undefined4 *)(lVar18 + 0x910) = 0;
    iVar13 = uVar21 - (uVar8 & 0xffffff80);
  }
  *(char **)(lVar18 + (long)iVar13 * 8 + 0x918) = "settings";
  *(uint *)(lVar18 + 0x914) = uVar21 + 1;
  puVar15 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar18 + 0x48) != (undefined4 *)0x0) {
    puVar15 = *(undefined4 **)(lVar18 + 0x48);
  }
  if (iVar17 == *(int *)(lVar18 + 0x50)) {
    do {
      if (lVar9 == 0) goto LAB_00ddd458;
      bVar4 = *(byte *)((long)puVar1 + lVar9 + -1);
      bVar5 = *(byte *)((long)puVar15 + lVar9 + -1);
      lVar9 = lVar9 + -1;
      uVar8 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar8 = (uint)bVar4;
      }
      uVar21 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar21 = (uint)bVar5;
      }
    } while (uVar8 == uVar21);
  }
  lVar9 = *param_2;
  uVar8 = *(uint *)(lVar9 + 0x914);
  iVar7 = (*(int *)(lVar9 + 0x910) - uVar8) + 0x80;
  iVar17 = (int)uVar8 % 0x80;
  iVar3 = 0x80 - iVar17;
  if (iVar7 <= 0x80 - iVar17) {
    iVar3 = iVar7;
  }
  uVar21 = uVar8;
  if ((iVar3 == 0) &&
     (iVar7 = *(int *)(lVar9 + 0x910) + 1, *(int *)(lVar9 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar21 = uVar8 - 0x80;
    *(undefined4 *)(lVar9 + 0x910) = 0;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar21) {
      uVar8 = uVar21;
    }
    iVar17 = uVar21 - (uVar8 & 0xffffff80);
  }
  *(char **)(lVar9 + (long)iVar17 * 8 + 0x918) = "settings";
  *(uint *)(lVar9 + 0x914) = uVar21 + 1;
  if (*(char *)(lVar9 + 0x267) != '\0') {
    plVar22 = (long *)(*param_1 + 0x20);
    lVar9 = *plVar22;
    uVar8 = *(uint *)(*param_1 + 0x28);
    if (uVar8 == 0) {
      uVar23 = 0;
LAB_00ddd428:
      if ((uint)uVar23 != uVar8) {
        FUN_008f9df0(plVar22,uVar23 & 0xffffffff,1);
      }
    }
    else {
      uVar23 = 0;
      do {
        pvVar10 = (void *)**(undefined8 **)(lVar9 + uVar23 * 8);
        iVar3 = *(int *)((long)pvVar10 + -4);
        bVar6 = iVar3 == 9;
        iVar7 = iVar3;
        if (8 < iVar3) {
          iVar7 = 9;
        }
        if (iVar7 != 0) {
          iVar7 = memcmp(pvVar10,"transport",(long)iVar7);
          bVar6 = false;
          if (iVar7 == 0) {
            bVar6 = iVar3 == 9;
          }
        }
        if (bVar6) goto LAB_00ddd428;
        uVar23 = uVar23 + 1;
      } while (uVar8 != uVar23);
    }
  }
                    /* try { // try from 00ddd44c to 00ddd457 has its CatchHandler @ 00dddc74 */
  FUN_00e20720(*param_2,*param_1,param_3);
LAB_00ddd458:
  lVar9 = *param_2;
  lVar18 = *param_1;
  uVar8 = *(uint *)(lVar9 + 0x914);
  iVar7 = (*(int *)(lVar9 + 0x910) - uVar8) + 0x80;
  iVar17 = (int)uVar8 % 0x80;
  iVar3 = 0x80 - iVar17;
  if (iVar7 <= 0x80 - iVar17) {
    iVar3 = iVar7;
  }
  uVar21 = uVar8;
  if ((iVar3 == 0) &&
     (iVar7 = *(int *)(lVar9 + 0x910) + 1, *(int *)(lVar9 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar21 = uVar8 - 0x80;
    *(undefined4 *)(lVar9 + 0x910) = 0;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar21) {
      uVar8 = uVar21;
    }
    iVar17 = uVar21 - (uVar8 & 0xffffff80);
  }
  local_88 = (undefined1 *)((long)&uStack_80 + 4);
  *(char **)(lVar9 + (long)iVar17 * 8 + 0x918) = "formatUri";
  *(uint *)(lVar9 + 0x914) = uVar21 + 1;
  uStack_80 = 0;
                    /* try { // try from 00ddd4f0 to 00ddd4fb has its CatchHandler @ 00dddcc8 */
  FUN_0110a480(&local_88,param_3,lVar9 + 0x90);
                    /* try { // try from 00ddd4fc to 00ddd503 has its CatchHandler @ 00dddcc4 */
  uVar11 = FUN_0121b69c(&local_88);
  local_70 = 3;
  local_78 = "uri";
                    /* try { // try from 00ddd520 to 00ddd527 has its CatchHandler @ 00dddc94 */
  lVar9 = FUN_008ad5b4(lVar18 + 0x20,&local_78);
  lVar18 = *(long *)(lVar9 + 8);
  *(undefined8 *)(lVar9 + 8) = uVar11;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar10 = (void *)(lVar18 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
    if (iVar7 == 1) {
      operator_delete__(pvVar10);
    }
  }
  FUN_0121c4d4(&local_88);
  local_a0 = 7;
  local_a8 = "Headers";
                    /* try { // try from 00ddd5b0 to 00ddd5b7 has its CatchHandler @ 00dddc90 */
  lVar9 = FUN_0081a9b4(*param_1 + 0x10,&local_a8);
  if (*(int *)(param_2[0x36] + 0xb8) != 0) {
    local_b8 = &DAT_0027ede6;
    local_b0 = 4;
                    /* try { // try from 00ddd5e8 to 00ddd5ef has its CatchHandler @ 00dddc70 */
    lVar18 = FUN_0081a9b4(lVar9 + 0x10,&local_b8);
    local_c8 = "Params";
    local_c0 = 6;
                    /* try { // try from 00ddd600 to 00ddd607 has its CatchHandler @ 00dddc6c */
    lVar18 = FUN_0081a9b4(lVar18 + 0x10,&local_c8);
    pcVar16 = *(char **)(param_2[0x36] + 0xb0);
    local_70 = *(undefined4 *)(param_2[0x36] + 0xb8);
    local_78 = "";
    if (pcVar16 != (char *)0x0) {
      local_78 = pcVar16;
    }
                    /* try { // try from 00ddd628 to 00ddd62f has its CatchHandler @ 00dddc68 */
    uVar11 = FUN_0121b4a8(&local_78);
    local_70 = 3;
    local_78 = "tag";
                    /* try { // try from 00ddd64c to 00ddd653 has its CatchHandler @ 00dddc38 */
    lVar18 = FUN_008ad5b4(lVar18 + 0x20,&local_78);
    lVar14 = *(long *)(lVar18 + 8);
    *(undefined8 *)(lVar18 + 8) = uVar11;
    if (*(int *)(lVar14 + -4) != 0) {
      pvVar10 = (void *)(lVar14 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar7 == 1) {
        operator_delete__(pvVar10);
      }
    }
  }
  plVar22 = (long *)(lVar9 + 0x10);
  local_d8 = &DAT_0027ef35;
  local_d0 = 2;
                    /* try { // try from 00ddd6c8 to 00ddd6d3 has its CatchHandler @ 00dddc8c */
  lVar9 = FUN_0081a9b4(plVar22,&local_d8);
                    /* try { // try from 00ddd6d8 to 00ddd6e3 has its CatchHandler @ 00dddc88 */
  FUN_0122c3d4(&local_108,param_3);
  local_118 = &DAT_002b0821;
  local_110 = 3;
                    /* try { // try from 00ddd6fc to 00ddd707 has its CatchHandler @ 00dddc78 */
  puVar12 = (undefined8 *)FUN_0081a9b4(lVar9 + 0x10,&local_118);
  uVar11 = *puVar12;
  uVar2 = puVar12[1];
  *puVar12 = local_108;
  uVar19 = puVar12[2];
  uVar24 = puVar12[3];
  uVar20 = puVar12[4];
  puVar12[1] = local_100;
  puVar12[2] = local_f8;
  *(undefined4 *)(puVar12 + 3) = (undefined4)local_f0;
  *(undefined4 *)((long)puVar12 + 0x1c) = local_f0._4_4_;
  uVar25 = puVar12[5];
  puVar12[4] = local_e8;
  *(undefined4 *)(puVar12 + 5) = (undefined4)local_e0;
  *(undefined4 *)((long)puVar12 + 0x2c) = local_e0._4_4_;
  local_108 = uVar11;
  local_100 = uVar2;
  local_f8 = uVar19;
  local_f0 = uVar24;
  local_e8 = uVar20;
  local_e0 = uVar25;
  FUN_0122c6f4(&local_108);
  if (*(int *)(param_2[0x36] + 0xa8) != 0) {
    local_128 = "Params";
    local_120 = 6;
                    /* try { // try from 00ddd790 to 00ddd79b has its CatchHandler @ 00dddc34 */
    lVar9 = FUN_0081a9b4(lVar9 + 0x10,&local_128);
    pcVar16 = *(char **)(param_2[0x36] + 0xa0);
    local_70 = *(undefined4 *)(param_2[0x36] + 0xa8);
    local_78 = "";
    if (pcVar16 != (char *)0x0) {
      local_78 = pcVar16;
    }
                    /* try { // try from 00ddd7bc to 00ddd7c3 has its CatchHandler @ 00dddc30 */
    uVar11 = FUN_0121b4a8(&local_78);
    local_70 = 9;
    local_78 = "sipis-tag";
                    /* try { // try from 00ddd7e0 to 00ddd7e7 has its CatchHandler @ 00dddc1c */
    lVar9 = FUN_008ad5b4(lVar9 + 0x20,&local_78);
    lVar18 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar11;
    if (*(int *)(lVar18 + -4) != 0) {
      pvVar10 = (void *)(lVar18 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar7 == 1) {
        operator_delete__(pvVar10);
      }
    }
  }
  lVar9 = param_2[0x36];
  if (*(int *)(lVar9 + 0x98) != 0) {
    local_130 = 7;
    local_138 = "Call-ID";
                    /* try { // try from 00ddd864 to 00ddd893 has its CatchHandler @ 00dddd04 */
    lVar18 = FUN_0081a9b4(plVar22,&local_138);
    local_70 = *(undefined4 *)(lVar9 + 0x98);
    local_78 = "";
    if (*(char **)(lVar9 + 0x90) != (char *)0x0) {
      local_78 = *(char **)(lVar9 + 0x90);
    }
    uVar11 = FUN_0121b4a8(&local_78);
    lVar9 = *(long *)(lVar18 + 8);
    *(undefined8 *)(lVar18 + 8) = uVar11;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar10 = (void *)(lVar9 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar7 == 1) {
        operator_delete__(pvVar10);
      }
    }
  }
  if (param_2[0x41] != 0) {
    local_140 = 0xb;
    local_148 = "Referred-By";
                    /* try { // try from 00ddd8ec to 00ddd8f7 has its CatchHandler @ 00dddc18 */
    uVar11 = FUN_0081a9b4(plVar22,&local_148);
                    /* try { // try from 00ddd900 to 00ddd92b has its CatchHandler @ 00dddd00 */
    FUN_00e11674(&local_158,*param_2);
    local_70 = local_150;
    local_78 = local_158;
    local_158 = (char *)0x0;
    local_150 = 0;
    FUN_0121c414(&local_88,&local_78);
                    /* try { // try from 00ddd92c to 00ddd93b has its CatchHandler @ 00dddc14 */
    FUN_00e14124(param_2 + 0x42,uVar11,&local_88);
    FUN_0121c4d4(&local_88);
    if (((param_2[0x41] != 0) && (*(int *)(param_2[0x50] + -4) == 8)) &&
       (*(long *)param_2[0x50] == 0x736563616c706552)) {
                    /* try { // try from 00ddd97c to 00ddd983 has its CatchHandler @ 00dddc00 */
      FUN_0122c3d4(&local_188,param_2 + 0x50);
      local_190 = 8;
      local_198 = "Replaces";
                    /* try { // try from 00ddd998 to 00ddd9a3 has its CatchHandler @ 00dddbf0 */
      puVar12 = (undefined8 *)FUN_0081a9b4(plVar22,&local_198);
      uVar11 = *puVar12;
      uVar2 = puVar12[1];
      *puVar12 = local_188;
      uVar19 = puVar12[2];
      uVar24 = puVar12[3];
      uVar20 = puVar12[4];
      puVar12[1] = local_180;
      puVar12[2] = local_178;
      *(undefined4 *)(puVar12 + 3) = (undefined4)local_170;
      *(undefined4 *)((long)puVar12 + 0x1c) = local_170._4_4_;
      uVar25 = puVar12[5];
      puVar12[4] = local_168;
      *(undefined4 *)(puVar12 + 5) = (undefined4)local_160;
      *(undefined4 *)((long)puVar12 + 0x2c) = local_160._4_4_;
      local_188 = uVar11;
      local_180 = uVar2;
      local_178 = uVar19;
      local_170 = uVar24;
      local_168 = uVar20;
      local_160 = uVar25;
      FUN_0122c6f4(&local_188);
    }
  }
  lVar9 = param_2[0x36];
  if (*(long *)(lVar9 + 0x80) != 0) {
    local_1a0 = 0xc;
    local_1a8 = "Content-Type";
                    /* try { // try from 00ddda34 to 00ddda3f has its CatchHandler @ 00dddc10 */
    lVar9 = FUN_0081a9b4(plVar22,&local_1a8);
    local_78 = "application/sdp";
    local_70 = 0xf;
                    /* try { // try from 00ddda58 to 00ddda5f has its CatchHandler @ 00dddc0c */
    uVar11 = FUN_0121b4a8(&local_78);
    local_70 = 4;
    local_78 = "type";
                    /* try { // try from 00ddda7c to 00ddda83 has its CatchHandler @ 00dddc08 */
    lVar9 = FUN_008ad5b4(lVar9 + 0x20,&local_78);
    lVar18 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar11;
    if (*(int *)(lVar18 + -4) != 0) {
      pvVar10 = (void *)(lVar18 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar7 == 1) {
        operator_delete__(pvVar10);
      }
    }
                    /* try { // try from 00dddae8 to 00dddaef has its CatchHandler @ 00dddc04 */
    FUN_01211ea4(&local_78,*(undefined8 *)(param_2[0x36] + 0x80));
    local_1b0 = 4;
    local_1b8 = &DAT_0029a3d5;
                    /* try { // try from 00dddb0c to 00dddb1f has its CatchHandler @ 00dddcf0 */
    lVar9 = FUN_0081a9b4(*param_1 + 0x10,&local_1b8);
    uVar11 = FUN_0121b69c(&local_78);
    lVar18 = *(long *)(lVar9 + 8);
    *(undefined8 *)(lVar9 + 8) = uVar11;
    if (*(int *)(lVar18 + -4) != 0) {
      pvVar10 = (void *)(lVar18 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar10);
      if (iVar7 == 1) {
        operator_delete__(pvVar10);
      }
    }
    FUN_0121c4d4(&local_78);
    lVar9 = param_2[0x36];
  }
  if (*(int *)(lVar9 + 0x78) != 0) {
    uVar23 = 0;
    do {
      puVar12 = *(undefined8 **)(*(long *)(lVar9 + 0x70) + uVar23 * 8);
      pcVar16 = (char *)*puVar12;
      local_78 = "";
      if (pcVar16 != (char *)0x0) {
        local_78 = pcVar16;
      }
      local_70 = *(undefined4 *)(pcVar16 + -4);
      uVar8 = FUN_0122bc3c(plVar22,&local_78,0xffffffff);
      if (((int)uVar8 < 0) || (*(long *)(*plVar22 + (ulong)uVar8 * 8) == 0)) {
                    /* try { // try from 00dddb6c to 00dddbbb has its CatchHandler @ 00dddd08 */
        FUN_0122b374(plVar22,puVar12);
      }
      lVar9 = param_2[0x36];
      uVar23 = uVar23 + 1;
    } while (uVar23 != *(uint *)(lVar9 + 0x78));
  }
  return;
}

