// rea decompile_all
// name: FUN_01266dc0
// address: 0x1266dc0
// body: available
// range: 0x1266dc0-0x1268197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01266dc0(undefined8 param_1,undefined8 param_2,long param_3)

{
  float *pfVar1;
  undefined1 (*pauVar2) [16];
  long lVar3;
  void *__src;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  float *pfVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  undefined8 *puVar19;
  undefined4 *puVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  undefined1 *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined1 auVar28 [8];
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  uint uVar33;
  undefined1 *puVar34;
  ulong uVar35;
  undefined8 *puVar36;
  long lVar37;
  undefined1 auVar38 [8];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  undefined4 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar46;
  float fVar47;
  undefined1 local_19d0 [8];
  undefined1 local_19c8 [8];
  undefined1 local_19c0 [8];
  undefined1 local_19b8 [8];
  undefined8 auStack_19b0 [2];
  undefined8 auStack_19a0 [6];
  undefined1 auStack_1970 [16];
  undefined1 auStack_1960 [16];
  undefined8 auStack_1950 [108];
  undefined1 auStack_15f0 [264];
  undefined1 auStack_14e8 [264];
  undefined8 local_13e0;
  undefined8 uStack_13d8;
  undefined8 local_13d0;
  undefined8 uStack_13c8;
  undefined8 local_13c0;
  undefined4 local_13b8;
  uint local_13b4;
  undefined8 local_13b0;
  undefined1 auStack_13a4 [24];
  undefined1 auStack_138c [4];
  undefined1 auStack_1388 [4];
  undefined1 auStack_1384 [4];
  undefined1 auStack_1380 [48];
  undefined1 auStack_1350 [4];
  undefined1 auStack_134c [4];
  undefined1 auStack_1348 [4];
  undefined1 auStack_1344 [48];
  undefined4 local_1314;
  undefined8 local_1310;
  undefined8 uStack_1308;
  undefined8 local_1300;
  undefined8 uStack_12f8;
  undefined8 local_12f0;
  undefined8 uStack_12e8;
  undefined8 local_12e0;
  undefined8 uStack_12d8;
  undefined8 local_12d0;
  undefined8 uStack_12c8;
  undefined8 local_12c0;
  undefined8 uStack_12b8;
  undefined8 local_12b0;
  undefined8 uStack_12a8;
  undefined8 local_12a0;
  undefined8 uStack_1298;
  undefined8 local_1290;
  undefined8 uStack_1288;
  undefined8 local_1280;
  undefined8 uStack_1278;
  undefined8 local_1270;
  undefined8 uStack_1268;
  undefined8 local_1260;
  undefined8 uStack_1258;
  undefined8 local_1250;
  undefined8 uStack_1248;
  undefined8 local_1240;
  undefined8 uStack_1238;
  undefined8 local_1230;
  undefined8 uStack_1228;
  undefined8 uStack_1220;
  undefined4 uStack_1218;
  undefined4 local_1214;
  undefined4 uStack_1210;
  undefined8 uStack_120c;
  undefined1 auStack_1204 [160];
  undefined8 local_1164;
  undefined8 uStack_115c;
  undefined8 uStack_1154;
  undefined8 uStack_114c;
  undefined8 local_1144;
  undefined8 uStack_113c;
  undefined8 uStack_1134;
  undefined8 uStack_112c;
  undefined8 local_1124;
  undefined8 uStack_111c;
  undefined8 uStack_1114;
  undefined8 uStack_110c;
  undefined8 local_1104;
  undefined8 uStack_10fc;
  undefined8 uStack_10f4;
  undefined8 uStack_10ec;
  undefined8 local_10e4 [4];
  undefined1 auStack_10c4 [4];
  undefined8 local_10c0 [2];
  undefined1 auStack_10b0 [944];
  undefined1 auStack_d00 [320];
  undefined4 local_bc0;
  int local_bbc;
  float local_bb8 [2];
  undefined8 uStack_bb0;
  float afStack_ba8 [2];
  undefined8 auStack_ba0 [113];
  undefined1 auStack_814 [16];
  undefined1 auStack_804 [12];
  float afStack_7f8 [240];
  undefined1 auStack_438 [968];
  
  FUN_01268198(param_2,*(undefined4 *)(param_3 + 4),auStack_438,param_3 + 0x550);
  FUN_012686ac(auStack_14e8,auStack_15f0,auStack_13a4,auStack_438,param_3);
  if (0 < *(int *)(param_3 + 8)) {
    lVar23 = 0;
    puVar24 = auStack_14e8;
    pfVar12 = afStack_7f8;
    puVar34 = auStack_438;
    do {
      FUN_012687a4(puVar34,puVar24,0x28,pfVar12,param_3 + 0x28);
      lVar23 = lVar23 + 1;
      puVar24 = puVar24 + 0x2c;
      pfVar12 = pfVar12 + 0x28;
      puVar34 = puVar34 + 0xa0;
    } while (lVar23 < *(int *)(param_3 + 8));
  }
  iVar11 = FUN_01268b08(param_3,afStack_7f8);
  uVar22 = *(uint *)(param_3 + 0x1c);
  uVar29 = (ulong)uVar22;
  uVar7 = iVar11 * 0x28;
  uVar8 = uVar7 - 0x28;
  local_bbc = iVar11;
  local_19b8._0_4_ = 0x50 - uVar22;
  if ((int)uVar22 < 1) {
    fVar46 = 0.0;
    fVar47 = 0.0;
    uVar14 = (uVar7 - uVar22) + 0x28;
  }
  else {
    if (uVar22 == 1) {
      fVar46 = 0.0;
      uVar15 = 0;
LAB_01266f34:
      lVar23 = uVar29 - uVar15;
      pfVar12 = afStack_7f8 + uVar15 + (long)(int)uVar8;
      do {
        lVar23 = lVar23 + -1;
        fVar46 = fVar46 + *pfVar12 * *pfVar12;
        pfVar12 = pfVar12 + 1;
      } while (lVar23 != 0);
    }
    else {
      uVar15 = uVar29 & 0xfffffffe;
      fVar46 = 0.0;
      pfVar12 = afStack_7f8 + (long)(int)uVar8 + 1;
      uVar35 = uVar15;
      do {
        pfVar1 = pfVar12 + -1;
        fVar47 = *pfVar12;
        pfVar12 = pfVar12 + 2;
        uVar35 = uVar35 - 2;
        fVar46 = fVar46 + *pfVar1 * *pfVar1 + fVar47 * fVar47;
      } while (uVar35 != 0);
      if (uVar15 != uVar29) goto LAB_01266f34;
    }
    uVar14 = (uVar7 - uVar22) + 0x28;
    if ((int)uVar22 < 1) {
      fVar47 = 0.0;
    }
    else {
      if (uVar22 == 1) {
        fVar47 = 0.0;
        uVar15 = 0;
      }
      else {
        uVar15 = uVar29 & 0xfffffffe;
        fVar47 = 0.0;
        pfVar12 = afStack_7f8 + (long)(int)uVar14 + 1;
        uVar35 = uVar15;
        do {
          pfVar1 = pfVar12 + -1;
          fVar41 = *pfVar12;
          pfVar12 = pfVar12 + 2;
          uVar35 = uVar35 - 2;
          fVar47 = fVar47 + *pfVar1 * *pfVar1 + fVar41 * fVar41;
        } while (uVar35 != 0);
        if (uVar15 == uVar29) goto LAB_01266ff0;
      }
      lVar23 = uVar29 - uVar15;
      pfVar12 = afStack_7f8 + uVar15 + (long)(int)uVar14;
      do {
        lVar23 = lVar23 + -1;
        fVar47 = fVar47 + *pfVar12 * *pfVar12;
        pfVar12 = pfVar12 + 1;
      } while (lVar23 != 0);
    }
  }
LAB_01266ff0:
  uVar9 = uVar8;
  if (fVar46 <= fVar47) {
    uVar9 = uVar14;
  }
  uVar14 = iVar11 * 0xb - 0xb;
  uVar35 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
  uVar29 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
  local_19d0._0_4_ = iVar11;
  local_13b4 = (uint)(fVar47 < fVar46);
  FUN_012691c4(param_3,(long)afStack_7f8 + uVar35,auStack_14e8 + uVar29,auStack_15f0 + uVar29,
               &local_bc0,auStack_d00,uVar22);
  __src = (void *)((long)auStack_19b0 + uVar35);
  FUN_01262a40(local_bc0,auStack_d00,auStack_14e8 + uVar29,__src,*(undefined4 *)(param_3 + 0x1c));
  auVar38 = local_19b8;
  if (fVar46 <= fVar47) {
    uVar33 = *(uint *)(param_3 + 0x1c);
    uVar35 = (ulong)uVar33;
    uVar14 = local_19b8._0_4_;
    if ((int)uVar22 < 0x50) {
      uVar5 = local_19b8._0_4_;
      if ((int)local_19b8._0_4_ < 2) {
        uVar5 = 1;
      }
      uVar15 = (ulong)uVar5;
      if (uVar5 < 8) {
        uVar17 = 0;
      }
      else {
        uVar17 = 0;
        iVar11 = (uVar7 - uVar33) + 0x27;
        if ((iVar11 - (int)(uVar15 - 1) <= iVar11) && (uVar15 - 1 >> 0x20 == 0)) {
          uVar17 = uVar15 & 0x7ffffff8;
          pfVar12 = local_bb8 + 4;
          uVar21 = uVar17;
          do {
            lVar23 = (long)iVar11;
            uVar21 = uVar21 - 8;
            iVar11 = iVar11 + -8;
            auVar40 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + lVar23 * 4),4);
            auVar39 = NEON_rev64(*(undefined1 (*) [16])(auStack_814 + lVar23 * 4),4);
            auVar40 = NEON_ext(auVar40,auVar40,8,1);
            auVar39 = NEON_ext(auVar39,auVar39,8,1);
            *(long *)(pfVar12 + -2) = auVar40._8_8_;
            *(long *)(pfVar12 + -4) = auVar40._0_8_;
            *(long *)(pfVar12 + 2) = auVar39._8_8_;
            *(long *)pfVar12 = auVar39._0_8_;
            pfVar12 = pfVar12 + 8;
          } while (uVar21 != 0);
          if (uVar17 == uVar15) goto LAB_01267218;
        }
      }
      lVar23 = uVar15 - uVar17;
      iVar11 = (uVar7 - (uVar33 + (int)uVar17)) + 0x27;
      pfVar12 = local_bb8 + uVar17;
      do {
        lVar37 = (long)iVar11;
        iVar11 = iVar11 + -1;
        lVar23 = lVar23 + -1;
        *pfVar12 = afStack_7f8[lVar37];
        pfVar12 = pfVar12 + 1;
      } while (lVar23 != 0);
    }
