// rea decompile_all
// name: FUN_00ca5010
// address: 0xca5010
// body: available
// range: 0xca5010-0xca537b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ca534c) */

void FUN_00ca5010(long param_1,long param_2,uint param_3)

{
  short *psVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  float *pfVar5;
  ulong uVar6;
  ulong uVar7;
  float *pfVar8;
  short *psVar9;
  undefined2 *puVar10;
  long lVar11;
  ulong uVar12;
  short *psVar13;
  short *psVar14;
  long lVar15;
  short sVar17;
  undefined8 uVar16;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  ulong uVar23;
  
  pfVar8 = *(float **)(param_1 + 0x20);
  if ((int)((ulong)(*(long *)(param_1 + 0x28) - (long)pfVar8) >> 2) < (int)param_3) {
    if (param_3 == 0) {
      lVar15 = 0;
      pfVar5 = (float *)0x0;
    }
    else {
      lVar15 = (long)(int)param_3;
      pfVar5 = operator_new__(-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
    }
    *(float **)(param_1 + 0x20) = pfVar5;
    *(float **)(param_1 + 0x28) = pfVar5 + lVar15;
    if (pfVar8 != (float *)0x0) {
      operator_delete__(pfVar8);
      pfVar5 = *(float **)(param_1 + 0x20);
    }
  }
  else {
    pfVar5 = pfVar8;
  }
  if (param_3 == 0) goto LAB_00ca51dc;
  lVar15 = (long)(int)param_3;
  if (param_3 - 1 < 3) {
LAB_00ca5120:
    do {
      lVar11 = lVar15 + -1;
      pfVar5[lVar15 + -1] = (float)(int)*(short *)(param_2 + -2 + lVar15 * 2) * 3.0517578e-05;
      lVar15 = lVar11;
    } while ((int)lVar11 != 0);
  }
  else {
    uVar6 = (ulong)(param_3 - 1) + 1;
    lVar11 = lVar15 + -2;
    uVar7 = uVar6 & 0x1fffffffc;
    lVar15 = lVar15 - uVar7;
    psVar9 = (short *)(param_2 + lVar11 * 2);
    pfVar8 = pfVar5 + lVar11;
    uVar12 = uVar7;
    do {
      psVar1 = psVar9 + 1;
      psVar14 = psVar9 + -1;
      uVar12 = uVar12 - 4;
      psVar13 = psVar9 + -2;
      sVar17 = *psVar9;
      psVar9 = psVar9 + -4;
      uVar16 = NEON_scvtf(CONCAT44((int)sVar17,(int)*psVar1),4);
      uVar18 = NEON_scvtf(CONCAT44((int)*psVar13,(int)*psVar14),4);
      uVar16 = NEON_rev64(CONCAT44((float)((ulong)uVar16 >> 0x20) * 3.0517578e-05,
                                   (float)uVar16 * 3.0517578e-05),4);
      uVar18 = NEON_rev64(CONCAT44((float)((ulong)uVar18 >> 0x20) * 3.0517578e-05,
                                   (float)uVar18 * 3.0517578e-05),4);
      *(undefined8 *)pfVar8 = uVar16;
      *(undefined8 *)(pfVar8 + -2) = uVar18;
      pfVar8 = pfVar8 + -4;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00ca5120;
  }
  if (0 < (int)param_3) {
    uVar6 = (ulong)param_3;
    fVar19 = *(float *)(param_1 + 0xc);
    pfVar8 = pfVar5;
    do {
      fVar21 = *(float *)(param_1 + 0x14);
      fVar20 = ABS(*pfVar8);
      fVar22 = fVar20;
      if (fVar20 <= fVar21) {
        fVar22 = fVar21;
      }
      *(float *)(param_1 + 0x14) = fVar22;
      fVar19 = *pfVar8 * fVar19;
      bVar4 = true;
      if ((fVar19 <= 1.0) && (bVar4 = false, !NAN(fVar19))) {
        bVar4 = fVar19 < -1.0;
      }
      if (bVar4) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(float *)(param_1 + 0xc) = 1.0 / fVar20;
        fVar19 = (1.0 / fVar20) * *pfVar8;
      }
      *pfVar8 = fVar19;
      uVar6 = uVar6 - 1;
      fVar19 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0xc);
      if (5.0 < fVar19) {
        fVar19 = 5.0;
      }
      *(float *)(param_1 + 0xc) = fVar19;
      pfVar8 = pfVar8 + 1;
    } while (uVar6 != 0);
  }
LAB_00ca51dc:
  iVar2 = *(int *)(param_1 + 0x18) + param_3;
  *(int *)(param_1 + 0x18) = iVar2;
  if (*(float *)(param_1 + 8) * 0.5 <= (float)iVar2) {
    fVar19 = 0.0;
    if (0.015 <= *(float *)(param_1 + 0x14)) {
      fVar19 = *(float *)(param_1 + 0x14) * 0.96;
      *(float *)(param_1 + 0x14) = fVar19;
      fVar19 = (float)NEON_fminnm(*(float *)(param_1 + 0x60) / fVar19,0x40a00000);
      if (fVar19 <= 0.5) {
        fVar19 = 0.5;
      }
      fVar19 = (fVar19 - *(float *)(param_1 + 0xc)) / (*(float *)(param_1 + 8) * 3.0);
    }
    *(float *)(param_1 + 0x10) = fVar19;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (param_3 != 0) {
    lVar15 = (long)(int)param_3;
    if (param_3 - 1 != 0) {
      uVar6 = (ulong)(param_3 - 1) + 1;
      lVar11 = lVar15 + -2;
      uVar7 = uVar6 & 0x1fffffffe;
      lVar15 = lVar15 - uVar7;
      puVar10 = (undefined2 *)(param_2 + lVar11 * 2);
      pfVar8 = pfVar5 + lVar11;
      uVar12 = uVar7;
      do {
        uVar12 = uVar12 - 2;
        uVar16 = NEON_rev64(CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) * 32768.0,
                                     (float)*(undefined8 *)pfVar8 * 32768.0),4);
        fVar22 = (float)((ulong)uVar16 >> 0x20);
        uVar23 = CONCAT44(-(uint)(fVar22 < 0.0),-(uint)((float)uVar16 < 0.0)) & 0x8000000080000000 ^
                 0x3f0000003f000000;
        fVar19 = (float)uVar16 + (float)uVar23;
        fVar22 = fVar22 + (float)(uVar23 >> 0x20);
        uVar16 = NEON_fmin(CONCAT44(fVar22,fVar19),0x46fffe0046fffe00,4);
        uVar23 = CONCAT44((int)(float)((ulong)uVar16 >> 0x20),(int)(float)uVar16);
        uVar16 = NEON_rev64(uVar23 ^ (uVar23 ^ 0x800000008000) &
                                     CONCAT44(-(uint)(fVar22 < -32768.0),-(uint)(fVar19 < -32768.0))
                            ,4);
        *puVar10 = (short)uVar16;
        puVar10[1] = (short)((ulong)uVar16 >> 0x20);
        puVar10 = puVar10 + -2;
        pfVar8 = pfVar8 + -2;
      } while (uVar12 != 0);
      if (uVar6 == uVar7) {
        return;
      }
    }
    do {
      lVar11 = lVar15 + -1;
      fVar19 = -0.5;
      if (0.0 <= pfVar5[lVar15 + -1] * 32768.0) {
        fVar19 = 0.5;
      }
      fVar19 = pfVar5[lVar15 + -1] * 32768.0 + fVar19;
      uVar3 = 0x8000;
      if (-32768.0 <= fVar19) {
        uVar3 = (short)(int)fVar19;
      }
      *(undefined2 *)(param_2 + -2 + lVar15 * 2) = uVar3;
      lVar15 = lVar11;
    } while ((int)lVar11 != 0);
  }
  return;
}

