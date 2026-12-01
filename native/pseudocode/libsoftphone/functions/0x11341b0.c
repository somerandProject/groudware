// rea decompile_all
// name: FUN_011341b0
// address: 0x11341b0
// body: available
// range: 0x11341b0-0x1135477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01135258) */
/* WARNING: Removing unreachable block (ram,0x01135270) */

void FUN_011341b0(long *param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  byte *pbVar2;
  undefined8 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  byte *pbVar16;
  long lVar17;
  char *pcVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined *local_428;
  undefined4 local_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined *local_3e8;
  undefined4 local_3e0;
  undefined *local_3d8;
  undefined4 local_3d0;
  char *local_3c8;
  undefined4 local_3c0;
  undefined *local_3b8;
  undefined4 local_3b0;
  char *local_3a8;
  undefined4 local_3a0;
  undefined *local_398;
  undefined4 local_390;
  char *local_388;
  undefined4 local_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  char *local_348;
  undefined4 local_340;
  undefined *local_338;
  undefined4 local_330;
  undefined *local_328;
  undefined4 local_320;
  char *local_318;
  undefined4 local_310;
  char *local_308;
  undefined4 local_300;
  char *local_2f8;
  undefined4 local_2f0;
  char *local_2e8;
  undefined4 local_2e0;
  char *local_2d8;
  undefined4 local_2d0;
  undefined *local_2c8;
  undefined4 local_2c0;
  char *local_2b8;
  undefined4 local_2b0;
  undefined *local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined *local_268;
  undefined4 local_260;
  char *local_258;
  undefined4 local_250;
  undefined *local_248;
  undefined4 local_240;
  char *local_238;
  undefined4 local_230;
  char *local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  char *local_1e8;
  undefined4 local_1e0;
  undefined *local_1d8;
  undefined4 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined *local_198;
  undefined4 local_190;
  undefined *local_188;
  undefined4 local_180;
  char *local_178;
  undefined4 local_170;
  undefined *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  undefined *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  
  pvVar7 = operator_new(0x30);
  local_78 = "Response";
  local_70 = 8;
                    /* try { // try from 011341fc to 01134203 has its CatchHandler @ 01135618 */
  local_118 = (char *)FUN_0121b4a8(&local_78);
                    /* try { // try from 01134208 to 01134213 has its CatchHandler @ 011355e4 */
  FUN_0122c578(pvVar7,&local_118);
  *param_1 = (long)pvVar7;
  if (*(int *)(local_118 + -4) != 0) {
    pcVar18 = local_118 + -8;
    iVar5 = FUN_013a0a00(0xffffffff,pcVar18);
    if (iVar5 == 1) {
      operator_delete__(pcVar18);
    }
  }
  local_88 = "version";
  local_80 = 7;
                    /* try { // try from 01134260 to 01134283 has its CatchHandler @ 01135680 */
  lVar8 = FUN_008ad5b4(*param_1 + 0x20,&local_88);
  local_70 = 7;
  local_78 = "SIP/2.0";
  uVar9 = FUN_0121b4a8(&local_78);
  lVar14 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar7 = (void *)(lVar14 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_90 = 4;
  local_98 = &DAT_002984e6;
                    /* try { // try from 011342d0 to 011342f7 has its CatchHandler @ 01135678 */
  lVar8 = FUN_008ad5b4(*param_1 + 0x20,&local_98);
  local_78 = "400";
  local_70 = 3;
  uVar9 = FUN_0121b4a8(&local_78);
  lVar14 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar7 = (void *)(lVar14 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_a0 = 6;
  local_a8 = "phrase";
                    /* try { // try from 01134344 to 01134377 has its CatchHandler @ 01135670 */
  lVar8 = FUN_008ad5b4(*param_1 + 0x20,&local_a8);
  local_70 = *(undefined4 *)(param_2 + 1);
  local_78 = "";
  if ((char *)*param_2 != (char *)0x0) {
    local_78 = (char *)*param_2;
  }
  uVar9 = FUN_0121b4a8(&local_78);
  lVar14 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar9;
  if (*(int *)(lVar14 + -4) != 0) {
    pvVar7 = (void *)(lVar14 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  lVar8 = param_3 + 0x20;
  local_b8 = &DAT_0029e439;
  local_b0 = 4;
                    /* try { // try from 011343c0 to 011343cb has its CatchHandler @ 011355dc */
  lVar14 = FUN_008f6710(lVar8,&local_b8);
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  local_c8 = &DAT_0029e439;
  local_c0 = 4;
                    /* try { // try from 011343f8 to 011343ff has its CatchHandler @ 011355ac */
  lVar10 = FUN_008ad5b4(*param_1 + 0x20,&local_c8);
  lVar15 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar14;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar7 = (void *)(lVar15 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_d0 = 4;
  local_d8 = &DAT_00277c5c;
                    /* try { // try from 01134444 to 0113444f has its CatchHandler @ 011355a4 */
  lVar14 = FUN_008f6710(lVar8,&local_d8);
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  local_e8 = &DAT_00277c5c;
  local_e0 = 4;
                    /* try { // try from 0113447c to 01134483 has its CatchHandler @ 011355a0 */
  lVar10 = FUN_008ad5b4(*param_1 + 0x20,&local_e8);
  lVar15 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar14;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar7 = (void *)(lVar15 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_f0 = 9;
  local_f8 = "transport";
                    /* try { // try from 011344c8 to 011344d3 has its CatchHandler @ 01135598 */
  lVar14 = FUN_008f6710(lVar8,&local_f8);
  lVar14 = *(long *)(lVar14 + 8);
  if (*(int *)(lVar14 + -4) != 0) {
    FUN_013a0a00(1,lVar14 + -8);
  }
  local_108 = "transport";
  local_100 = 9;
                    /* try { // try from 01134500 to 01134507 has its CatchHandler @ 01135594 */
  lVar10 = FUN_008ad5b4(*param_1 + 0x20,&local_108);
  lVar15 = *(long *)(lVar10 + 8);
  *(long *)(lVar10 + 8) = lVar14;
  if (*(int *)(lVar15 + -4) != 0) {
    pvVar7 = (void *)(lVar15 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar5 == 1) {
      operator_delete__(pvVar7);
    }
  }
  lVar10 = *param_1;
  local_128 = "transport";
  local_120 = 9;
                    /* try { // try from 0113454c to 01134553 has its CatchHandler @ 0113558c */
  lVar14 = FUN_008ad5b4(lVar10 + 0x20,&local_128);
  pbVar16 = *(byte **)(lVar14 + 8);
  pbVar2 = (byte *)&DAT_002bc31a;
  if (pbVar16 != (byte *)0x0) {
    pbVar2 = pbVar16;
  }
  if (*(int *)(pbVar16 + -4) == 3) {
    bVar4 = pbVar2[2];
    uVar6 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar6 = (uint)bVar4;
    }
    if (uVar6 == 0x73) {
      bVar4 = pbVar2[1];
      uVar6 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar6 = (uint)bVar4;
      }
      local_70 = 3;
      local_78 = "sip";
      if (uVar6 == 0x6c) {
        bVar4 = *pbVar2;
        uVar6 = bVar4 | 0x20;
        if (0x19 < bVar4 - 0x41) {
          uVar6 = (uint)bVar4;
        }
        local_78 = "sips";
        if (uVar6 != 0x74) {
          local_78 = "sip";
        }
        local_70 = 3;
        if (uVar6 == 0x74) {
          local_70 = 4;
        }
      }
      goto LAB_011345e8;
    }
  }
  local_70 = 3;
  local_78 = "sip";
LAB_011345e8:
                    /* try { // try from 011345f0 to 011345fb has its CatchHandler @ 01135584 */
  FUN_0121c414(&local_118,&local_78);
  local_138 = "Headers";
  local_130 = 7;
                    /* try { // try from 01134614 to 0113461b has its CatchHandler @ 01135580 */
  lVar14 = FUN_0081a9b4(lVar10 + 0x10,&local_138);
  local_78 = "Headers";
  local_70 = 7;
                    /* try { // try from 0113462c to 0113464f has its CatchHandler @ 01135640 */
  uVar6 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_78,0xffffffff);
  if (((int)uVar6 < 0) ||
     (lVar10 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar6 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  plVar1 = (long *)(lVar10 + 0x10);
  local_78 = "From";
  local_70 = 4;
                    /* try { // try from 01134668 to 0113468b has its CatchHandler @ 0113563c */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (plVar11 = *(long **)(*plVar1 + (ulong)uVar6 * 8), plVar11 == (long *)0x0)
     ) {
    plVar11 = (long *)FUN_0122c33c();
  }
  if (*(int *)(*plVar11 + -4) == 0) {
    local_148 = &DAT_0027ede6;
    local_140 = 4;
                    /* try { // try from 01134bbc to 01134bc3 has its CatchHandler @ 011354e0 */
    lVar10 = FUN_0081a9b4(lVar14 + 0x10,&local_148);
    local_150 = 0xc;
    local_158 = "display-name";
                    /* try { // try from 01134be0 to 01134c07 has its CatchHandler @ 0113557c */
    lVar15 = FUN_008ad5b4(lVar10 + 0x20,&local_158);
    local_78 = "This field was missing";
    local_70 = 0x16;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar13 = *(long *)(lVar15 + 8);
    *(undefined8 *)(lVar15 + 8) = uVar9;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar7 = (void *)(lVar13 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_168 = &DAT_002b0821;
    local_160 = 3;
                    /* try { // try from 01134c50 to 01134c57 has its CatchHandler @ 011354dc */
    lVar10 = FUN_0081a9b4(lVar10 + 0x10,&local_168);
    lVar10 = lVar10 + 0x20;
    local_178 = "scheme";
    local_170 = 6;
                    /* try { // try from 01134c70 to 01134c9f has its CatchHandler @ 01135578 */
    lVar15 = FUN_008ad5b4(lVar10,&local_178);
    local_78 = "";
    if (local_118 != (char *)0x0) {
      local_78 = local_118;
    }
    local_70 = local_110;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar13 = *(long *)(lVar15 + 8);
    *(undefined8 *)(lVar15 + 8) = uVar9;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar7 = (void *)(lVar13 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_180 = 4;
    local_188 = &DAT_002ab026;
                    /* try { // try from 01134ce4 to 01134d0f has its CatchHandler @ 01135574 */
    lVar15 = FUN_008ad5b4(lVar10,&local_188);
    local_78 = "missing";
    local_70 = 7;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar13 = *(long *)(lVar15 + 8);
    *(undefined8 *)(lVar15 + 8) = uVar9;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar7 = (void *)(lVar13 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_198 = &DAT_0029e439;
    local_190 = 4;
                    /* try { // try from 01134d4c to 01134d6f has its CatchHandler @ 01135570 */
    lVar10 = FUN_008ad5b4(lVar10,&local_198);
    local_78 = "missing";
    local_70 = 7;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar15 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar9;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar7 = (void *)(lVar15 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  else {
    local_78 = "From";
    local_70 = 4;
                    /* try { // try from 011346a4 to 011346d3 has its CatchHandler @ 01135654 */
    uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
    if (((int)uVar6 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar10 == 0)) {
      lVar10 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_1c8,lVar10);
    local_1d8 = &DAT_0027ede6;
    local_1d0 = 4;
                    /* try { // try from 011346e4 to 011346eb has its CatchHandler @ 01135524 */
    puVar12 = (undefined8 *)FUN_0081a9b4(lVar14 + 0x10,&local_1d8);
    uVar9 = *puVar12;
    uVar3 = puVar12[1];
    *puVar12 = local_1c8;
    uVar19 = puVar12[2];
    uVar21 = puVar12[3];
    uVar20 = puVar12[4];
    puVar12[1] = local_1c0;
    puVar12[2] = local_1b8;
    *(undefined4 *)(puVar12 + 3) = (undefined4)local_1b0;
    *(undefined4 *)((long)puVar12 + 0x1c) = local_1b0._4_4_;
    uVar22 = puVar12[5];
    puVar12[4] = local_1a8;
    *(undefined4 *)(puVar12 + 5) = (undefined4)local_1a0;
    *(undefined4 *)((long)puVar12 + 0x2c) = local_1a0._4_4_;
    local_1c8 = uVar9;
    local_1c0 = uVar3;
    local_1b8 = uVar19;
    local_1b0 = uVar21;
    local_1a8 = uVar20;
    local_1a0 = uVar22;
    FUN_0122c6f4(&local_1c8);
  }
  local_70 = 7;
  local_78 = "Call-ID";
                    /* try { // try from 01134774 to 01134797 has its CatchHandler @ 01135638 */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (plVar11 = *(long **)(*plVar1 + (ulong)uVar6 * 8), plVar11 == (long *)0x0)
     ) {
    plVar11 = (long *)FUN_0122c33c();
  }
  if (*(int *)(*plVar11 + -4) == 0) {
    local_1e8 = "Call-ID";
    local_1e0 = 7;
                    /* try { // try from 01134db4 to 01134ddb has its CatchHandler @ 0113556c */
    lVar10 = FUN_0081a9b4(lVar14 + 0x10,&local_1e8);
    local_78 = "ThisFieldWasMissing";
    local_70 = 0x13;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar15 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar9;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar7 = (void *)(lVar15 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  else {
    local_78 = "Call-ID";
    local_70 = 7;
                    /* try { // try from 011347b0 to 011347df has its CatchHandler @ 01135650 */
    uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
    if (((int)uVar6 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar10 == 0)) {
      lVar10 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_218,lVar10);
    local_228 = "Call-ID";
    local_220 = 7;
                    /* try { // try from 011347f0 to 011347f7 has its CatchHandler @ 01135514 */
    puVar12 = (undefined8 *)FUN_0081a9b4(lVar14 + 0x10,&local_228);
    uVar9 = *puVar12;
    uVar3 = puVar12[1];
    *puVar12 = local_218;
    uVar19 = puVar12[2];
    uVar21 = puVar12[3];
    uVar20 = puVar12[4];
    puVar12[1] = local_210;
    puVar12[2] = local_208;
    *(undefined4 *)(puVar12 + 3) = (undefined4)local_200;
    *(undefined4 *)((long)puVar12 + 0x1c) = local_200._4_4_;
    uVar22 = puVar12[5];
    puVar12[4] = local_1f8;
    *(undefined4 *)(puVar12 + 5) = (undefined4)local_1f0;
    *(undefined4 *)((long)puVar12 + 0x2c) = local_1f0._4_4_;
    local_218 = uVar9;
    local_210 = uVar3;
    local_208 = uVar19;
    local_200 = uVar21;
    local_1f8 = uVar20;
    local_1f0 = uVar22;
    FUN_0122c6f4(&local_218);
  }
  local_70 = 4;
  local_78 = "CSeq";
                    /* try { // try from 01134880 to 011348a3 has its CatchHandler @ 01135634 */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (plVar11 = *(long **)(*plVar1 + (ulong)uVar6 * 8), plVar11 == (long *)0x0)
     ) {
    plVar11 = (long *)FUN_0122c33c();
  }
  if (*(int *)(*plVar11 + -4) == 0) {
    local_230 = 6;
    local_238 = "method";
                    /* try { // try from 01134e2c to 01134e37 has its CatchHandler @ 011354d8 */
    lVar10 = FUN_008f6710(lVar8,&local_238);
    lVar10 = *(long *)(lVar10 + 8);
    if (*(int *)(lVar10 + -4) != 0) {
      FUN_013a0a00(1,lVar10 + -8);
    }
    local_248 = &DAT_002caaa5;
    local_240 = 4;
                    /* try { // try from 01134e60 to 01134e6b has its CatchHandler @ 011354a8 */
    lVar15 = FUN_0081a9b4(lVar14 + 0x10,&local_248);
    local_258 = "method";
    local_250 = 6;
                    /* try { // try from 01134e7c to 01134e83 has its CatchHandler @ 011354a4 */
    lVar15 = FUN_008ad5b4(lVar15 + 0x20,&local_258);
    lVar13 = *(long *)(lVar15 + 8);
    *(long *)(lVar15 + 8) = lVar10;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar7 = (void *)(lVar13 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_268 = &DAT_002caaa5;
    local_260 = 4;
                    /* try { // try from 01134ec4 to 01134ef3 has its CatchHandler @ 01135568 */
    lVar10 = FUN_0081a9b4(lVar14 + 0x10,&local_268);
    local_70 = 9;
    local_78 = "999999999";
    uVar9 = FUN_0121b4a8(&local_78);
    lVar15 = *(long *)(lVar10 + 8);
    *(undefined8 *)(lVar10 + 8) = uVar9;
    if (*(int *)(lVar15 + -4) != 0) {
      pvVar7 = (void *)(lVar15 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  else {
    local_78 = "CSeq";
    local_70 = 4;
                    /* try { // try from 011348bc to 011348eb has its CatchHandler @ 0113564c */
    uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
    if (((int)uVar6 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar10 == 0)) {
      lVar10 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_298,lVar10);
    local_2a8 = &DAT_002caaa5;
    local_2a0 = 4;
                    /* try { // try from 011348fc to 01134903 has its CatchHandler @ 01135504 */
    puVar12 = (undefined8 *)FUN_0081a9b4(lVar14 + 0x10,&local_2a8);
    uVar9 = *puVar12;
    uVar3 = puVar12[1];
    *puVar12 = local_298;
    uVar19 = puVar12[2];
    uVar21 = puVar12[3];
    uVar20 = puVar12[4];
    puVar12[1] = local_290;
    puVar12[2] = local_288;
    *(undefined4 *)(puVar12 + 3) = (undefined4)local_280;
    *(undefined4 *)((long)puVar12 + 0x1c) = local_280._4_4_;
    uVar22 = puVar12[5];
    puVar12[4] = local_278;
    *(undefined4 *)(puVar12 + 5) = (undefined4)local_270;
    *(undefined4 *)((long)puVar12 + 0x2c) = local_270._4_4_;
    local_298 = uVar9;
    local_290 = uVar3;
    local_288 = uVar19;
    local_280 = uVar21;
    local_278 = uVar20;
    local_270 = uVar22;
    FUN_0122c6f4(&local_298);
  }
  local_70 = 8;
  local_78 = "Via-List";
                    /* try { // try from 01134988 to 011349ab has its CatchHandler @ 01135630 */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (plVar11 = *(long **)(*plVar1 + (ulong)uVar6 * 8), plVar11 == (long *)0x0)
     ) {
    plVar11 = (long *)FUN_0122c33c();
  }
  if (*(int *)(*plVar11 + -4) == 0) {
    local_2b8 = "Via-List";
    local_2b0 = 8;
                    /* try { // try from 01134f40 to 01134f47 has its CatchHandler @ 011354a0 */
    lVar10 = FUN_0081a9b4(lVar14 + 0x10,&local_2b8);
    local_2c8 = &DAT_00273bb5;
    local_2c0 = 3;
                    /* try { // try from 01134f60 to 01134f67 has its CatchHandler @ 0113549c */
    lVar15 = FUN_0081a9b4(lVar10 + 0x10,&local_2c8);
    lVar10 = lVar15 + 0x20;
    local_2d0 = 8;
    local_2d8 = "protocol";
                    /* try { // try from 01134f84 to 01134faf has its CatchHandler @ 01135564 */
    lVar13 = FUN_008ad5b4(lVar10,&local_2d8);
    local_78 = "SIP";
    local_70 = 3;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar17 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar9;
    if (*(int *)(lVar17 + -4) != 0) {
      pvVar7 = (void *)(lVar17 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_2e8 = "version";
    local_2e0 = 7;
                    /* try { // try from 01134fec to 01135017 has its CatchHandler @ 01135560 */
    lVar13 = FUN_008ad5b4(lVar10,&local_2e8);
    local_78 = "2.0";
    local_70 = 3;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar17 = *(long *)(lVar13 + 8);
    *(undefined8 *)(lVar13 + 8) = uVar9;
    if (*(int *)(lVar17 + -4) != 0) {
      pvVar7 = (void *)(lVar17 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_300 = 9;
    local_308 = "transport";
                    /* try { // try from 0113505c to 0113508b has its CatchHandler @ 0113555c */
    lVar8 = FUN_008f6710(lVar8,&local_308);
    pcVar18 = *(char **)(lVar8 + 8);
    local_2f8 = "";
    if (pcVar18 != (char *)0x0) {
      local_2f8 = pcVar18;
    }
    local_2f0 = *(undefined4 *)(pcVar18 + -4);
    FUN_0113b848(&local_78,&local_2f8);
    local_318 = "transport";
    local_310 = 9;
                    /* try { // try from 01135098 to 011350af has its CatchHandler @ 0113554c */
    lVar8 = FUN_008ad5b4(lVar10,&local_318);
    uVar9 = FUN_0121b69c(&local_78);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar7 = (void *)(lVar13 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    FUN_0121c4d4(&local_78);
    local_328 = &DAT_0029e439;
    local_320 = 4;
                    /* try { // try from 011350f4 to 0113511f has its CatchHandler @ 01135548 */
    lVar8 = FUN_008ad5b4(lVar10,&local_328);
    local_78 = "missing";
    local_70 = 7;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar13 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar13 + -4) != 0) {
      pvVar7 = (void *)(lVar13 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_330 = 4;
    local_338 = &DAT_00277c5c;
                    /* try { // try from 01135164 to 0113518b has its CatchHandler @ 01135544 */
    lVar8 = FUN_008ad5b4(lVar10,&local_338);
    local_70 = 4;
    local_78 = "5060";
    uVar9 = FUN_0121b4a8(&local_78);
    lVar10 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar7 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_348 = "Params";
    local_340 = 6;
                    /* try { // try from 011351d4 to 011351db has its CatchHandler @ 01135498 */
    lVar8 = FUN_0081a9b4(lVar15 + 0x10,&local_348);
    local_78 = "missing";
    local_70 = 7;
                    /* try { // try from 011351ec to 011351f3 has its CatchHandler @ 01135494 */
    uVar9 = FUN_0121b4a8(&local_78);
    local_70 = 0xe;
    local_78 = "this-field-was";
                    /* try { // try from 01135210 to 01135217 has its CatchHandler @ 01135480 */
    lVar8 = FUN_008ad5b4(lVar8 + 0x20,&local_78);
    lVar10 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar7 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  else {
    local_78 = "Via-List";
    local_70 = 8;
                    /* try { // try from 011349c4 to 011349f3 has its CatchHandler @ 01135648 */
    uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
    if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_378,lVar8);
    local_388 = "Via-List";
    local_380 = 8;
                    /* try { // try from 01134a04 to 01134a0b has its CatchHandler @ 011354f4 */
    puVar12 = (undefined8 *)FUN_0081a9b4(lVar14 + 0x10,&local_388);
    uVar9 = *puVar12;
    uVar3 = puVar12[1];
    *puVar12 = local_378;
    uVar19 = puVar12[2];
    uVar21 = puVar12[3];
    uVar20 = puVar12[4];
    puVar12[1] = local_370;
    puVar12[2] = local_368;
    *(undefined4 *)(puVar12 + 3) = (undefined4)local_360;
    *(undefined4 *)((long)puVar12 + 0x1c) = local_360._4_4_;
    uVar22 = puVar12[5];
    puVar12[4] = local_358;
    *(undefined4 *)(puVar12 + 5) = (undefined4)local_350;
    *(undefined4 *)((long)puVar12 + 0x2c) = local_350._4_4_;
    local_378 = uVar9;
    local_370 = uVar3;
    local_368 = uVar19;
    local_360 = uVar21;
    local_358 = uVar20;
    local_350 = uVar22;
    FUN_0122c6f4(&local_378);
  }
  local_70 = 2;
  local_78 = "To";
                    /* try { // try from 01134a90 to 01134ab3 has its CatchHandler @ 0113562c */
  uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((int)uVar6 < 0) || (plVar11 = *(long **)(*plVar1 + (ulong)uVar6 * 8), plVar11 == (long *)0x0)
     ) {
    plVar11 = (long *)FUN_0122c33c();
  }
  if (*(int *)(*plVar11 + -4) == 0) {
    local_398 = &DAT_0027ef35;
    local_390 = 2;
                    /* try { // try from 01135290 to 01135297 has its CatchHandler @ 0113547c */
    lVar8 = FUN_0081a9b4(lVar14 + 0x10,&local_398);
    local_3a0 = 0xc;
    local_3a8 = "display-name";
                    /* try { // try from 011352b4 to 011352db has its CatchHandler @ 01135540 */
    lVar14 = FUN_008ad5b4(lVar8 + 0x20,&local_3a8);
    local_78 = "This field was missing";
    local_70 = 0x16;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar10 = *(long *)(lVar14 + 8);
    *(undefined8 *)(lVar14 + 8) = uVar9;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar7 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_3b8 = &DAT_002b0821;
    local_3b0 = 3;
                    /* try { // try from 01135324 to 0113532b has its CatchHandler @ 01135478 */
    lVar8 = FUN_0081a9b4(lVar8 + 0x10,&local_3b8);
    lVar8 = lVar8 + 0x20;
    local_3c8 = "scheme";
    local_3c0 = 6;
                    /* try { // try from 01135344 to 01135373 has its CatchHandler @ 0113553c */
    lVar14 = FUN_008ad5b4(lVar8,&local_3c8);
    local_78 = "";
    if (local_118 != (char *)0x0) {
      local_78 = local_118;
    }
    local_70 = local_110;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar10 = *(long *)(lVar14 + 8);
    *(undefined8 *)(lVar14 + 8) = uVar9;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar7 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_3d0 = 4;
    local_3d8 = &DAT_002ab026;
                    /* try { // try from 011353b8 to 011353e3 has its CatchHandler @ 01135538 */
    lVar14 = FUN_008ad5b4(lVar8,&local_3d8);
    local_78 = "missing";
    local_70 = 7;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar10 = *(long *)(lVar14 + 8);
    *(undefined8 *)(lVar14 + 8) = uVar9;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar7 = (void *)(lVar10 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
    local_3e8 = &DAT_0029e439;
    local_3e0 = 4;
                    /* try { // try from 01135420 to 01135443 has its CatchHandler @ 01135534 */
    lVar8 = FUN_008ad5b4(lVar8,&local_3e8);
    local_78 = "missing";
    local_70 = 7;
    uVar9 = FUN_0121b4a8(&local_78);
    lVar14 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar14 + -4) != 0) {
      pvVar7 = (void *)(lVar14 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar5 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  else {
    local_78 = "To";
    local_70 = 2;
                    /* try { // try from 01134acc to 01134afb has its CatchHandler @ 01135644 */
    uVar6 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
    if (((int)uVar6 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar6 * 8), lVar8 == 0)) {
      lVar8 = FUN_0122c33c();
    }
    FUN_0122c3d4(&local_418,lVar8);
    local_428 = &DAT_0027ef35;
    local_420 = 2;
                    /* try { // try from 01134b0c to 01134b13 has its CatchHandler @ 011354e4 */
    puVar12 = (undefined8 *)FUN_0081a9b4(lVar14 + 0x10,&local_428);
    uVar9 = *puVar12;
    uVar3 = puVar12[1];
    *puVar12 = local_418;
    uVar19 = puVar12[2];
    uVar21 = puVar12[3];
    uVar20 = puVar12[4];
    puVar12[1] = local_410;
    puVar12[2] = local_408;
    *(undefined4 *)(puVar12 + 3) = (undefined4)local_400;
    *(undefined4 *)((long)puVar12 + 0x1c) = local_400._4_4_;
    uVar22 = puVar12[5];
    puVar12[4] = local_3f8;
    *(undefined4 *)(puVar12 + 5) = (undefined4)local_3f0;
    *(undefined4 *)((long)puVar12 + 0x2c) = local_3f0._4_4_;
    local_418 = uVar9;
    local_410 = uVar3;
    local_408 = uVar19;
    local_400 = uVar21;
    local_3f8 = uVar20;
    local_3f0 = uVar22;
    FUN_0122c6f4(&local_418);
  }
  FUN_0121c4d4(&local_118);
  return;
}

