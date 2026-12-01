// rea decompile_all
// name: FUN_00e16114
// address: 0xe16114
// body: available
// range: 0xe16114-0xe16d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e166d0) */
/* WARNING: Removing unreachable block (ram,0x00e166e8) */
/* WARNING: Removing unreachable block (ram,0x00e165fc) */
/* WARNING: Removing unreachable block (ram,0x00e16618) */
/* WARNING: Removing unreachable block (ram,0x00e16624) */
/* WARNING: Removing unreachable block (ram,0x00e1662c) */
/* WARNING: Removing unreachable block (ram,0x00e16644) */
/* WARNING: Removing unreachable block (ram,0x00e167f8) */
/* WARNING: Removing unreachable block (ram,0x00e16810) */

void FUN_00e16114(long param_1,int param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  void *pvVar17;
  undefined *puVar18;
  void *pvVar19;
  undefined8 *local_1d0;
  undefined8 uStack_1c8;
  undefined **local_1c0;
  uint *puStack_1b8;
  undefined1 *local_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined3 uStack_19c;
  undefined ***local_198;
  undefined8 *local_190;
  char *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  undefined *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  void *local_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined *local_70;
  undefined8 uStack_68;
  char *local_60;
  ulong uStack_58;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar6 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar14 = (int)uVar3 % 0x80;
  iVar4 = 0x80 - iVar14;
  if (iVar6 <= 0x80 - iVar14) {
    iVar4 = iVar6;
  }
  uVar12 = uVar3;
  if ((iVar4 == 0) &&
     (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
    uVar12 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar12) {
      uVar3 = uVar12;
    }
    iVar14 = uVar12 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "startGlobalContactDiscovery";
  *(uint *)(param_1 + 0x914) = uVar12 + 1;
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_158,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xb5800000031,
               param_1 + 0x10,0,uVar7);
  if (local_158 != (char *)0x0) {
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = 3;
    uStack_74 = uStack_b4;
    local_70 = (undefined *)0x0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    local_80 = "%{}";
                    /* try { // try from 00e1621c to 00e1627f has its CatchHandler @ 00e16f60 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = local_158 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    local_98 = 0x28;
    local_a0 = "Sip::Shared::startGlobalContactDiscovery";
    uStack_a8 = uStack_68;
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
    if (param_2 == 0) {
      uVar16 = 0x18;
      local_80 = "Global Contact Discovery";
    }
    else if (param_2 == 1) {
      uVar16 = 0x1b;
      local_80 = "Channel Addresses Discovery";
    }
    else {
      uVar16 = 3;
      local_80 = "!!!";
    }
    _uStack_78 = CONCAT44(uStack_74,uVar16);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 7;
    local_60 = "Purpose";
    uStack_68._0_4_ = 3;
                    /* try { // try from 00e162e0 to 00e162f3 has its CatchHandler @ 00e16f38 */
    uVar7 = FUN_008bcf9c(&local_158,&local_60,&local_70,&local_80);
    bVar5 = *(char *)(param_1 + 0x25d) != '\0';
    local_90 = "No";
    if (bVar5) {
      local_90 = "Yes";
    }
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 0x12;
    local_60 = "Use Global Contact";
    uVar16 = 2;
    if (bVar5) {
      uVar16 = 3;
    }
    uStack_68._0_4_ = 3;
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar16);
                    /* try { // try from 00e1633c to 00e1634b has its CatchHandler @ 00e16f34 */
    uVar7 = FUN_008e22fc(uVar7,&local_60,&local_70,&local_90);
    uVar3 = *(uint *)(param_1 + 0x370);
    if (uVar3 < 4) {
      local_a0 = (&PTR_DAT_013e8798)[(int)uVar3];
      local_98 = *(undefined4 *)(&DAT_002cf310 + (long)(int)uVar3 * 4);
    }
    else {
      local_98 = 3;
      local_a0 = "!!!";
    }
    local_70 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_68._4_4_,3);
    uStack_58 = CONCAT44(uStack_58._4_4_,0x14);
    local_60 = "Global Contact State";
                    /* try { // try from 00e163a8 to 00e163b7 has its CatchHandler @ 00e16f30 */
    FUN_008bcf9c(uVar7,&local_60,&local_70,&local_a0);
  }
  FUN_0109275c(&local_158);
  if ((*(int *)(param_1 + 0x370) == 0) &&
     ((param_2 == 1 || ((param_2 == 0 && (*(char *)(param_1 + 0x25d) != '\0')))))) {
    local_150 = 7;
    local_158 = "OPTIONS";
    FUN_0121c414(&local_60,&local_158);
    uVar3 = *(uint *)(param_1 + 0x914);
    iVar6 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
    iVar14 = (int)uVar3 % 0x80;
    iVar4 = 0x80 - iVar14;
    if (iVar6 <= 0x80 - iVar14) {
      iVar4 = iVar6;
    }
    uVar12 = uVar3;
    if ((iVar4 == 0) &&
       (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar12 = uVar3 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar12) {
        uVar3 = uVar12;
      }
      iVar14 = uVar12 - (uVar3 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "newRequest";
    *(uint *)(param_1 + 0x914) = uVar12 + 1;
                    /* try { // try from 00e16480 to 00e16497 has its CatchHandler @ 00e16ee4 */
    FUN_00e12e44(&local_c8,param_1,param_1 + 0x330,&local_60,0);
    FUN_0121c4d4(&local_60);
    uStack_58 = CONCAT44(uStack_58._4_4_,3);
    local_60 = "Uri";
                    /* try { // try from 00e164b4 to 00e164bb has its CatchHandler @ 00e16edc */
    local_70 = (undefined *)FUN_0121b4a8(&local_60);
                    /* try { // try from 00e164c0 to 00e164cb has its CatchHandler @ 00e16ea8 */
    FUN_0122c578(&local_158,&local_70);
    if (*(int *)(local_70 + -4) != 0) {
      puVar18 = local_70 + -8;
      iVar6 = FUN_013a0a00(0xffffffff,puVar18);
      if (iVar6 == 1) {
        operator_delete__(puVar18);
      }
    }
                    /* try { // try from 00e164f8 to 00e16513 has its CatchHandler @ 00e16f20 */
    FUN_00e11674(&local_d8,param_1);
    uStack_58 = uStack_d0;
    local_60 = local_d8;
    uVar7 = FUN_0121b4a8(&local_60);
    local_60 = "scheme";
    uStack_58 = CONCAT44(uStack_58._4_4_,6);
                    /* try { // try from 00e16534 to 00e1653f has its CatchHandler @ 00e16e78 */
    lVar8 = FUN_008ad5b4(auStack_138,&local_60);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar7;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar19 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar6 == 1) {
        operator_delete__(pvVar19);
      }
    }
    local_60 = "";
    if (*(char **)(param_1 + 0x48) != (char *)0x0) {
      local_60 = *(char **)(param_1 + 0x48);
    }
                    /* try { // try from 00e16590 to 00e16597 has its CatchHandler @ 00e16e64 */
    uStack_58._0_4_ = *(undefined4 *)(param_1 + 0x50);
    uVar7 = FUN_0121b4a8(&local_60);
    local_60 = "host";
    uStack_58 = CONCAT44(uStack_58._4_4_,4);
                    /* try { // try from 00e165b0 to 00e165bb has its CatchHandler @ 00e16e20 */
    lVar8 = FUN_008ad5b4(auStack_138,&local_60);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar7;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar19 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar6 == 1) {
        operator_delete__(pvVar19);
      }
    }
    if (*(int *)(param_1 + 0x140) != 0) {
      local_60 = "";
      if (*(char **)(param_1 + 0x138) != (char *)0x0) {
        local_60 = *(char **)(param_1 + 0x138);
      }
                    /* try { // try from 00e1666c to 00e16673 has its CatchHandler @ 00e16d4c */
      uStack_58._0_4_ = *(int *)(param_1 + 0x140);
      uVar7 = FUN_0121b4a8(&local_60);
      local_60 = "port";
      uStack_58 = CONCAT44(uStack_58._4_4_,4);
                    /* try { // try from 00e1668c to 00e16697 has its CatchHandler @ 00e16d3c */
      lVar8 = FUN_008ad5b4(auStack_138,&local_60);
      lVar13 = *(long *)(lVar8 + 8);
      *(undefined8 *)(lVar8 + 8) = uVar7;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar19 = (void *)(lVar13 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
        if (iVar6 == 1) {
          operator_delete__(pvVar19);
        }
      }
    }
    pvVar19 = local_c8;
    uVar3 = *(uint *)(param_1 + 0x914);
    iVar6 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
    iVar14 = (int)uVar3 % 0x80;
    iVar4 = 0x80 - iVar14;
    if (iVar6 <= 0x80 - iVar14) {
      iVar4 = iVar6;
    }
    uVar12 = uVar3;
    if ((iVar4 == 0) &&
       (iVar6 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar12 = uVar3 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar12) {
        uVar3 = uVar12;
      }
      iVar14 = uVar12 - (uVar3 & 0xffffff80);
    }
    local_70 = (undefined *)((long)&uStack_68 + 4);
    *(char **)(param_1 + (long)iVar14 * 8 + 0x918) = "formatUri";
    *(uint *)(param_1 + 0x914) = uVar12 + 1;
    uStack_68 = 0;
                    /* try { // try from 00e16788 to 00e16793 has its CatchHandler @ 00e16e10 */
    FUN_0110a480(&local_70,&local_158,param_1 + 0x90);
                    /* try { // try from 00e16794 to 00e1679b has its CatchHandler @ 00e16e0c */
    uVar7 = FUN_0121b69c(&local_70);
    uStack_58 = CONCAT44(uStack_58._4_4_,3);
    local_60 = "uri";
                    /* try { // try from 00e167b8 to 00e167bf has its CatchHandler @ 00e16ddc */
    lVar8 = FUN_008ad5b4((long)pvVar19 + 0x20,&local_60);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar7;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar19 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar6 == 1) {
        operator_delete__(pvVar19);
      }
    }
    FUN_0121c4d4(&local_70);
    FUN_0122c6f4(&local_158);
    local_e0 = 7;
    local_e8 = "Headers";
                    /* try { // try from 00e16848 to 00e1684f has its CatchHandler @ 00e16dd4 */
    lVar8 = FUN_0081a9b4((long)local_c8 + 0x10,&local_e8);
                    /* try { // try from 00e16858 to 00e1685f has its CatchHandler @ 00e16dcc */
    FUN_00e3516c(&local_158,param_1 + 0x28);
    local_168 = &DAT_0027ef35;
    local_160 = 2;
                    /* try { // try from 00e16878 to 00e16883 has its CatchHandler @ 00e16dc8 */
    uVar7 = FUN_0081a9b4(lVar8 + 0x10,&local_168);
                    /* try { // try from 00e16888 to 00e168b7 has its CatchHandler @ 00e16f10 */
    FUN_00e11674(&local_178,param_1);
    uVar16 = local_170;
    local_60 = local_178;
    local_178 = (char *)0x0;
    local_170 = 0;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar16);
    FUN_0121c414(&local_70,&local_60);
                    /* try { // try from 00e168b8 to 00e168cb has its CatchHandler @ 00e16db8 */
    FUN_00e14124(&local_158,uVar7,&local_70);
    FUN_0121c4d4(&local_70);
    FUN_008bf8bc(auStack_f8);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_008bf8bc(auStack_128);
    FUN_0121c4d4(auStack_138);
    FUN_0121c4d4(auStack_148);
    FUN_0121c4d4(&local_158);
                    /* try { // try from 00e1690c to 00e16917 has its CatchHandler @ 00e16db0 */
    FUN_00e14b14(&local_158,param_1);
    local_180 = 7;
    local_188 = "Call-ID";
                    /* try { // try from 00e1692c to 00e16943 has its CatchHandler @ 00e16f00 */
    lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_188);
    uVar7 = FUN_0121b69c(&local_158);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar7;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar19 = (void *)(lVar13 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar6 == 1) {
        operator_delete__(pvVar19);
      }
    }
    FUN_0121c4d4(&local_158);
                    /* try { // try from 00e1697c to 00e16983 has its CatchHandler @ 00e16da8 */
    plVar9 = operator_new(0x28);
    uVar3 = *(uint *)(param_1 + 0x914);
    iVar4 = *(int *)(param_1 + 0x910);
    plVar9[2] = 0;
    iVar6 = (iVar4 - uVar3) + 0x80;
    iVar15 = (int)uVar3 % 0x80;
    iVar14 = 0x80 - iVar15;
    if (iVar6 <= 0x80 - iVar15) {
      iVar14 = iVar6;
    }
    *plVar9 = (long)&PTR_FUN_013e8320;
    plVar9[1] = param_1;
    uVar12 = uVar3;
    if ((iVar14 == 0) && (iVar4 = iVar4 + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar12 = uVar3 - 0x80;
      *(undefined4 *)(param_1 + 0x910) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar12) {
        uVar3 = uVar12;
      }
      iVar15 = uVar12 - (uVar3 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar15 * 8 + 0x918) = "dispatcher";
    *(uint *)(param_1 + 0x914) = uVar12 + 1;
                    /* try { // try from 00e16a24 to 00e16a27 has its CatchHandler @ 00e16d98 */
    plVar10 = (long *)(**(code **)(**(long **)(param_1 + 0x730) + 0x10))();
    plVar9[3] = *plVar10;
    lVar8 = plVar10[1];
    plVar9[4] = lVar8;
    if (lVar8 != 0) {
      FUN_013a0a00(1,lVar8 + 8);
    }
                    /* try { // try from 00e16a48 to 00e16a4f has its CatchHandler @ 00e16d80 */
    puVar11 = operator_new(0xa8);
    puVar2 = (uint *)(param_1 + 0x370);
    puVar11[3] = &PTR_LAB_013e8540;
    puVar11[8] = puVar11 + 3;
    *puVar11 = plVar9;
    puVar11[1] = 0;
    *(undefined4 *)(puVar11 + 2) = 0;
    puVar11[9] = &PTR_LAB_013e8580;
    puVar11[0xe] = puVar11 + 9;
    *(undefined4 *)(puVar11 + 7) = 0;
    *(undefined4 *)((long)puVar11 + 0x3b) = 0;
    puVar11[10] = param_1;
    puVar11[0xb] = &LAB_00e27a18;
    *(undefined4 *)(puVar11 + 0xd) = 0;
    *(undefined4 *)((long)puVar11 + 0x6b) = 0;
    puVar11[0xf] = &PTR_LAB_013e85c0;
    puVar11[0x10] = param_1;
    puVar11[0x14] = puVar11 + 0xf;
    *(undefined4 *)(puVar11 + 0x13) = 0;
    *(undefined4 *)((long)puVar11 + 0x9b) = 0;
    puVar11[0x11] = &LAB_00e280c8;
    puVar11[0x12] = 0;
    local_198 = &local_1c0;
    puVar11[4] = puVar2;
    puVar11[5] = &LAB_00e27a04;
    puVar11[6] = 0;
    puVar11[0xc] = 0;
    uStack_19c = 0;
    uStack_1a0 = 0;
    local_1c0 = &PTR_LAB_013e8540;
    local_1b0 = &LAB_00e27a04;
    uStack_1a8 = 0;
                    /* try { // try from 00e16b00 to 00e16b0f has its CatchHandler @ 00e16d68 */
    puStack_1b8 = puVar2;
    local_190 = puVar11;
    FUN_00e1c450(param_1,param_1 + 0x330,local_c8,&local_1c0);
    if (local_198 != (undefined ***)0x0) {
                    /* try { // try from 00e16b20 to 00e16b27 has its CatchHandler @ 00e16d38 */
      (*(code *)(*local_198)[3])(local_198,&local_1c0);
      local_198 = (undefined ***)0x0;
    }
    pvVar19 = local_c8;
    local_c8 = (void *)0x0;
    pvVar17 = (void *)puVar11[1];
    puVar11[1] = pvVar19;
    if ((pvVar17 != pvVar19) && (pvVar17 != (void *)0x0)) {
      FUN_0122c6f4(pvVar17);
      operator_delete(pvVar17);
      pvVar19 = (void *)puVar11[1];
    }
                    /* try { // try from 00e16b5c to 00e16b63 has its CatchHandler @ 00e16d60 */
    uStack_1c8 = FUN_00e17bc0(param_1,pvVar19);
    local_190 = (undefined8 *)0x0;
                    /* try { // try from 00e16b70 to 00e16b7b has its CatchHandler @ 00e16d50 */
    local_1d0 = puVar11;
    FUN_00e1ccf4(param_1 + 0x4e0,&uStack_1c8,&local_1d0);
    puVar11 = local_1d0;
    if (local_1d0 != (undefined8 *)0x0) {
      FUN_00e3989c(local_1d0);
      operator_delete(puVar11);
    }
    plVar10 = *(long **)(param_1 + 0x3a0);
    *(long **)(param_1 + 0x3a0) = plVar9;
    local_1d0 = (undefined8 *)0xffffffffffffffff;
    if ((plVar10 != plVar9) && (plVar10 != (long *)0x0)) {
      (**(code **)(*plVar10 + 8))();
    }
    *puVar2 = 1;
                    /* try { // try from 00e16bc4 to 00e16bef has its CatchHandler @ 00e16ef8 */
    uVar7 = FUN_0108f990(0);
    FUN_01092b54(&local_158,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xba300000031,
                 param_1 + 0x10,0,uVar7);
    pcVar1 = local_158;
    if (local_158 != (char *)0x0) {
      local_60 = (char *)0x0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = 3;
      uStack_74 = uStack_b4;
      local_70 = (undefined *)0x0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      local_80 = "%{}";
                    /* try { // try from 00e16c24 to 00e16c87 has its CatchHandler @ 00e16f3c */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      pcVar1 = pcVar1 + 0x40;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(pcVar1,&local_90);
      local_98 = 0x28;
      local_a0 = "Sip::Shared::startGlobalContactDiscovery";
      uStack_a8 = uStack_68;
      local_b0 = local_70;
      FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
      FUN_0117dc58(pcVar1,&local_c0);
      uVar3 = *puVar2;
      if (uVar3 < 4) {
        local_80 = (&PTR_DAT_013e8798)[(int)uVar3];
        uVar16 = *(undefined4 *)(&DAT_002cf310 + (long)(int)uVar3 * 4);
      }
      else {
        uVar16 = 3;
        local_80 = "!!!";
      }
      _uStack_78 = CONCAT44(uStack_74,uVar16);
      local_70 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_68._4_4_,3);
      uStack_58 = CONCAT44(uStack_58._4_4_,0x1c);
      local_60 = "Updated Global Contact State";
                    /* try { // try from 00e16ce4 to 00e16cf7 has its CatchHandler @ 00e16d34 */
      FUN_008bcf9c(&local_158,&local_60,&local_70,&local_80);
    }
    FUN_0109275c(&local_158);
    pvVar19 = local_c8;
    if (local_c8 != (void *)0x0) {
      FUN_0122c6f4(local_c8);
      operator_delete(pvVar19);
    }
  }
  return;
}