LAB_01267218:
    if ((int)uVar33 < 1) {
      uVar33 = 0;
    }
    else {
      if (uVar33 < 8) {
        uVar17 = 0;
      }
      else {
        uVar17 = uVar35 & 0xfffffff8;
        pauVar18 = (undefined1 (*) [16])((long)auStack_19a0 + (long)(int)uVar9 * 4);
        puVar19 = local_10e4 + 2;
        uVar15 = uVar17;
        do {
          pauVar2 = pauVar18 + -1;
          auVar40 = *pauVar18;
          pauVar18 = pauVar18 + 2;
          uVar15 = uVar15 - 8;
          auVar39 = NEON_rev64(*pauVar2,4);
          auVar43 = NEON_rev64(auVar40,4);
          auVar40 = NEON_ext(auVar39,auVar39,8,1);
          auVar39 = NEON_ext(auVar43,auVar43,8,1);
          puVar19[-1] = auVar39._8_8_;
          puVar19[-2] = auVar39._0_8_;
          puVar19[1] = auVar40._8_8_;
          *puVar19 = auVar40._0_8_;
          puVar19 = puVar19 + -4;
        } while (uVar15 != 0);
        if (uVar17 == uVar35) goto LAB_012672d0;
      }
      lVar23 = uVar35 - uVar17;
      puVar16 = (undefined4 *)(auStack_1344 + (0x92 - uVar17) * 4 + 0x34);
      puVar20 = (undefined4 *)((long)auStack_19b0 + (uVar17 + (long)(int)uVar9) * 4);
      do {
        lVar23 = lVar23 + -1;
        *puVar16 = *puVar20;
        puVar16 = puVar16 + -1;
        puVar20 = puVar20 + 1;
      } while (lVar23 != 0);
    }
