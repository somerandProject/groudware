// rea decompile_all
// name: FUN_012687a4
// address: 0x12687a4
// body: available
// range: 0x12687a4-0x1268b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012687a4(float *param_1,float *param_2,uint param_3,float *param_4,undefined8 *param_5)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  float *pfVar16;
  float *pfVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  ulong uVar21;
  ulong uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  
  lVar13 = 0;
  do {
    fVar23 = 0.0;
    *param_4 = 0.0;
    pfVar17 = param_2;
    lVar18 = lVar13;
    do {
      pfVar20 = param_1 + lVar18;
      lVar18 = lVar18 + -1;
      pfVar16 = pfVar17 + 1;
      fVar23 = fVar23 + *pfVar20 * *pfVar17;
      *param_4 = fVar23;
      pfVar17 = pfVar16;
    } while ((int)lVar18 != -1);
    lVar19 = 0;
    lVar18 = lVar13 + 1;
    pfVar17 = (float *)((long)param_5 + 0x24);
    do {
      pfVar20 = pfVar16 + lVar19;
      lVar19 = lVar19 + 1;
      fVar23 = fVar23 + *pfVar17 * *pfVar20;
      *param_4 = fVar23;
      pfVar17 = pfVar17 + -1;
    } while ((int)lVar13 + (int)lVar19 != 10);
    param_4 = param_4 + 1;
    lVar13 = lVar18;
  } while (lVar18 != 10);
  if ((int)param_3 < 0xb) goto LAB_01268ae4;
  uVar12 = (ulong)param_3;
  uVar14 = uVar12 - 10;
  if (uVar14 < 4) {
LAB_01268a0c:
    lVar13 = 10;
    pfVar17 = param_4;
  }
  else {
    pfVar17 = param_4 + (uVar12 - 10);
    pfVar20 = param_1 + uVar12;
    if ((((param_4 < param_2 + 0xb && param_2 < pfVar17) ||
         (param_4 < pfVar20 && param_1 + 5 < pfVar17)) ||
        (param_4 < pfVar20 + -6 && param_1 + 4 < pfVar17)) ||
       (((param_4 < pfVar20 + -7 && param_1 + 3 < pfVar17 ||
         (param_4 < pfVar20 + -8 && param_1 + 2 < pfVar17)) ||
        ((param_4 < pfVar20 + -9 && param_1 + 1 < pfVar17 ||
         (param_4 < param_1 + (uVar12 - 10) && param_1 < pfVar17)))))) goto LAB_01268a0c;
    lVar18 = 0;
    fVar23 = *param_2;
    fVar2 = param_2[2];
    fVar3 = param_2[4];
    fVar4 = param_2[3];
    fVar5 = param_2[5];
    fVar6 = param_2[1];
    fVar7 = param_2[7];
    fVar8 = param_2[6];
    uVar21 = uVar14 & 0xfffffffffffffffc;
    fVar9 = param_2[8];
    lVar13 = uVar21 + 10;
    fVar10 = param_2[9];
    pfVar17 = param_4 + uVar21;
    fVar11 = param_2[10];
    uVar22 = uVar21;
    do {
      puVar1 = (undefined8 *)((long)param_1 + lVar18 + 0x14);
      uVar22 = uVar22 - 4;
      uVar15 = *(undefined8 *)((long)puVar1 + 0x14);
      uVar24 = puVar1[2];
      uVar25 = *(undefined8 *)((long)puVar1 + 0xc);
      uVar26 = puVar1[1];
      uVar27 = *(undefined8 *)((long)puVar1 + 4);
      uVar28 = *puVar1;
      uVar29 = *(undefined8 *)((long)puVar1 + -4);
      uVar30 = puVar1[-1];
      uVar31 = *(undefined8 *)((long)puVar1 + -0xc);
      uVar32 = puVar1[-2];
      uVar33 = *(undefined8 *)((long)puVar1 + -0x14);
      ((undefined8 *)((long)param_4 + lVar18))[1] =
           CONCAT44((float)((ulong)*(undefined8 *)((long)puVar1 + 0x1c) >> 0x20) * fVar23 + 0.0 +
                    (float)((ulong)puVar1[3] >> 0x20) * fVar6 +
                    (float)((ulong)*(undefined8 *)((long)puVar1 + 0x14) >> 0x20) * fVar2 +
                    (float)((ulong)puVar1[2] >> 0x20) * fVar4 +
                    (float)((ulong)*(undefined8 *)((long)puVar1 + 0xc) >> 0x20) * fVar3 +
                    (float)((ulong)puVar1[1] >> 0x20) * fVar5 +
                    (float)((ulong)*(undefined8 *)((long)puVar1 + 4) >> 0x20) * fVar8 +
                    (float)((ulong)*puVar1 >> 0x20) * fVar7 +
                    (float)((ulong)*(undefined8 *)((long)puVar1 + -4) >> 0x20) * fVar9 +
                    (float)((ulong)puVar1[-1] >> 0x20) * fVar10 +
                    (float)((ulong)*(undefined8 *)((long)puVar1 + -0xc) >> 0x20) * fVar11,
                    (float)*(undefined8 *)((long)puVar1 + 0x1c) * fVar23 + 0.0 +
                    (float)puVar1[3] * fVar6 + (float)*(undefined8 *)((long)puVar1 + 0x14) * fVar2 +
                    (float)puVar1[2] * fVar4 + (float)*(undefined8 *)((long)puVar1 + 0xc) * fVar3 +
                    (float)puVar1[1] * fVar5 + (float)*(undefined8 *)((long)puVar1 + 4) * fVar8 +
                    (float)*puVar1 * fVar7 + (float)*(undefined8 *)((long)puVar1 + -4) * fVar9 +
                    (float)puVar1[-1] * fVar10 +
                    (float)*(undefined8 *)((long)puVar1 + -0xc) * fVar11);
      *(undefined8 *)((long)param_4 + lVar18) =
           CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar23 + 0.0 +
                    (float)((ulong)uVar24 >> 0x20) * fVar6 + (float)((ulong)uVar25 >> 0x20) * fVar2
                    + (float)((ulong)uVar26 >> 0x20) * fVar4 +
                    (float)((ulong)uVar27 >> 0x20) * fVar3 + (float)((ulong)uVar28 >> 0x20) * fVar5
                    + (float)((ulong)uVar29 >> 0x20) * fVar8 +
                    (float)((ulong)uVar30 >> 0x20) * fVar7 + (float)((ulong)uVar31 >> 0x20) * fVar9
                    + (float)((ulong)uVar32 >> 0x20) * fVar10 +
                    (float)((ulong)uVar33 >> 0x20) * fVar11,
                    (float)uVar15 * fVar23 + 0.0 + (float)uVar24 * fVar6 + (float)uVar25 * fVar2 +
                    (float)uVar26 * fVar4 + (float)uVar27 * fVar3 + (float)uVar28 * fVar5 +
                    (float)uVar29 * fVar8 + (float)uVar30 * fVar7 + (float)uVar31 * fVar9 +
                    (float)uVar32 * fVar10 + (float)uVar33 * fVar11);
      lVar18 = lVar18 + 0x10;
    } while (uVar22 != 0);
    if (uVar14 == uVar21) goto LAB_01268ae4;
  }
  lVar18 = uVar12 - lVar13;
  pfVar20 = param_1 + lVar13 + -5;
  do {
    *pfVar17 = 0.0;
    lVar18 = lVar18 + -1;
    fVar23 = pfVar20[5] * *param_2 + 0.0;
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[4] * param_2[1];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[3] * param_2[2];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[2] * param_2[3];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[1] * param_2[4];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + *pfVar20 * param_2[5];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[-1] * param_2[6];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[-2] * param_2[7];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[-3] * param_2[8];
    *pfVar17 = fVar23;
    fVar23 = fVar23 + pfVar20[-4] * param_2[9];
    *pfVar17 = fVar23;
    *pfVar17 = fVar23 + pfVar20[-5] * param_2[10];
    pfVar17 = pfVar17 + 1;
    pfVar20 = pfVar20 + 1;
  } while (lVar18 != 0);
LAB_01268ae4:
  param_1 = param_1 + (int)(param_3 - 10);
  uVar26 = *(undefined8 *)param_1;
  uVar25 = *(undefined8 *)(param_1 + 6);
  uVar24 = *(undefined8 *)(param_1 + 4);
  uVar15 = *(undefined8 *)(param_1 + 8);
  param_5[1] = *(undefined8 *)(param_1 + 2);
  *param_5 = uVar26;
  param_5[3] = uVar25;
  param_5[2] = uVar24;
  param_5[4] = uVar15;
  return;
}

