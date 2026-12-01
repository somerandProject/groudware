// rea decompile_all
// name: FUN_00a3e184
// address: 0xa3e184
// body: available
// range: 0xa3e184-0xa3eea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a3e184(long *param_1)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined1 **ppuVar10;
  undefined1 **ppuVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  byte *pbVar23;
  char *pcVar24;
  undefined8 *local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 *local_1a0;
  undefined4 local_198;
  undefined1 local_194 [4];
  undefined1 *local_190;
  undefined4 local_188;
  undefined1 local_184 [4];
  byte *local_180;
  undefined4 local_178;
  long local_170;
  undefined8 local_168;
  byte *local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  char local_129;
  long *local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  byte *local_e0;
  undefined8 local_d8;
  undefined1 **local_d0;
  undefined1 auStack_c8 [16];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [12];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined8 *local_80;
  undefined4 *local_78;
  undefined8 local_70;
  
  plVar21 = param_1 + 2;
  lVar22 = *plVar21;
  plVar1 = param_1 + 0x22;
  uStack_158 = 4;
  local_160 = &DAT_002a1d07;
  iVar13 = FUN_006b734c(lVar22 + 0x70,&local_160);
  local_d0._0_4_ = *(undefined4 *)(*plVar21 + 0x88);
  if ((char)param_1[0x24] != '\0') {
    bVar12 = iVar13 != *(int *)(lVar22 + 0x78);
    puVar2 = (undefined4 *)0x0;
    if (bVar12) {
      puVar2 = (undefined4 *)(*(long *)(lVar22 + 0x70) + (long)iVar13 * 0x28 + 0x10);
    }
    uStack_158 = CONCAT44(uStack_158._4_4_,0x54);
    puVar9 = &DAT_0145a300;
    if (bVar12) {
      puVar9 = puVar2;
    }
    local_160 = (byte *)0x290ed2;
    FUN_00a4ce48(plVar1,&local_160,plVar21,puVar9 + 2,&local_d0);
  }
  uVar14 = (**(code **)(*param_1 + 0x80))(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1,uVar14);
  iVar13 = (int)param_1[4];
  local_d0 = (undefined1 **)CONCAT44(local_d0._4_4_,iVar13);
  if ((char)param_1[0x24] != '\0') {
    uStack_158 = CONCAT44(uStack_158._4_4_,0x1c);
    local_160 = (byte *)0x29f62e;
    FUN_00a4d148(plVar1,&local_160,&local_d0);
    iVar13 = (int)param_1[4];
  }
  if (iVar13 == 0) {
    if ((char)param_1[0x24] != '\0') {
      uStack_158 = CONCAT44(uStack_158._4_4_,0x28);
      local_160 = (byte *)0x287d5f;
      FUN_00a38c90(plVar1,&local_160);
    }
    uVar15 = 0;
    goto LAB_00a3ee84;
  }
  puVar16 = operator_new(0x30);
  lVar22 = *plVar21;
  if (lVar22 != 0) {
    *(int *)(lVar22 + 0xa4) = *(int *)(lVar22 + 0xa4) + 1;
  }
  *puVar16 = 0;
  *(undefined4 *)(puVar16 + 1) = 0;
  *(undefined4 *)(puVar16 + 2) = 1;
  local_90 = local_84;
  puVar16[4] = 0;
  puVar16[5] = 0;
  puVar16[3] = lVar22;
  local_a0 = local_94;
  local_88 = 0;
  local_84[0] = 0;
  local_98 = 0;
  local_94[0] = 0;
  local_80 = puVar16;
  if (*(int *)(lVar22 + 0x30) == 0) {
    local_d0 = (undefined1 **)0x0;
  }
  else {
    uStack_158 = CONCAT44(uStack_158._4_4_,*(int *)(lVar22 + 0x30));
    local_160 = (byte *)&DAT_002bc31a;
    if (*(byte **)(lVar22 + 0x28) != (byte *)0x0) {
      local_160 = *(byte **)(lVar22 + 0x28);
    }
                    /* try { // try from 00a3e324 to 00a3e32f has its CatchHandler @ 00a3f020 */
    FUN_0096c0d4(&local_d0,&local_160);
  }
  ppuVar10 = local_d0;
  uStack_158 = 0xf;
  local_160 = (byte *)0x2bcff9;
                    /* try { // try from 00a3e384 to 00a3e38b has its CatchHandler @ 00a3f070 */
  iVar13 = FUN_006b734c(local_d0 + 7,&local_160);
  ppuVar11 = local_d0;
  puVar2 = &DAT_0145a300;
  if (iVar13 != *(int *)(ppuVar10 + 8)) {
    puVar2 = (undefined4 *)(ppuVar10[7] + (long)iVar13 * 0x28 + 0x10);
  }
  iVar13 = puVar2[4];
  if (local_d0 != (undefined1 **)0x0) {
    if (*(int *)((long)local_d0 + 100) == 2) {
                    /* try { // try from 00a3e3d0 to 00a3e3d7 has its CatchHandler @ 00a3eeb8 */
      FUN_0096bf10(local_d0);
    }
    iVar5 = *(int *)(ppuVar11 + 0xd);
    iVar8 = iVar5 + -1;
    *(int *)(ppuVar11 + 0xd) = iVar8;
    if (iVar8 == 0 || iVar5 < 1) {
      FUN_0096cc04(ppuVar11);
      operator_delete(ppuVar11);
    }
  }
  if (iVar13 == 0) {
    auStack_c8._0_4_ = 1;
    local_d0 = (undefined1 **)&DAT_0027a833;
                    /* try { // try from 00a3e410 to 00a3e41b has its CatchHandler @ 00a3eef0 */
    FUN_0121c414(&local_78,&local_d0);
    local_160 = (byte *)&local_148;
                    /* try { // try from 00a3e42c to 00a3e43f has its CatchHandler @ 00a3eee8 */
    FUN_0121c350(&uStack_158,&local_78,0,0x7fffffff);
    local_148 = (long)&local_140 + 4;
    local_140 = (ulong)local_140._5_3_ << 0x28;
    FUN_0121c4d4(&local_78);
    local_70 = CONCAT44(local_70._4_4_,1);
    local_78 = (undefined4 *)&DAT_0028a274;
                    /* try { // try from 00a3e46c to 00a3e47b has its CatchHandler @ 00a3eee0 */
    FUN_0121c414(&local_e0,&local_78);
    local_d0 = &local_b8;
                    /* try { // try from 00a3e490 to 00a3e4a3 has its CatchHandler @ 00a3eed4 */
    FUN_0121c350(auStack_c8,&local_e0,0,0x7fffffff);
    local_b8 = local_ac;
    local_b0 = 0;
    local_ac[0] = 0;
    FUN_0121c4d4(&local_e0);
    if ((int)param_1[4] != 0) {
      lVar22 = (long)(int)param_1[4] << 5;
      pcVar24 = (char *)(param_1[3] + 0x18);
      do {
        local_e8 = *(undefined4 *)(local_160 + 8);
        local_f0 = &DAT_002bc31a;
        if (*(undefined4 **)local_160 != (undefined4 *)0x0) {
          local_f0 = *(undefined4 **)local_160;
        }
                    /* try { // try from 00a3e50c to 00a3e517 has its CatchHandler @ 00a3f0d0 */
        local_160 = (byte *)&uStack_158;
        FUN_0121d03c(&local_90,&local_f0);
                    /* try { // try from 00a3e524 to 00a3e52b has its CatchHandler @ 00a3f0b0 */
        FUN_00a595fc(&local_78,*plVar21 + 0x58,pcVar24 + -0x10);
        local_100 = &DAT_002bc31a;
        if (local_78 != (undefined4 *)0x0) {
          local_100 = local_78;
        }
        local_f8 = (undefined4)local_70;
                    /* try { // try from 00a3e544 to 00a3e54f has its CatchHandler @ 00a3f0a0 */
        FUN_0121d03c(&local_90,&local_100);
        FUN_0121c4d4(&local_78);
        local_108 = *(undefined4 *)(local_d0 + 1);
        local_110 = &DAT_002bc31a;
        if ((undefined4 *)*local_d0 != (undefined4 *)0x0) {
          local_110 = (undefined4 *)*local_d0;
        }
                    /* try { // try from 00a3e578 to 00a3e583 has its CatchHandler @ 00a3f0d0 */
        local_d0 = (undefined1 **)auStack_c8;
        FUN_0121d03c(&local_a0,&local_110);
        local_118 = 1;
        local_120 = &DAT_002930b0;
        if (*pcVar24 != '\0') {
          local_120 = &DAT_002aa829;
        }
                    /* try { // try from 00a3e598 to 00a3e5a3 has its CatchHandler @ 00a3f09c */
        FUN_0121d03c(&local_a0,&local_120);
        lVar22 = lVar22 + -0x20;
        pcVar24 = pcVar24 + 0x20;
      } while (lVar22 != 0);
    }
    FUN_0121c4d4(&local_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(&local_148);
    FUN_0121c4d4(&uStack_158);
  }
  uStack_158._0_4_ = 6;
  local_160 = (byte *)0x2b41c0;
                    /* try { // try from 00a3e600 to 00a3e60f has its CatchHandler @ 00a3f068 */
  FUN_00a4d24c(puVar16,&local_160,&local_90);
  uStack_158._0_4_ = 5;
  local_160 = (byte *)0x28ac39;
                    /* try { // try from 00a3e624 to 00a3e633 has its CatchHandler @ 00a3f060 */
  FUN_00a4d24c(puVar16,&local_160,&local_a0);
  iVar13 = *(int *)(*plVar21 + 0x30);
  local_d0 = (undefined1 **)0x272f80;
  auStack_c8._0_4_ = 9;
  if (iVar13 == 0) {
    local_78 = (undefined4 *)0x0;
  }
  else {
    pbVar17 = *(byte **)(*plVar21 + 0x28);
    uStack_158 = CONCAT44(uStack_158._4_4_,iVar13);
    local_160 = (byte *)&DAT_002bc31a;
    if (pbVar17 != (byte *)0x0) {
      local_160 = pbVar17;
    }
                    /* try { // try from 00a3e668 to 00a3e673 has its CatchHandler @ 00a3f018 */
    FUN_0096c0d4(&local_78,&local_160);
  }
  puVar2 = local_78;
  uStack_158 = 2;
  local_160 = &DAT_00286a4e;
                    /* try { // try from 00a3e698 to 00a3e6d7 has its CatchHandler @ 00a3f084 */
  iVar13 = FUN_006b734c(local_78 + 0xe,&local_160);
  bVar12 = iVar13 != puVar2[0x10];
  lVar22 = 0;
  if (bVar12) {
    lVar22 = *(long *)(puVar2 + 0xe) + (long)iVar13 * 0x28 + 0x10;
  }
  puVar3 = &DAT_0145a308;
  if (bVar12) {
    puVar3 = (undefined8 *)(lVar22 + 8);
  }
  FUN_00a4d24c(puVar16,&local_d0,puVar3);
  puVar2 = local_78;
  if (local_78 != (undefined4 *)0x0) {
    if (local_78[0x19] == 2) {
                    /* try { // try from 00a3e6ec to 00a3e6f3 has its CatchHandler @ 00a3eeb4 */
      FUN_0096bf10(local_78);
    }
    iVar13 = puVar2[0x1a];
    iVar5 = iVar13 + -1;
    puVar2[0x1a] = iVar5;
    if (iVar5 == 0 || iVar13 < 1) {
      FUN_0096cc04(puVar2);
      operator_delete(puVar2);
    }
  }
  local_78 = (undefined4 *)((long)&local_70 + 4);
  local_70 = 0;
                    /* try { // try from 00a3e728 to 00a3e72b has its CatchHandler @ 00a3f058 */
  iVar13 = FUN_0096f7b0(*plVar21);
  if (iVar13 < 1) {
                    /* try { // try from 00a3e848 to 00a3e84f has its CatchHandler @ 00a3eecc */
    FUN_0097e04c(&local_160,*plVar21);
    local_d8 = CONCAT44(local_d8._4_4_,0xc);
    local_e0 = (byte *)0x2ade70;
    if (local_129 == '\0') {
      local_170 = (long)&local_168 + 4;
      local_168 = 0;
                    /* try { // try from 00a3e89c to 00a3e8a7 has its CatchHandler @ 00a3eea8 */
      FUN_0109fde4(&local_160,&local_170);
    }
    else {
      auStack_c8._0_4_ = 10;
      local_d0 = (undefined1 **)0x29f64b;
                    /* try { // try from 00a3e880 to 00a3e88b has its CatchHandler @ 00a3eeb0 */
      FUN_0121c414(&local_170,&local_d0);
    }
                    /* try { // try from 00a3e8a8 to 00a3e8b7 has its CatchHandler @ 00a3eebc */
    FUN_0095f018(puVar16,&local_e0,&local_170);
    FUN_0121c4d4(&local_170);
    lVar20 = *plVar21;
    auStack_c8._0_8_ = (undefined1 *)0x4;
    local_d0 = (undefined1 **)&DAT_002a1d07;
                    /* try { // try from 00a3e8d0 to 00a3e913 has its CatchHandler @ 00a3f028 */
    iVar13 = FUN_006b734c(lVar20 + 0x70,&local_d0);
    bVar12 = iVar13 != *(int *)(lVar20 + 0x78);
    lVar22 = 0;
    if (bVar12) {
      lVar22 = *(long *)(lVar20 + 0x70) + (long)iVar13 * 0x28 + 0x10;
    }
    puVar3 = &DAT_0145a308;
    if (bVar12) {
      puVar3 = (undefined8 *)(lVar22 + 8);
    }
    FUN_0121cbc8(&local_78,puVar3,0,0x7fffffff);
    if (local_129 == '\0') goto LAB_00a3e824;
  }
  else {
    local_140 = 0;
    uStack_138 = 0;
    local_150 = (long)&local_148 + 4;
    local_160 = (byte *)((long)&uStack_158 + 4);
    local_148 = 0;
    uStack_158 = 0;
    auStack_c8._0_4_ = 0x24;
    local_d0 = (undefined1 **)0x2c35ba;
                    /* try { // try from 00a3e764 to 00a3e76f has its CatchHandler @ 00a3effc */
    FUN_0109fa80(&local_160,&local_d0);
    local_128 = (long *)*plVar21;
    if (local_128 != (long *)0x0) {
      *(int *)((long)local_128 + 0xa4) = *(int *)((long)local_128 + 0xa4) + 1;
    }
                    /* try { // try from 00a3e78c to 00a3e79f has its CatchHandler @ 00a3efe4 */
    FUN_00a5c940(param_1,&local_128,&local_160,&local_78,*(undefined4 *)((long)param_1 + 0x1c4));
    plVar1 = local_128;
    if (local_128 != (long *)0x0) {
      if ((int)local_128[0x14] - 1U < 2) {
                    /* try { // try from 00a3e7b8 to 00a3e7bf has its CatchHandler @ 00a3eeac */
        FUN_0096ea60(local_128);
      }
      iVar13 = *(int *)((long)plVar1 + 0xa4);
      iVar5 = iVar13 + -1;
      *(int *)((long)plVar1 + 0xa4) = iVar5;
      if (iVar5 == 0 || iVar13 < 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
    local_d8 = 0;
    local_d0 = (undefined1 **)0x2ade70;
    local_e0 = (byte *)((long)&local_d8 + 4);
    auStack_c8._0_4_ = 0xc;
                    /* try { // try from 00a3e800 to 00a3e80b has its CatchHandler @ 00a3efd4 */
    FUN_0109fde4(&local_160,&local_e0);
                    /* try { // try from 00a3e80c to 00a3e81b has its CatchHandler @ 00a3efd0 */
    FUN_0095f018(puVar16,&local_d0,&local_e0);
    FUN_0121c4d4(&local_e0);
LAB_00a3e824:
    FUN_006a769c(&local_140);
    FUN_0121c4d4(&local_150);
    FUN_0121c4d4(&local_160);
  }
  uStack_158 = CONCAT44(uStack_158._4_4_,8);
  local_160 = (byte *)0x299758;
                    /* try { // try from 00a3e930 to 00a3e93f has its CatchHandler @ 00a3f050 */
  FUN_00a4d24c(puVar16,&local_160,&local_78);
  local_d0 = (undefined1 **)(auStack_c8 + 4);
  auStack_c8._0_8_ = (undefined1 *)0x0;
  if ((char)param_1[0x38] == '\0') {
    lVar20 = *plVar21;
    uStack_158 = 6;
    local_160 = (byte *)0x29602e;
                    /* try { // try from 00a3eb2c to 00a3eb6f has its CatchHandler @ 00a3f094 */
    iVar13 = FUN_006b734c(lVar20 + 0x70,&local_160);
    bVar12 = iVar13 != *(int *)(lVar20 + 0x78);
    lVar22 = 0;
    if (bVar12) {
      lVar22 = *(long *)(lVar20 + 0x70) + (long)iVar13 * 0x28 + 0x10;
    }
    puVar3 = &DAT_0145a308;
    if (bVar12) {
      puVar3 = (undefined8 *)(lVar22 + 8);
    }
    FUN_0121cbc8(&local_d0,puVar3,0,0x7fffffff);
  }
  else {
                    /* try { // try from 00a3e958 to 00a3e963 has its CatchHandler @ 00a3efc8 */
    FUN_00a57f54(&local_e0,8);
    if (0 < (int)param_1[4]) {
      lVar20 = 0;
      lVar22 = 0;
      do {
        local_180 = (byte *)&DAT_002bc31a;
        if (local_e0 != (byte *)0x0) {
          local_180 = local_e0;
        }
        local_178 = (undefined4)local_d8;
                    /* try { // try from 00a3e998 to 00a3e99f has its CatchHandler @ 00a3f0b4 */
        FUN_0096f374(param_1[2],&local_180,param_1[3] + lVar20);
        lVar22 = lVar22 + 1;
        lVar20 = lVar20 + 0x20;
      } while (lVar22 < (int)param_1[4]);
    }
    lVar20 = *plVar21;
    uStack_158 = 6;
    local_160 = (byte *)0x29602e;
                    /* try { // try from 00a3e9cc to 00a3ea0f has its CatchHandler @ 00a3f080 */
    iVar13 = FUN_006b734c(lVar20 + 0x70,&local_160);
    bVar12 = iVar13 != *(int *)(lVar20 + 0x78);
    lVar22 = 0;
    if (bVar12) {
      lVar22 = *(long *)(lVar20 + 0x70) + (long)iVar13 * 0x28 + 0x10;
    }
    puVar3 = &DAT_0145a308;
    if (bVar12) {
      puVar3 = (undefined8 *)(lVar22 + 8);
    }
    FUN_0121c350(auStack_1b0,puVar3,0,0x7fffffff);
    uStack_158._0_4_ = 1;
    local_160 = &DAT_00271aca;
                    /* try { // try from 00a3ea24 to 00a3ea2f has its CatchHandler @ 00a3efb8 */
    FUN_0121d03c(auStack_1b0,&local_160);
    local_1a0 = local_194;
    local_198 = 0;
    local_194[0] = 0;
    FUN_0121c688(&local_1a0,auStack_1b0);
    local_160 = (byte *)&DAT_002bc31a;
    if (local_e0 != (byte *)0x0) {
      local_160 = local_e0;
    }
    uStack_158._0_4_ = (undefined4)local_d8;
                    /* try { // try from 00a3ea68 to 00a3ea73 has its CatchHandler @ 00a3efa8 */
    FUN_0121d03c(&local_1a0,&local_160);
    local_190 = local_184;
    local_188 = 0;
    local_184[0] = 0;
    FUN_0121c688(&local_190,&local_1a0);
    uStack_158 = CONCAT44(uStack_158._4_4_,0x1a);
    local_160 = (byte *)0x299761;
                    /* try { // try from 00a3eaa8 to 00a3eab3 has its CatchHandler @ 00a3ef98 */
    FUN_0121d03c(&local_190,&local_160);
    local_170 = (long)&local_168 + 4;
    local_168 = local_168 & 0xffffff0000000000;
    FUN_0121c688(&local_170,&local_190);
    FUN_0121cd54(&local_d0,&local_170,0,0x7fffffff);
    FUN_0121c4d4(&local_170);
    FUN_0121c4d4(&local_190);
    FUN_0121c4d4(&local_1a0);
    FUN_0121c4d4(auStack_1b0);
    FUN_0121c4d4(&local_e0);
  }
  uStack_158._0_4_ = 0x18;
  local_160 = (byte *)0x26fd7a;
                    /* try { // try from 00a3eb84 to 00a3eb93 has its CatchHandler @ 00a3f048 */
  FUN_00a4d24c(puVar16,&local_160,&local_d0);
                    /* try { // try from 00a3eb94 to 00a3ebaf has its CatchHandler @ 00a3f094 */
  lVar22 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar22 + 0x4340) + 0x18))(&local_160,lVar22 + 0x4340);
  uVar15 = (uint)uStack_158;
  if (1 < (int)(uint)uStack_158) {
    uVar15 = 2;
  }
  uVar18 = (ulong)uVar15;
  if (uVar15 == 0) {
LAB_00a3ec3c:
    pcVar24 = &DAT_002cdcd4;
    if (1 < (int)(uint)uStack_158) {
      pcVar24 = "\x01";
    }
    pcVar4 = "";
    if ((uint)uStack_158 != 2) {
      pcVar4 = pcVar24;
    }
    if (*pcVar4 != '\0') goto LAB_00a3ec50;
LAB_00a3ec64:
    local_1c0 = "deleteAfterDisplayed";
    local_1b8 = 0x14;
                    /* try { // try from 00a3ec7c to 00a3ec87 has its CatchHandler @ 00a3ef70 */
    lVar22 = FUN_0081a9b4(param_1 + 0x2d,&local_1c0);
    pbVar17 = *(byte **)(lVar22 + 8);
    if (*(int *)(pbVar17 + -4) != 0) {
      FUN_013a0a00(1,pbVar17 + -8);
    }
    local_1c8 = 0xf;
    local_1d0 = "deleteAfterSent";
                    /* try { // try from 00a3ecb4 to 00a3ecbf has its CatchHandler @ 00a3ef40 */
    lVar22 = FUN_0081a9b4(param_1 + 0x2d,&local_1d0);
    pbVar23 = *(byte **)(lVar22 + 8);
    uVar14 = 0;
    if (*(int *)(pbVar23 + -4) != 0) {
      FUN_013a0a00(1,pbVar23 + -8);
      uVar14 = *(undefined4 *)(pbVar23 + -4);
    }
    puVar16 = local_80;
    local_d8._0_4_ = 0x11;
    local_e0 = (byte *)0x2c0554;
                    /* try { // try from 00a3ecfc to 00a3ed07 has its CatchHandler @ 00a3ef10 */
    local_160 = pbVar23;
    uStack_158._0_4_ = uVar14;
    FUN_0121c414(&local_170,&local_160);
                    /* try { // try from 00a3ed08 to 00a3ed17 has its CatchHandler @ 00a3ef00 */
    FUN_0095f018(puVar16,&local_e0,&local_170);
    FUN_0121c4d4(&local_170);
    local_d8 = CONCAT44(local_d8._4_4_,0x16);
    local_e0 = (byte *)0x2ba546;
    uStack_158 = CONCAT44(uStack_158._4_4_,*(undefined4 *)(pbVar17 + -4));
                    /* try { // try from 00a3ed40 to 00a3ed4b has its CatchHandler @ 00a3eefc */
    local_160 = pbVar17;
    FUN_0121c414(&local_170,&local_160);
                    /* try { // try from 00a3ed4c to 00a3ed5b has its CatchHandler @ 00a3eef8 */
    FUN_0095f018(puVar16,&local_e0,&local_170);
    FUN_0121c4d4(&local_170);
    if (*(int *)(pbVar23 + -4) != 0) {
      iVar13 = FUN_013a0a00(0xffffffff,pbVar23 + -8);
      if (iVar13 == 1) {
        operator_delete__(pbVar23 + -8);
      }
    }
    if (*(int *)(pbVar17 + -4) != 0) {
      iVar13 = FUN_013a0a00(0xffffffff,pbVar17 + -8);
      if (iVar13 == 1) {
        operator_delete__(pbVar17 + -8);
      }
    }
  }
  else {
    pbVar17 = local_160;
    pbVar23 = &DAT_00278081;
    do {
      uVar18 = uVar18 - 1;
      bVar6 = *pbVar17;
      bVar7 = *pbVar23;
      uVar15 = bVar6 | 0x20;
      if (0x19 < bVar6 - 0x41) {
        uVar15 = (uint)bVar6;
      }
      uVar19 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar19 = (uint)bVar7;
      }
      pcVar24 = &DAT_002cdcd4;
      if (uVar19 <= uVar15) {
        pcVar24 = "\x01";
      }
      pcVar4 = "";
      if (uVar15 != uVar19) {
        pcVar4 = pcVar24;
      }
    } while ((*pcVar4 == '\0') && (pbVar17 = pbVar17 + 1, pbVar23 = pbVar23 + 1, uVar18 != 0));
    if (*pcVar4 == '\0') goto LAB_00a3ec3c;
