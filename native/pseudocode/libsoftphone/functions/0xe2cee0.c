// rea decompile_all
// name: FUN_00e2cee0
// address: 0xe2cee0
// body: available
// range: 0xe2cee0-0xe2ea27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2cee0(long *param_1,uint param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  void *pvVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 *puVar16;
  uint uVar17;
  short *psVar18;
  long lVar19;
  int *piVar20;
  long lVar21;
  int iVar22;
  long *plVar23;
  long *plVar24;
  undefined8 *puVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  void *pvVar28;
  char *pcVar29;
  long *plVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long *local_4a0;
  long *local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined7 uStack_478;
  undefined1 local_471;
  undefined7 uStack_470;
  long *local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined7 uStack_448;
  undefined1 local_441;
  undefined7 uStack_440;
  long *local_438;
  long *local_428;
  char *local_420;
  undefined4 local_418;
  undefined *local_410;
  undefined4 local_408;
  char *local_400;
  undefined4 local_3f8;
  undefined *local_3f0;
  undefined4 local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  char *local_3c0;
  undefined4 local_3b8;
  undefined8 *local_3b0;
  undefined *local_3a8;
  undefined4 local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined *local_368;
  undefined4 local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined *local_328;
  undefined4 local_320;
  char *local_318;
  undefined4 local_310;
  undefined *local_308;
  undefined4 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  char *local_298;
  undefined4 local_290;
  char *local_288;
  undefined4 local_280;
  char *local_278;
  undefined4 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  char *local_238;
  undefined4 local_230;
  undefined *local_228;
  undefined4 local_220;
  char *local_218;
  undefined4 local_210;
  undefined8 *local_208;
  undefined *local_200;
  undefined4 local_1f8;
  long *local_1f0;
  long *plStack_1e8;
  ulong local_1e0;
  undefined8 *local_1d8;
  long *local_1d0;
  undefined1 auStack_1c8 [8];
  char *local_1c0;
  undefined8 local_1b8;
  undefined1 *local_1b0;
  undefined8 local_1a8;
  undefined *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  undefined *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined8 uStack_d8;
  long *local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  ulong uStack_b8;
  long *local_b0;
  ulong uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  long *local_90;
  undefined8 uStack_88;
  long *local_80;
  long *plStack_78;
  
  uVar7 = *(uint *)((long)param_1 + 0x914);
  iVar6 = ((int)param_1[0x122] - uVar7) + 0x80;
  iVar22 = (int)uVar7 % 0x80;
  iVar1 = 0x80 - iVar22;
  if (iVar6 <= 0x80 - iVar22) {
    iVar1 = iVar6;
  }
  uVar17 = uVar7;
  if ((iVar1 == 0) &&
     (iVar6 = (int)param_1[0x122] + 1, *(int *)(param_1 + 0x122) = iVar6, iVar6 == 0x80)) {
    uVar17 = uVar7 - 0x80;
    *(undefined4 *)(param_1 + 0x122) = 0;
    uVar7 = uVar7 - 1;
    if (-1 < (int)uVar17) {
      uVar7 = uVar17;
    }
    iVar22 = uVar17 - (uVar7 & 0xffffff80);
  }
  param_1[(long)iVar22 + 0x123] = (long)"createDialogResponseHandlerForEarlySessionUpdates";
  *(uint *)((long)param_1 + 0x914) = uVar17 + 1;
  local_f0 = &DAT_002984e6;
  local_e8 = 4;
  lVar8 = FUN_008ad5b4(*param_3 + 0x20,&local_f0);
  cVar2 = **(char **)(lVar8 + 8);
  if (cVar2 == '1') {
    local_100 = &DAT_002984e6;
    local_f8 = 4;
    lVar8 = FUN_008ad5b4(*param_3 + 0x20,&local_100);
    psVar18 = *(short **)(lVar8 + 8);
    if ((*(int *)(psVar18 + -2) == 3) && (*psVar18 == 0x3031 && (char)psVar18[1] == '0'))
    goto LAB_00e2d098;
    local_118 = 0xc;
    local_110 = "Headers";
    local_108 = 7;
    local_120 = "Require-List";
    local_130 = "100rel";
    local_128 = 6;
    lVar8 = FUN_0122c090(*param_3 + 0x10,&local_110,&local_120,&local_130);
    if (lVar8 == 0) goto LAB_00e2d098;
    local_140 = "Headers";
    local_138 = 7;
    local_148 = 4;
    local_150 = &DAT_002a05d5;
    lVar8 = FUN_0122be78(*param_3 + 0x10,&local_140,&local_150);
    bVar4 = lVar8 != 0;
  }
  else {
LAB_00e2d098:
    bVar4 = false;
  }
  lVar8 = param_1[0x9e];
  plVar30 = *(long **)(lVar8 + (long)(int)param_2 * 0x10 + 8);
  *(bool *)(plVar30 + 0xc) = (char)plVar30[0xc] != '\0' || cVar2 == '1';
  if (cVar2 == '1') {
    if (*(int *)((long)plVar30 + 100) == 2) {
      return;
    }
    if (*(int *)((long)plVar30 + 100) == 1) {
      FUN_00e267a8(param_1,*(undefined8 *)(lVar8 + (long)(int)param_2 * 0x10),plVar30 + 0xd,
                   plVar30 + 0x13);
      *(undefined4 *)((long)plVar30 + 100) = 2;
      return;
    }
    local_158 = 7;
    local_160 = "Headers";
    lVar8 = FUN_0081a9b4(*param_3 + 0x10,&local_160);
    local_168 = 0xc;
    local_170 = "Contact-List";
    local_178 = 7;
    local_180 = "Contact";
    lVar8 = FUN_0122be78(lVar8 + 0x10,&local_170,&local_180);
    if (lVar8 != 0) {
      pvVar9 = operator_new(0x30);
                    /* try { // try from 00e2d170 to 00e2d177 has its CatchHandler @ 00e2ebd0 */
      FUN_0122c3d4(pvVar9,lVar8);
      pvVar28 = (void *)plVar30[7];
      plVar30[7] = (long)pvVar9;
      if ((pvVar28 != pvVar9) && (pvVar28 != (void *)0x0)) {
        FUN_0122c6f4(pvVar28);
        operator_delete(pvVar28);
      }
    }
  }
  if (bVar4) {
    local_188 = 7;
    local_190 = "Headers";
    lVar8 = FUN_0081a9b4(*param_3 + 0x10,&local_190);
    local_198 = 4;
    local_1a0 = &DAT_002a05d5;
    lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_1a0);
    plVar24 = *(long **)(lVar8 + 8);
    local_e0 = "Invalid RSeq header value.";
    uStack_d8 = 0x1a;
    local_1f0 = (long *)&DAT_002bc31a;
    if (plVar24 != (long *)0x0) {
      local_1f0 = plVar24;
    }
    plStack_1e8 = (long *)CONCAT44(plStack_1e8._4_4_,*(undefined4 *)((long)plVar24 + -4));
    local_80 = (long *)0x0;
    auStack_1c8 = (undefined1  [8])plStack_1e8;
    local_1d0 = local_1f0;
    uVar10 = FUN_01051de8(&local_80,1,0xffffffffffffffff,&local_1d0,&local_1f0);
    if (((uVar10 & 1) == 0) || ((int)plStack_1e8 != 0)) {
LAB_00e2d248:
      uVar11 = FUN_0108f990(0);
      FUN_01092b54(&local_1d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x139500000031,
                   param_1 + 2,0,uVar11);
      plVar30 = local_1d0;
      if (local_1d0 != (long *)0x0) {
        local_1f0 = (long *)0x0;
        plStack_1e8 = (long *)((ulong)plStack_1e8 & 0xffffffff00000000);
        uStack_c8._0_4_ = 3;
        local_d0 = (long *)&DAT_0029b1fb;
        local_80 = (long *)0x0;
        plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
        uStack_88._0_4_ = 3;
        uStack_88._4_4_ = uStack_c8._4_4_;
        local_90 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00e2d2ac to 00e2d39b has its CatchHandler @ 00e2ec80 */
        FUN_0117da1c(&local_1f0,&local_80,&local_d0,&local_90);
        plVar30 = plVar30 + 8;
        uStack_98 = (ulong)plStack_1e8;
        local_a0 = local_1f0;
        FUN_0117db64(plVar30,&local_a0);
        uStack_a8._0_4_ = 0x3e;
        local_b0 = (long *)0x26dda9;
        uStack_b8 = (ulong)plStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(plVar30,&local_b0,&local_c0);
        FUN_0117dc58(plVar30,&local_d0);
        plVar30 = local_1d0;
        local_d0 = (long *)&DAT_0029b1fb;
        local_1f0 = (long *)0x0;
        plStack_1e8 = (long *)((ulong)plStack_1e8 & 0xffffffff00000000);
        uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
        local_80 = (long *)0x0;
        plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
        uStack_88 = uStack_c8;
        local_90 = (long *)&DAT_0029b1fb;
        FUN_0117da1c(&local_1f0,&local_80,&local_d0,&local_90);
        plVar30 = plVar30 + 8;
        uStack_98 = (ulong)plStack_1e8;
        local_a0 = local_1f0;
        FUN_0117db64(plVar30,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x28);
        local_b0 = (long *)0x2973ee;
        uStack_b8 = (ulong)plStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(plVar30,&local_b0,&local_c0);
        FUN_0117dc58(plVar30,&local_d0);
        local_80 = (long *)&DAT_0029b1fb;
        plStack_1e8 = (long *)CONCAT44(plStack_1e8._4_4_,6);
        local_1f0 = (long *)0x28db56;
        plStack_78 = (long *)CONCAT44(plStack_78._4_4_,3);
                    /* try { // try from 00e2d3bc to 00e2d3cf has its CatchHandler @ 00e2ec38 */
        FUN_008bcf9c(&local_1d0,&local_1f0,&local_80,&local_e0);
      }
      FUN_0109275c(&local_1d0);
      return;
    }
    plVar24 = (long *)plVar30[0x17];
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0x38);
    local_e0 = "The response is either a retransmission or out of order.";
    if (plVar24 == (long *)0x0) {
      plVar24 = plVar30 + 0x18;
      plVar30[0x17] = (long)plVar24;
    }
    else if ((char *)*plVar24 != (char *)((long)local_80 + -1)) goto LAB_00e2d248;
    *plVar24 = (long)local_80;
  }
  local_1e0 = (ulong)param_2;
  local_1d8 = (undefined8 *)0x0;
  uVar10 = (ulong)local_1f0 >> 8;
  local_1f0 = (long *)((ulong)local_1f0 & 0xffffffffffffff00);
  if (cVar2 == '1') {
    local_1f0 = (long *)CONCAT71((int7)uVar10,1);
  }
  plStack_1e8 = param_1;
  if (plVar30[0x16] == 0) {
    local_200 = &DAT_002984e6;
    local_1f8 = 4;
                    /* try { // try from 00e2d748 to 00e2d74f has its CatchHandler @ 00e2ec34 */
    lVar8 = FUN_008ad5b4(*param_3 + 0x20,&local_200);
    bVar3 = (bool)(bVar4 | **(char **)(lVar8 + 8) == '2');
    if (bVar3) {
                    /* try { // try from 00e2d76c to 00e2d773 has its CatchHandler @ 00e2ebcc */
      puVar14 = operator_new(0x1a0);
                    /* try { // try from 00e2d778 to 00e2d77b has its CatchHandler @ 00e2ebbc */
      FUN_00e41a64();
      local_210 = 9;
      local_218 = "transport";
                    /* try { // try from 00e2d79c to 00e2d7a3 has its CatchHandler @ 00e2ebb8 */
      local_208 = puVar14;
      lVar8 = FUN_008ad5b4(*param_3 + 0x20,&local_218);
      psVar18 = *(short **)(lVar8 + 8);
      if ((*(int *)(psVar18 + -2) == 3) && (*psVar18 == 0x6374 && (char)psVar18[1] == 'p')) {
        local_220 = 3;
        local_228 = &DAT_0028a69f;
                    /* try { // try from 00e2d7ec to 00e2d7f3 has its CatchHandler @ 00e2ea80 */
        lVar8 = FUN_008ad5b4(plVar30[6] + 0x20,&local_228);
        piVar20 = *(int **)(lVar8 + 8);
        if (piVar20[-1] < 5) goto LAB_00e2d804;
        bVar5 = *piVar20 == 0x73706973 && (char)piVar20[1] == ':';
      }
      else {
LAB_00e2d804:
        bVar5 = false;
      }
      *(bool *)(local_208 + 0x1c) = bVar5;
      local_230 = 7;
      local_238 = "Headers";
                    /* try { // try from 00e2d82c to 00e2d833 has its CatchHandler @ 00e2ebb4 */
      lVar12 = FUN_0081a9b4(*param_3 + 0x10,&local_238);
      lVar8 = lVar12 + 0x10;
      local_270 = 0x11;
      local_278 = "Record-Route-List";
                    /* try { // try from 00e2d850 to 00e2d867 has its CatchHandler @ 00e2ec30 */
      uVar11 = FUN_0081a9b4(lVar8,&local_278);
      FUN_0122c3d4(&local_268,uVar11);
      uVar34 = local_208[0x1e];
      uVar31 = local_208[0x1d];
      uVar11 = local_208[0x1f];
      local_208[0x1f] = local_258;
      local_208[0x1e] = uStack_260;
      local_208[0x1d] = local_268;
      uVar32 = local_208[0x20];
      local_208[0x20] = local_250;
      uVar27 = local_208[0x21];
      uVar33 = local_208[0x22];
      local_208[0x21] = local_248;
      local_208[0x22] = local_240;
      local_268 = uVar31;
      uStack_260 = uVar34;
      local_258 = uVar11;
      local_250 = uVar32;
      local_248 = uVar27;
      local_240 = uVar33;
      FUN_0122c6f4(&local_268);
      puVar14 = local_208;
      local_1d0 = (long *)0x294457;
      auStack_1c8._0_4_ = 10;
                    /* try { // try from 00e2d8e0 to 00e2d8e7 has its CatchHandler @ 00e2ebb0 */
      uVar11 = FUN_0121b4a8(&local_1d0);
      lVar13 = puVar14[0x1d];
      puVar14[0x1d] = uVar11;
      if (*(int *)(lVar13 + -4) != 0) {
        pvVar9 = (void *)(lVar13 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
        if (iVar6 == 1) {
          operator_delete__(pvVar9);
        }
      }
      uVar7 = *(uint *)(local_208 + 0x20);
      if ((int)uVar7 < 2) {
        uVar17 = 0;
        uVar7 = uVar7 - 1;
      }
      else {
        lVar19 = (ulong)uVar7 - 1;
        lVar13 = 0;
        while( true ) {
          puVar25 = *(undefined8 **)(local_208[0x1f] + lVar19 * 8);
          puVar14 = *(undefined8 **)(local_208[0x1f] + lVar13 * 8);
          uVar11 = *puVar14;
          *puVar14 = *puVar25;
          *puVar25 = uVar11;
          uVar11 = puVar14[1];
          puVar14[1] = puVar25[1];
          puVar25[1] = uVar11;
          uVar11 = puVar14[2];
          puVar14[2] = puVar25[2];
          puVar25[2] = uVar11;
          uVar26 = *(undefined4 *)(puVar14 + 3);
          *(undefined4 *)(puVar14 + 3) = *(undefined4 *)(puVar25 + 3);
          *(undefined4 *)(puVar25 + 3) = uVar26;
          uVar26 = *(undefined4 *)((long)puVar14 + 0x1c);
          *(undefined4 *)((long)puVar14 + 0x1c) = *(undefined4 *)((long)puVar25 + 0x1c);
          *(undefined4 *)((long)puVar25 + 0x1c) = uVar26;
          uVar11 = puVar14[4];
          puVar14[4] = puVar25[4];
          puVar25[4] = uVar11;
          uVar26 = *(undefined4 *)(puVar14 + 5);
          *(undefined4 *)(puVar14 + 5) = *(undefined4 *)(puVar25 + 5);
          *(undefined4 *)(puVar25 + 5) = uVar26;
          uVar26 = *(undefined4 *)((long)puVar14 + 0x2c);
          *(undefined4 *)((long)puVar14 + 0x2c) = *(undefined4 *)((long)puVar25 + 0x2c);
          *(undefined4 *)((long)puVar25 + 0x2c) = uVar26;
          plVar24 = *(long **)(local_208[0x1f] + lVar13 * 8);
          local_1d0 = (long *)0x2c752d;
          auStack_1c8._0_4_ = 5;
                    /* try { // try from 00e2d9ec to 00e2d9f3 has its CatchHandler @ 00e2ec5c */
          lVar15 = FUN_0121b4a8(&local_1d0);
          lVar21 = *plVar24;
          *plVar24 = lVar15;
          if (*(int *)(lVar21 + -4) != 0) {
            pvVar9 = (void *)(lVar21 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
          plVar24 = *(long **)(local_208[0x1f] + lVar19 * 8);
          local_1d0 = (long *)0x2c752d;
          auStack_1c8._0_4_ = 5;
                    /* try { // try from 00e2da38 to 00e2da3f has its CatchHandler @ 00e2ec58 */
          lVar15 = FUN_0121b4a8(&local_1d0);
          lVar21 = *plVar24;
          *plVar24 = lVar15;
          if (*(int *)(lVar21 + -4) != 0) {
            pvVar9 = (void *)(lVar21 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
          lVar19 = lVar19 + -1;
          if (lVar19 <= lVar13 + 1) break;
          lVar13 = lVar13 + 1;
        }
        uVar17 = (int)lVar13 + 1;
        uVar7 = (uVar7 - (int)lVar13) - 2;
      }
      if (uVar17 == uVar7) {
        plVar24 = *(long **)(local_208[0x1f] + (ulong)uVar17 * 8);
        local_1d0 = (long *)0x2c752d;
        auStack_1c8._0_4_ = 5;
                    /* try { // try from 00e2db38 to 00e2db3f has its CatchHandler @ 00e2eb60 */
        lVar13 = FUN_0121b4a8(&local_1d0);
        lVar19 = *plVar24;
        *plVar24 = lVar13;
        if (*(int *)(lVar19 + -4) != 0) {
          pvVar9 = (void *)(lVar19 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
          if (iVar6 == 1) {
            operator_delete__(pvVar9);
          }
        }
      }
      local_288 = "Contact-List";
      local_280 = 0xc;
      local_298 = "Contact";
      local_290 = 7;
                    /* try { // try from 00e2db98 to 00e2dbab has its CatchHandler @ 00e2ebac */
      lVar13 = FUN_0122be78(lVar8,&local_288,&local_298);
      if (lVar13 == 0) {
        puVar14 = (undefined8 *)plVar30[7];
        if (puVar14 == (undefined8 *)0x0) {
                    /* try { // try from 00e2de30 to 00e2de37 has its CatchHandler @ 00e2eb6c */
          FUN_0122c3d4(&local_2f8,*(undefined8 *)param_1[0x66]);
          uVar34 = local_208[0x17];
          uVar31 = local_208[0x16];
          local_208[0x17] = uStack_2f0;
          local_208[0x16] = local_2f8;
          uVar11 = local_208[0x18];
          local_208[0x18] = local_2e8;
          uVar32 = local_208[0x19];
          local_208[0x19] = local_2e0;
          uVar27 = local_208[0x1a];
          uVar33 = local_208[0x1b];
          local_208[0x1a] = local_2d8;
          local_208[0x1b] = local_2d0;
          local_2f8 = uVar31;
          uStack_2f0 = uVar34;
          local_2e8 = uVar11;
          local_2e0 = uVar32;
          local_2d8 = uVar27;
          local_2d0 = uVar33;
          FUN_0122c6f4(&local_2f8);
          puVar14 = local_208;
          local_1d0 = (long *)0x2c8fe0;
          auStack_1c8._0_4_ = 7;
                    /* try { // try from 00e2dea4 to 00e2deab has its CatchHandler @ 00e2ea78 */
          uVar11 = FUN_0121b4a8(&local_1d0);
          lVar13 = puVar14[0x16];
          puVar14[0x16] = uVar11;
          if (*(int *)(lVar13 + -4) != 0) {
            pvVar9 = (void *)(lVar13 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
                    /* try { // try from 00e2dedc to 00e2df0b has its CatchHandler @ 00e2ead4 */
          uVar11 = FUN_0108f990(0);
          FUN_01092b54(&local_1d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x140100000031
                       ,param_1 + 2,0,uVar11);
          plVar24 = local_1d0;
          if (local_1d0 != (long *)0x0) {
            local_80 = (long *)0x0;
            plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
            uStack_d8._0_4_ = 3;
            local_e0 = "%{}";
            local_90 = (long *)0x0;
            uStack_88 = uStack_88 & 0xffffffff00000000;
            uStack_98._0_4_ = 3;
            uStack_98._4_4_ = uStack_d8._4_4_;
            local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00e2df40 to 00e2e037 has its CatchHandler @ 00e2eb68 */
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            plVar24 = plVar24 + 8;
            uStack_a8 = (ulong)plStack_78;
            local_b0 = local_80;
            FUN_0117db64(plVar24,&local_b0);
            uStack_b8._0_4_ = 0x3e;
            local_c0 = (long *)0x26dda9;
            uStack_c8 = uStack_88;
            local_d0 = local_90;
            FUN_0117d7a0(plVar24,&local_c0,&local_d0);
            FUN_0117dc58(plVar24,&local_e0);
            plVar24 = local_1d0;
            local_80 = (long *)0x0;
            uStack_d8 = CONCAT44(uStack_d8._4_4_,3);
            local_e0 = "%{}";
            plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
            local_90 = (long *)0x0;
            uStack_88 = uStack_88 & 0xffffffff00000000;
            uStack_98 = uStack_d8;
            local_a0 = (long *)&DAT_0029b1fb;
            FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
            plVar24 = plVar24 + 8;
            uStack_a8 = (ulong)plStack_78;
            local_b0 = local_80;
            FUN_0117db64(plVar24,&local_b0);
            uStack_b8 = CONCAT44(uStack_b8._4_4_,0x21);
            local_c0 = (long *)0x2a02e9;
            uStack_c8 = uStack_88;
            local_d0 = local_90;
            FUN_0117d7a0(plVar24,&local_c0,&local_d0);
            FUN_0117dc58(plVar24,&local_e0);
            uStack_98 = CONCAT44(uStack_98._4_4_,0x55);
            local_a0 = (long *)0x2a91ec;
            local_80 = (long *)0x28db56;
            uStack_88._0_4_ = 3;
            plStack_78._0_4_ = 6;
            local_90 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00e2e074 to 00e2e087 has its CatchHandler @ 00e2ea70 */
            uVar11 = FUN_008e22fc(&local_1d0,&local_80,&local_90,&local_a0);
                    /* try { // try from 00e2e094 to 00e2e0a3 has its CatchHandler @ 00e2ea6c */
            FUN_0122cb4c(&local_b0,local_208 + 0x16,2,0);
            local_80 = (long *)0x288eef;
            local_90 = (long *)&DAT_0029b1fb;
            plStack_78 = (long *)CONCAT44(plStack_78._4_4_,0xd);
            uStack_88 = CONCAT44(uStack_88._4_4_,3);
                    /* try { // try from 00e2e0cc to 00e2e0df has its CatchHandler @ 00e2ea5c */
            FUN_00aa5c60(uVar11,&local_80,&local_90,&local_b0);
            FUN_0121c4d4(&local_b0);
          }
          FUN_0109275c(&local_1d0);
        }
        else {
          uVar11 = local_208[0x16];
          local_208[0x16] = *puVar14;
          *puVar14 = uVar11;
          uVar11 = local_208[0x17];
          local_208[0x17] = puVar14[1];
          puVar14[1] = uVar11;
          uVar11 = local_208[0x18];
          local_208[0x18] = puVar14[2];
          puVar14[2] = uVar11;
          uVar26 = *(undefined4 *)(local_208 + 0x19);
          *(undefined4 *)(local_208 + 0x19) = *(undefined4 *)(puVar14 + 3);
          *(undefined4 *)(puVar14 + 3) = uVar26;
          uVar26 = *(undefined4 *)((long)local_208 + 0xcc);
          *(undefined4 *)((long)local_208 + 0xcc) = *(undefined4 *)((long)puVar14 + 0x1c);
          *(undefined4 *)((long)puVar14 + 0x1c) = uVar26;
          uVar11 = local_208[0x1a];
          local_208[0x1a] = puVar14[4];
          puVar14[4] = uVar11;
          uVar26 = *(undefined4 *)(local_208 + 0x1b);
          *(undefined4 *)(local_208 + 0x1b) = *(undefined4 *)(puVar14 + 5);
          *(undefined4 *)(puVar14 + 5) = uVar26;
          uVar26 = *(undefined4 *)((long)local_208 + 0xdc);
          *(undefined4 *)((long)local_208 + 0xdc) = *(undefined4 *)((long)puVar14 + 0x2c);
          *(undefined4 *)((long)puVar14 + 0x2c) = uVar26;
        }
      }
      else {
                    /* try { // try from 00e2dbb0 to 00e2dbb7 has its CatchHandler @ 00e2eb6c */
        FUN_0122c3d4(&local_2c8);
        uVar34 = local_208[0x17];
        uVar31 = local_208[0x16];
        local_208[0x17] = uStack_2c0;
        local_208[0x16] = local_2c8;
        uVar11 = local_208[0x18];
        local_208[0x18] = local_2b8;
        uVar32 = local_208[0x19];
        local_208[0x19] = local_2b0;
        uVar27 = local_208[0x1a];
        uVar33 = local_208[0x1b];
        local_208[0x1a] = local_2a8;
        local_208[0x1b] = local_2a0;
        local_2c8 = uVar31;
        uStack_2c0 = uVar34;
        local_2b8 = uVar11;
        local_2b0 = uVar32;
        local_2a8 = uVar27;
        local_2a0 = uVar33;
        FUN_0122c6f4(&local_2c8);
      }
      local_208[7] = plVar30[5];
                    /* try { // try from 00e2e104 to 00e2e127 has its CatchHandler @ 00e2ec44 */
      FUN_0121cbc8(local_208 + 1,plVar30 + 1,0,0x7fffffff);
      FUN_0121cbc8(local_208 + 3,plVar30 + 3,0,0x7fffffff);
      local_300 = 2;
      local_308 = &DAT_0027ef35;
                    /* try { // try from 00e2e13c to 00e2e147 has its CatchHandler @ 00e2eba8 */
      lVar13 = FUN_0081a9b4(lVar8,&local_308);
      local_318 = "Params";
      local_310 = 6;
                    /* try { // try from 00e2e160 to 00e2e167 has its CatchHandler @ 00e2eba4 */
      lVar13 = FUN_0081a9b4(lVar13 + 0x10,&local_318);
      local_328 = &DAT_0027999c;
      local_320 = 3;
                    /* try { // try from 00e2e180 to 00e2e1b7 has its CatchHandler @ 00e2ec2c */
      lVar13 = FUN_008ad5b4(lVar13 + 0x20,&local_328);
      plVar24 = *(long **)(lVar13 + 8);
      local_1d0 = (long *)&DAT_002bc31a;
      if (plVar24 != (long *)0x0) {
        local_1d0 = plVar24;
      }
      auStack_1c8._0_4_ = *(undefined4 *)((long)plVar24 + -4);
      FUN_0121cc9c(local_208 + 5,&local_1d0);
      local_368 = &DAT_0027ef35;
      local_360 = 2;
                    /* try { // try from 00e2e1c4 to 00e2e1db has its CatchHandler @ 00e2ec28 */
      uVar11 = FUN_0081a9b4(lVar8,&local_368);
      FUN_0122c3d4(&local_358,uVar11);
      uVar34 = local_208[0x11];
      uVar31 = local_208[0x10];
      local_208[0x11] = uStack_350;
      local_208[0x10] = local_358;
      uVar11 = local_208[0x12];
      local_208[0x12] = local_348;
      uVar32 = local_208[0x13];
      local_208[0x13] = local_340;
      uVar27 = local_208[0x14];
      uVar33 = local_208[0x15];
      local_208[0x14] = local_338;
      local_208[0x15] = local_330;
      local_358 = uVar31;
      uStack_350 = uVar34;
      local_348 = uVar11;
      local_340 = uVar32;
      local_338 = uVar27;
      local_330 = uVar33;
      FUN_0122c6f4(&local_358);
      local_3a0 = 4;
      local_3a8 = &DAT_0027ede6;
                    /* try { // try from 00e2e24c to 00e2e263 has its CatchHandler @ 00e2ec24 */
      uVar11 = FUN_0081a9b4(lVar8,&local_3a8);
      FUN_0122c3d4(&local_398,uVar11);
      uVar34 = local_208[0xb];
      uVar31 = local_208[10];
      uVar11 = local_208[0xc];
      local_208[0xb] = uStack_390;
      local_208[10] = local_398;
      local_208[0xc] = local_388;
      uVar32 = local_208[0xd];
      local_208[0xd] = local_380;
      uVar27 = local_208[0xe];
      uVar33 = local_208[0xf];
      local_208[0xe] = local_378;
      local_208[0xf] = local_370;
      local_398 = uVar31;
      uStack_390 = uVar34;
      local_388 = uVar11;
      local_380 = uVar32;
      local_378 = uVar27;
      local_370 = uVar33;
      FUN_0122c6f4(&local_398);
                    /* try { // try from 00e2e2c4 to 00e2e2cf has its CatchHandler @ 00e2ec44 */
      FUN_00e3121c(param_1,local_208,lVar12);
      plVar24 = local_208 + 0x18;
      local_1d0 = (long *)&DAT_002b0821;
      auStack_1c8._0_4_ = 3;
                    /* try { // try from 00e2e2ec to 00e2e2fb has its CatchHandler @ 00e2eba0 */
      uVar7 = FUN_0122bc3c(plVar24,&local_1d0,0xffffffff);
      if (((int)uVar7 < 0) || (*(long *)(*plVar24 + (ulong)uVar7 * 8) == 0)) {
        uVar26 = 0x58;
        pcVar29 = 
        "Cannot determine remote target from the response. (Missing or malformed Contact header.)";
LAB_00e2e668:
                    /* try { // try from 00e2e668 to 00e2e693 has its CatchHandler @ 00e2ec1c */
        uVar11 = FUN_0108f990(0);
        FUN_01092b54(&local_1d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x145600000031,
                     param_1 + 2,0,uVar11);
        plVar24 = local_1d0;
        if (local_1d0 != (long *)0x0) {
          local_80 = (long *)0x0;
          plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
          uStack_d8._0_4_ = 3;
          local_e0 = "%{}";
          local_90 = (long *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          uStack_98._0_4_ = 3;
          uStack_98._4_4_ = uStack_d8._4_4_;
          local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00e2e6c8 to 00e2e7b7 has its CatchHandler @ 00e2ec48 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          plVar24 = plVar24 + 8;
          uStack_a8 = (ulong)plStack_78;
          local_b0 = local_80;
          FUN_0117db64(plVar24,&local_b0);
          uStack_b8._0_4_ = 0x3e;
          local_c0 = (long *)0x26dda9;
          uStack_c8 = uStack_88;
          local_d0 = local_90;
          FUN_0117d7a0(plVar24,&local_c0,&local_d0);
          FUN_0117dc58(plVar24,&local_e0);
          plVar24 = local_1d0;
          local_e0 = "%{}";
          local_80 = (long *)0x0;
          plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
          uStack_d8 = CONCAT44(uStack_d8._4_4_,3);
          local_90 = (long *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          uStack_98 = uStack_d8;
          local_a0 = (long *)&DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          plVar24 = plVar24 + 8;
          uStack_a8 = (ulong)plStack_78;
          local_b0 = local_80;
          FUN_0117db64(plVar24,&local_b0);
          uStack_b8 = CONCAT44(uStack_b8._4_4_,0x45);
          local_c0 = (long *)0x2b5339;
          uStack_c8 = uStack_88;
          local_d0 = local_90;
          FUN_0117d7a0(plVar24,&local_c0,&local_d0);
          FUN_0117dc58(plVar24,&local_e0);
          local_3b8 = 6;
          local_3c0 = "Reason";
                    /* try { // try from 00e2e7d4 to 00e2e7e3 has its CatchHandler @ 00e2eb64 */
          local_3d0 = pcVar29;
          local_3c8 = uVar26;
          FUN_009bfeac(&local_1d0,&local_3c0,&local_3d0);
        }
        FUN_0109275c(&local_1d0);
      }
      else {
        local_1d0 = (long *)&DAT_002b0821;
        plVar24 = local_208 + 0x12;
        auStack_1c8._0_4_ = 3;
                    /* try { // try from 00e2e320 to 00e2e32f has its CatchHandler @ 00e2eadc */
        uVar7 = FUN_0122bc3c(plVar24,&local_1d0,0xffffffff);
        if (((int)uVar7 < 0) || (*(long *)(*plVar24 + (ulong)uVar7 * 8) == 0)) {
          uVar26 = 0x50;
          pcVar29 = 
          "Cannot determine remote URI from the response. (Missing or malformed To header.)";
          goto LAB_00e2e668;
        }
        local_1d0 = (long *)&DAT_002b0821;
        plVar24 = local_208 + 0xc;
        auStack_1c8._0_4_ = 3;
                    /* try { // try from 00e2e354 to 00e2e363 has its CatchHandler @ 00e2ea7c */
        uVar7 = FUN_0122bc3c(plVar24,&local_1d0,0xffffffff);
        if (((int)uVar7 < 0) || (*(long *)(*plVar24 + (ulong)uVar7 * 8) == 0)) {
          uVar26 = 0x51;
          pcVar29 = 
          "Cannot determine local URI from the response. (Missing or malformed From header.)";
          goto LAB_00e2e668;
        }
                    /* try { // try from 00e2e378 to 00e2e37f has its CatchHandler @ 00e2ea58 */
        FUN_00e314f0(param_1,local_208);
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* try { // try from 00e2e394 to 00e2e39b has its CatchHandler @ 00e2ea48 */
        local_90 = param_1;
        FUN_00e184c8(&local_80,local_208);
                    /* try { // try from 00e2e39c to 00e2e3a3 has its CatchHandler @ 00e2ea38 */
        puVar16 = operator_new(0x48);
        local_1d0 = (long *)(auStack_1c8 + 4);
        auStack_1c8 = (undefined1  [8])((ulong)auStack_1c8 & 0xffffff0000000000);
        FUN_0121c688(&local_1d0,&local_80);
        lVar8 = param_1[1];
        *puVar16 = param_1;
        *(undefined4 *)(puVar16 + 2) = 0;
        *(undefined1 *)((long)puVar16 + 0x14) = 0;
        puVar16[1] = (undefined1 *)((long)puVar16 + 0x14);
        *(int *)(param_1 + 1) = (int)lVar8 + 1;
        FUN_0121c688(puVar16 + 1,&local_1d0);
        puVar16[8] = 0;
        puVar16[7] = 0;
        puVar16[6] = 0;
        puVar16[5] = 0;
        puVar16[4] = 0;
        puVar16[3] = 0;
        FUN_0121c4d4(&local_1d0);
        puVar14 = local_1d8;
        puVar25 = puVar16;
        if ((local_1d8 != puVar16) && (local_1d8 != (undefined8 *)0x0)) {
          local_1d8 = puVar16;
          FUN_00e34318(puVar14);
          operator_delete(puVar14);
          puVar25 = local_1d8;
        }
        local_1d8 = puVar25;
        FUN_0121c4d4(&local_80);
        iVar6 = (int)param_1[1] + -1;
        *(int *)(param_1 + 1) = iVar6;
        if (iVar6 == 0) {
          FUN_00e10428(param_1);
          operator_delete(param_1);
        }
        *local_208 = puVar16;
        local_208[0x33] = plVar30;
        plVar30[0x16] = (long)local_208;
                    /* try { // try from 00e2e468 to 00e2e493 has its CatchHandler @ 00e2ea74 */
        uVar11 = FUN_0108f990(0);
        FUN_01092b54(&local_1d0,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x144c00000031,
                     param_1 + 2,0,uVar11);
        plVar24 = local_1d0;
        if (local_1d0 != (long *)0x0) {
          local_80 = (long *)0x0;
          plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
          uStack_d8._0_4_ = 3;
          local_e0 = "%{}";
          local_90 = (long *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          uStack_98._0_4_ = 3;
          uStack_98._4_4_ = uStack_d8._4_4_;
          local_a0 = (long *)&DAT_0029b1fb;
                    /* try { // try from 00e2e4c8 to 00e2e5c3 has its CatchHandler @ 00e2ead8 */
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          plVar24 = plVar24 + 8;
          uStack_a8 = (ulong)plStack_78;
          local_b0 = local_80;
          FUN_0117db64(plVar24,&local_b0);
          uStack_b8._0_4_ = 0x3e;
          local_c0 = (long *)0x26dda9;
          uStack_c8 = uStack_88;
          local_d0 = local_90;
          FUN_0117d7a0(plVar24,&local_c0,&local_d0);
          FUN_0117dc58(plVar24,&local_e0);
          plVar24 = local_1d0;
          local_e0 = "%{}";
          local_80 = (long *)0x0;
          plStack_78 = (long *)((ulong)plStack_78 & 0xffffffff00000000);
          uStack_d8 = CONCAT44(uStack_d8._4_4_,3);
          local_90 = (long *)0x0;
          uStack_88 = uStack_88 & 0xffffffff00000000;
          uStack_98 = uStack_d8;
          local_a0 = (long *)&DAT_0029b1fb;
          FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
          plVar24 = plVar24 + 8;
          uStack_a8 = (ulong)plStack_78;
          local_b0 = local_80;
          FUN_0117db64(plVar24,&local_b0);
          uStack_b8 = CONCAT44(uStack_b8._4_4_,0x10);
          local_c0 = (long *)0x2b2434;
          uStack_c8 = uStack_88;
          local_d0 = local_90;
          FUN_0117d7a0(plVar24,&local_c0,&local_d0);
          FUN_0117dc58(plVar24,&local_e0);
          FUN_00e2a250(local_208,&local_1d0);
        }
        FUN_0109275c(&local_1d0);
        local_3b0 = local_208;
        local_208 = (undefined8 *)0x0;
                    /* try { // try from 00e2e5e4 to 00e2e5eb has its CatchHandler @ 00e2ea28 */
        FUN_00e1869c(param_1 + 0xa2,local_1d8 + 1,&local_3b0);
        puVar14 = local_3b0;
        if (local_3b0 != (undefined8 *)0x0) {
          FUN_00e38d84(local_3b0);
          operator_delete(puVar14);
        }
        local_3b0 = (undefined8 *)0xffffffffffffffff;
      }
      puVar14 = local_208;
      if (local_208 != (undefined8 *)0x0) {
        FUN_00e38d84(local_208);
        operator_delete(puVar14);
      }
      if (*(int *)((long)plVar30 + 100) != 0) {
LAB_00e2e810:
        local_80 = param_1;
        plStack_78 = plVar30;
        if (plVar30[0x16] != 0) goto LAB_00e2e818;
        goto LAB_00e2e824;
      }
      if (!bVar3) goto LAB_00e2e8a8;
      if (local_1d8 != (undefined8 *)0x0) goto LAB_00e2d454;
    }
    else {
      if (*(int *)((long)plVar30 + 100) != 0) goto LAB_00e2e810;
LAB_00e2e8a8:
      if (local_1d8 == (undefined8 *)0x0) goto LAB_00e2d454;
    }
                    /* try { // try from 00e2e8b0 to 00e2e8b7 has its CatchHandler @ 00e2eb5c */
    local_80 = param_1;
    plStack_78 = plVar30;
    plVar24 = operator_new(0x10);
    *plVar24 = 0;
    plVar24[1] = 0;
    local_90 = plVar24;
                    /* try { // try from 00e2e8c4 to 00e2e8cb has its CatchHandler @ 00e2eb4c */
    auStack_1c8 = (undefined1  [8])FUN_01108114(4);
    iVar6 = (int)plVar24[1];
    local_1d0 = (long *)0x4;
    local_1b0 = (undefined1 *)((long)&local_1a8 + 4);
    local_1b8 = 0x150700000031;
    local_1c0 = "/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    local_1a8 = 0;
    if (iVar6 == *(int *)((long)plVar24 + 0xc)) {
                    /* try { // try from 00e2e910 to 00e2e923 has its CatchHandler @ 00e2eaac */
      FUN_00d236cc(plVar24,(long)iVar6,0,&local_1d0);
    }
    else {
      puVar14 = (undefined8 *)(*plVar24 + (long)iVar6 * 0x30);
      puVar14[1] = auStack_1c8;
      *puVar14 = 4;
      puVar14[3] = 0x150700000031;
      puVar14[2] = "/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      *(undefined4 *)(puVar14 + 5) = 0;
      *(undefined1 *)((long)puVar14 + 0x2c) = 0;
      puVar14[4] = (undefined1 *)((long)puVar14 + 0x2c);
      FUN_0121c688(puVar14 + 4,&local_1b0);
      *(int *)(plVar24 + 1) = (int)plVar24[1] + 1;
    }
    FUN_0121c4d4(&local_1b0);
    lVar8 = *plVar30;
                    /* try { // try from 00e2e978 to 00e2e97f has its CatchHandler @ 00e2eb48 */
    plVar24 = operator_new(0x50);
    *plVar24 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar24 + 1);
    plVar24[8] = 0;
    *plVar24 = (long)&PTR_LAB_013e86c8;
    plVar24[4] = 0;
    plVar24[3] = 0;
    plVar24[6] = 0;
    plVar24[5] = 0;
    *(undefined8 *)((long)plVar24 + 0x37) = 0;
    if ((long *)plVar30[0x24] != (long *)0x0) {
                    /* try { // try from 00e2e9cc to 00e2e9cf has its CatchHandler @ 00e2eac4 */
      lVar12 = (**(code **)(*(long *)plVar30[0x24] + 0x10))();
      plVar24[8] = lVar12;
      plVar30[0x24] = 0;
    }
    plVar30 = local_90;
    local_90 = (long *)0x0;
    plVar24[9] = (long)plVar30;
    plVar24[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar24[2] = 0x150b00000031;
                    /* try { // try from 00e2e9f8 to 00e2e9ff has its CatchHandler @ 00e2eb20 */
    local_4a0 = plVar24;
    FUN_0109ecb0(lVar8 + 0x58,&local_4a0);
    if (local_4a0 != (long *)0x0) {
      (**(code **)(*local_4a0 + 8))();
    }
    local_4a0 = (long *)0xffffffffffffffff;
  }
  else {
    if (*(int *)((long)plVar30 + 100) == 0) {
LAB_00e2d454:
      local_a0 = (long *)0x0;
      if (cVar2 == '1') {
        local_80 = param_1;
        plStack_78 = plVar30;
        if (bVar4) {
          auStack_1c8._0_4_ = 5;
          local_1d0 = (long *)0x285a1c;
                    /* try { // try from 00e2d478 to 00e2d483 has its CatchHandler @ 00e2eb1c */
          FUN_0121c414(&local_90,&local_1d0);
          uVar7 = *(uint *)((long)param_1 + 0x914);
          iVar6 = ((int)param_1[0x122] - uVar7) + 0x80;
          iVar22 = (int)uVar7 % 0x80;
          iVar1 = 0x80 - iVar22;
          if (iVar6 <= 0x80 - iVar22) {
            iVar1 = iVar6;
          }
          uVar17 = uVar7;
          if ((iVar1 == 0) &&
             (iVar6 = (int)param_1[0x122] + 1, *(int *)(param_1 + 0x122) = iVar6, iVar6 == 0x80)) {
            uVar17 = uVar7 - 0x80;
            *(undefined4 *)(param_1 + 0x122) = 0;
            uVar7 = uVar7 - 1;
            if (-1 < (int)uVar17) {
              uVar7 = uVar17;
            }
            iVar22 = uVar17 - (uVar7 & 0xffffff80);
          }
          param_1[(long)iVar22 + 0x123] = (long)"newRequest";
          *(uint *)((long)param_1 + 0x914) = uVar17 + 1;
                    /* try { // try from 00e2d508 to 00e2d51b has its CatchHandler @ 00e2eb0c */
          FUN_00e12e44(&local_b0,param_1,param_1 + 0x66,&local_90,0);
          FUN_0121c4d4(&local_90);
          local_3e0 = "Headers";
          local_3d8 = 7;
                    /* try { // try from 00e2d540 to 00e2d547 has its CatchHandler @ 00e2eb08 */
          lVar8 = FUN_0081a9b4(local_b0 + 2,&local_3e0);
          local_3f0 = &DAT_002be36c;
          local_3e8 = 4;
                    /* try { // try from 00e2d560 to 00e2d567 has its CatchHandler @ 00e2eb04 */
          lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_3f0);
          lVar8 = lVar8 + 0x20;
          uVar27 = *(undefined8 *)plVar30[0x17];
          auStack_1c8._0_4_ = 4;
          local_1d0 = (long *)&DAT_002b537f;
                    /* try { // try from 00e2d584 to 00e2d597 has its CatchHandler @ 00e2eb80 */
          uVar11 = FUN_008ad5b4(lVar8,&local_1d0);
          FUN_0121eb38(uVar11,uVar27);
          local_400 = "Headers";
          local_3f8 = 7;
                    /* try { // try from 00e2d5ac to 00e2d5b3 has its CatchHandler @ 00e2eb00 */
          lVar12 = FUN_0081a9b4(plVar30[6] + 0x10,&local_400);
          local_410 = &DAT_002caaa5;
          local_408 = 4;
                    /* try { // try from 00e2d5cc to 00e2d5f3 has its CatchHandler @ 00e2eb7c */
          lVar12 = FUN_0081a9b4(lVar12 + 0x10,&local_410);
          auStack_1c8._0_4_ = 4;
          local_1d0 = (long *)&DAT_002b81b3;
          lVar13 = FUN_008ad5b4(lVar8,&local_1d0);
          lVar12 = *(long *)(lVar12 + 8);
          if (*(int *)(lVar12 + -4) != 0) {
            FUN_013a0a00(1,lVar12 + -8);
          }
          lVar19 = *(long *)(lVar13 + 8);
          *(long *)(lVar13 + 8) = lVar12;
          if (*(int *)(lVar19 + -4) != 0) {
            pvVar9 = (void *)(lVar19 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
          local_420 = "method";
          local_418 = 6;
                    /* try { // try from 00e2d65c to 00e2d67b has its CatchHandler @ 00e2eb78 */
          lVar12 = FUN_008ad5b4(plVar30[6] + 0x20,&local_420);
          local_1d0 = (long *)0x26cc2c;
          auStack_1c8._0_4_ = 6;
          lVar8 = FUN_008ad5b4(lVar8,&local_1d0);
          lVar12 = *(long *)(lVar12 + 8);
          if (*(int *)(lVar12 + -4) != 0) {
            FUN_013a0a00(1,lVar12 + -8);
          }
          lVar13 = *(long *)(lVar8 + 8);
          *(long *)(lVar8 + 8) = lVar12;
          if (*(int *)(lVar13 + -4) != 0) {
            pvVar9 = (void *)(lVar13 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar9);
            if (iVar6 == 1) {
              operator_delete__(pvVar9);
            }
          }
          local_428 = local_b0;
          lVar8 = plVar30[0x16];
          local_b0 = (long *)0x0;
          local_438 = (long *)0x0;
          uStack_458 = 0;
          local_460 = 0;
          uStack_448 = 0;
          uStack_450 = 0;
          local_441 = 0;
          uStack_440 = 0;
          uStack_488 = 0;
          local_490 = 0;
          uStack_478 = 0;
          uStack_480 = 0;
          local_471 = 0;
          uStack_470 = 0;
          local_468 = (long *)0x0;
                    /* try { // try from 00e2d6f4 to 00e2d70f has its CatchHandler @ 00e2eae0 */
          FUN_00e1a6d4(&local_1d0,param_1,lVar8,&local_428,&local_460,&local_490);
          plVar24 = local_1d0;
          iVar6 = *(int *)(lVar8 + 0x178);
          if (iVar6 == *(int *)(lVar8 + 0x17c)) {
                    /* try { // try from 00e2d724 to 00e2d72f has its CatchHandler @ 00e2ea84 */
            FUN_00e42020(lVar8 + 0x170,(long)iVar6,0,&local_1d0);
          }
          else {
            local_1d0 = (long *)0x0;
            *(long **)(*(long *)(lVar8 + 0x170) + (long)iVar6 * 8) = plVar24;
            *(int *)(lVar8 + 0x178) = iVar6 + 1;
          }
          if (local_1d0 != (long *)0x0) {
            (**(code **)(*local_1d0 + 8))();
          }
          local_1d0 = (long *)0xffffffffffffffff;
          if (local_468 != (long *)0x0) {
                    /* try { // try from 00e2dcec to 00e2dcf3 has its CatchHandler @ 00e2eac0 */
            (**(code **)(*local_468 + 0x18))(local_468,&local_490);
            local_468 = (long *)0x0;
          }
          if (local_438 != (long *)0x0) {
                    /* try { // try from 00e2dd08 to 00e2dd0f has its CatchHandler @ 00e2eabc */
            (**(code **)(*local_438 + 0x18))(local_438,&local_460);
            local_438 = (long *)0x0;
          }
          plVar24 = local_428;
          if (local_428 != (long *)0x0) {
            FUN_0122c6f4(local_428);
            operator_delete(plVar24);
          }
          local_428 = (long *)0xffffffffffffffff;
          plVar24 = local_b0;
joined_r0x00e2dae0:
          if (plVar24 != (long *)0x0) {
            FUN_0122c6f4(plVar24);
            operator_delete(plVar24);
          }
        }
      }
      else {
        lVar8 = plVar30[6];
        local_80 = param_1;
        plStack_78 = plVar30;
                    /* try { // try from 00e2daa0 to 00e2daa7 has its CatchHandler @ 00e2eb74 */
        plVar24 = operator_new(0x30);
                    /* try { // try from 00e2daac to 00e2dab3 has its CatchHandler @ 00e2eb70 */
        FUN_0122c3d4(plVar24,lVar8);
        local_a0 = plVar24;
        if ((long *)plVar30[0x16] != (long *)0x0) {
          lVar8 = *(long *)plVar30[0x16];
          if (lVar8 == 0) {
                    /* try { // try from 00e2dd50 to 00e2dd67 has its CatchHandler @ 00e2ec0c */
            FUN_00e31be0(&local_80,param_3);
          }
          else {
            plVar23 = (long *)plVar30[9];
            plVar30[9] = 0;
            plVar24 = *(long **)(lVar8 + 0x18);
            *(long **)(lVar8 + 0x18) = plVar23;
            if (plVar24 != plVar23) goto joined_r0x00e2dae0;
          }
        }
      }
      lVar8 = *plVar30;
      plVar24 = operator_new(0x60);
      *plVar24 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar24 + 1);
      plVar24[8] = 0;
      *plVar24 = (long)&PTR_FUN_013e8678;
      plVar24[4] = 0;
      plVar24[3] = 0;
      plVar24[6] = 0;
      plVar24[5] = 0;
      *(undefined8 *)((long)plVar24 + 0x37) = 0;
      if ((long *)plVar30[0x1e] != (long *)0x0) {
                    /* try { // try from 00e2ddb4 to 00e2ddb7 has its CatchHandler @ 00e2eb90 */
        lVar12 = (**(code **)(*(long *)plVar30[0x1e] + 8))();
        plVar24[8] = lVar12;
      }
      plVar30 = local_a0;
      puVar14 = local_1d8;
      local_1d8 = (undefined8 *)0x0;
      local_a0 = (long *)0x0;
      plVar24[9] = (long)puVar14;
      plVar24[10] = (long)plVar30;
      lVar12 = *param_3;
      *param_3 = 0;
      plVar24[0xb] = lVar12;
      plVar24[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      plVar24[2] = 0x14fb00000031;
                    /* try { // try from 00e2ddf8 to 00e2ddff has its CatchHandler @ 00e2ebe4 */
      local_498 = plVar24;
      FUN_0109ecb0(lVar8 + 0x58,&local_498);
      if (local_498 != (long *)0x0) {
        (**(code **)(*local_498 + 8))();
      }
      local_498 = (long *)0xffffffffffffffff;
      goto joined_r0x00e2ea20;
    }
LAB_00e2e818:
                    /* try { // try from 00e2e818 to 00e2e823 has its CatchHandler @ 00e2ec3c */
    local_80 = param_1;
    plStack_78 = plVar30;
    FUN_00e31be0(&local_80,param_3);
LAB_00e2e824:
  }
joined_r0x00e2ea20:
  if ((char)local_1f0 == '\0') {
                    /* try { // try from 00e2e838 to 00e2e83f has its CatchHandler @ 00e2ec20 */
    FUN_00e30d44(&local_1d0,plStack_1e8,plStack_1e8 + 0x9e,local_1e0 & 0xffffffff);
    plVar30 = local_1d0;
    if (local_1d0[0x16] != 0) {
      *(undefined8 *)(local_1d0[0x16] + 0x198) = 0;
    }
    FUN_00e37e44(local_1d0);
    operator_delete(plVar30);
  }
  puVar14 = local_1d8;
  if (local_1d8 != (undefined8 *)0x0) {
    FUN_00e34318(local_1d8);
    operator_delete(puVar14);
  }
  return;
}