LAB_012672d0:
    __memset_chk(&local_1310,0,
                 -(ulong)(0x93 - uVar33 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x93 - uVar33) << 2,
                 0x24c);
    uStack_13d8 = 0;
    local_13e0 = 0;
    uStack_13c8 = 0;
    local_13d0 = 0;
    local_13c0 = 0;
    FUN_012694a8(param_3,auStack_138c,auStack_1350,local_bb8,auStack_10c4 + (long)DAT_0141fc0c * -4,
                 (long)DAT_0141fc0c,(ulong)auVar38 & 0xffffffff,3,auStack_15f0 + uVar29,&local_13e0,
                 0);
    FUN_01262d84(local_10c0,auStack_138c,auStack_1350,auStack_10c4 + (long)DAT_0141fc0c * -4,
                 (long)DAT_0141fc0c,(ulong)auVar38 & 0xffffffff,3);
    uVar33 = local_19d0._0_4_;
    if ((int)uVar22 < 0x50) {
      if ((int)uVar14 < 2) {
        uVar14 = 1;
      }
      uVar29 = (ulong)uVar14;
      if (uVar14 < 8) {
        uVar35 = 0;
      }
      else {
        uVar35 = 0;
        iVar11 = uVar9 - 1;
        if ((iVar11 - (int)(uVar29 - 1) <= iVar11) && (uVar29 - 1 >> 0x20 == 0)) {
          uVar35 = uVar29 & 0x7ffffff8;
          pauVar18 = (undefined1 (*) [16])auStack_10b0;
          uVar15 = uVar35;
          do {
            pauVar2 = pauVar18 + -1;
            auVar40 = *pauVar18;
            lVar23 = (long)iVar11 * 4;
            uVar15 = uVar15 - 8;
            pauVar18 = pauVar18 + 2;
            iVar11 = iVar11 + -8;
            auVar39 = NEON_rev64(*pauVar2,4);
            auVar43 = NEON_rev64(auVar40,4);
            auVar40 = NEON_ext(auVar39,auVar39,8,1);
            auVar39 = NEON_ext(auVar43,auVar43,8,1);
            *(long *)(local_19b8 + lVar23 + 4) = auVar40._8_8_;
            *(long *)(local_19c0 + lVar23 + 4) = auVar40._0_8_;
            *(long *)(local_19c8 + lVar23 + 4) = auVar39._8_8_;
            *(long *)(local_19d0 + lVar23 + 4) = auVar39._0_8_;
          } while (uVar15 != 0);
          if (uVar35 == uVar29) goto LAB_01267410;
        }
      }
      iVar11 = ~(uint)uVar35 + uVar9;
      lVar23 = uVar29 - uVar35;
      puVar16 = (undefined4 *)((long)local_10c0 + uVar35 * 4);
      do {
        lVar23 = lVar23 + -1;
        *(undefined4 *)((long)auStack_19b0 + (long)iVar11 * 4) = *puVar16;
        iVar11 = iVar11 + -1;
        puVar16 = puVar16 + 1;
      } while (lVar23 != 0);
    }
  }
  else {
    iVar6 = *(int *)(param_3 + 0x1c);
    __memset_chk(&local_1310,0,
                 -(ulong)(0x93U - iVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x93U - iVar6) << 2,
                 0x24c);
    memcpy(auStack_10c4 + (long)iVar6 * -4,__src,(long)iVar6 * 4);
    auVar38 = local_19b8;
    uStack_13d8 = 0;
    local_13e0 = 0;
    uStack_13c8 = 0;
    local_13d0 = 0;
    local_13c0 = 0;
    FUN_012694a8(param_3,auStack_138c,auStack_1350,afStack_7f8 + (int)(iVar6 + uVar9),
                 auStack_10c4 + (long)DAT_0141fc0c * -4,(long)DAT_0141fc0c,
                 (ulong)local_19b8 & 0xffffffff,3,auStack_15f0 + (long)(iVar11 * 0xb) * 4,
                 &local_13e0,0);
    FUN_01262d84((long)auStack_19b0 + (long)(int)(*(int *)(param_3 + 0x1c) + uVar9) * 4,auStack_138c
                 ,auStack_1350,auStack_10c4 + (long)DAT_0141fc0c * -4,(long)DAT_0141fc0c,
                 (ulong)auVar38 & 0xffffffff,3);
    uVar33 = local_19d0._0_4_;
  }
