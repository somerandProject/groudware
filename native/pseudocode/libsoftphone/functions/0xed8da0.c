// rea decompile_all
// name: FUN_00ed8da0
// address: 0xed8da0
// body: available
// range: 0xed8da0-0xeda117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed8da0(long *param_1,uint param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  void *__dest;
  void *__src;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined1 (*pauVar13) [16];
  long lVar14;
  float *pfVar15;
  int iVar16;
  long lVar17;
  void *pvVar18;
  undefined8 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  float *pfVar26;
  long *plVar27;
  long lVar28;
  undefined8 *puVar29;
  float *pfVar30;
  long *plVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined1 (*pauVar36) [16];
  long lVar37;
  void *__dest_00;
  uint uVar38;
  long lVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  float fVar42;
  undefined1 auVar43 [16];
  int iVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  long lVar54;
  long lVar55;
  float fVar56;
  long lVar57;
  long lVar58;
  undefined4 auStack_1490 [9];
  undefined1 auStack_146c [4];
  undefined4 auStack_1468 [2];
  float *local_1460 [2];
  long local_1450;
  void *local_1448;
  ulong local_1440;
  uint local_1434;
  ulong local_1430;
  long local_1428;
  int local_141c;
  ulong local_1418;
  ulong local_1410;
  uint local_1408;
  uint local_1404;
  ulong local_1400;
  ulong local_13f8;
  long local_13f0;
  undefined8 *local_13e8;
  undefined8 *local_13e0;
  ulong local_13d8;
  ulong uStack_13d0;
  ulong local_13c8;
  ulong local_13c0;
  ulong local_13b8;
  uint local_13ac;
  ulong local_13a8;
  undefined8 local_13a0;
  undefined8 uStack_1398;
  undefined8 local_1390;
  undefined8 uStack_1388;
  undefined8 local_1380;
  undefined8 uStack_1378;
  undefined8 local_1370;
  undefined8 uStack_1368;
  undefined8 local_1360;
  undefined8 uStack_1358;
  undefined8 local_1350;
  undefined8 uStack_1348;
  ulong local_1338;
  uint local_132c;
  long *local_1328;
  long local_1320;
  ulong local_1318;
  int local_130c;
  void *local_1308;
  undefined1 *local_1300;
  ulong local_12f8;
  long local_12f0;
  long local_12e8;
  long local_12e0;
  long local_12d8;
  long local_12d0;
  long local_12c8;
  long local_12c0;
  long local_12b8;
  long local_12b0;
  long local_12a8;
  long local_12a0;
  long local_1298;
  long local_1290;
  long local_1288;
  long local_1280;
  long local_1278;
  long local_1270;
  long local_1268;
  long local_1260;
  long local_1258;
  long local_1250;
  long local_1248;
  long local_1240;
  long local_1238;
  void *local_1230;
  ulong local_1228;
  long local_1220;
  undefined8 *local_1218;
  ulong local_1210;
  long local_1208;
  long local_1200;
  undefined8 *local_11f8;
  ulong local_11f0;
  int local_11e4;
  ulong local_11e0;
  ulong local_11d8;
  long local_11d0;
  ulong local_11c8;
  ulong local_11c0;
  long *local_11b8;
  long local_11b0;
  long local_11a8;
  long *local_11a0;
  ulong local_1198;
  float local_118c;
  float local_1188;
  undefined8 local_1184;
  undefined8 uStack_117c;
  undefined8 local_1174;
  undefined8 uStack_116c;
  undefined8 local_1164;
  undefined8 uStack_115c;
  float local_1154;
  float local_1150;
  undefined8 local_114c;
  undefined8 uStack_1144;
  undefined8 local_113c;
  undefined8 uStack_1134;
  float local_112c;
  undefined8 local_1128 [12];
  float afStack_10c8 [336];
  undefined1 auStack_b88 [2752];
  long local_c8 [5];
  
  local_11f8 = local_1460;
  lVar39 = *param_1;
  local_11a8 = CONCAT44(local_11a8._4_4_,param_3);
  iVar20 = *(int *)((long)param_1 + 0xc);
  local_11c0 = (ulong)iVar20;
  uVar35 = (ulong)param_2;
  uVar38 = *(uint *)(lVar39 + 4);
  uVar34 = (ulong)uVar38;
  local_11b0 = *(long *)(lVar39 + 0x20);
  local_1200 = (long)(int)param_2;
  uVar33 = local_11c0;
  if ((long)local_11c0 < 2) {
    uVar33 = 1;
  }
  local_13a8 = (ulong)(int)uVar38;
  uVar24 = 0;
  lVar17 = (long)*(int *)(lVar39 + 8);
  local_1220 = -local_1200;
  if (3 < uVar33) {
    auVar43 = ZEXT816(0x100000000);
    uVar24 = uVar33 & 0x7ffffffffffffffc;
    iVar10 = (int)(local_13a8 + 0x800);
    plVar27 = local_c8;
    plVar31 = local_c8 + 2;
    uVar32 = uVar24;
    do {
      plVar27 = plVar27 + 4;
      iVar44 = auVar43._0_4_;
      iVar16 = auVar43._4_4_;
      lVar57 = (long)param_1 + (long)(iVar10 * iVar44) * 4 + 0x60;
      lVar58 = (long)param_1 + (long)(iVar10 * iVar16) * 4 + 0x60;
      lVar54 = (long)param_1 + (long)(iVar10 * (iVar44 + SUB164(ZEXT816(0x200000002),0))) * 4 + 0x60
      ;
      lVar55 = (long)param_1 + (long)(iVar10 * (iVar16 + SUB164(ZEXT816(0x200000002),4))) * 4 + 0x60
      ;
      plVar27[-1] = lVar58;
      plVar27[-2] = lVar57;
      plVar27[1] = lVar55;
      *plVar27 = lVar54;
      auVar43._0_4_ = iVar44 + 4;
      auVar43._4_4_ = iVar16 + 4;
      auVar43._8_8_ = 0;
      uVar32 = uVar32 - 4;
      plVar31[-1] = lVar58 + local_1200 * -4 + 0x2000;
      plVar31[-2] = lVar57 + local_1200 * -4 + 0x2000;
      plVar31[1] = lVar55 + local_1200 * -4 + 0x2000;
      *plVar31 = lVar54 + local_1200 * -4 + 0x2000;
      plVar31 = plVar31 + 4;
    } while (uVar32 != 0);
    if (uVar33 == uVar24) goto LAB_00ed8efc;
  }
  iVar10 = (uVar38 + 0x800) * (int)uVar24;
  do {
    lVar54 = (long)param_1 + (long)iVar10 * 4 + 0x60;
    uVar33 = uVar24 + 1;
    local_c8[uVar24 + 2] = lVar54;
    iVar10 = iVar10 + uVar38 + 0x800;
    local_c8[uVar24] = lVar54 + local_1200 * -4 + 0x2000;
    uVar24 = uVar33;
  } while ((long)uVar33 < (long)local_11c0);
