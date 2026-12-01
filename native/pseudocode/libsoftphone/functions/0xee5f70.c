// rea decompile_all
// name: FUN_00ee5f70
// address: 0xee5f70
// body: available
// range: 0xee5f70-0xee62d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5f70(long *param_1,float *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  ulong uVar2;
  float *pfVar4;
  float *pfVar3;
  float *pfVar8;
  float *pfVar7;
  float *pfVar6;
  float *pfVar5;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float *pfVar13;
  float *pfVar14;
  long lVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 local_50 [28];
  float local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  
  pfVar9 = (float *)*param_1;
  uVar1 = param_3 >> 1;
  uVar16 = (ulong)uVar1;
  if (3 < param_3) {
    lVar10 = (long)(int)uVar1;
    lVar12 = lVar10;
    if (lVar10 < 3) {
      lVar12 = 2;
    }
    uVar11 = lVar12 - 1;
    if (uVar11 < 9) {
LAB_00ee5fe0:
      lVar12 = 1;
    }
    else {
      lVar12 = lVar10;
      if (lVar10 < 3) {
        lVar12 = 2;
      }
      if ((param_2 + 1 < pfVar9 + lVar12 * 2) && (pfVar9 + 1 < param_2 + lVar12)) goto LAB_00ee5fe0;
      uVar2 = 8;
      if ((uVar11 & 7) != 0) {
        uVar2 = uVar11 & 7;
      }
      lVar15 = uVar11 - uVar2;
      pfVar13 = pfVar9 + 10;
      pfVar14 = param_2 + 5;
      lVar12 = lVar15 + 1;
      do {
        fVar23 = *pfVar13;
        fVar34 = pfVar13[1];
        fVar17 = pfVar13[2];
        fVar27 = pfVar13[3];
        fVar18 = pfVar13[4];
        fVar20 = pfVar13[5];
        fVar19 = pfVar13[6];
        fVar21 = pfVar13[7];
        fVar22 = pfVar13[-9];
        fVar24 = pfVar13[-7];
        pfVar3 = pfVar13 + -5;
        pfVar4 = pfVar13 + -3;
        fVar25 = pfVar13[-8];
        fVar28 = pfVar13[-7];
        fVar26 = pfVar13[-6];
        fVar29 = pfVar13[-5];
        pfVar5 = pfVar13 + -4;
        pfVar6 = pfVar13 + -3;
        pfVar7 = pfVar13 + -2;
        pfVar8 = pfVar13 + -1;
        fVar30 = pfVar13[-1];
        fVar31 = pfVar13[1];
        fVar32 = pfVar13[3];
        fVar33 = pfVar13[5];
        pfVar13 = pfVar13 + 0x10;
        lVar15 = lVar15 + -8;
        *(ulong *)(pfVar14 + -2) =
             CONCAT44((*pfVar7 + (*pfVar4 + *pfVar8) * 0.5) * 0.5,
                      (*pfVar5 + (*pfVar3 + *pfVar6) * 0.5) * 0.5);
        *(ulong *)(pfVar14 + -4) =
             CONCAT44((fVar26 + (fVar24 + fVar29) * 0.5) * 0.5,
                      (fVar25 + (fVar22 + fVar28) * 0.5) * 0.5);
        *(ulong *)(pfVar14 + 2) =
             CONCAT44((fVar19 + (fVar33 + fVar21) * 0.5) * 0.5,
                      (fVar18 + (fVar32 + fVar20) * 0.5) * 0.5);
        *(ulong *)pfVar14 =
             CONCAT44((fVar17 + (fVar31 + fVar27) * 0.5) * 0.5,
                      (fVar23 + (fVar30 + fVar34) * 0.5) * 0.5);
        pfVar14 = pfVar14 + 8;
      } while (lVar15 != 0);
    }
    pfVar13 = pfVar9 + lVar12 * 2;
    do {
      pfVar3 = pfVar13 + -1;
      fVar23 = *pfVar13;
      pfVar14 = pfVar13 + 1;
      pfVar13 = pfVar13 + 2;
      param_2[lVar12] = (fVar23 + (*pfVar3 + *pfVar14) * 0.5) * 0.5;
      lVar12 = lVar12 + 1;
    } while (lVar12 < lVar10);
  }
  fVar23 = (pfVar9[1] * 0.5 + *pfVar9) * 0.5;
  *param_2 = fVar23;
  if (param_4 != 2) goto LAB_00ee61bc;
  pfVar9 = (float *)param_1[1];
  if (3 < param_3) {
    lVar10 = (long)(int)uVar1;
    lVar12 = lVar10;
    if (lVar10 < 3) {
      lVar12 = 2;
    }
    uVar11 = lVar12 - 1;
    if (uVar11 < 5) {
LAB_00ee6104:
      lVar12 = 1;
    }
    else {
      lVar12 = lVar10;
      if (lVar10 < 3) {
        lVar12 = 2;
      }
      if ((param_2 + 1 < pfVar9 + lVar12 * 2) && (pfVar9 + 1 < param_2 + lVar12)) goto LAB_00ee6104;
      uVar2 = 4;
      if ((uVar11 & 3) != 0) {
        uVar2 = uVar11 & 3;
      }
      lVar15 = uVar11 - uVar2;
      pfVar13 = pfVar9 + 2;
      lVar12 = lVar15 + 1;
      pfVar14 = param_2 + 1;
      do {
        fVar23 = pfVar13[-1];
        fVar17 = pfVar13[1];
        pfVar3 = pfVar13 + 3;
        pfVar4 = pfVar13 + 5;
        fVar18 = *pfVar13;
        fVar34 = pfVar13[1];
        fVar19 = pfVar13[2];
        fVar27 = pfVar13[3];
        pfVar8 = pfVar13 + 4;
        pfVar7 = pfVar13 + 5;
        pfVar6 = pfVar13 + 6;
        pfVar5 = pfVar13 + 7;
        pfVar13 = pfVar13 + 8;
        lVar15 = lVar15 + -4;
        *(ulong *)(pfVar14 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar14 + 2) >> 0x20) +
                      (*pfVar6 + (*pfVar4 + *pfVar5) * 0.5) * 0.5,
                      (float)*(undefined8 *)(pfVar14 + 2) +
                      (*pfVar8 + (*pfVar3 + *pfVar7) * 0.5) * 0.5);
        *(ulong *)pfVar14 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar14 >> 0x20) +
                      (fVar19 + (fVar17 + fVar27) * 0.5) * 0.5,
                      (float)*(undefined8 *)pfVar14 + (fVar18 + (fVar23 + fVar34) * 0.5) * 0.5);
        pfVar14 = pfVar14 + 4;
      } while (lVar15 != 0);
    }
    pfVar13 = pfVar9 + lVar12 * 2;
    do {
      pfVar3 = pfVar13 + -1;
      fVar23 = *pfVar13;
      pfVar14 = pfVar13 + 1;
      lVar15 = lVar12 + 1;
      pfVar13 = pfVar13 + 2;
      param_2[lVar12] = param_2[lVar12] + (fVar23 + (*pfVar3 + *pfVar14) * 0.5) * 0.5;
      lVar12 = lVar15;
    } while (lVar15 < lVar10);
    fVar23 = *param_2;
  }
  *param_2 = fVar23 + (pfVar9[1] * 0.5 + *pfVar9) * 0.5;
