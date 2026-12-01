// rea decompile_all
// name: FUN_00e2ec94
// address: 0xe2ec94
// body: available
// range: 0xe2ec94-0xe30297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2ec94(undefined *param_1,int param_2,long *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  uint uVar14;
  short *psVar15;
  int *piVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  char *pcVar23;
  undefined4 uVar24;
  void *pvVar25;
  long *plVar26;
  long lVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  void *local_390;
  char *local_388;
  undefined4 local_380;
  long *local_378;
  long *local_370;
  undefined *local_368;
  undefined4 local_360;
  undefined *local_358;
  undefined4 local_350;
  char *local_348;
  undefined4 local_340;
  char *local_338;
  undefined4 local_330;
  undefined8 *local_328;
  undefined *local_320;
  undefined4 local_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined *local_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined *local_2a0;
  undefined4 local_298;
  char *local_290;
  undefined4 local_288;
  undefined *local_280;
  undefined4 local_278;
  char *local_270;
  undefined8 uStack_268;
  char *pcStack_260;
  undefined8 local_258;
  undefined1 *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  char *local_180;
  undefined4 local_178;
  undefined *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 *local_150;
  undefined *local_148;
  undefined4 local_140;
  long *local_138;
  undefined8 *local_130;
  long *local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar4 = *(uint *)(param_1 + 0x914);
  iVar3 = (*(int *)(param_1 + 0x910) - uVar4) + 0x80;
  iVar20 = (int)uVar4 % 0x80;
  iVar1 = 0x80 - iVar20;
  if (iVar3 <= 0x80 - iVar20) {
    iVar1 = iVar3;
  }
  uVar14 = uVar4;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar14 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar14) {
      uVar4 = uVar14;
    }
    iVar20 = uVar14 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar20 * 8 + 0x918) = "createDialogResponseHandler";
  *(uint *)(param_1 + 0x914) = uVar14 + 1;
  local_f0 = &DAT_002984e6;
  local_e8 = 4;
  lVar5 = FUN_008ad5b4(*param_3 + 0x20,&local_f0);
  if (**(char **)(lVar5 + 8) == '1') {
    plVar26 = *(long **)(*(long *)(param_1 + 0x4f0) + (long)param_2 * 0x10 + 8);
    local_f8 = 7;
    local_100 = "Headers";
    lVar5 = FUN_0081a9b4(*param_3 + 0x10,&local_100);
    local_108 = 0xc;
    local_110 = "Contact-List";
    local_118 = 7;
    local_120 = "Contact";
    lVar5 = FUN_0122be78(lVar5 + 0x10,&local_110,&local_120);
    if (lVar5 != 0) {
      pvVar6 = operator_new(0x30);
                    /* try { // try from 00e2edec to 00e2edf3 has its CatchHandler @ 00e30450 */
      FUN_0122c3d4(pvVar6,lVar5);
      pvVar25 = (void *)plVar26[7];
      plVar26[7] = (long)pvVar6;
      if ((pvVar25 != pvVar6) && (pvVar25 != (void *)0x0)) {
        FUN_0122c6f4(pvVar25);
        operator_delete(pvVar25);
      }
    }
    *(undefined1 *)(plVar26 + 0xc) = 1;
    if (*(int *)((long)plVar26 + 100) != 0) {
      if (*(int *)((long)plVar26 + 100) == 1) {
        FUN_00e267a8(param_1,*(undefined8 *)(*(long *)(param_1 + 0x4f0) + (long)param_2 * 0x10),
                     plVar26 + 0xd,plVar26 + 0x13);
        *(undefined4 *)((long)plVar26 + 100) = 2;
        return;
      }
      return;
    }
    lVar5 = *plVar26;
    local_270 = (char *)0x0;
    local_78 = (long *)0x0;
                    /* try { // try from 00e2f1c0 to 00e2f1c7 has its CatchHandler @ 00e303fc */
    plVar10 = operator_new(0x60);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[8] = 0;
    *plVar10 = (long)&PTR_FUN_013e8678;
    plVar10[4] = 0;
    plVar10[3] = 0;
    plVar10[6] = 0;
    plVar10[5] = 0;
    *(undefined8 *)((long)plVar10 + 0x37) = 0;
    if ((long *)plVar26[0x1e] != (long *)0x0) {
                    /* try { // try from 00e2f214 to 00e2f217 has its CatchHandler @ 00e30390 */
      lVar11 = (**(code **)(*(long *)plVar26[0x1e] + 8))();
      plVar10[8] = lVar11;
    }
    local_270 = (char *)0x0;
    plVar10[0xb] = *param_3;
    plVar10[9] = 0;
    plVar10[10] = 0;
    local_78 = (long *)0x0;
    *param_3 = 0;
    plVar10[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar10[2] = 0x120a00000031;
                    /* try { // try from 00e2f250 to 00e2f257 has its CatchHandler @ 00e303d4 */
    local_128 = plVar10;
    FUN_0109ecb0(lVar5 + 0x58,&local_128);
    if (local_128 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_128 + 8))();
    return;
  }
  local_130 = (undefined8 *)0x0;
                    /* try { // try from 00e2ee64 to 00e2ee73 has its CatchHandler @ 00e30480 */
  FUN_00e30d44(&local_138,param_1,param_1 + 0x4f0,param_2);
  local_148 = &DAT_002984e6;
  local_140 = 4;
                    /* try { // try from 00e2ee88 to 00e2ee8f has its CatchHandler @ 00e30478 */
  lVar5 = FUN_008ad5b4(*param_3 + 0x20,&local_148);
  if (**(char **)(lVar5 + 8) == '2') {
                    /* try { // try from 00e2eea0 to 00e2eea7 has its CatchHandler @ 00e3044c */
    puVar7 = operator_new(0x1a0);
                    /* try { // try from 00e2eeac to 00e2eeaf has its CatchHandler @ 00e3043c */
    FUN_00e41a64();
    local_158 = 9;
    local_160 = "transport";
                    /* try { // try from 00e2eed0 to 00e2eed7 has its CatchHandler @ 00e30438 */
    local_150 = puVar7;
    lVar5 = FUN_008ad5b4(*param_3 + 0x20,&local_160);
    psVar15 = *(short **)(lVar5 + 8);
    if ((*(int *)(psVar15 + -2) == 3) && (*psVar15 == 0x6374 && (char)psVar15[1] == 'p')) {
      local_168 = 3;
      local_170 = &DAT_0028a69f;
                    /* try { // try from 00e2ef24 to 00e2ef2b has its CatchHandler @ 00e30368 */
      lVar5 = FUN_008ad5b4(local_138[6] + 0x20,&local_170);
      piVar16 = *(int **)(lVar5 + 8);
      if (piVar16[-1] < 5) goto LAB_00e2ef3c;
      bVar2 = *piVar16 == 0x73706973 && (char)piVar16[1] == ':';
    }
    else {
LAB_00e2ef3c:
      bVar2 = false;
    }
    *(bool *)(local_150 + 0x1c) = bVar2;
    local_178 = 7;
    local_180 = "Headers";
                    /* try { // try from 00e2ef64 to 00e2ef6b has its CatchHandler @ 00e30434 */
    lVar11 = FUN_0081a9b4(*param_3 + 0x10,&local_180);
    lVar5 = lVar11 + 0x10;
    local_1b8 = 0x11;
    local_1c0 = "Record-Route-List";
                    /* try { // try from 00e2ef88 to 00e2ef9f has its CatchHandler @ 00e30474 */
    uVar8 = FUN_0081a9b4(lVar5,&local_1c0);
    FUN_0122c3d4(&local_1b0,uVar8);
    uVar31 = local_150[0x1e];
    uVar28 = local_150[0x1d];
    local_150[0x1e] = uStack_1a8;
    local_150[0x1d] = local_1b0;
    uVar8 = local_150[0x1f];
    local_150[0x1f] = local_1a0;
    uVar29 = local_150[0x20];
    local_150[0x20] = local_198;
    uVar21 = local_150[0x21];
    uVar30 = local_150[0x22];
    local_150[0x21] = local_190;
    local_150[0x22] = local_188;
    local_1b0 = uVar28;
    uStack_1a8 = uVar31;
    local_1a0 = uVar8;
    local_198 = uVar29;
    local_190 = uVar21;
    local_188 = uVar30;
    FUN_0122c6f4(&local_1b0);
    puVar7 = local_150;
    local_270 = "Route-List";
    uStack_268 = CONCAT44(uStack_268._4_4_,10);
                    /* try { // try from 00e2f014 to 00e2f01b has its CatchHandler @ 00e30430 */
    uVar8 = FUN_0121b4a8(&local_270);
    lVar17 = puVar7[0x1d];
    puVar7[0x1d] = uVar8;
    if (*(int *)(lVar17 + -4) != 0) {
      pvVar6 = (void *)(lVar17 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar3 == 1) {
        operator_delete__(pvVar6);
      }
    }
    uVar4 = *(uint *)(local_150 + 0x20);
    if ((int)uVar4 < 2) {
      uVar14 = 0;
      if (uVar4 == 1) goto LAB_00e2f2a8;
    }
    else {
      lVar27 = (ulong)uVar4 - 1;
      lVar17 = 0;
      while( true ) {
        puVar22 = *(undefined8 **)(local_150[0x1f] + lVar27 * 8);
        puVar7 = *(undefined8 **)(local_150[0x1f] + lVar17 * 8);
        uVar8 = *puVar7;
        *puVar7 = *puVar22;
        *puVar22 = uVar8;
        uVar8 = puVar7[1];
        puVar7[1] = puVar22[1];
        puVar22[1] = uVar8;
        uVar8 = puVar7[2];
        puVar7[2] = puVar22[2];
        puVar22[2] = uVar8;
        uVar24 = *(undefined4 *)(puVar7 + 3);
        *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(puVar22 + 3);
        *(undefined4 *)(puVar22 + 3) = uVar24;
        uVar24 = *(undefined4 *)((long)puVar7 + 0x1c);
        *(undefined4 *)((long)puVar7 + 0x1c) = *(undefined4 *)((long)puVar22 + 0x1c);
        *(undefined4 *)((long)puVar22 + 0x1c) = uVar24;
        uVar8 = puVar7[4];
        puVar7[4] = puVar22[4];
        puVar22[4] = uVar8;
        uVar24 = *(undefined4 *)(puVar7 + 5);
        *(undefined4 *)(puVar7 + 5) = *(undefined4 *)(puVar22 + 5);
        *(undefined4 *)(puVar22 + 5) = uVar24;
        uVar24 = *(undefined4 *)((long)puVar7 + 0x2c);
        *(undefined4 *)((long)puVar7 + 0x2c) = *(undefined4 *)((long)puVar22 + 0x2c);
        *(undefined4 *)((long)puVar22 + 0x2c) = uVar24;
        plVar26 = *(long **)(local_150[0x1f] + lVar17 * 8);
        local_270 = "Route";
        uStack_268 = CONCAT44(uStack_268._4_4_,5);
                    /* try { // try from 00e2f114 to 00e2f11b has its CatchHandler @ 00e304a0 */
        lVar9 = FUN_0121b4a8(&local_270);
        lVar18 = *plVar26;
        *plVar26 = lVar9;
        if (*(int *)(lVar18 + -4) != 0) {
          pvVar6 = (void *)(lVar18 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar3 == 1) {
            operator_delete__(pvVar6);
          }
        }
        plVar26 = *(long **)(local_150[0x1f] + lVar27 * 8);
        local_270 = "Route";
        uStack_268 = CONCAT44(uStack_268._4_4_,5);
                    /* try { // try from 00e2f160 to 00e2f167 has its CatchHandler @ 00e3049c */
        lVar9 = FUN_0121b4a8(&local_270);
        lVar18 = *plVar26;
        *plVar26 = lVar9;
        if (*(int *)(lVar18 + -4) != 0) {
          pvVar6 = (void *)(lVar18 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar3 == 1) {
            operator_delete__(pvVar6);
          }
        }
        lVar27 = lVar27 + -1;
        if (lVar27 <= lVar17 + 1) break;
        lVar17 = lVar17 + 1;
      }
      uVar14 = (int)lVar17 + 1;
      if (uVar14 == (uVar4 - (int)lVar17) - 2) {
LAB_00e2f2a8:
        plVar26 = *(long **)(local_150[0x1f] + (ulong)uVar14 * 8);
        local_270 = "Route";
        uStack_268 = CONCAT44(uStack_268._4_4_,5);
                    /* try { // try from 00e2f2c8 to 00e2f2cf has its CatchHandler @ 00e303a0 */
        lVar17 = FUN_0121b4a8(&local_270);
        lVar27 = *plVar26;
        *plVar26 = lVar17;
        if (*(int *)(lVar27 + -4) != 0) {
          pvVar6 = (void *)(lVar27 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar3 == 1) {
            operator_delete__(pvVar6);
          }
        }
      }
    }
    local_1d0 = "Contact-List";
    local_1c8 = 0xc;
    local_1e0 = "Contact";
    local_1d8 = 7;
                    /* try { // try from 00e2f328 to 00e2f33b has its CatchHandler @ 00e3042c */
    lVar17 = FUN_0122be78(lVar5,&local_1d0,&local_1e0);
    if (lVar17 == 0) {
      puVar7 = (undefined8 *)local_138[7];
      if (puVar7 == (undefined8 *)0x0) {
        FUN_0122c3d4(&local_240,**(undefined8 **)(param_1 + 0x330));
        uVar31 = local_150[0x17];
        uVar28 = local_150[0x16];
        local_150[0x17] = uStack_238;
        local_150[0x16] = local_240;
        uVar8 = local_150[0x18];
        local_150[0x18] = local_230;
        uVar29 = local_150[0x19];
        local_150[0x19] = local_228;
        uVar21 = local_150[0x1a];
        uVar30 = local_150[0x1b];
        local_150[0x1a] = local_220;
        local_150[0x1b] = local_218;
        local_240 = uVar28;
        uStack_238 = uVar31;
        local_230 = uVar8;
        local_228 = uVar29;
        local_220 = uVar21;
        local_218 = uVar30;
        FUN_0122c6f4(&local_240);
        puVar7 = local_150;
        local_270 = "Contact";
        uStack_268 = CONCAT44(uStack_268._4_4_,7);
                    /* try { // try from 00e2f4b8 to 00e2f4bf has its CatchHandler @ 00e30308 */
        uVar8 = FUN_0121b4a8(&local_270);
        lVar17 = puVar7[0x16];
        puVar7[0x16] = uVar8;
        if (*(int *)(lVar17 + -4) != 0) {
          pvVar6 = (void *)(lVar17 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar3 == 1) {
            operator_delete__(pvVar6);
          }
        }
                    /* try { // try from 00e2f4f0 to 00e2f51b has its CatchHandler @ 00e3036c */
        uVar8 = FUN_0108f990(0);
        FUN_01092b54(&local_270,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x125b00000031,
                     param_1 + 0x10,0,uVar8);
        pcVar19 = local_270;
        if (local_270 != (char *)0x0) {
          local_78 = (long *)0x0;
          uStack_70 = 0;
          uStack_d8 = 3;
          local_e0 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_d4,3);
          local_88 = (undefined *)0x0;
          uStack_80 = 0;
          local_a0 = "%{}";
                    /* try { // try from 00e2f550 to 00e2f63f has its CatchHandler @ 00e30410 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          pcVar19 = pcVar19 + 0x40;
          local_b0 = local_78;
          FUN_0117db64(pcVar19,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_b8 = 0x28;
          local_c0 = "Sip::Shared::createDialogResponseHandler";
          local_d0 = local_88;
          FUN_0117d7a0(pcVar19,&local_c0,&local_d0);
          FUN_0117dc58(pcVar19,&local_e0);
          pcVar19 = local_270;
          local_e0 = &DAT_0029b1fb;
          local_78 = (long *)0x0;
          uStack_70 = 0;
          uStack_d8 = 3;
          uStack_98._0_4_ = 3;
          uStack_98._4_4_ = uStack_d4;
          local_88 = (undefined *)0x0;
          uStack_80 = 0;
          local_a0 = "%{}";
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = CONCAT44(uStack_6c,uStack_70);
          pcVar19 = pcVar19 + 0x40;
          local_b0 = local_78;
          FUN_0117db64(pcVar19,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_b8 = 0x21;
          local_c0 = "\nWarning, non-standard hack used.";
          local_d0 = local_88;
          FUN_0117d7a0(pcVar19,&local_c0,&local_d0);
          FUN_0117dc58(pcVar19,&local_e0);
          local_88 = &DAT_0029b1fb;
          uStack_98 = CONCAT44(uStack_98._4_4_,0x5b);
          local_a0 = 
          "The final response to a dialog establishing request is missing the mandatory Contact field."
          ;
          local_78 = (long *)0x28db56;
          uStack_80 = 3;
          uStack_70 = 6;
                    /* try { // try from 00e2f674 to 00e2f687 has its CatchHandler @ 00e302e0 */
          uVar8 = FUN_008e22fc(&local_270,&local_78,&local_88,&local_a0);
                    /* try { // try from 00e2f694 to 00e2f6a3 has its CatchHandler @ 00e302dc */
          FUN_0122cb4c(&local_b0,local_150 + 0x16,2,0);
          local_88 = &DAT_0029b1fb;
          uStack_70 = 0xd;
          local_78 = (long *)0x288eef;
          uStack_80 = 3;
                    /* try { // try from 00e2f6c4 to 00e2f6d7 has its CatchHandler @ 00e302cc */
          FUN_00aa5c60(uVar8,&local_78,&local_88,&local_b0);
          FUN_0121c4d4(&local_b0);
        }
        FUN_0109275c(&local_270);
      }
      else {
        uVar8 = local_150[0x16];
        local_150[0x16] = *puVar7;
        *puVar7 = uVar8;
        uVar8 = local_150[0x17];
        local_150[0x17] = puVar7[1];
        puVar7[1] = uVar8;
        uVar8 = local_150[0x18];
        local_150[0x18] = puVar7[2];
        puVar7[2] = uVar8;
        uVar24 = *(undefined4 *)(local_150 + 0x19);
        *(undefined4 *)(local_150 + 0x19) = *(undefined4 *)(puVar7 + 3);
        *(undefined4 *)(puVar7 + 3) = uVar24;
        uVar24 = *(undefined4 *)((long)local_150 + 0xcc);
        *(undefined4 *)((long)local_150 + 0xcc) = *(undefined4 *)((long)puVar7 + 0x1c);
        *(undefined4 *)((long)puVar7 + 0x1c) = uVar24;
        uVar8 = local_150[0x1a];
        local_150[0x1a] = puVar7[4];
        puVar7[4] = uVar8;
        uVar24 = *(undefined4 *)(local_150 + 0x1b);
        *(undefined4 *)(local_150 + 0x1b) = *(undefined4 *)(puVar7 + 5);
        *(undefined4 *)(puVar7 + 5) = uVar24;
        uVar24 = *(undefined4 *)((long)local_150 + 0xdc);
        *(undefined4 *)((long)local_150 + 0xdc) = *(undefined4 *)((long)puVar7 + 0x2c);
        *(undefined4 *)((long)puVar7 + 0x2c) = uVar24;
      }
    }
    else {
                    /* try { // try from 00e2f340 to 00e2f44b has its CatchHandler @ 00e30418 */
      FUN_0122c3d4(&local_210);
      uVar31 = local_150[0x17];
      uVar28 = local_150[0x16];
      local_150[0x17] = uStack_208;
      local_150[0x16] = local_210;
      uVar8 = local_150[0x18];
      local_150[0x18] = local_200;
      uVar29 = local_150[0x19];
      local_150[0x19] = local_1f8;
      uVar21 = local_150[0x1a];
      uVar30 = local_150[0x1b];
      local_150[0x1a] = local_1f0;
      local_150[0x1b] = local_1e8;
      local_210 = uVar28;
      uStack_208 = uVar31;
      local_200 = uVar8;
      local_1f8 = uVar29;
      local_1f0 = uVar21;
      local_1e8 = uVar30;
      FUN_0122c6f4(&local_210);
    }
    local_150[7] = local_138[5];
                    /* try { // try from 00e2f700 to 00e2f727 has its CatchHandler @ 00e30488 */
    FUN_0121cbc8(local_150 + 1,local_138 + 1,0,0x7fffffff);
    FUN_0121cbc8(local_150 + 3,local_138 + 3,0,0x7fffffff);
    local_278 = 2;
    local_280 = &DAT_0027ef35;
                    /* try { // try from 00e2f73c to 00e2f747 has its CatchHandler @ 00e30428 */
    lVar17 = FUN_0081a9b4(lVar5,&local_280);
    local_290 = "Params";
    local_288 = 6;
                    /* try { // try from 00e2f760 to 00e2f767 has its CatchHandler @ 00e30424 */
    lVar17 = FUN_0081a9b4(lVar17 + 0x10,&local_290);
    local_2a0 = &DAT_0027999c;
    local_298 = 3;
                    /* try { // try from 00e2f780 to 00e2f7b7 has its CatchHandler @ 00e30470 */
    lVar17 = FUN_008ad5b4(lVar17 + 0x20,&local_2a0);
    pcVar19 = *(char **)(lVar17 + 8);
    local_270 = "";
    if (pcVar19 != (char *)0x0) {
      local_270 = pcVar19;
    }
    uStack_268._0_4_ = *(undefined4 *)(pcVar19 + -4);
    FUN_0121cc9c(local_150 + 5,&local_270);
    local_2e0 = &DAT_0027ef35;
    local_2d8 = 2;
                    /* try { // try from 00e2f7c4 to 00e2f7db has its CatchHandler @ 00e3046c */
    uVar8 = FUN_0081a9b4(lVar5,&local_2e0);
    FUN_0122c3d4(&local_2d0,uVar8);
    uVar31 = local_150[0x11];
    uVar28 = local_150[0x10];
    local_150[0x11] = uStack_2c8;
    local_150[0x10] = local_2d0;
    uVar8 = local_150[0x12];
    local_150[0x12] = local_2c0;
    uVar29 = local_150[0x13];
    local_150[0x13] = local_2b8;
    uVar21 = local_150[0x14];
    uVar30 = local_150[0x15];
    local_150[0x14] = local_2b0;
    local_150[0x15] = local_2a8;
    local_2d0 = uVar28;
    uStack_2c8 = uVar31;
    local_2c0 = uVar8;
    local_2b8 = uVar29;
    local_2b0 = uVar21;
    local_2a8 = uVar30;
    FUN_0122c6f4(&local_2d0);
    local_318 = 4;
    local_320 = &DAT_0027ede6;
                    /* try { // try from 00e2f84c to 00e2f863 has its CatchHandler @ 00e30468 */
    uVar8 = FUN_0081a9b4(lVar5,&local_320);
    FUN_0122c3d4(&local_310,uVar8);
    uVar31 = local_150[0xb];
    uVar28 = local_150[10];
    local_150[0xb] = uStack_308;
    local_150[10] = local_310;
    uVar8 = local_150[0xc];
    local_150[0xc] = local_300;
    uVar29 = local_150[0xd];
    local_150[0xd] = local_2f8;
    uVar21 = local_150[0xe];
    uVar30 = local_150[0xf];
    local_150[0xe] = local_2f0;
    local_150[0xf] = local_2e8;
    local_310 = uVar28;
    uStack_308 = uVar31;
    local_300 = uVar8;
    local_2f8 = uVar29;
    local_2f0 = uVar21;
    local_2e8 = uVar30;
    FUN_0122c6f4(&local_310);
                    /* try { // try from 00e2f8c4 to 00e2f8cf has its CatchHandler @ 00e30488 */
    FUN_00e3121c(param_1,local_150,lVar11);
    plVar26 = local_150 + 0x18;
    local_270 = "Uri";
    uStack_268 = CONCAT44(uStack_268._4_4_,3);
                    /* try { // try from 00e2f8ec to 00e2f8fb has its CatchHandler @ 00e30420 */
    uVar4 = FUN_0122bc3c(plVar26,&local_270,0xffffffff);
    if (((int)uVar4 < 0) || (*(long *)(*plVar26 + (ulong)uVar4 * 8) == 0)) {
      uVar24 = 0x58;
      pcVar19 = 
      "Cannot determine remote target from the response. (Missing or malformed Contact header.)";
LAB_00e2fc90:
                    /* try { // try from 00e2fc90 to 00e2fcbb has its CatchHandler @ 00e30464 */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_270,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x12c100000031,
                   param_1 + 0x10,0,uVar8);
      pcVar23 = local_270;
      if (local_270 != (char *)0x0) {
        local_78 = (long *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
                    /* try { // try from 00e2fcf0 to 00e2fddf has its CatchHandler @ 00e3048c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        pcVar23 = pcVar23 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(pcVar23,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x28;
        local_c0 = "Sip::Shared::createDialogResponseHandler";
        local_d0 = local_88;
        FUN_0117d7a0(pcVar23,&local_c0,&local_d0);
        FUN_0117dc58(pcVar23,&local_e0);
        pcVar23 = local_270;
        local_e0 = &DAT_0029b1fb;
        local_78 = (long *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        pcVar23 = pcVar23 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(pcVar23,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x45;
        local_c0 = "\nReceived an invalid final response to a dialog establishing request.";
        local_d0 = local_88;
        FUN_0117d7a0(pcVar23,&local_c0,&local_d0);
        FUN_0117dc58(pcVar23,&local_e0);
        local_330 = 6;
        local_338 = "Reason";
                    /* try { // try from 00e2fdfc to 00e2fe0b has its CatchHandler @ 00e303d0 */
        local_348 = pcVar19;
        local_340 = uVar24;
        FUN_009bfeac(&local_270,&local_338,&local_348);
      }
      FUN_0109275c(&local_270);
    }
    else {
      local_270 = "Uri";
      plVar26 = local_150 + 0x12;
      uStack_268 = CONCAT44(uStack_268._4_4_,3);
                    /* try { // try from 00e2f920 to 00e2f92f has its CatchHandler @ 00e3038c */
      uVar4 = FUN_0122bc3c(plVar26,&local_270,0xffffffff);
      if (((int)uVar4 < 0) || (*(long *)(*plVar26 + (ulong)uVar4 * 8) == 0)) {
        uVar24 = 0x50;
        pcVar19 = "Cannot determine remote URI from the response. (Missing or malformed To header.)"
        ;
        goto LAB_00e2fc90;
      }
      local_270 = "Uri";
      plVar26 = local_150 + 0xc;
      uStack_268 = CONCAT44(uStack_268._4_4_,3);
                    /* try { // try from 00e2f954 to 00e2f963 has its CatchHandler @ 00e30324 */
      uVar4 = FUN_0122bc3c(plVar26,&local_270,0xffffffff);
      if (((int)uVar4 < 0) || (*(long *)(*plVar26 + (ulong)uVar4 * 8) == 0)) {
        uVar24 = 0x51;
        pcVar19 = 
        "Cannot determine local URI from the response. (Missing or malformed From header.)";
        goto LAB_00e2fc90;
      }
                    /* try { // try from 00e2f978 to 00e2f97f has its CatchHandler @ 00e302c8 */
      FUN_00e314f0(param_1,local_150);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
                    /* try { // try from 00e2f994 to 00e2f99b has its CatchHandler @ 00e302b8 */
      local_88 = param_1;
      FUN_00e184c8(&local_78,local_150);
                    /* try { // try from 00e2f99c to 00e2f9a3 has its CatchHandler @ 00e302a8 */
      puVar12 = operator_new(0x48);
      local_270 = (char *)((long)&uStack_268 + 4);
      uStack_268 = uStack_268 & 0xffffff0000000000;
      FUN_0121c688(&local_270,&local_78);
      iVar3 = *(int *)(param_1 + 8);
      *puVar12 = param_1;
      *(undefined4 *)(puVar12 + 2) = 0;
      *(undefined1 *)((long)puVar12 + 0x14) = 0;
      puVar12[1] = (undefined1 *)((long)puVar12 + 0x14);
      *(int *)(param_1 + 8) = iVar3 + 1;
      FUN_0121c688(puVar12 + 1,&local_270);
      puVar12[8] = 0;
      puVar12[7] = 0;
      puVar12[6] = 0;
      puVar12[5] = 0;
      puVar12[4] = 0;
      puVar12[3] = 0;
      FUN_0121c4d4(&local_270);
      puVar7 = local_130;
      puVar22 = puVar12;
      if ((local_130 != puVar12) && (local_130 != (undefined8 *)0x0)) {
        local_130 = puVar12;
        FUN_00e34318(puVar7);
        operator_delete(puVar7);
        puVar22 = local_130;
      }
      local_130 = puVar22;
      FUN_0121c4d4(&local_78);
      iVar3 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        FUN_00e10428(param_1);
        operator_delete(param_1);
      }
      *local_150 = puVar12;
      pvVar6 = (void *)local_138[9];
      local_138[9] = 0;
      pvVar25 = (void *)puVar12[3];
      puVar12[3] = pvVar6;
      if ((pvVar25 != pvVar6) && (pvVar25 != (void *)0x0)) {
        FUN_0122c6f4(pvVar25);
        operator_delete(pvVar25);
      }
                    /* try { // try from 00e2fa90 to 00e2fabb has its CatchHandler @ 00e30304 */
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_270,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x12b700000031,
                   param_1 + 0x10,0,uVar8);
      pcVar19 = local_270;
      if (local_270 != (char *)0x0) {
        local_78 = (long *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
                    /* try { // try from 00e2faf0 to 00e2fbeb has its CatchHandler @ 00e30374 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        pcVar19 = pcVar19 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(pcVar19,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x28;
        local_c0 = "Sip::Shared::createDialogResponseHandler";
        local_d0 = local_88;
        FUN_0117d7a0(pcVar19,&local_c0,&local_d0);
        FUN_0117dc58(pcVar19,&local_e0);
        pcVar19 = local_270;
        local_e0 = &DAT_0029b1fb;
        local_78 = (long *)0x0;
        uStack_70 = 0;
        uStack_d8 = 3;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = (undefined *)0x0;
        uStack_80 = 0;
        local_a0 = "%{}";
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = CONCAT44(uStack_6c,uStack_70);
        pcVar19 = pcVar19 + 0x40;
        local_b0 = local_78;
        FUN_0117db64(pcVar19,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x10;
        local_c0 = "\nDialog created.";
        local_d0 = local_88;
        FUN_0117d7a0(pcVar19,&local_c0,&local_d0);
        FUN_0117dc58(pcVar19,&local_e0);
        FUN_00e2a250(local_150,&local_270);
      }
      FUN_0109275c(&local_270);
      local_328 = local_150;
      local_150 = (undefined8 *)0x0;
                    /* try { // try from 00e2fc0c to 00e2fc13 has its CatchHandler @ 00e30298 */
      FUN_00e1869c(param_1 + 0x510,local_130 + 1,&local_328);
      puVar7 = local_328;
      if (local_328 != (undefined8 *)0x0) {
        FUN_00e38d84(local_328);
        operator_delete(puVar7);
      }
      local_328 = (undefined8 *)0xffffffffffffffff;
    }
    puVar7 = local_150;
    if (local_150 != (undefined8 *)0x0) {
      FUN_00e38d84(local_150);
      operator_delete(puVar7);
    }
  }
  puVar7 = local_130;
  if (*(int *)((long)local_138 + 100) == 0) {
    local_358 = &DAT_002984e6;
    local_350 = 4;
                    /* try { // try from 00e2fed0 to 00e2fed7 has its CatchHandler @ 00e30414 */
    lVar5 = FUN_008ad5b4(*param_3 + 0x20,&local_358);
    puVar7 = local_130;
    if ((**(char **)(lVar5 + 8) != '2') || (local_130 == (undefined8 *)0x0)) {
      local_368 = &DAT_002984e6;
      local_360 = 4;
                    /* try { // try from 00e2ff04 to 00e2ff0b has its CatchHandler @ 00e30388 */
      lVar5 = FUN_008ad5b4(*param_3 + 0x20,&local_368);
      if ((**(char **)(lVar5 + 8) == '2') || (puVar7 != (undefined8 *)0x0)) {
                    /* try { // try from 00e2fff0 to 00e2fff7 has its CatchHandler @ 00e30364 */
        plVar26 = operator_new(0x10);
        *plVar26 = 0;
        plVar26[1] = 0;
        local_78 = plVar26;
                    /* try { // try from 00e30004 to 00e3000b has its CatchHandler @ 00e30354 */
        uStack_268 = FUN_01108114(4);
        iVar3 = (int)plVar26[1];
        local_270 = (char *)0x4;
        local_250 = (undefined1 *)((long)&uStack_248 + 4);
        local_258 = 0x12e400000031;
        pcStack_260 = "/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
        uStack_248 = 0;
        if (iVar3 == *(int *)((long)plVar26 + 0xc)) {
                    /* try { // try from 00e30048 to 00e3005b has its CatchHandler @ 00e302e4 */
          FUN_00d236cc(plVar26,(long)iVar3,0,&local_270);
        }
        else {
          puVar7 = (undefined8 *)(*plVar26 + (long)iVar3 * 0x30);
          puVar7[1] = uStack_268;
          *puVar7 = 4;
          puVar7[3] = 0x12e400000031;
          puVar7[2] = "/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
          *(undefined4 *)(puVar7 + 5) = 0;
          *(undefined1 *)((long)puVar7 + 0x2c) = 0;
          puVar7[4] = (undefined1 *)((long)puVar7 + 0x2c);
          FUN_0121c688(puVar7 + 4,&local_250);
          *(int *)(plVar26 + 1) = (int)plVar26[1] + 1;
        }
        FUN_0121c4d4(&local_250);
        plVar26 = local_138;
        lVar5 = *local_138;
                    /* try { // try from 00e300b4 to 00e300bb has its CatchHandler @ 00e30350 */
        plVar10 = operator_new(0x50);
        *plVar10 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar10 + 1);
        plVar10[8] = 0;
        *plVar10 = (long)&PTR_LAB_013e86c8;
        plVar10[4] = 0;
        plVar10[3] = 0;
        plVar10[6] = 0;
        plVar10[5] = 0;
        *(undefined8 *)((long)plVar10 + 0x37) = 0;
        plVar13 = (long *)plVar26[0x24];
        if (plVar13 != (long *)0x0) {
                    /* try { // try from 00e30108 to 00e3010b has its CatchHandler @ 00e302f4 */
          lVar11 = (**(code **)(*plVar13 + 0x10))();
          plVar10[8] = lVar11;
          plVar26[0x24] = 0;
        }
        plVar26 = local_78;
        local_78 = (long *)0x0;
        plVar10[9] = (long)plVar26;
        plVar10[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
        plVar10[2] = 0x12e800000031;
                    /* try { // try from 00e30134 to 00e3013b has its CatchHandler @ 00e30328 */
        local_378 = plVar10;
        FUN_0109ecb0(lVar5 + 0x58,&local_378);
        if (local_378 != (long *)0x0) {
          (**(code **)(*local_378 + 8))();
        }
        local_378 = (long *)0xffffffffffffffff;
        plVar26 = local_138;
        goto joined_r0x00e2ffe8;
      }
    }
    plVar26 = local_138;
    lVar5 = *local_138;
                    /* try { // try from 00e2ff28 to 00e2ff2f has its CatchHandler @ 00e303cc */
    plVar10 = operator_new(0x60);
    *plVar10 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar10 + 1);
    plVar10[8] = 0;
    *plVar10 = (long)&PTR_FUN_013e86a0;
    plVar10[4] = 0;
    plVar10[3] = 0;
    plVar10[6] = 0;
    plVar10[5] = 0;
    *(undefined8 *)((long)plVar10 + 0x37) = 0;
    if ((long *)plVar26[0x1e] != (long *)0x0) {
                    /* try { // try from 00e2ff7c to 00e2ff7f has its CatchHandler @ 00e30378 */
      lVar11 = (**(code **)(*(long *)plVar26[0x1e] + 0x10))();
      plVar10[8] = lVar11;
      plVar26[0x1e] = 0;
    }
    plVar10[9] = (long)puVar7;
    lVar11 = plVar26[6];
    plVar26[6] = 0;
    lVar17 = *param_3;
    local_130 = (undefined8 *)0x0;
    *param_3 = 0;
    plVar10[10] = lVar11;
    plVar10[0xb] = lVar17;
    plVar10[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar10[2] = 0x12d800000031;
                    /* try { // try from 00e2ffc0 to 00e2ffc7 has its CatchHandler @ 00e303a4 */
    local_370 = plVar10;
    FUN_0109ecb0(lVar5 + 0x58,&local_370);
    if (local_370 != (long *)0x0) {
      (**(code **)(*local_370 + 8))();
    }
    local_370 = (long *)0xffffffffffffffff;
    plVar26 = local_138;
  }
  else {
    plVar26 = local_138;
    if (local_130 != (undefined8 *)0x0) {
      local_380 = 6;
      local_388 = "method";
                    /* try { // try from 00e2fe5c to 00e2fe63 has its CatchHandler @ 00e3041c */
      lVar5 = FUN_008ad5b4(local_138[6] + 0x20,&local_388);
      piVar16 = *(int **)(lVar5 + 8);
      plVar26 = local_138;
      if ((piVar16[-1] == 6) && (*piVar16 == 0x49564e49 && (short)piVar16[1] == 0x4554)) {
                    /* try { // try from 00e2fea0 to 00e2fea7 has its CatchHandler @ 00e30370 */
        iVar3 = FUN_00e305e8(param_1 + 0x510,puVar7 + 1);
        if (iVar3 == *(int *)(param_1 + 0x518)) {
          lVar5 = 0;
        }
        else {
          lVar5 = *(long *)(*(long *)(param_1 + 0x510) + (long)iVar3 * 0x18 + 0x10);
        }
        pvVar6 = (void *)*param_3;
        *param_3 = 0;
        pvVar25 = *(void **)(lVar5 + 0x128);
        *(void **)(lVar5 + 0x128) = pvVar6;
        if ((pvVar25 != pvVar6) && (pvVar25 != (void *)0x0)) {
          FUN_0122c6f4(pvVar25);
          operator_delete(pvVar25);
          pvVar6 = *(void **)(lVar5 + 0x128);
        }
                    /* try { // try from 00e301f0 to 00e301ff has its CatchHandler @ 00e30320 */
        FUN_00e188e8(&local_270,param_1,lVar5,local_138[6],pvVar6);
        pcVar19 = local_270;
        local_270 = (char *)0x0;
        pcVar23 = *(char **)(lVar5 + 0x130);
        *(char **)(lVar5 + 0x130) = pcVar19;
        if ((pcVar23 != pcVar19) && (pcVar23 != (char *)0x0)) {
          FUN_0122c6f4(pcVar23);
          operator_delete(pcVar23);
          pcVar19 = local_270;
          if (local_270 != (char *)0x0) {
            FUN_0122c6f4(local_270);
            operator_delete(pcVar19);
          }
        }
        uVar8 = *(undefined8 *)(lVar5 + 0x130);
                    /* try { // try from 00e30248 to 00e3024f has its CatchHandler @ 00e30370 */
        pvVar6 = operator_new(0x30);
                    /* try { // try from 00e30254 to 00e3025b has its CatchHandler @ 00e3031c */
        FUN_0122c3d4(pvVar6,uVar8);
        local_390 = pvVar6;
                    /* try { // try from 00e30260 to 00e3026b has its CatchHandler @ 00e3030c */
        FUN_00e1a014(param_1,&local_390);
        pvVar6 = local_390;
        if (local_390 != (void *)0x0) {
          FUN_0122c6f4(local_390);
          operator_delete(pvVar6);
        }
        local_390 = (void *)0xffffffffffffffff;
        plVar26 = local_138;
      }
    }
  }
joined_r0x00e2ffe8:
  if (plVar26 != (long *)0x0) {
    FUN_00e37e44(plVar26);
    operator_delete(plVar26);
  }
  puVar7 = local_130;
  if (local_130 != (undefined8 *)0x0) {
    FUN_00e34318(local_130);
    operator_delete(puVar7);
  }
  return;
}