LAB_00ed8efc:
  local_11e4 = (int)param_1[7];
  lVar54 = (local_13a8 + 0x800) * local_11c0;
  uVar22 = *(uint *)(param_1 + 3);
  local_1208 = (long)param_1 + lVar54 * 4 + 0x60;
  local_11a0 = param_1;
  local_11f0 = uVar34;
  local_11c8 = uVar35;
  if (((local_11e4 < 5) && (uVar22 == 0)) && (*(int *)((long)param_1 + 0x3c) == 0)) {
    if (local_11e4 == 0) {
      lVar17 = param_1[5];
      FUN_00ee5f70(local_c8 + 2,local_1128,0x800,iVar20,(int)lVar17);
      uVar35 = local_11c8;
      FUN_00ee62d8(auStack_b88,local_1128,0x530,0x26c,&local_118c,(int)lVar17);
      fVar56 = 1.0;
      iVar20 = 0x2d0 - (int)local_118c;
      *(int *)((long)param_1 + 0x34) = iVar20;
    }
    else {
      iVar20 = *(int *)((long)param_1 + 0x34);
      fVar56 = 0.8;
    }
    local_11b8 = param_1 + 5;
    uVar22 = iVar20 * 2;
    if (0x3ff < (int)uVar22) {
      uVar22 = 0x400;
    }
    local_1228 = (ulong)uVar22;
    local_11d0 = uVar34 * 4;
    lVar17 = -(local_11d0 + 0xfU & 0x7fffffff0);
    local_1218 = (undefined8 *)((long)local_1460 + lVar17);
    pvVar18 = (void *)((long)local_1218 - (local_1228 * 4 + 0xf & 0x7fffffff0));
    local_11f8 = *(undefined8 **)(lVar39 + 0x48);
    local_130c = 0x400 - iVar20;
    local_11d8 = CONCAT44(local_11d8._4_4_,0x400 - uVar22);
    uVar23 = uVar38 + (int)uVar35;
    local_1198 = (ulong)uVar23;
    iVar10 = (int)local_11c8;
    uVar4 = 0x800 - iVar10;
    local_11e0 = (ulong)uVar4;
    uVar3 = uVar38 - 1;
    local_1338 = (ulong)uVar3;
    local_141c = uVar38 + 0x800;
    local_1418 = uVar34 - 1;
    if ((int)uVar38 < 0) {
      uVar38 = uVar38 + 1;
    }
    uStack_1348 = 0x388637be388637be;
    local_1350 = 0x388637be388637be;
    local_11b0 = (long)(int)uVar23;
    local_141c = local_141c - iVar10;
    local_1210 = (ulong)(uint)((int)uVar38 >> 1);
    lVar39 = local_11b0;
    if (local_11b0 < (long)(local_13a8 + 1)) {
      lVar39 = local_13a8 + 1;
    }
    local_132c = (uint)((int)uVar3 < (int)(uVar3 - (int)(local_1210 - 1)) ||
                       local_1210 - 1 >> 0x20 != 0);
    local_13ac = (uint)((int)(uVar4 + (int)(local_1198 - 1)) < (int)uVar4 ||
                       local_1198 - 1 >> 0x20 != 0);
    local_1404 = (uint)((int)(uVar4 + (int)local_1418) < (int)uVar4 || local_1418 >> 0x20 != 0);
    local_1408 = (uint)(local_141c + (int)(lVar39 + ~local_13a8) < local_141c ||
                       lVar39 + ~local_13a8 >> 0x20 != 0);
    local_1328 = local_c8;
    uStack_1358 = 0x40a0000040800000;
    local_1360 = 0x4040000040000000;
    uStack_1368 = 0x4110000041000000;
    local_1370 = 0x40e0000040c00000;
    uStack_1378 = 0x4150000041400000;
    local_1380 = 0x4130000041200000;
    uStack_1388 = 0x4198000041900000;
    local_1390 = 0x4188000041800000;
    local_1238 = (long)(0x7ff - iVar10);
    local_1240 = (long)(0x7fe - iVar10);
    local_1248 = (long)(0x7fd - iVar10);
    local_1250 = (long)(0x7fc - iVar10);
    local_1258 = (long)(0x7fb - iVar10);
    local_1260 = (long)(0x7fa - iVar10);
    local_1268 = (long)(0x7f9 - iVar10);
    local_1270 = (long)(0x7f8 - iVar10);
    local_1278 = (long)(0x7f7 - iVar10);
    local_1280 = (long)(0x7f6 - iVar10);
    local_1288 = (long)(0x7f5 - iVar10);
    local_1290 = (long)(0x7f4 - iVar10);
    local_1298 = (long)(0x7f3 - iVar10);
    local_12a0 = (long)(0x7f2 - iVar10);
    local_12a8 = (long)(0x7f1 - iVar10);
    local_12b0 = (long)(0x7f0 - iVar10);
    local_12b8 = (long)(0x7ef - iVar10);
    local_12c0 = (long)(0x7ee - iVar10);
    local_12c8 = (long)(0x7ed - iVar10);
    local_12d0 = (long)(0x7ec - iVar10);
    local_12d8 = (long)(0x7eb - iVar10);
    local_12e0 = (long)(0x7ea - iVar10);
    local_12e8 = (long)(0x7e9 - iVar10);
    local_12f0 = (long)(0x7e8 - iVar10);
    lVar54 = ((long)(int)uVar3 + 1) * 4;
    local_13c0 = (long)local_11f8 + local_1210 * 4;
    local_13c8 = (long)local_1218 + local_1210 * 4;
    uStack_13d0 = (long)local_11f8 + lVar54;
    local_13d8 = (long)local_1218 + lVar54;
    lVar54 = (((long)(int)uVar3 + 1) - local_1210) * 4;
    local_1448 = (void *)((long)local_11f8 + local_11d0);
    local_13e0 = (undefined8 *)((long)local_11f8 + lVar54);
    local_13e8 = (undefined8 *)((long)local_1218 + lVar54);
    local_12f8 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | local_1228 << 2;
    local_1300 = auStack_146c + lVar17;
    local_1440 = local_11f0 & 0xfffffff8;
    local_13b8 = local_1198 & 0xfffffff8;
    local_11a8 = 0;
    local_1400 = lVar39 - local_13a8;
    local_1308 = (void *)((long)local_1328 - local_12f8);
    local_1450 = (long)(int)uVar4;
    local_1318 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | local_11e0 << 2;
    local_1428 = local_1450 + local_11f0;
    local_13f0 = local_1210 + 0x800;
    local_13f8 = local_1210 & 0xfffffffc;
    local_1320 = (long)local_11f8 + -0xc;
    local_1460[1] = (float *)(local_11f8 + 2);
    local_1410 = local_1400 & 0xfffffffffffffff8;
    lVar39 = local_1228 << 0x20;
    local_1430 = local_1410 + local_13a8;
    local_1434 = (int)local_11f0 + (int)local_1410;
    uStack_1398 = 0x41b8000041b00000;
    local_13a0 = 0x41a8000041a00000;
    uVar33 = local_11f0;
    local_1460[0] = (float *)local_1460;
    local_1230 = pvVar18;
    do {
      plVar31 = local_11b8;
      __dest_00 = (void *)local_c8[local_11a8 + 2];
      if ((local_1128 < (undefined8 *)((long)__dest_00 + 0x2000U)) &&
         ((long *)((long)__dest_00 + 4000U) < local_1328)) {
        lVar17 = 0;
        do {
          lVar54 = lVar17 * 4;
          lVar17 = lVar17 + 1;
          *(undefined4 *)((long)local_1128 + lVar54) =
               *(undefined4 *)((long)__dest_00 + lVar54 + 4000);
        } while (lVar17 != 0x418);
      }
      else {
        lVar17 = -0x1060;
        do {
          uVar41 = *(undefined8 *)((long)__dest_00 + lVar17 + 0x2000);
          uVar5 = *(undefined8 *)((long)__dest_00 + lVar17 + 0x2010);
          uVar40 = *(undefined8 *)((long)__dest_00 + lVar17 + 0x2018);
          lVar54 = lVar17 + 0x20;
          *(undefined8 *)((long)local_c8 + lVar17 + 8) =
               *(undefined8 *)((long)__dest_00 + lVar17 + 0x2008);
          *(undefined8 *)((long)local_c8 + lVar17) = uVar41;
          *(undefined8 *)((long)local_c8 + lVar17 + 0x18) = uVar40;
          *(undefined8 *)((long)local_c8 + lVar17 + 0x10) = uVar5;
          lVar17 = lVar54;
        } while (lVar54 != 0);
      }
      iVar44 = (int)local_11a8;
      if (local_11e4 == 0) {
        FUN_00edb8a4(afStack_10c8,&local_118c,local_11f8,uVar33,0x18,0x400,(int)*local_11b8);
        fVar50 = (float)((ulong)uStack_1358 >> 0x20);
        fVar49 = (float)((ulong)local_1360 >> 0x20);
        local_118c = local_118c * 1.0001;
        local_1188 = local_1188 - local_1188 * 6.400001e-05;
        fVar47 = (float)((ulong)local_1184 >> 0x20);
        fVar48 = (float)((ulong)uStack_117c >> 0x20);
        local_1184 = CONCAT44(fVar47 - fVar47 * local_1350._4_4_ * fVar49 * fVar49,
                              (float)local_1184 -
                              (float)local_1184 * (float)local_1350 * (float)local_1360 *
                              (float)local_1360);
        uStack_117c = CONCAT44(fVar48 - fVar48 * uStack_1348._4_4_ * fVar50 * fVar50,
                               (float)uStack_117c -
                               (float)uStack_117c * (float)uStack_1348 * (float)uStack_1358 *
                               (float)uStack_1358);
        fVar50 = (float)((ulong)uStack_1368 >> 0x20);
        fVar49 = (float)((ulong)local_1370 >> 0x20);
        fVar47 = (float)((ulong)local_1174 >> 0x20);
        fVar48 = (float)((ulong)uStack_116c >> 0x20);
        local_1174 = CONCAT44(fVar47 - fVar47 * local_1350._4_4_ * fVar49 * fVar49,
                              (float)local_1174 -
                              (float)local_1174 * (float)local_1350 * (float)local_1370 *
                              (float)local_1370);
        uStack_116c = CONCAT44(fVar48 - fVar48 * uStack_1348._4_4_ * fVar50 * fVar50,
                               (float)uStack_116c -
                               (float)uStack_116c * (float)uStack_1348 * (float)uStack_1368 *
                               (float)uStack_1368);
        fVar50 = (float)((ulong)uStack_1378 >> 0x20);
        fVar49 = (float)((ulong)local_1380 >> 0x20);
        fVar47 = (float)((ulong)local_1164 >> 0x20);
        fVar48 = (float)((ulong)uStack_115c >> 0x20);
        local_1164 = CONCAT44(fVar47 - fVar47 * local_1350._4_4_ * fVar49 * fVar49,
                              (float)local_1164 -
                              (float)local_1164 * (float)local_1350 * (float)local_1380 *
                              (float)local_1380);
        uStack_115c = CONCAT44(fVar48 - fVar48 * uStack_1348._4_4_ * fVar50 * fVar50,
                               (float)uStack_115c -
                               (float)uStack_115c * (float)uStack_1348 * (float)uStack_1378 *
                               (float)uStack_1378);
        local_1154 = local_1154 - local_1154 * 6.400001e-05 * 14.0 * 14.0;
        local_1150 = local_1150 - local_1150 * 6.400001e-05 * 15.0 * 15.0;
        fVar50 = (float)((ulong)uStack_1388 >> 0x20);
        fVar49 = (float)((ulong)local_1390 >> 0x20);
        fVar47 = (float)((ulong)local_114c >> 0x20);
        fVar48 = (float)((ulong)uStack_1144 >> 0x20);
        local_114c = CONCAT44(fVar47 - fVar47 * local_1350._4_4_ * fVar49 * fVar49,
                              (float)local_114c -
                              (float)local_114c * (float)local_1350 * (float)local_1390 *
                              (float)local_1390);
        uStack_1144 = CONCAT44(fVar48 - fVar48 * uStack_1348._4_4_ * fVar50 * fVar50,
                               (float)uStack_1144 -
                               (float)uStack_1144 * (float)uStack_1348 * (float)uStack_1388 *
                               (float)uStack_1388);
        fVar47 = (float)((ulong)local_113c >> 0x20);
        fVar48 = (float)((ulong)uStack_1134 >> 0x20);
        local_113c = CONCAT44(fVar47 - fVar47 * local_1350._4_4_ * local_13a0._4_4_ *
                                       local_13a0._4_4_,
                              (float)local_113c -
                              (float)local_113c * (float)local_1350 * (float)local_13a0 *
                              (float)local_13a0);
        uStack_1134 = CONCAT44(fVar48 - fVar48 * uStack_1348._4_4_ * uStack_1398._4_4_ *
                                        uStack_1398._4_4_,
                               (float)uStack_1134 -
                               (float)uStack_1134 * (float)uStack_1348 * (float)uStack_1398 *
                               (float)uStack_1398);
        lVar17 = local_1208 + (ulong)(uint)(iVar44 * 0x18) * 4;
        local_112c = local_112c - local_112c * 6.400001e-05 * 24.0 * 24.0;
        FUN_00edaeb8(lVar17,&local_118c,0x18);
      }
      else {
        lVar17 = local_1208 + (ulong)(uint)(iVar44 * 0x18) * 4;
      }
      __src = local_1230;
      __dest = local_1308;
      local_11d8 = lVar17;
      FUN_00edafc8(local_1308,lVar17,local_1230,local_1228,0x18,(int)*plVar31);
      memcpy(__dest,__src,local_12f8);
      lVar17 = local_11b0;
      iVar44 = local_130c;
      fVar47 = 1.0;
      fVar48 = 1.0;
      if (0 < iVar20) {
        lVar54 = 0;
        fVar48 = 1.0;
        fVar47 = 1.0;
        do {
          lVar55 = (int)(0x400 - uVar22) + lVar54;
          fVar49 = afStack_10c8[(0x400 - ((int)uVar22 >> 1)) + (int)lVar54];
          lVar54 = lVar54 + 1;
          fVar47 = fVar47 + fVar49 * fVar49;
          fVar48 = fVar48 + afStack_10c8[lVar55] * afStack_10c8[lVar55];
        } while (lVar54 < lVar39 >> 0x21);
      }
      if (fVar48 <= fVar47) {
        fVar47 = fVar48;
      }
      fVar49 = SQRT(fVar47 / fVar48);
      if (NAN(fVar49)) {
        fVar49 = sqrtf(fVar47 / fVar48);
      }
      memmove(__dest_00,(void *)((long)__dest_00 + local_1200 * 4),local_1318);
      uVar34 = local_1198;
      fVar47 = 0.0;
      fVar48 = 0.0;
      if (0 < (int)lVar17) {
        iVar16 = 0;
        fVar50 = fVar56 * fVar49;
        fVar48 = 0.0;
        uVar35 = local_11e0;
        uVar33 = local_1198;
        do {
          iVar2 = 0;
          if (iVar20 <= iVar16) {
            iVar2 = iVar20;
          }
          iVar21 = (iVar16 - iVar2) + iVar44;
          if (iVar20 <= iVar16) {
            fVar50 = fVar49 * fVar50;
          }
          *(float *)((long)__dest_00 + (long)(int)uVar35 * 4) = fVar50 * afStack_10c8[iVar21];
          fVar42 = *(float *)((long)__dest_00 + (long)((iVar21 + 0x400) - iVar10) * 4);
          uVar33 = uVar33 - 1;
          iVar16 = (iVar16 - iVar2) + 1;
          uVar35 = (ulong)((int)uVar35 + 1);
          fVar48 = fVar48 + fVar42 * fVar42;
        } while (uVar33 != 0);
      }
      local_118c = *(float *)((long)__dest_00 + local_1238 * 4);
      local_11d0 = (long)__dest_00 + 0x2000;
      local_1188 = *(float *)((long)__dest_00 + local_1240 * 4);
      local_1184 = CONCAT44(*(undefined4 *)((long)__dest_00 + local_1250 * 4),
                            *(undefined4 *)((long)__dest_00 + local_1248 * 4));
      uStack_117c = CONCAT44(*(undefined4 *)((long)__dest_00 + local_1260 * 4),
                             *(undefined4 *)((long)__dest_00 + local_1258 * 4));
      local_1174 = CONCAT44(*(undefined4 *)((long)__dest_00 + local_1270 * 4),
                            *(undefined4 *)((long)__dest_00 + local_1268 * 4));
      uStack_116c = CONCAT44(*(undefined4 *)((long)__dest_00 + local_1280 * 4),
                             *(undefined4 *)((long)__dest_00 + local_1278 * 4));
      local_1164 = CONCAT44(*(undefined4 *)((long)__dest_00 + local_1290 * 4),
                            *(undefined4 *)((long)__dest_00 + local_1288 * 4));
      uStack_115c = CONCAT44(*(undefined4 *)((long)__dest_00 + local_12a0 * 4),
                             *(undefined4 *)((long)__dest_00 + local_1298 * 4));
      local_1154 = *(float *)((long)__dest_00 + local_12a8 * 4);
      local_1150 = *(float *)((long)__dest_00 + local_12b0 * 4);
      local_114c = CONCAT44(*(undefined4 *)((long)__dest_00 + local_12c0 * 4),
                            *(undefined4 *)((long)__dest_00 + local_12b8 * 4));
      uStack_1144 = CONCAT44(*(undefined4 *)((long)__dest_00 + local_12d0 * 4),
                             *(undefined4 *)((long)__dest_00 + local_12c8 * 4));
      local_113c = CONCAT44(*(undefined4 *)((long)__dest_00 + local_12e0 * 4),
                            *(undefined4 *)((long)__dest_00 + local_12d8 * 4));
      uStack_1134 = CONCAT44(*(undefined4 *)((long)__dest_00 + local_12f0 * 4),
                             *(undefined4 *)((long)__dest_00 + local_12e8 * 4));
      lVar17 = local_11d0 + local_1220 * 4;
      FUN_00edb40c(lVar17,local_11d8,lVar17,local_1198 & 0xffffffff,0x18,&local_118c,
                   (int)*local_11b8);
      lVar17 = local_11b0;
      uVar33 = local_11f0;
      if (0 < (int)uVar34) {
        fVar47 = 0.0;
        uVar35 = local_11e0;
        uVar34 = local_1198;
        do {
          fVar49 = *(float *)((long)__dest_00 + (long)(int)uVar35 * 4);
          uVar34 = uVar34 - 1;
          uVar35 = (ulong)((int)uVar35 + 1);
          fVar47 = fVar47 + fVar49 * fVar49;
        } while (uVar34 != 0);
      }
      uVar38 = (uint)local_11f0;
      if (fVar48 <= fVar47 * 0.2) {
        if (0 < (int)local_1198) {
          if ((uint)local_11b0 < 8 || (local_13ac & 1) != 0) {
            uVar34 = 0;
          }
          else {
            uVar34 = local_13b8;
            uVar35 = local_11e0;
            do {
              puVar12 = (undefined8 *)((long)__dest_00 + (long)(int)uVar35 * 4);
              uVar34 = uVar34 - 8;
              uVar35 = (ulong)((int)uVar35 + 8);
              puVar12[1] = 0;
              *puVar12 = 0;
              puVar12[3] = 0;
              puVar12[2] = 0;
            } while (uVar34 != 0);
            uVar34 = local_13b8;
            if (local_13b8 == local_1198) goto LAB_00eda01c;
          }
          lVar17 = local_1198 - uVar34;
          iVar44 = (int)local_11e0 + (int)uVar34;
          do {
            *(undefined4 *)((long)__dest_00 + (long)iVar44 * 4) = 0;
            lVar17 = lVar17 + -1;
            iVar44 = iVar44 + 1;
          } while (lVar17 != 0);
        }
      }
      else if (fVar48 < fVar47) {
        fVar48 = (fVar48 + 1.0) / (fVar47 + 1.0);
        fVar47 = SQRT(fVar48);
        if (NAN(fVar47)) {
          fVar47 = sqrtf(fVar48);
        }
        if (0 < (int)uVar38) {
          fVar48 = 1.0 - fVar47;
          if ((uVar38 < 8 || (local_1404 & 1) != 0) ||
             ((local_11f8 < (undefined8 *)((long)__dest_00 + local_1428 * 4) &&
              ((void *)((long)__dest_00 + local_1450 * 4) < local_1448)))) {
            iVar44 = 0;
            uVar34 = 0;
          }
          else {
            uVar34 = local_1440;
            uVar35 = local_11e0;
            pfVar15 = local_1460[1];
            do {
              pfVar30 = pfVar15 + -2;
              uVar5 = *(undefined8 *)(pfVar15 + -4);
              fVar49 = *pfVar15;
              pfVar6 = pfVar15 + 1;
              pfVar7 = pfVar15 + 2;
              pfVar8 = pfVar15 + 3;
              auVar43 = NEON_fmov(0x3f800000,4);
              pfVar26 = (float *)((long)__dest_00 + (long)(int)uVar35 * 4);
              pfVar15 = pfVar15 + 8;
              uVar34 = uVar34 - 8;
              uVar35 = (ulong)((int)uVar35 + 8);
              auVar53._0_8_ =
                   CONCAT44((float)((ulong)*(undefined8 *)(pfVar26 + 4) >> 0x20) *
                            (auVar43._4_4_ - fVar48 * *pfVar6),
                            (float)*(undefined8 *)(pfVar26 + 4) * (auVar43._0_4_ - fVar48 * fVar49))
              ;
              auVar53._8_4_ =
                   (float)*(undefined8 *)(pfVar26 + 6) * (auVar43._8_4_ - fVar48 * *pfVar7);
              auVar53._12_4_ =
                   (float)((ulong)*(undefined8 *)(pfVar26 + 6) >> 0x20) *
                   (auVar43._12_4_ - fVar48 * *pfVar8);
              *(ulong *)(pfVar26 + 2) =
                   CONCAT44(pfVar26[3] *
                            (auVar43._12_4_ -
                            fVar48 * (float)((ulong)*(undefined8 *)pfVar30 >> 0x20)),
                            pfVar26[2] * (auVar43._8_4_ - fVar48 * (float)*(undefined8 *)pfVar30));
              *(ulong *)pfVar26 =
                   CONCAT44(pfVar26[1] * (auVar43._4_4_ - fVar48 * (float)((ulong)uVar5 >> 0x20)),
                            *pfVar26 * (auVar43._0_4_ - fVar48 * (float)uVar5));
              *(long *)(pfVar26 + 6) = auVar53._8_8_;
              *(undefined8 *)(pfVar26 + 4) = auVar53._0_8_;
            } while (uVar34 != 0);
            iVar44 = (int)local_1440;
            uVar34 = local_1440;
            if (local_1440 == uVar33) goto LAB_00ed9f88;
          }
          lVar54 = uVar33 - uVar34;
          uVar23 = (int)local_11e0 + iVar44;
          pfVar15 = (float *)((long)local_11f8 + uVar34 * 4);
          do {
            uVar34 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2;
            lVar54 = lVar54 + -1;
            uVar23 = uVar23 + 1;
            *(float *)((long)__dest_00 + uVar34) =
                 *(float *)((long)__dest_00 + uVar34) * (1.0 - fVar48 * *pfVar15);
            pfVar15 = pfVar15 + 1;
          } while (lVar54 != 0);
        }
LAB_00ed9f88:
        if (0 < iVar10) {
          uVar34 = local_13a8;
          uVar23 = uVar38;
          if (7 < local_1400 && (local_1408 & 1) == 0) {
            uVar34 = local_1410;
            iVar44 = local_141c;
            do {
              pfVar15 = (float *)((long)__dest_00 + (long)iVar44 * 4);
              uVar34 = uVar34 - 8;
              iVar44 = iVar44 + 8;
              auVar46._0_8_ = CONCAT44(fVar47 * pfVar15[1],fVar47 * *pfVar15);
              auVar46._8_4_ = fVar47 * pfVar15[2];
              auVar46._12_4_ = fVar47 * pfVar15[3];
              *(long *)(pfVar15 + 2) = auVar46._8_8_;
              *(undefined8 *)pfVar15 = auVar46._0_8_;
              *(ulong *)(pfVar15 + 6) =
                   CONCAT44(fVar47 * (float)((ulong)*(undefined8 *)(pfVar15 + 6) >> 0x20),
                            fVar47 * (float)*(undefined8 *)(pfVar15 + 6));
              *(ulong *)(pfVar15 + 4) =
                   CONCAT44(fVar47 * (float)((ulong)*(undefined8 *)(pfVar15 + 4) >> 0x20),
                            fVar47 * (float)*(undefined8 *)(pfVar15 + 4));
            } while (uVar34 != 0);
            uVar34 = local_1430;
            uVar23 = local_1434;
            if (local_1400 == local_1410) goto LAB_00eda01c;
          }
          uVar23 = (int)local_11e0 + uVar23;
          do {
            uVar35 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2;
            uVar34 = uVar34 + 1;
            uVar23 = uVar23 + 1;
            *(float *)((long)__dest_00 + uVar35) = fVar47 * *(float *)((long)__dest_00 + uVar35);
          } while ((long)uVar34 < lVar17);
        }
      }
LAB_00eda01c:
      lVar55 = local_11d0;
      puVar12 = local_1218;
      lVar17 = local_11a0[8];
      fVar47 = *(float *)(local_11a0 + 9);
      lVar54 = local_11a0[10];
      *(int *)((long)pvVar18 + -8) = (int)local_11a0[5];
      *(undefined4 *)((long)pvVar18 + -0x10) = 0;
      FUN_00ee5c14(-fVar47,-fVar47,puVar12,lVar55,(int)lVar17,(int)lVar17,uVar33 & 0xffffffff,
                   (int)lVar54,(int)lVar54,0);
      if (1 < (int)uVar38) {
        if ((uint)local_1210 < 4 || (local_132c & 1) != 0) {
          iVar44 = 0;
          uVar35 = 0;
        }
        else {
          uVar34 = (long)__dest_00 + 0x2000;
          puVar19 = (undefined8 *)((long)__dest_00 + local_13f0 * 4);
          iVar44 = 0;
          uVar35 = 0;
          if ((((uStack_13d0 <= uVar34 || puVar19 <= local_13e0) &&
               (local_13c0 <= uVar34 || puVar19 <= local_11f8)) &&
              (local_13c8 <= uVar34 || puVar19 <= puVar12)) &&
             (local_13d8 <= uVar34 || puVar19 <= local_13e8)) {
            puVar19 = (undefined8 *)((long)__dest_00 + 0x2000);
            uVar34 = local_13f8;
            uVar35 = local_1418;
            puVar25 = puVar12;
            puVar29 = local_11f8;
            do {
              uVar24 = -(uVar35 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar35 & 0xffffffff) << 2;
              uVar40 = *puVar29;
              uVar5 = *puVar25;
              uVar34 = uVar34 - 4;
              auVar43 = NEON_rev64(*(undefined1 (*) [16])(local_1300 + uVar24),4);
              auVar45 = NEON_rev64(*(undefined1 (*) [16])(local_1320 + uVar24),4);
              auVar43 = NEON_ext(auVar43,auVar43,8,1);
              auVar45 = NEON_ext(auVar45,auVar45,8,1);
              puVar19[1] = CONCAT44((float)((ulong)puVar29[1] >> 0x20) * auVar43._12_4_ +
                                    auVar45._12_4_ * (float)((ulong)puVar25[1] >> 0x20),
                                    (float)puVar29[1] * auVar43._8_4_ +
                                    auVar45._8_4_ * (float)puVar25[1]);
              *puVar19 = CONCAT44((float)((ulong)uVar40 >> 0x20) * auVar43._4_4_ +
                                  auVar45._4_4_ * (float)((ulong)uVar5 >> 0x20),
                                  (float)uVar40 * auVar43._0_4_ + auVar45._0_4_ * (float)uVar5);
              uVar35 = (ulong)((int)uVar35 - 4);
              puVar19 = puVar19 + 2;
              puVar25 = puVar25 + 2;
              puVar29 = puVar29 + 2;
            } while (uVar34 != 0);
            iVar44 = (int)local_13f8;
            uVar35 = local_13f8;
            if (local_13f8 == local_1210) goto LAB_00eda0f0;
          }
        }
        lVar54 = uVar35 * 4;
        lVar17 = local_1210 - uVar35;
        uVar38 = (int)local_1338 - iVar44;
        pfVar15 = (float *)((long)puVar12 + lVar54);
        pfVar26 = (float *)((long)local_11f8 + lVar54);
        pfVar30 = (float *)((long)__dest_00 + lVar54 + 0x2000);
        do {
          uVar34 = -(ulong)(uVar38 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar38 << 2;
          lVar17 = lVar17 + -1;
          uVar38 = uVar38 - 1;
          *pfVar30 = *pfVar26 * *(float *)((long)puVar12 + uVar34) +
                     *(float *)((long)local_11f8 + uVar34) * *pfVar15;
          pfVar15 = pfVar15 + 1;
          pfVar26 = pfVar26 + 1;
          pfVar30 = pfVar30 + 1;
        } while (lVar17 != 0);
      }
LAB_00eda0f0:
      local_11a8 = local_11a8 + 1;
    } while (local_11a8 < (long)local_11c0);
  }
  else {
    local_11d0 = (long)(int)uVar22;
    uVar23 = *(uint *)((long)param_1 + 0x1c);
    lVar55 = (long)(int)uVar23;
    uVar38 = uVar23;
    if ((int)*(uint *)(lVar39 + 0xc) <= (int)uVar23) {
      uVar38 = *(uint *)(lVar39 + 0xc);
    }
    uVar3 = uVar22;
    if ((int)uVar22 <= (int)uVar38) {
      uVar3 = uVar38;
    }
    local_11d8 = (ulong)uVar3;
    lVar57 = -((ulong)(iVar20 * param_2) * 4 + 0xf & 0x7fffffff0);
    local_1198 = (long)local_1460 + lVar57;
    fVar56 = 1.5;
    if (local_11e4 != 0) {
      fVar56 = 0.5;
    }
    if ((int)uVar22 < (int)uVar23) {
      lVar11 = local_11c0 * 0x18;
      lVar1 = lVar17 * 0x18 + (lVar54 + lVar11) * 4;
      uVar33 = lVar55 - local_11d0;
      uVar34 = uVar33 & 0xfffffffffffffffc;
      lVar28 = 0;
      lVar58 = 0;
      puVar12 = (undefined8 *)
                ((long)param_1 + local_11d0 * 4 + lVar54 * 4 + local_11c0 * 0x60 + 0x60);
      pauVar13 = (undefined1 (*) [16])((long)param_1 + lVar1 + local_11d0 * 4 + 0x60);
      do {
        lVar37 = local_11d0;
        if ((uVar33 < 4) ||
           ((lVar14 = lVar58 * lVar17,
            (ulong)((long)param_1 + (local_11d0 + lVar54 + lVar11 + lVar14) * 4 + 0x60) <
            (ulong)((long)param_1 + (lVar17 * 6 + lVar55 + lVar54 + lVar11 + lVar14) * 4 + 0x60) &&
            ((ulong)((long)param_1 + (lVar17 * 6 + local_11d0 + lVar54 + lVar11 + lVar14) * 4 + 0x60
                    ) < (ulong)((long)param_1 + (lVar55 + lVar54 + lVar11 + lVar14) * 4 + 0x60)))))
        {
LAB_00ed90c8:
          lVar14 = (lVar37 + lVar28) * 4;
          lVar37 = lVar55 - lVar37;
          pfVar15 = (float *)((long)param_1 + lVar14 + lVar1 + 0x60);
          pfVar26 = (float *)((long)param_1 + lVar14 + lVar54 * 4 + local_11c0 * 0x60 + 0x60);
          do {
            fVar47 = *pfVar15;
            if (*pfVar15 <= *pfVar26 - fVar56) {
              fVar47 = *pfVar26 - fVar56;
            }
            lVar37 = lVar37 + -1;
            *pfVar26 = fVar47;
            pfVar15 = pfVar15 + 1;
            pfVar26 = pfVar26 + 1;
          } while (lVar37 != 0);
        }
        else {
          uVar35 = uVar34;
          pauVar36 = pauVar13;
          puVar19 = puVar12;
          do {
            auVar43 = *pauVar36;
            uVar35 = uVar35 - 4;
            fVar47 = (float)*puVar19 - fVar56;
            fVar48 = (float)((ulong)*puVar19 >> 0x20) - fVar56;
            fVar49 = (float)puVar19[1] - fVar56;
            fVar50 = (float)((ulong)puVar19[1] >> 0x20) - fVar56;
            auVar51._0_4_ = -(uint)(fVar47 < auVar43._0_4_);
            auVar51._4_4_ = -(uint)(fVar48 < auVar43._4_4_);
            auVar51._8_4_ = -(uint)(fVar49 < auVar43._8_4_);
            auVar51._12_4_ = -(uint)(fVar50 < auVar43._12_4_);
            auVar45._4_4_ = fVar48;
            auVar45._0_4_ = fVar47;
            auVar45._8_4_ = fVar49;
            auVar45._12_4_ = fVar50;
            auVar52._4_4_ = fVar48;
            auVar52._0_4_ = fVar47;
            auVar52._8_4_ = fVar49;
            auVar52._12_4_ = fVar50;
            auVar52 = auVar52 ^ (auVar45 ^ auVar43) & auVar51;
            puVar19[1] = auVar52._8_8_;
            *puVar19 = auVar52._0_8_;
            pauVar36 = pauVar36 + 1;
            puVar19 = puVar19 + 2;
          } while (uVar35 != 0);
          lVar37 = uVar34 + local_11d0;
          if (uVar33 != uVar34) goto LAB_00ed90c8;
        }
        lVar58 = lVar58 + 1;
        puVar12 = (undefined8 *)((long)puVar12 + lVar17 * 4);
        pauVar13 = (undefined1 (*) [16])(*pauVar13 + lVar17 * 4);
        lVar28 = lVar28 + lVar17;
      } while (lVar58 < (long)local_11c0);
    }
    iVar10 = *(int *)((long)param_1 + 0x2c);
    local_1208 = local_1208 + local_11c0 * 0x60;
    local_11e0 = lVar39;
    if ((iVar20 < 1) || ((int)uVar38 <= (int)uVar22)) {
      local_11f8 = local_1460;
    }
    else {
      iVar44 = 0;
      iVar20 = 0;
      do {
        iVar16 = (int)local_11c8;
        local_11b8 = (long *)CONCAT44(local_11b8._4_4_,iVar20);
        lVar39 = local_11d0;
        do {
          lVar17 = lVar39 * 2;
          lVar39 = lVar39 + 1;
          iVar21 = (int)*(short *)(local_11b0 + lVar17);
          iVar2 = iVar21 << (ulong)((uint)local_11a8 & 0x1f);
          uVar38 = *(short *)(local_11b0 + lVar39 * 2) - iVar21 << (ulong)((uint)local_11a8 & 0x1f);
          if (0 < (int)uVar38) {
            uVar33 = (ulong)uVar38;
            pfVar15 = (float *)(local_1198 + (long)(iVar44 + iVar2) * 4);
            do {
              iVar10 = FUN_00edbf74(iVar10);
              uVar33 = uVar33 - 1;
              *pfVar15 = (float)(iVar10 >> 0x14);
              pfVar15 = pfVar15 + 1;
            } while (uVar33 != 0);
          }
          param_1 = local_11a0;
          FUN_00ee0f70(0x3f800000,local_1198 + (long)(iVar2 + iVar20 * iVar16) * 4,uVar38,
                       (int)local_11a0[5]);
        } while (lVar39 < (int)uVar3);
        iVar20 = (int)local_11b8 + 1;
        param_2 = (uint)local_11c8;
        iVar44 = iVar44 + param_2;
      } while (iVar20 != (int)local_11c0);
    }
    uVar33 = local_11c0;
    lVar17 = local_1200;
    lVar39 = 0;
    uVar38 = (0x800 - param_2) + ((int)local_11f0 >> 1);
    *(int *)((long)param_1 + 0x2c) = iVar10;
    do {
      memmove((void *)local_c8[lVar39 + 2],(void *)(local_c8[lVar39 + 2] + lVar17 * 4),
              -(ulong)(uVar38 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar38 << 2);
      lVar39 = lVar39 + 1;
    } while (lVar39 < (long)uVar33);
    lVar39 = param_1[5];
    *(undefined4 *)((long)auStack_1490 + lVar57 + 0x10) = *(undefined4 *)((long)param_1 + 0x14);
    uVar24 = local_1198;
    lVar54 = local_11d0;
    uVar35 = local_11d8;
    uVar34 = local_11e0;
    lVar17 = local_1208;
    uVar9 = (uint)local_11a8;
    *(int *)((long)auStack_1490 + lVar57 + 0x20) = (int)lVar39;
    *(undefined4 *)((long)auStack_1490 + lVar57 + 0x18) = 0;
    *(undefined4 *)((long)auStack_1490 + lVar57 + 8) = uVar9;
    *(undefined4 *)((long)auStack_1490 + lVar57) = 0;
    FUN_00eda3b0(uVar34,uVar24,local_c8,lVar17,lVar54,uVar35,uVar33 & 0xffffffff,uVar33 & 0xffffffff
                );
    local_11a0 = param_1;
  }
  *(int *)(local_11a0 + 7) = local_11e4 + 1;
  return;
}