LAB_00ee61bc:
  FUN_00edb8a4(param_2,&local_34,0,0,4,uVar16,param_5);
  local_34 = local_34 * 1.0001;
  fVar23 = (float)((ulong)local_30 >> 0x20);
  fVar17 = (float)((ulong)uStack_28 >> 0x20);
  local_30 = CONCAT44(fVar23 - fVar23 * 0.016 * 0.016,
                      (float)local_30 - (float)local_30 * 0.008 * 0.008);
  uStack_28 = CONCAT44(fVar17 - fVar17 * 0.032 * 0.032,
                       (float)uStack_28 - (float)uStack_28 * 0.024 * 0.024);
  FUN_00edaeb8(local_50,&local_34,4);
  fVar23 = local_50._0_4_ * 0.9;
  fVar17 = local_50._4_4_ * 0.80999994;
  fVar18 = local_50._8_4_ * 0.7289999;
  fVar19 = local_50._12_4_ * 0.6560999;
  if (1 < param_3) {
    fVar34 = 0.0;
    fVar27 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    fVar22 = 0.0;
    do {
      fVar24 = fVar21;
      fVar21 = fVar20;
      fVar20 = fVar27;
      fVar27 = fVar34;
      fVar34 = *param_2;
      uVar16 = uVar16 - 1;
      *param_2 = fVar19 * 0.8 * fVar22 +
                 (fVar19 + fVar18 * 0.8) * fVar24 +
                 (fVar18 + fVar17 * 0.8) * fVar21 +
                 (fVar17 + fVar23 * 0.8) * fVar20 + (fVar23 + 0.8) * fVar27 + fVar34;
      param_2 = param_2 + 1;
      fVar22 = fVar24;
    } while (uVar16 != 0);
  }
  return;
}