LAB_01267410:
  uVar22 = *(int *)(param_3 + 8) + ~uVar33;
  if ((int)uVar22 < 1) {
    auVar38 = (undefined1  [8])0x0;
    uVar22 = uVar33 - 1;
    if (uVar22 == 0 || (int)uVar33 < 1) goto LAB_01267b84;
  }
  else {
    local_19c8 = (undefined1  [8])auStack_10c4;
    uStack_120c = 0;
    uStack_1210 = 0;
    local_19c0 = (undefined1  [8])&local_1270;
    uStack_1218 = 0;
    local_1214 = 0;
    uStack_1220 = 0;
    uStack_1228 = 0;
    local_1230 = 0;
    uStack_1238 = 0;
    local_1240 = 0;
    uStack_1248 = 0;
    local_1250 = 0;
    uStack_1258 = 0;
    local_1260 = 0;
    uStack_1268 = 0;
    local_1270 = 0;
    uStack_1278 = 0;
    local_1280 = 0;
    uStack_1288 = 0;
    local_1290 = 0;
    uStack_1298 = 0;
    local_12a0 = 0;
    uStack_12a8 = 0;
    local_12b0 = 0;
    uStack_12b8 = 0;
    local_12c0 = 0;
    uStack_12c8 = 0;
    local_12d0 = 0;
    uStack_12d8 = 0;
    local_12e0 = 0;
    uStack_12e8 = 0;
    local_12f0 = 0;
    uStack_12f8 = 0;
    local_1300 = 0;
    uStack_1308 = 0;
    local_1310 = 0;
    local_19b8 = (undefined1  [8])(ulong)uVar22;
    memcpy(auStack_1204,(void *)((long)auStack_19b0 + (long)(int)uVar8 * 4),0x140);
    auVar38 = local_19c8;
    iVar11 = uVar33 * 0xb;
    puVar24 = auStack_1380;
    puVar34 = auStack_1344;
    uVar29 = 0;
    uVar22 = uVar7;
    do {
      local_13c0 = 0;
      uStack_13c8 = 0;
      local_13d0 = 0;
      uStack_13d8 = 0;
      local_13e0 = 0;
      iVar11 = iVar11 + 0xb;
      uVar22 = uVar22 + 0x28;
      uVar15 = -(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar22 << 2;
      uVar35 = uVar29 + 1;
      FUN_012694a8(param_3,puVar24,puVar34,(long)afStack_7f8 + uVar15,
                   (undefined1 *)((long)auVar38 + (long)(int)(&DAT_0141fc10)[uVar29] * -4),
                   (long)(int)(&DAT_0141fc10)[uVar29],0x28,3,auStack_15f0 + (long)iVar11 * 4,
                   &local_13e0,(int)uVar35);
      FUN_01262d84((undefined8 *)((long)auStack_19b0 + uVar15),puVar24,puVar34,
                   (undefined1 *)((long)auVar38 + (long)(int)(&DAT_0141fc10)[uVar29] * -4),
                   (long)(int)(&DAT_0141fc10)[uVar29],0x28,3);
      memcpy(&local_1310,(void *)local_19c0,0x1ac);
      puVar24 = puVar24 + 0xc;
      puVar34 = puVar34 + 0xc;
      local_13c0 = 0;
      uStack_10fc = *(undefined8 *)((long)auStack_1950 + uVar15 + 8);
      local_1104 = *(undefined8 *)((long)auStack_1950 + uVar15);
      uStack_10ec = *(undefined8 *)((long)auStack_1950 + uVar15 + 0x18);
      uStack_10f4 = *(undefined8 *)((long)auStack_1950 + uVar15 + 0x10);
      uStack_113c = *(undefined8 *)((long)auStack_19a0 + uVar15 + 0x18);
      local_1144 = *(undefined8 *)((long)auStack_19a0 + uVar15 + 0x10);
      uStack_112c = *(undefined8 *)((long)auStack_19a0 + uVar15 + 0x28);
      uStack_1134 = *(undefined8 *)((long)auStack_19a0 + uVar15 + 0x20);
      local_10e4[1] = *(undefined8 *)((long)auStack_1950 + uVar15 + 0x28);
      local_10e4[0] = *(undefined8 *)((long)auStack_1950 + uVar15 + 0x20);
      local_10e4[3] = *(undefined8 *)((long)auStack_1950 + uVar15 + 0x38);
      local_10e4[2] = *(undefined8 *)((long)auStack_1950 + uVar15 + 0x30);
      uStack_115c = *(undefined8 *)((long)auStack_19b0 + uVar15 + 8);
      local_1164 = *(undefined8 *)((long)auStack_19b0 + uVar15);
      uStack_114c = *(undefined8 *)((long)auStack_19a0 + uVar15 + 8);
      uStack_1154 = *(undefined8 *)((long)auStack_19a0 + uVar15);
      uStack_111c = SUB168(*(undefined1 (*) [16])(auStack_1970 + uVar15),8);
      local_1124 = SUB168(*(undefined1 (*) [16])(auStack_1970 + uVar15),0);
      uStack_110c = SUB168(*(undefined1 (*) [16])(auStack_1960 + uVar15),8);
      uStack_1114 = SUB168(*(undefined1 (*) [16])(auStack_1960 + uVar15),0);
      uStack_13c8 = 0;
      local_13d0 = 0;
      uStack_13d8 = 0;
      local_13e0 = 0;
      uVar29 = uVar35;
    } while (local_19b8 != (undefined1  [8])uVar35);
    uVar22 = local_19d0._0_4_ - 1;
    auVar38 = local_19b8;
    uVar33 = local_19d0._0_4_;
    if (uVar22 == 0 || (int)local_19d0._0_4_ < 1) goto LAB_01267b84;
  }
  puVar36 = (undefined8 *)(ulong)uVar22;
  uVar22 = uVar7 - 0x29;
  puVar13 = (undefined8 *)0x0;
  pfVar12 = local_bb8;
  puVar19 = local_10c0;
  uVar14 = uVar22;
  do {
    if ((int)((uVar7 - 0x30 | 7) + (int)puVar13 * -0x28) < -0x7fffffd9) {
      lVar23 = 0;
      uVar9 = uVar14;
      do {
        uVar29 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
        uVar9 = uVar9 - 1;
        uVar42 = *(undefined4 *)((long)auStack_19b0 + uVar29);
        *(undefined4 *)((long)pfVar12 + lVar23) = *(undefined4 *)((long)afStack_7f8 + uVar29);
        *(undefined4 *)((long)puVar19 + lVar23) = uVar42;
        lVar23 = lVar23 + 4;
      } while (lVar23 != 0xa0);
    }
    else {
      iVar11 = (int)((long)puVar13 * 0x28);
      uVar15 = (long)puVar13 * 0x28 | 4;
      uVar29 = -(ulong)(uVar22 - iVar11 >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uVar22 - iVar11) << 2;
      uVar9 = uVar22 - (int)uVar15;
      uVar35 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar39 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + uVar29),4);
      uVar9 = uVar22 - (iVar11 + 8);
      auVar43 = NEON_rev64(*(undefined1 (*) [16])(local_19c0 + uVar29 + 4),4);
      uVar29 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar40 = *(undefined1 (*) [16])(local_19c0 + uVar35 + 4);
      auVar39 = NEON_ext(auVar39,auVar39,8,1);
      auVar43 = NEON_ext(auVar43,auVar43,8,1);
      auVar44 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + uVar35),4);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 1) * 2) = auVar39._8_8_;
      *(long *)(local_bb8 + (long)puVar13 * 0x28) = auVar39._0_8_;
      auVar39 = *(undefined1 (*) [16])(auStack_804 + uVar29);
      auVar45 = NEON_rev64(auVar40,4);
      local_10c0[(long)puVar13 * 0x14 + 1] = auVar43._8_8_;
      local_10c0[(long)puVar13 * 0x14] = auVar43._0_8_;
      auVar40 = *(undefined1 (*) [16])(local_19c0 + uVar29 + 4);
      uVar9 = uVar22 - (iVar11 + 0xc);
      uVar29 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar44 = NEON_ext(auVar44,auVar44,8,1);
      auVar43 = NEON_rev64(auVar39,4);
      auVar45 = NEON_ext(auVar45,auVar45,8,1);
      *(long *)(local_bb8 + uVar15 + 2) = auVar44._8_8_;
      *(long *)(local_bb8 + uVar15) = auVar44._0_8_;
      auVar39 = *(undefined1 (*) [16])(auStack_804 + uVar29);
      auVar44 = NEON_rev64(auVar40,4);
      *(long *)((long)local_10c0 + uVar15 * 4 + 8) = auVar45._8_8_;
      *(long *)((long)local_10c0 + uVar15 * 4) = auVar45._0_8_;
      auVar43 = NEON_ext(auVar43,auVar43,8,1);
      auVar40 = *(undefined1 (*) [16])(local_19c0 + uVar29 + 4);
      uVar9 = uVar22 - (iVar11 + 0x10);
      auVar45 = NEON_rev64(auVar39,4);
      uVar29 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar44 = NEON_ext(auVar44,auVar44,8,1);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 5) * 2) = auVar43._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 4) * 2) = auVar43._0_8_;
      auVar39 = NEON_rev64(auVar40,4);
      local_10c0[(long)puVar13 * 0x14 + 5] = auVar44._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 4] = auVar44._0_8_;
      auVar43 = NEON_ext(auVar45,auVar45,8,1);
      auVar40 = *(undefined1 (*) [16])(local_19c0 + uVar29 + 4);
      uVar9 = uVar22 - (iVar11 + 0x14);
      auVar39 = NEON_ext(auVar39,auVar39,8,1);
      uVar35 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar44 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + uVar29),4);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 7) * 2) = auVar43._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 6) * 2) = auVar43._0_8_;
      local_10c0[(long)puVar13 * 0x14 + 7] = auVar39._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 6] = auVar39._0_8_;
      auVar43 = NEON_rev64(auVar40,4);
      auVar44 = NEON_ext(auVar44,auVar44,8,1);
      auVar40 = *(undefined1 (*) [16])(auStack_804 + uVar35);
      auVar39 = *(undefined1 (*) [16])(local_19c0 + uVar35 + 4);
      uVar9 = uVar22 - (iVar11 + 0x18);
      uVar29 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 9) * 2) = auVar44._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 8) * 2) = auVar44._0_8_;
      auVar44 = NEON_rev64(auVar40,4);
      auVar45 = NEON_rev64(auVar39,4);
      auVar40 = NEON_ext(auVar43,auVar43,8,1);
      auVar39 = NEON_ext(auVar44,auVar44,8,1);
      local_10c0[(long)puVar13 * 0x14 + 9] = auVar40._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 8] = auVar40._0_8_;
      auVar43 = NEON_ext(auVar45,auVar45,8,1);
      uVar9 = uVar22 - (iVar11 + 0x1c);
      uVar15 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar40 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + uVar29),4);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0xb) * 2) = auVar39._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 10) * 2) = auVar39._0_8_;
      local_10c0[(long)puVar13 * 0x14 + 0xb] = auVar43._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 10] = auVar43._0_8_;
      uVar9 = uVar22 - (iVar11 + 0x20);
      uVar35 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar39 = NEON_rev64(*(undefined1 (*) [16])(local_19c0 + uVar29 + 4),4);
      auVar40 = NEON_ext(auVar40,auVar40,8,1);
      auVar43 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + uVar15),4);
      auVar45 = NEON_rev64(*(undefined1 (*) [16])(local_19c0 + uVar15 + 4),4);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0xd) * 2) = auVar40._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0xc) * 2) = auVar40._0_8_;
      auVar39 = NEON_ext(auVar39,auVar39,8,1);
      auVar40 = *(undefined1 (*) [16])(auStack_804 + uVar35);
      uVar9 = uVar22 - (iVar11 + 0x24);
      uVar29 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
      auVar44 = NEON_ext(auVar43,auVar43,8,1);
      local_10c0[(long)puVar13 * 0x14 + 0xd] = auVar39._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 0xc] = auVar39._0_8_;
      auVar45 = NEON_ext(auVar45,auVar45,8,1);
      auVar39 = *(undefined1 (*) [16])(local_19c0 + uVar35 + 4);
      auVar43 = NEON_rev64(auVar40,4);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0xf) * 2) = auVar44._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0xe) * 2) = auVar44._0_8_;
      local_10c0[(long)puVar13 * 0x14 + 0xf] = auVar45._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 0xe] = auVar45._0_8_;
      auVar40 = NEON_rev64(auVar39,4);
      auVar44 = NEON_rev64(*(undefined1 (*) [16])(auStack_804 + uVar29),4);
      auVar45 = NEON_rev64(*(undefined1 (*) [16])(local_19c0 + uVar29 + 4),4);
      auVar39 = NEON_ext(auVar43,auVar43,8,1);
      auVar40 = NEON_ext(auVar40,auVar40,8,1);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0x11) * 2) = auVar39._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0x10) * 2) = auVar39._0_8_;
      auVar39 = NEON_ext(auVar44,auVar44,8,1);
      local_10c0[(long)puVar13 * 0x14 + 0x11] = auVar40._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 0x10] = auVar40._0_8_;
      auVar40 = NEON_ext(auVar45,auVar45,8,1);
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0x13) * 2) = auVar39._8_8_;
      *(long *)(local_bb8 + ((long)puVar13 * 0x14 + 0x12) * 2) = auVar39._0_8_;
      local_10c0[(long)puVar13 * 0x14 + 0x13] = auVar40._8_8_;
      local_10c0[(long)puVar13 * 0x14 + 0x12] = auVar40._0_8_;
    }
    puVar13 = (undefined8 *)((long)puVar13 + 1);
    uVar14 = uVar14 - 0x28;
    puVar19 = puVar19 + 0x14;
    pfVar12 = pfVar12 + 0x28;
  } while (puVar13 != puVar36);
  iVar11 = (*(int *)(param_3 + 8) - uVar33) + 1;
  if (iVar11 < 1) {
    uVar29 = 0x24c;
  }
  else {
    uVar14 = iVar11 * 0x28;
    if (0x92 < (int)uVar14) {
      uVar14 = 0x93;
    }
    if ((int)uVar14 < 2) {
      uVar14 = 1;
    }
    uVar29 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar15 = 0;
LAB_01267948:
      lVar23 = uVar15 - uVar29;
      puVar16 = (undefined4 *)(auStack_1344 + (0x92 - uVar15) * 4 + 0x34);
      puVar20 = (undefined4 *)((long)auStack_19b0 + (uVar15 + (long)(int)uVar8) * 4);
      do {
        bVar10 = lVar23 != -1;
        lVar23 = lVar23 + 1;
        *puVar16 = *puVar20;
        puVar16 = puVar16 + -1;
        puVar20 = puVar20 + 1;
      } while (bVar10);
    }
    else {
      uVar15 = uVar29 & 0x7ffffff8;
      pauVar18 = (undefined1 (*) [16])((long)auStack_19a0 + (long)(int)uVar8 * 4);
      puVar19 = local_10e4 + 2;
      uVar35 = uVar15;
      do {
        pauVar2 = pauVar18 + -1;
        auVar40 = *pauVar18;
        pauVar18 = pauVar18 + 2;
        uVar35 = uVar35 - 8;
        auVar39 = NEON_rev64(*pauVar2,4);
        auVar43 = NEON_rev64(auVar40,4);
        auVar40 = NEON_ext(auVar39,auVar39,8,1);
        auVar39 = NEON_ext(auVar43,auVar43,8,1);
        puVar19[-1] = auVar39._8_8_;
        puVar19[-2] = auVar39._0_8_;
        puVar19[1] = auVar40._8_8_;
        *puVar19 = auVar40._0_8_;
        puVar19 = puVar19 + -4;
      } while (uVar35 != 0);
      if (uVar15 != uVar29) goto LAB_01267948;
    }
    uVar29 = -(ulong)(0x93 - uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)(0x93 - uVar14) << 2;
  }
  __memset_chk(&local_1310,0,uVar29,0x24c);
  local_19d0 = (undefined1  [8])&local_1270;
  pfVar12 = local_bb8;
  uVar29 = (long)auVar38 * 3;
  iVar11 = uVar33 * 0xb + -0x16;
  puVar19 = local_10c0;
  local_19c8 = (undefined1  [8])auStack_10c4;
  do {
    local_13c0 = 0;
    uStack_13c8 = 0;
    local_13d0 = 0;
    uStack_13d8 = 0;
    local_13e0 = 0;
    lVar23 = (uVar29 & 0xffffffff) * 4;
    local_19c0 = (undefined1  [8])puVar36;
    local_19b8 = (undefined1  [8])uVar29;
    FUN_012694a8(param_3,auStack_1380 + lVar23,auStack_1344 + lVar23,pfVar12,
                 auStack_10c4 + (long)(int)(&DAT_0141fc10)[(long)auVar38] * -4,
                 (long)(int)(&DAT_0141fc10)[(long)auVar38],0x28,3,auStack_15f0 + (long)iVar11 * 4,
                 &local_13e0,(int)((long)auVar38 + 1U));
    auVar28 = local_19c0;
    FUN_01262d84(puVar19,auStack_1380 + lVar23,auStack_1344 + lVar23,
                 auStack_10c4 + (long)(int)(&DAT_0141fc10)[(long)auVar38] * -4,
                 (long)(int)(&DAT_0141fc10)[(long)auVar38],0x28,3);
    memcpy(&local_1310,(void *)local_19d0,0x1ac);
    iVar11 = iVar11 + -0xb;
    pfVar12 = pfVar12 + 0x28;
    puVar36 = (undefined8 *)((long)auVar28 + -1);
    local_13c0 = 0;
    uStack_10fc = puVar19[0xd];
    local_1104 = puVar19[0xc];
    uStack_10ec = puVar19[0xf];
    uStack_10f4 = puVar19[0xe];
    local_10e4[1] = puVar19[0x11];
    local_10e4[0] = puVar19[0x10];
    local_10e4[3] = puVar19[0x13];
    local_10e4[2] = puVar19[0x12];
    uStack_113c = puVar19[5];
    local_1144 = puVar19[4];
    uStack_112c = puVar19[7];
    uStack_1134 = puVar19[6];
    uStack_111c = puVar19[9];
    local_1124 = puVar19[8];
    uStack_110c = puVar19[0xb];
    uStack_1114 = puVar19[10];
    uStack_115c = puVar19[1];
    local_1164 = *puVar19;
    uStack_114c = puVar19[3];
    uStack_1154 = puVar19[2];
    uVar29 = (long)local_19b8 + 3;
    uStack_13c8 = 0;
    local_13d0 = 0;
    uStack_13d8 = 0;
    local_13e0 = 0;
    puVar19 = puVar19 + 0x14;
    auVar38 = (undefined1  [8])((long)auVar38 + 1U);
  } while (puVar36 != (undefined8 *)0x0);
  if ((int)uVar8 < 2) {
    uVar8 = 1;
  }
  uVar29 = (ulong)uVar8;
  if (uVar8 < 8) {
    uVar35 = 0;
  }
  else {
    uVar35 = 0;
    if (((int)(uVar22 - (int)(uVar29 - 1)) <= (int)uVar22) && (uVar29 - 1 >> 0x20 == 0)) {
      uVar35 = uVar29 & 0x7ffffff8;
      pauVar18 = (undefined1 (*) [16])auStack_10b0;
      uVar15 = uVar35;
      do {
        pauVar2 = pauVar18 + -1;
        auVar40 = *pauVar18;
        lVar23 = (long)(int)uVar22 * 4;
        uVar15 = uVar15 - 8;
        pauVar18 = pauVar18 + 2;
        uVar22 = uVar22 - 8;
        auVar39 = NEON_rev64(*pauVar2,4);
        auVar43 = NEON_rev64(auVar40,4);
        auVar40 = NEON_ext(auVar39,auVar39,8,1);
        auVar39 = NEON_ext(auVar43,auVar43,8,1);
        *(long *)(local_19b8 + lVar23 + 4) = auVar40._8_8_;
        *(long *)(local_19c0 + lVar23 + 4) = auVar40._0_8_;
        *(long *)(local_19c8 + lVar23 + 4) = auVar39._8_8_;
        *(long *)(local_19d0 + lVar23 + 4) = auVar39._0_8_;
      } while (uVar15 != 0);
      if (uVar35 == uVar29) goto LAB_01267b84;
    }
  }
  iVar11 = (uVar7 - (int)uVar35) + -0x29;
  lVar23 = uVar29 - uVar35;
  puVar16 = (undefined4 *)((long)local_10c0 + uVar35 * 4);
  do {
    lVar23 = lVar23 + -1;
    *(undefined4 *)((long)auStack_19b0 + (long)iVar11 * 4) = *puVar16;
    iVar11 = iVar11 + -1;
    puVar16 = puVar16 + 1;
  } while (lVar23 != 0);
