// rea decompile_all
// name: FUN_0133cdc4
// address: 0x133cdc4
// body: available
// range: 0x133cdc4-0x133d3af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0133d2fc) */
/* WARNING: Removing unreachable block (ram,0x0133d0a0) */
/* WARNING: Removing unreachable block (ram,0x0133d390) */

void FUN_0133cdc4(int *param_1,float *param_2,float *param_3,ulong param_4)

{
  bool bVar1;
  undefined1 (*pauVar2) [12];
  uint uVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar19;
  undefined4 *puVar18;
  float *pfVar21;
  float *pfVar20;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  long lVar25;
  ulong uVar26;
  undefined1 (*pauVar27) [12];
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  undefined4 *puVar31;
  float *pfVar32;
  ulong uVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  ulong uVar37;
  int iVar38;
  undefined4 *puVar39;
  float *pfVar40;
  ulong uVar41;
  long lVar42;
  float fVar43;
  undefined4 uVar44;
  undefined8 uVar45;
  undefined4 uVar46;
  undefined8 uVar47;
  float fVar48;
  double dVar49;
  undefined1 auVar50 [16];
  double dVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  undefined1 auVar58 [16];
  float afStack_230 [128];
  
  uVar41 = param_4 & 0xffffffff;
  uVar33 = uVar41 * 4 + 0xf & 0x7fffffff0;
  puVar39 = (undefined4 *)((long)afStack_230 + -uVar33 + 0x200);
  pfVar35 = (float *)((long)puVar39 - uVar33);
  pfVar32 = (float *)((long)pfVar35 - uVar33);
  pfVar40 = (float *)((long)pfVar32 - uVar33);
  pfVar36 = (float *)((long)pfVar40 - uVar33);
  pfVar34 = (float *)((long)pfVar36 - uVar33);
  fVar52 = *param_2;
  fVar43 = param_2[1];
  uVar23 = (uint)param_4;
  uVar3 = uVar23 - 1;
  uVar37 = (ulong)uVar3;
  fVar48 = fVar43 - fVar52;
  if (fVar48 <= fVar52) {
    fVar52 = fVar48;
  }
  *pfVar40 = fVar52;
  if (1 < (int)uVar3) {
    fVar53 = param_2[2];
    fVar55 = fVar53 - fVar43;
    fVar54 = fVar48;
    if (fVar55 <= fVar48) {
      fVar54 = fVar55;
    }
    pfVar40[1] = fVar54;
    if (uVar3 != 2) {
      lVar25 = uVar37 - 2;
      pfVar28 = pfVar40 + 2;
      pfVar22 = param_2 + 3;
      do {
        fVar57 = *pfVar22;
        fVar55 = fVar57 - fVar53;
        fVar54 = fVar53 - pfVar22[-2];
        if (fVar55 <= fVar53 - pfVar22[-2]) {
          fVar54 = fVar55;
        }
        lVar25 = lVar25 + -1;
        *pfVar28 = fVar54;
        pfVar28 = pfVar28 + 1;
        pfVar22 = pfVar22 + 1;
        fVar53 = fVar57;
      } while (lVar25 != 0);
    }
  }
  uVar26 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar37 << 2;
  fVar54 = *(float *)((long)param_2 + uVar26);
  fVar53 = fVar54 - param_2[(long)(int)uVar23 + -2];
  fVar54 = 3.1415927 - fVar54;
  if (fVar54 <= fVar53) {
    fVar53 = fVar54;
  }
  *(float *)((long)pfVar40 + uVar26) = fVar53;
  *pfVar40 = fVar52;
  if (1 < (int)uVar3) {
    fVar52 = param_2[2];
    fVar43 = fVar52 - fVar43;
    if (fVar43 <= fVar48) {
      fVar48 = fVar43;
    }
    pfVar40[1] = fVar48;
    if (uVar3 != 2) {
      lVar25 = uVar37 - 2;
      pfVar28 = pfVar40 + 2;
      pfVar22 = param_2 + 3;
      do {
        fVar43 = *pfVar22;
        fVar54 = fVar43 - fVar52;
        fVar48 = fVar52 - pfVar22[-2];
        if (fVar54 <= fVar52 - pfVar22[-2]) {
          fVar48 = fVar54;
        }
        lVar25 = lVar25 + -1;
        *pfVar28 = fVar48;
        pfVar28 = pfVar28 + 1;
        pfVar22 = pfVar22 + 1;
        fVar52 = fVar43;
      } while (lVar25 != 0);
    }
  }
  pfVar40[(int)uVar3] = fVar53;
  if (0 < (int)uVar23) {
    if (uVar23 < 8) {
      uVar26 = 0;
    }
    else {
      uVar26 = param_4 & 0xfffffff8;
      pauVar27 = (undefined1 (*) [12])(pfVar40 + 4);
      auVar50 = NEON_fmov(0x3ff0000000000000,8);
      uVar37 = uVar26;
      do {
        pauVar2 = (undefined1 (*) [12])(pauVar27[-2] + 8);
        uVar44 = (undefined4)((ulong)*(undefined8 *)(pauVar27[-1] + 4) >> 0x20);
        uVar46 = (undefined4)((ulong)*(undefined8 *)(*pauVar27 + 8) >> 0x20);
        uVar37 = uVar37 - 8;
        auVar56._12_4_ = uVar44;
        auVar56._0_12_ = *pauVar2;
        auVar58._12_4_ = uVar44;
        auVar58._0_12_ = *pauVar2;
        auVar56 = NEON_ext(auVar56,auVar58,8,1);
        auVar8._12_4_ = uVar46;
        auVar8._0_12_ = *pauVar27;
        auVar9._12_4_ = uVar46;
        auVar9._0_12_ = *pauVar27;
        auVar58 = NEON_ext(auVar8,auVar9,8,1);
        dVar49 = auVar50._0_8_;
        dVar5 = dVar49 / ((double)(float)*(undefined8 *)*pauVar2 + 0.01);
        dVar51 = auVar50._8_8_;
        dVar7 = dVar51 / ((double)(float)((ulong)*(undefined8 *)*pauVar2 >> 0x20) + 0.01);
        dVar11 = dVar49 / ((double)(float)*(undefined8 *)*pauVar27 + 0.01);
        dVar13 = dVar51 / ((double)(float)((ulong)*(undefined8 *)*pauVar27 >> 0x20) + 0.01);
        auVar4._8_4_ = SUB84(dVar7,0);
        auVar4._0_8_ = dVar5;
        auVar4._12_4_ = (int)((ulong)dVar7 >> 0x20);
        auVar10._8_4_ = SUB84(dVar13,0);
        auVar10._0_8_ = dVar11;
        auVar10._12_4_ = (int)((ulong)dVar13 >> 0x20);
        *(ulong *)(pauVar27[-1] + 4) =
             CONCAT44((float)(dVar51 / ((double)auVar56._4_4_ + 0.01)),
                      (float)(dVar49 / ((double)auVar56._0_4_ + 0.01)));
        *(ulong *)(pauVar27[-2] + 8) = CONCAT44((float)auVar4._8_8_,(float)dVar5);
        *(ulong *)(*pauVar27 + 8) =
             CONCAT44((float)(dVar51 / ((double)auVar58._4_4_ + 0.01)),
                      (float)(dVar49 / ((double)auVar58._0_4_ + 0.01)));
        *(ulong *)*pauVar27 = CONCAT44((float)auVar10._8_8_,(float)dVar11);
        pauVar27 = (undefined1 (*) [12])(pauVar27[2] + 8);
      } while (uVar37 != 0);
      if (uVar26 == uVar41) goto LAB_0133d01c;
    }
    lVar25 = uVar41 - uVar26;
    pfVar28 = pfVar40 + uVar26;
    do {
      lVar25 = lVar25 + -1;
      *pfVar28 = 1.0 / (*pfVar28 + 0.01);
      pfVar28 = pfVar28 + 1;
    } while (lVar25 != 0);
  }
LAB_0133d01c:
  pfVar28 = (float *)&DAT_0034c6a8;
  lVar25 = 0;
  iVar38 = 0;
  fVar48 = 1e+15;
  do {
    fVar52 = 0.0;
    if (0 < (int)uVar23) {
      pfVar22 = param_2;
      uVar37 = uVar41;
      pfVar24 = pfVar28;
      do {
        uVar37 = uVar37 - 1;
        fVar52 = fVar52 + (*pfVar22 - *pfVar24) * (*pfVar22 - *pfVar24);
        pfVar22 = pfVar22 + 1;
        pfVar24 = pfVar24 + 1;
      } while (uVar37 != 0);
    }
    iVar17 = (int)lVar25;
    if (fVar48 <= fVar52) {
      fVar52 = fVar48;
      iVar17 = iVar38;
    }
    iVar38 = iVar17;
    fVar48 = fVar52;
    lVar25 = lVar25 + 1;
    pfVar28 = (float *)((long)pfVar28 +
                       (-(param_4 >> 0x1f & 1) & 0xfffffffc00000000 | (param_4 & 0xffffffff) << 2));
  } while (lVar25 != 0x200);
  if ((int)uVar23 < 1) {
    if ((int)uVar23 < 0) {
      uVar23 = uVar23 + 1;
    }
    bVar1 = false;
    uVar33 = (ulong)(uint)((int)uVar23 >> 1);
    goto LAB_0133d26c;
  }
  lVar25 = (long)iVar38 * (long)(int)uVar23;
  uVar37 = 0;
  if (uVar23 < 8) {
LAB_0133d15c:
    lVar42 = uVar41 - uVar37;
    pfVar28 = param_2 + uVar37;
    pfVar22 = param_3 + uVar37;
    pfVar24 = (float *)(&DAT_0034c6a8 + uVar37 + lVar25);
    pfVar29 = (float *)(puVar39 + uVar37);
    do {
      fVar48 = *pfVar24;
      lVar42 = lVar42 + -1;
      *pfVar22 = fVar48;
      *pfVar29 = *pfVar28 - fVar48;
      pfVar28 = pfVar28 + 1;
      pfVar22 = pfVar22 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar29 = pfVar29 + 1;
    } while (lVar42 != 0);
  }
  else {
    if ((param_3 < &DAT_0034c6a8 + lVar25 + uVar41 && &DAT_0034c6a8 + lVar25 < param_3 + uVar41) ||
       (param_3 < param_2 + uVar41 && param_2 < param_3 + uVar41)) goto LAB_0133d15c;
    uVar37 = param_4 & 0xfffffff8;
    pfVar28 = (float *)((long)afStack_230 + -uVar33 + 0x210);
    pfVar22 = param_3 + 4;
    pfVar24 = (float *)(&DAT_0034c6b8 + lVar25 * 4);
    pfVar29 = param_2 + 4;
    uVar33 = uVar37;
    do {
      uVar47 = *(undefined8 *)(pfVar24 + -2);
      uVar45 = *(undefined8 *)(pfVar24 + -4);
      fVar48 = *pfVar24;
      fVar52 = pfVar24[1];
      fVar43 = pfVar24[2];
      fVar54 = pfVar24[3];
      uVar33 = uVar33 - 8;
      pfVar24 = pfVar24 + 8;
      *(undefined8 *)(pfVar22 + -2) = uVar47;
      *(undefined8 *)(pfVar22 + -4) = uVar45;
      pfVar22[2] = fVar43;
      pfVar22[3] = fVar54;
      *pfVar22 = fVar48;
      pfVar22[1] = fVar52;
      pfVar30 = pfVar29 + -2;
      uVar6 = *(undefined8 *)(pfVar29 + -4);
      uVar14 = *(undefined8 *)(pfVar29 + 2);
      uVar12 = *(undefined8 *)pfVar29;
      pfVar22 = pfVar22 + 8;
      pfVar29 = pfVar29 + 8;
      *(ulong *)(pfVar28 + -2) =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar30 >> 0x20) - (float)((ulong)uVar47 >> 0x20),
                    (float)*(undefined8 *)pfVar30 - (float)uVar47);
      *(ulong *)(pfVar28 + -4) =
           CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)uVar45 >> 0x20),
                    (float)uVar6 - (float)uVar45);
      pfVar28[2] = (float)uVar14 - fVar43;
      pfVar28[3] = (float)((ulong)uVar14 >> 0x20) - fVar54;
      *pfVar28 = (float)uVar12 - fVar48;
      pfVar28[1] = (float)((ulong)uVar12 >> 0x20) - fVar52;
      pfVar28 = pfVar28 + 8;
    } while (uVar33 != 0);
    if (uVar37 != uVar41) goto LAB_0133d15c;
  }
  uVar3 = uVar23;
  if ((int)uVar23 < 0) {
    uVar3 = uVar23 + 1;
  }
  uVar33 = (ulong)(uint)((int)uVar3 >> 1);
  bVar1 = 1 < (int)uVar23;
  if ((int)uVar23 < 2) {
    bVar1 = false;
  }
  else {
    if ((uint)((int)uVar3 >> 1) < 4) {
      uVar41 = 0;
    }
    else {
      uVar41 = uVar33 & 0xfffffffc;
      uVar37 = uVar41;
      pfVar28 = pfVar34;
      pfVar22 = pfVar36;
      pfVar24 = pfVar32;
      pfVar29 = pfVar35;
      puVar31 = puVar39;
      pfVar30 = pfVar40;
      do {
        uVar44 = *puVar31;
        fVar48 = (float)puVar31[1];
        uVar46 = puVar31[2];
        fVar52 = (float)puVar31[3];
        puVar18 = puVar31 + 4;
        fVar43 = (float)puVar31[5];
        puVar19 = puVar31 + 6;
        fVar54 = (float)puVar31[7];
        puVar31 = puVar31 + 8;
        uVar37 = uVar37 - 4;
        *(ulong *)(pfVar29 + 2) = CONCAT44(*puVar19,*puVar18);
        *(ulong *)pfVar29 = CONCAT44(uVar46,uVar44);
        pfVar24[2] = fVar43;
        pfVar24[3] = fVar54;
        *pfVar24 = fVar48;
        pfVar24[1] = fVar52;
        fVar48 = *pfVar30;
        fVar43 = pfVar30[1];
        fVar52 = pfVar30[2];
        fVar54 = pfVar30[3];
        pfVar20 = pfVar30 + 4;
        fVar53 = pfVar30[5];
        pfVar21 = pfVar30 + 6;
        fVar55 = pfVar30[7];
        pfVar30 = pfVar30 + 8;
        *(ulong *)(pfVar22 + 2) = CONCAT44(*pfVar21,*pfVar20);
        *(ulong *)pfVar22 = CONCAT44(fVar52,fVar48);
        pfVar28[2] = fVar53;
        pfVar28[3] = fVar55;
        *pfVar28 = fVar43;
        pfVar28[1] = fVar54;
        pfVar28 = pfVar28 + 4;
        pfVar22 = pfVar22 + 4;
        pfVar24 = pfVar24 + 4;
        pfVar29 = pfVar29 + 4;
      } while (uVar37 != 0);
      if (uVar41 == uVar33) goto LAB_0133d26c;
    }
    uVar37 = uVar41 << 3 | 4;
    lVar25 = uVar33 - uVar41;
    pfVar40 = (float *)((long)pfVar40 + uVar37);
    pfVar28 = (float *)((long)puVar39 + uVar37);
    pfVar22 = pfVar34 + uVar41;
    pfVar24 = pfVar36 + uVar41;
    pfVar29 = pfVar32 + uVar41;
    pfVar30 = pfVar35 + uVar41;
    do {
      fVar52 = *pfVar28;
      fVar48 = pfVar40[-1];
      fVar43 = *pfVar40;
      lVar25 = lVar25 + -1;
      pfVar40 = pfVar40 + 2;
      *pfVar30 = pfVar28[-1];
      *pfVar29 = fVar52;
      *pfVar24 = fVar48;
      *pfVar22 = fVar43;
      pfVar28 = pfVar28 + 2;
      pfVar22 = pfVar22 + 1;
      pfVar24 = pfVar24 + 1;
      pfVar29 = pfVar29 + 1;
      pfVar30 = pfVar30 + 1;
    } while (lVar25 != 0);
  }
