// rea decompile_all
// name: FUN_00e1a6d4
// address: 0xe1a6d4
// body: available
// range: 0xe1a6d4-0xe1b38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1a6d4(undefined8 *param_1,long param_2,long param_3,long *param_4,long param_5,
                 long param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  long **pplVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  void *pvVar27;
  long *plVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long *local_240;
  long *local_238;
  long *local_230;
  char *local_228;
  undefined4 local_220;
  undefined *local_218;
  undefined4 local_210;
  char *local_208;
  undefined8 local_200;
  char *local_1f8;
  undefined8 local_1f0;
  int local_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined2 uStack_1d8;
  undefined2 uStack_1d6;
  undefined6 uStack_1d4;
  char *local_1b8;
  undefined4 local_1b0;
  long *local_1a8;
  char *local_1a0;
  undefined4 local_198;
  undefined *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  
  uVar24 = *(uint *)(param_2 + 0x914);
  iVar7 = (*(int *)(param_2 + 0x910) - uVar24) + 0x80;
  iVar22 = (int)uVar24 % 0x80;
  iVar21 = 0x80 - iVar22;
  if (iVar7 <= 0x80 - iVar22) {
    iVar21 = iVar7;
  }
  uVar20 = uVar24;
  if ((iVar21 == 0) &&
     (iVar7 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar7, iVar7 == 0x80)) {
    uVar20 = uVar24 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar24 = uVar24 - 1;
    if (-1 < (int)uVar20) {
      uVar24 = uVar20;
    }
    iVar22 = uVar20 - (uVar24 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar22 * 8 + 0x918) = "writeClientRequest";
  *(uint *)(param_2 + 0x914) = uVar20 + 1;
  FUN_00e16114(param_2,0);
  local_e8 = 7;
  local_f0 = "Headers";
  lVar8 = FUN_0081a9b4(*param_4 + 0x10,&local_f0);
  FUN_0122c3d4(&local_120,param_3 + 0x80);
  lVar8 = lVar8 + 0x10;
  local_130 = &DAT_0027ef35;
  local_128 = 2;
                    /* try { // try from 00e1a7e4 to 00e1a7ef has its CatchHandler @ 00e1b46c */
  puVar9 = (undefined8 *)FUN_0081a9b4(lVar8,&local_130);
  uVar11 = *puVar9;
  uVar3 = puVar9[1];
  *puVar9 = local_120;
  uVar25 = puVar9[2];
  uVar29 = puVar9[3];
  uVar26 = puVar9[4];
  puVar9[1] = local_118;
  puVar9[2] = local_110;
  *(undefined4 *)(puVar9 + 3) = (undefined4)local_108;
  *(undefined4 *)((long)puVar9 + 0x1c) = local_108._4_4_;
  uVar30 = puVar9[5];
  puVar9[4] = local_100;
  *(undefined4 *)(puVar9 + 5) = (undefined4)local_f8;
  *(undefined4 *)((long)puVar9 + 0x2c) = local_f8._4_4_;
  local_120 = uVar11;
  local_118 = uVar3;
  local_110 = uVar25;
  local_108 = uVar29;
  local_100 = uVar26;
  local_f8 = uVar30;
  FUN_0122c6f4(&local_120);
  FUN_0122c3d4(&local_160,param_3 + 0x50);
  local_168 = 4;
  local_170 = &DAT_0027ede6;
                    /* try { // try from 00e1a880 to 00e1a88b has its CatchHandler @ 00e1b460 */
  puVar9 = (undefined8 *)FUN_0081a9b4(lVar8,&local_170);
  uVar11 = *puVar9;
  uVar3 = puVar9[1];
  *puVar9 = local_160;
  uVar25 = puVar9[2];
  uVar29 = puVar9[3];
  uVar26 = puVar9[4];
  puVar9[1] = local_158;
  puVar9[2] = local_150;
  *(undefined4 *)(puVar9 + 3) = (undefined4)local_148;
  *(undefined4 *)((long)puVar9 + 0x1c) = local_148._4_4_;
  uVar30 = puVar9[5];
  puVar9[4] = local_140;
  *(undefined4 *)(puVar9 + 5) = (undefined4)local_138;
  *(undefined4 *)((long)puVar9 + 0x2c) = local_138._4_4_;
  local_160 = uVar11;
  local_158 = uVar3;
  local_150 = uVar25;
  local_148 = uVar29;
  local_140 = uVar26;
  local_138 = uVar30;
  FUN_0122c6f4(&local_160);
  local_178 = 7;
  local_180 = "Call-ID";
  lVar10 = FUN_0081a9b4(lVar8,&local_180);
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_3 + 8) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_3 + 8);
  }
  local_1e0 = *(undefined4 *)(param_3 + 0x10);
  local_1e8 = (int)puVar2;
  uStack_1e4 = (undefined4)((ulong)puVar2 >> 0x20);
  uVar11 = FUN_0121b4a8(&local_1e8);
  lVar18 = *(long *)(lVar10 + 8);
  *(undefined8 *)(lVar10 + 8) = uVar11;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar27 = (void *)(lVar18 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar27);
    if (iVar7 == 1) {
      operator_delete__(pvVar27);
    }
  }
  local_188 = 4;
  local_190 = &DAT_002caaa5;
  lVar8 = FUN_0081a9b4(lVar8,&local_190);
  local_1dc = 0;
  uStack_1d8 = 0;
  uStack_1e4 = 0;
  local_1e0 = 0;
  uStack_1d6 = 0;
  uStack_1d4 = 0;
  local_1e8 = 1;
  *(long *)(param_3 + 0x38) = *(long *)(param_3 + 0x38) + 1;
                    /* try { // try from 00e1a9c8 to 00e1a9cf has its CatchHandler @ 00e1b44c */
  FUN_0104fb8c(&local_1e8);
  iStack_70 = local_1e8 + -1;
  local_78 = (char *)((ulong)&local_1e8 | 4);
  uVar11 = FUN_0121b4a8(&local_78);
  lVar10 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar11;
  if (*(int *)(lVar10 + -4) != 0) {
    pvVar27 = (void *)(lVar10 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar27);
    if (iVar7 == 1) {
      operator_delete__(pvVar27);
    }
  }
  local_1a0 = "method";
  local_198 = 6;
  lVar10 = FUN_008ad5b4(*param_4 + 0x20,&local_1a0);
  local_1e8 = 0x26cc2c;
  uStack_1e4 = 0;
  local_1e0 = 6;
  lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_1e8);
  lVar10 = *(long *)(lVar10 + 8);
  if (*(int *)(lVar10 + -4) != 0) {
    FUN_013a0a00(1,lVar10 + -8);
  }
  lVar18 = *(long *)(lVar8 + 8);
  *(long *)(lVar8 + 8) = lVar10;
  if (*(int *)(lVar18 + -4) != 0) {
    pvVar27 = (void *)(lVar18 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar27);
    if (iVar7 == 1) {
      operator_delete__(pvVar27);
    }
  }
  FUN_00e28ac8(param_2,param_3,*param_4);
  pvVar27 = operator_new(0x28);
                    /* try { // try from 00e1aac0 to 00e1aacb has its CatchHandler @ 00e1b438 */
  FUN_00e3ff28(pvVar27,param_2,param_3);
                    /* try { // try from 00e1aacc to 00e1aad3 has its CatchHandler @ 00e1b430 */
  plVar12 = operator_new(0x78);
  lVar8 = *param_4;
  *param_4 = 0;
  *(undefined4 *)(plVar12 + 2) = 0;
  plVar12[0xe] = 0;
  plVar12[4] = 0;
  plVar12[3] = 0;
  plVar12[6] = 0;
  plVar12[5] = 0;
  *(undefined8 *)((long)plVar12 + 0x37) = 0;
  plVar12[0xb] = 0;
  plVar12[10] = 0;
  *(undefined8 *)((long)plVar12 + 0x67) = 0;
  *(undefined8 *)((long)plVar12 + 0x5f) = 0;
  plVar13 = *(long **)(param_5 + 0x28);
  plVar28 = plVar12 + 8;
  plVar12[9] = 0;
  *plVar28 = 0;
  *plVar12 = (long)pvVar27;
  plVar12[1] = lVar8;
  local_1a8 = plVar12;
  if (plVar13 == (long *)0x0) {
    plVar13 = *(long **)(param_6 + 0x28);
    if (plVar13 != (long *)0x0) goto LAB_00e1ab6c;
  }
  else {
                    /* try { // try from 00e1ab24 to 00e1ab7f has its CatchHandler @ 00e1b484 */
    lVar8 = (**(code **)(*plVar13 + 8))(plVar13,plVar12 + 3);
    plVar19 = (long *)plVar12[0xe];
    plVar13 = *(long **)(param_6 + 0x28);
    plVar12[8] = lVar8;
    if (plVar19 != plVar13) {
      if (plVar19 != (long *)0x0) {
        (**(code **)(*plVar19 + 0x18))(plVar19,plVar12 + 9);
        plVar13 = *(long **)(param_6 + 0x28);
        plVar12[0xe] = 0;
      }
LAB_00e1ab6c:
      if (plVar13 != (long *)0x0) {
        lVar8 = (**(code **)(*plVar13 + 8))(plVar13,plVar12 + 9);
        plVar12[0xe] = lVar8;
      }
    }
  }
  if (*(char *)(param_2 + 0x26b) != '\0') {
    local_1b8 = "method";
    local_1b0 = 6;
                    /* try { // try from 00e1aba0 to 00e1abb7 has its CatchHandler @ 00e1b480 */
    lVar8 = FUN_008ad5b4(plVar12[1] + 0x20,&local_1b8);
    iVar7 = FUN_00e40780(param_3 + 0x118,lVar8 + 8);
    if (iVar7 == *(int *)(param_3 + 0x120)) {
                    /* try { // try from 00e1abc4 to 00e1abf3 has its CatchHandler @ 00e1b40c */
      uVar11 = FUN_0108f990(0);
      FUN_01092b54(&local_1e8,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xe6f00000031,
                   param_2 + 0x10,0,uVar11);
      lVar8 = CONCAT44(uStack_1e4,local_1e8);
      if (lVar8 != 0) {
        local_e0 = &DAT_0029b1fb;
        local_78 = (char *)0x0;
        iStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e1ac30 to 00e1ad17 has its CatchHandler @ 00e1b4a4 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        lVar8 = lVar8 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "Sip::Shared::writeMessage";
        local_b8 = 0x19;
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_e0 = &DAT_0029b1fb;
        lVar8 = CONCAT44(uStack_1e4,local_1e8);
        local_78 = (char *)0x0;
        iStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        lVar8 = lVar8 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1b;
        local_c0 = "\nIgnoring outgoing request.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_88 = &DAT_0029b1fb;
        local_1f0 = CONCAT44(local_1f0._4_4_,0x36);
        local_1f8 = "The method is not in the dialog\'s allowed method list.";
        local_78 = "Reason";
        uStack_80 = 3;
        iStack_70 = 6;
                    /* try { // try from 00e1ad4c to 00e1ad5f has its CatchHandler @ 00e1b3bc */
        plVar13 = (long *)FUN_008e22fc(&local_1e8,&local_78,&local_88,&local_1f8);
        local_208 = (char *)((long)&local_200 + 4);
        local_200 = 0;
                    /* try { // try from 00e1ad78 to 00e1ad7f has its CatchHandler @ 00e1b3b8 */
        FUN_011097f8(&local_208,plVar12[1],param_2 + 0x90);
        local_e0 = &DAT_0029b1fb;
        lVar8 = *plVar13;
        local_78 = (char *)0x0;
        iStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e1ada8 to 00e1ae0f has its CatchHandler @ 00e1b420 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        lVar8 = lVar8 + 0x60;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_208 != (char *)0x0) {
          local_c0 = local_208;
        }
        local_b8 = (undefined4)local_200;
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        FUN_0121c4d4(&local_208);
      }
      FUN_0109275c(&local_1e8);
      local_218 = &DAT_002a91cd;
      local_210 = 3;
      local_228 = "Method Not Allowed";
      local_220 = 0x12;
                    /* try { // try from 00e1ae4c to 00e1ae5b has its CatchHandler @ 00e1b3f0 */
      FUN_0110af08(&local_208,&local_218,&local_228,plVar12[1]);
                    /* try { // try from 00e1ae5c to 00e1ae8b has its CatchHandler @ 00e1b404 */
      uVar11 = FUN_0108f990(0);
      FUN_01092b54(&local_1e8,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xe7c00000031,
                   param_2 + 0x10,0,uVar11);
      lVar8 = CONCAT44(uStack_1e4,local_1e8);
      if (lVar8 != 0) {
        local_e0 = &DAT_0029b1fb;
        local_78 = (char *)0x0;
        iStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e1aeb8 to 00e1af9f has its CatchHandler @ 00e1b48c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        lVar8 = lVar8 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "Sip::Shared::writeMessage";
        local_b8 = 0x19;
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_e0 = &DAT_0029b1fb;
        lVar8 = CONCAT44(uStack_1e4,local_1e8);
        local_78 = (char *)0x0;
        iStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        lVar8 = lVar8 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x1f;
        local_c0 = "\nInternally generated response.";
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        local_1f8 = (char *)((long)&local_1f0 + 4);
        local_1f0 = 0;
                    /* try { // try from 00e1afb4 to 00e1afbb has its CatchHandler @ 00e1b3b4 */
        FUN_011097f8(&local_1f8,local_208,param_2 + 0x90);
        local_e0 = &DAT_0029b1fb;
        lVar8 = CONCAT44(uStack_1e4,local_1e8);
        local_78 = (char *)0x0;
        iStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e1afe4 to 00e1b04b has its CatchHandler @ 00e1b410 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,iStack_70);
        lVar8 = lVar8 + 0x60;
        local_b0 = local_78;
        FUN_0117db64(lVar8,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_1f8 != (char *)0x0) {
          local_c0 = local_1f8;
        }
        local_b8 = (undefined4)local_1f0;
        local_d0 = local_88;
        FUN_0117d7a0(lVar8,&local_c0,&local_d0);
        FUN_0117dc58(lVar8,&local_e0);
        FUN_0121c4d4(&local_1f8);
      }
      FUN_0109275c(&local_1e8);
      lVar8 = *plVar12;
                    /* try { // try from 00e1b060 to 00e1b067 has its CatchHandler @ 00e1b3e8 */
      plVar13 = operator_new(0x58);
      *plVar13 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar13 + 1);
      plVar19 = (long *)*plVar28;
      plVar13[8] = 0;
      *plVar13 = (long)&PTR_FUN_013e8628;
      plVar13[4] = 0;
      plVar13[3] = 0;
      plVar13[6] = 0;
      plVar13[5] = 0;
      *(undefined8 *)((long)plVar13 + 0x37) = 0;
      if (plVar19 != (long *)0x0) {
                    /* try { // try from 00e1b0b4 to 00e1b0b7 has its CatchHandler @ 00e1b3a4 */
        lVar10 = (**(code **)(*plVar19 + 0x10))();
        plVar13[8] = lVar10;
        *plVar28 = 0;
      }
      pcVar5 = local_208;
      lVar10 = plVar12[1];
      plVar12[1] = 0;
      local_208 = (char *)0x0;
      plVar13[9] = lVar10;
      plVar13[10] = (long)pcVar5;
      plVar13[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      plVar13[2] = 0xe8700000031;
                    /* try { // try from 00e1b0e8 to 00e1b0ef has its CatchHandler @ 00e1b3c0 */
      local_230 = plVar13;
      FUN_0109ecb0(lVar8 + 0x18,&local_230);
      if (local_230 != (long *)0x0) {
        (**(code **)(*local_230 + 8))();
      }
      pcVar5 = local_208;
      local_230 = (long *)0xffffffffffffffff;
      if (local_208 != (char *)0x0) {
        FUN_0122c6f4(local_208);
        operator_delete(pcVar5);
      }
      goto LAB_00e1b360;
    }
  }
  uVar24 = *(uint *)(param_2 + 0x914);
  iVar21 = *(int *)(param_2 + 0x910);
  iVar7 = (iVar21 - uVar24) + 0x80;
  iVar23 = (int)uVar24 % 0x80;
  iVar22 = 0x80 - iVar23;
  if (iVar7 <= 0x80 - iVar23) {
    iVar22 = iVar7;
  }
  uVar20 = uVar24;
  if (iVar22 == 0) {
    iVar21 = iVar21 + 1;
    *(int *)(param_2 + 0x910) = iVar21;
    if (iVar21 == 0x80) {
      uVar20 = uVar24 - 0x80;
      iVar21 = 0;
      uVar24 = uVar24 - 1;
      if (-1 < (int)uVar20) {
        uVar24 = uVar20;
      }
      *(undefined4 *)(param_2 + 0x910) = 0;
      iVar23 = uVar20 - (uVar24 & 0xffffff80);
    }
  }
  *(char **)(param_2 + (long)iVar23 * 8 + 0x918) = "isDelayingRequestsWaitingForGlobalContact";
  uVar24 = uVar20 + 1;
  *(uint *)(param_2 + 0x914) = uVar24;
  if ((*(char *)(param_2 + 0x25d) == '\0') || (*(int *)(param_2 + 0x370) != 1)) {
    iVar23 = (int)uVar24 % 0x80;
    iVar7 = (iVar21 - uVar24) + 0x80;
    iVar22 = 0x80 - iVar23;
    if (iVar7 <= 0x80 - iVar23) {
      iVar22 = iVar7;
    }
    if ((iVar22 == 0) && (*(int *)(param_2 + 0x910) = iVar21 + 1, iVar21 + 1 == 0x80)) {
      uVar24 = uVar20 - 0x7f;
      *(undefined4 *)(param_2 + 0x910) = 0;
      if (-1 < (int)uVar24) {
        uVar20 = uVar24;
      }
      iVar23 = uVar24 - (uVar20 & 0xffffff80);
    }
    *(char **)(param_2 + (long)iVar23 * 8 + 0x918) = "isDelayingRequestsWaitingForRegistration";
    *(uint *)(param_2 + 0x914) = uVar24 + 1;
    if ((*(char *)(param_2 + 0x26a) != '\0') && (*(char *)(param_2 + 0x90c) == '\0'))
    goto LAB_00e1b240;
                    /* try { // try from 00e1b298 to 00e1b2a3 has its CatchHandler @ 00e1b484 */
    FUN_00e17020(param_2,plVar12[1],0);
                    /* try { // try from 00e1b2a8 to 00e1b2af has its CatchHandler @ 00e1b3a0 */
    uVar14 = FUN_00e17bc0(param_2,plVar12[1]);
    uVar24 = *(uint *)(param_3 + 0x158);
    plVar13 = (long *)(param_3 + 0x150);
    uVar17 = 0;
    local_1a8 = (long *)0x0;
    if (0 < (int)uVar24) {
      uVar20 = uVar24;
      do {
        uVar4 = uVar20 >> 1;
        uVar16 = (uint)uVar17;
        uVar1 = uVar4 + uVar16;
        bVar6 = *(ulong *)(*plVar13 +
                          (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                uVar14;
        if (bVar6) {
          uVar16 = uVar1 + 1;
        }
        uVar17 = (ulong)uVar16;
        uVar20 = uVar20 + ~uVar4;
        if (!bVar6) {
          uVar20 = uVar4;
        }
      } while (0 < (int)uVar20);
    }
    if (((uint)uVar17 == uVar24) ||
       (*(ulong *)(*plVar13 + (-(uVar17 >> 0x1f) & 0xfffffff000000000 | uVar17 << 4)) != uVar14)) {
      local_1e8 = (int)uVar14;
      uStack_1e4 = (undefined4)(uVar14 >> 0x20);
      local_1e0 = SUB84(plVar12,0);
      local_1dc = (undefined4)((ulong)plVar12 >> 0x20);
                    /* try { // try from 00e1b348 to 00e1b353 has its CatchHandler @ 00e1b390 */
      local_240 = plVar12;
      FUN_00e3f724(plVar13,uVar17,0,&local_1e8);
      local_240 = (long *)0x0;
    }
    else {
      lVar8 = *plVar13 + (long)(int)(uint)uVar17 * 0x10;
      uVar11 = *(undefined8 *)(lVar8 + 8);
      local_240 = (long *)0x0;
      local_1e8 = (int)uVar11;
      uStack_1e4 = (undefined4)((ulong)uVar11 >> 0x20);
      *(long **)(lVar8 + 8) = plVar12;
      FUN_00e270fc(&local_1e8);
    }
    pplVar15 = &local_240;
  }
  else {
LAB_00e1b240:
    local_1a8 = (long *)0x0;
    local_238 = plVar12;
    if (*(int *)(param_3 + 0x148) < *(int *)(param_3 + 0x14c)) {
                    /* try { // try from 00e1b25c to 00e1b287 has its CatchHandler @ 00e1b3f4 */
      FUN_00e40b78(param_3 + 0x140,0,0,plVar12,1);
    }
    else {
      FUN_00e40ec4(param_3 + 0x140,0,0,plVar12,1);
    }
    local_238 = (long *)0x0;
    pplVar15 = &local_238;
  }
  FUN_00e270fc(pplVar15);
LAB_00e1b360:
  *param_1 = pvVar27;
  FUN_00e270fc(&local_1a8);
  return;
}