LAB_00a3ec50:
    if (((uint)uStack_158 == 1) && (*local_160 == 0x31)) goto LAB_00a3ec64;
    local_160 = (byte *)&DAT_002bc31a;
    uStack_158 = (ulong)uStack_158._4_4_ << 0x20;
    local_d8._0_4_ = 0x11;
    local_e0 = (byte *)0x2c0554;
                    /* try { // try from 00a3edd4 to 00a3eddf has its CatchHandler @ 00a3ef90 */
    FUN_0121c414(&local_170,&local_160);
                    /* try { // try from 00a3ede0 to 00a3edef has its CatchHandler @ 00a3ef84 */
    FUN_0095f018(puVar16,&local_e0,&local_170);
    FUN_0121c4d4(&local_170);
    local_160 = (byte *)&DAT_002bc31a;
    uStack_158 = uStack_158 & 0xffffffff00000000;
    local_d8 = CONCAT44(local_d8._4_4_,0x16);
    local_e0 = (byte *)0x2ba546;
                    /* try { // try from 00a3ee14 to 00a3ee1f has its CatchHandler @ 00a3ef7c */
    FUN_0121c414(&local_170,&local_160);
                    /* try { // try from 00a3ee20 to 00a3ee2f has its CatchHandler @ 00a3ef78 */
    FUN_0095f018(puVar16,&local_e0,&local_170);
    FUN_0121c4d4(&local_170);
  }
  local_1d8 = local_80;
  local_80 = (undefined8 *)0x0;
                    /* try { // try from 00a3ee44 to 00a3ee4f has its CatchHandler @ 00a3f038 */
  uVar15 = FUN_00a3f20c(param_1,&local_1d8);
  FUN_00a3d8ac(&local_1d8);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_90);
  FUN_00a3d8ac(&local_80);
LAB_00a3ee84:
  return uVar15 & 1;
}