LAB_01267b84:
  FUN_01262cc4(auStack_1380);
  lVar23 = 0;
  local_19c0 = (undefined1  [8])auStack_1388;
  local_19c8 = (undefined1  [8])auStack_1384;
  lVar37 = 0x140;
  lVar30 = 0x2a8;
  local_1314 = 0;
  local_19d0 = (undefined1  [8])auStack_134c;
  lVar27 = 0;
  local_13b0 = param_1;
  do {
    local_19b8 = (undefined1  [8])lVar30;
    if (0 < *(int *)(param_3 + 0x18)) {
      lVar30 = 0;
      puVar24 = auStack_13a4;
      lVar31 = lVar23;
      do {
        piVar4 = (int *)(*(long *)(param_3 + 0x20) + lVar31);
        FUN_0126ad94(puVar24,&local_13b8,puVar24,*piVar4,piVar4[1] + *piVar4 + piVar4[2]);
        FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar31),
                     &local_1314);
        lVar30 = lVar30 + 1;
        puVar24 = puVar24 + 4;
        lVar31 = lVar31 + 0x14;
      } while (lVar30 < (long)*(int *)(param_3 + 0x18) * 3);
    }
    lVar31 = lVar27 + 1;
    lVar25 = lVar27 * 4;
    lVar26 = lVar31 * 4;
    lVar32 = (lVar27 + 2) * 4;
    lVar30 = *(long *)(param_3 + 0x20) + 0x78;
    FUN_0126ad94(&local_bbc,&local_13b8,&local_bbc,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0x78),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 0x8c;
    FUN_0126ad94(&local_13b4,&local_13b8,&local_13b4,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0x8c),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 0xa0;
    FUN_0126ad94(&local_bc0,&local_13b8,&local_bc0,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0xa0),
                 &local_1314);
    if (0 < *(int *)(param_3 + 0x1c)) {
      lVar30 = 0;
      puVar24 = auStack_d00;
      do {
        lVar3 = *(long *)(param_3 + 0x20) + 0xb4;
        FUN_0126ad94(puVar24,&local_13b8,puVar24,*(int *)(lVar3 + lVar25),
                     *(int *)(lVar3 + lVar31 * 4) + *(int *)(lVar3 + lVar25) +
                     *(int *)(lVar3 + (lVar27 + 2) * 4));
        FUN_0126adcc(&local_13b0,local_13b8,
                     *(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0xb4),&local_1314);
        lVar30 = lVar30 + 1;
        puVar24 = puVar24 + 4;
      } while (lVar30 < *(int *)(param_3 + 0x1c));
    }
    lVar30 = *(long *)(param_3 + 0x20) + 200;
    FUN_0126ad94(auStack_138c,&local_13b8,auStack_138c,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 200),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 0xdc;
    FUN_0126ad94(local_19c0,&local_13b8,local_19c0,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0xdc),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 0xf0;
    FUN_0126ad94(local_19c8,&local_13b8,local_19c8,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0xf0),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 0x104;
    FUN_0126ad94(auStack_1350,&local_13b8,auStack_1350,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0x104),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 0x118;
    FUN_0126ad94(local_19d0,&local_13b8,local_19d0,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 0x118),
                 &local_1314);
    lVar30 = *(long *)(param_3 + 0x20) + 300;
    FUN_0126ad94(auStack_1348,&local_13b8,auStack_1348,*(int *)(lVar30 + lVar25),
                 *(int *)(lVar30 + lVar26) + *(int *)(lVar30 + lVar25) + *(int *)(lVar30 + lVar32));
    FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar25 + 300),
                 &local_1314);
    auVar38 = local_19b8;
    if (0 < *(int *)(param_3 + 0xc)) {
      lVar30 = 0;
      puVar24 = auStack_1380;
      lVar27 = lVar37;
      do {
        piVar4 = (int *)(*(long *)(param_3 + 0x20) + lVar27);
        FUN_0126ad94(puVar24,&local_13b8,puVar24,*piVar4,piVar4[1] + *piVar4 + piVar4[2]);
        FUN_0126adcc(&local_13b0,local_13b8,*(undefined4 *)(*(long *)(param_3 + 0x20) + lVar27),
                     &local_1314);
        lVar25 = *(long *)(param_3 + 0x20) + lVar27;
        FUN_0126ad94(puVar24 + 4,&local_13b8,puVar24 + 4,*(int *)(lVar25 + 0x14),
                     *(int *)(lVar25 + 0x18) + *(int *)(lVar25 + 0x14) + *(int *)(lVar25 + 0x1c));
        FUN_0126adcc(&local_13b0,local_13b8,
                     *(undefined4 *)(*(long *)(param_3 + 0x20) + lVar27 + 0x14),&local_1314);
        lVar25 = *(long *)(param_3 + 0x20) + lVar27;
        FUN_0126ad94(puVar24 + 8,&local_13b8,puVar24 + 8,*(int *)(lVar25 + 0x28),
                     *(int *)(lVar25 + 0x2c) + *(int *)(lVar25 + 0x28) + *(int *)(lVar25 + 0x30));
        FUN_0126adcc(&local_13b0,local_13b8,
                     *(undefined4 *)(*(long *)(param_3 + 0x20) + lVar27 + 0x28),&local_1314);
        lVar30 = lVar30 + 1;
        puVar24 = puVar24 + 0xc;
        lVar27 = lVar27 + 0x3c;
      } while (lVar30 < *(int *)(param_3 + 0xc));
      if (0 < *(int *)(param_3 + 0xc)) {
        lVar30 = 0;
        puVar24 = auStack_1344;
        auVar28 = auVar38;
        do {
          piVar4 = (int *)(*(long *)(param_3 + 0x20) + (long)auVar28);
          FUN_0126ad94(puVar24,&local_13b8,puVar24,*piVar4,piVar4[1] + *piVar4 + piVar4[2]);
          FUN_0126adcc(&local_13b0,local_13b8,
                       *(undefined4 *)(*(long *)(param_3 + 0x20) + (long)auVar28),&local_1314);
          lVar27 = *(long *)(param_3 + 0x20) + (long)auVar28;
          FUN_0126ad94(puVar24 + 4,&local_13b8,puVar24 + 4,*(int *)(lVar27 + 0x14),
                       *(int *)(lVar27 + 0x18) + *(int *)(lVar27 + 0x14) + *(int *)(lVar27 + 0x1c));
          FUN_0126adcc(&local_13b0,local_13b8,
                       *(undefined4 *)(*(long *)(param_3 + 0x20) + (long)auVar28 + 0x14),&local_1314
                      );
          lVar27 = *(long *)(param_3 + 0x20) + (long)auVar28;
          FUN_0126ad94(puVar24 + 8,&local_13b8,puVar24 + 8,*(int *)(lVar27 + 0x28),
                       *(int *)(lVar27 + 0x2c) + *(int *)(lVar27 + 0x28) + *(int *)(lVar27 + 0x30));
          FUN_0126adcc(&local_13b0,local_13b8,
                       *(undefined4 *)(*(long *)(param_3 + 0x20) + (long)auVar28 + 0x28),&local_1314
                      );
          lVar30 = lVar30 + 1;
          puVar24 = puVar24 + 0xc;
          auVar28 = (undefined1  [8])((long)auVar28 + 0x3c);
        } while (lVar30 < *(int *)(param_3 + 0xc));
      }
    }
    lVar23 = lVar23 + 4;
    lVar37 = lVar37 + 4;
    lVar30 = (long)auVar38 + 4;
    lVar27 = lVar31;
  } while (lVar31 != 3);
  FUN_0126adcc(&local_13b0,0,1,&local_1314);
  return;
}