LAB_0133d26c:
  pfVar40 = (float *)&DAT_003516a8;
  lVar25 = 0;
  fVar48 = 1e+15;
  iVar17 = 0;
  do {
    fVar52 = 0.0;
    if (bVar1) {
      fVar52 = 0.0;
      pfVar28 = pfVar36;
      pfVar22 = pfVar35;
      uVar37 = uVar33;
      pfVar24 = pfVar40;
      do {
        uVar37 = uVar37 - 1;
        fVar52 = fVar52 + (*pfVar22 - *pfVar24) * *pfVar28 * (*pfVar22 - *pfVar24);
        pfVar28 = pfVar28 + 1;
        pfVar22 = pfVar22 + 1;
        pfVar24 = pfVar24 + 1;
      } while (uVar37 != 0);
    }
    iVar15 = (int)lVar25;
    if (fVar48 <= fVar52) {
      fVar52 = fVar48;
      iVar15 = iVar17;
    }
    lVar25 = lVar25 + 1;
    pfVar40 = (float *)((long)pfVar40 + (-(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2));
    fVar48 = fVar52;
    iVar17 = iVar15;
  } while (lVar25 != 0x200);
  pfVar40 = (float *)&DAT_00353ea8;
  lVar25 = 0;
  fVar48 = 1e+15;
  iVar17 = 0;
  do {
    fVar52 = 0.0;
    if (bVar1) {
      fVar52 = 0.0;
      pfVar35 = pfVar34;
      pfVar36 = pfVar32;
      uVar37 = uVar33;
      pfVar28 = pfVar40;
      do {
        uVar37 = uVar37 - 1;
        fVar52 = fVar52 + (*pfVar36 - *pfVar28) * *pfVar35 * (*pfVar36 - *pfVar28);
        pfVar35 = pfVar35 + 1;
        pfVar36 = pfVar36 + 1;
        pfVar28 = pfVar28 + 1;
      } while (uVar37 != 0);
    }
    iVar16 = (int)lVar25;
    if (fVar48 <= fVar52) {
      fVar52 = fVar48;
      iVar16 = iVar17;
    }
    lVar25 = lVar25 + 1;
    pfVar40 = (float *)((long)pfVar40 + (-(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2));
    fVar48 = fVar52;
    iVar17 = iVar16;
  } while (lVar25 != 0x200);
  *param_1 = iVar38;
  param_1[1] = iVar15;
  param_1[2] = iVar16;
  return;
}

