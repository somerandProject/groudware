// rea decompile_all
// name: FUN_00f0ab64
// address: 0xf0ab64
// body: available
// range: 0xf0ab64-0xf0b60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0ab64(void *param_1,float *param_2,float *param_3,uint param_4,uint param_5)

{
  uint uVar1;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  ulong uVar23;
  long lVar24;
  float *pfVar25;
  long lVar26;
  float *pfVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  
  switch(param_5) {
  case 6:
    if (6 < (int)param_4) {
      uVar23 = (ulong)param_4;
      if (uVar23 - 6 < 4) {
        lVar26 = 6;
      }
      else {
        pfVar25 = (float *)((long)param_1 + uVar23 * 4);
        lVar26 = 6;
        if ((param_3 + uVar23 <= (float *)((long)param_1 + 0x18U) || pfVar25 <= param_3) &&
           ((float *)((long)param_2 + 0x15U) <= (float *)((long)param_1 + 0x18U) ||
            pfVar25 <= param_2 + 5)) {
          fVar2 = *param_2;
          fVar3 = param_2[3];
          fVar4 = param_2[2];
          fVar5 = param_2[4];
          fVar6 = param_2[1];
          fVar7 = param_2[5];
          uVar1 = param_4 + 2 & 3;
          lVar24 = (uVar23 - 6) - (ulong)uVar1;
          lVar26 = lVar24 + 6;
          pfVar25 = param_3 + 3;
          puVar28 = (undefined8 *)((long)param_1 + 0x18);
          do {
            pfVar27 = pfVar25 + 4;
            uVar29 = *(undefined8 *)(pfVar25 + 2);
            pfVar18 = pfVar25 + 3;
            uVar30 = *(undefined8 *)(pfVar25 + 1);
            pfVar21 = pfVar25 + 2;
            uVar33 = *(undefined8 *)pfVar25;
            lVar24 = lVar24 + -4;
            pfVar19 = pfVar25 + 1;
            uVar31 = *(undefined8 *)(pfVar25 + -1);
            uVar36 = *(undefined8 *)pfVar25;
            uVar34 = *(undefined8 *)(pfVar25 + -2);
            pfVar20 = pfVar25 + -1;
            uVar32 = *(undefined8 *)(pfVar25 + -3);
            pfVar22 = pfVar25 + 5;
            uVar35 = *(undefined8 *)(pfVar25 + 3);
            pfVar25 = pfVar25 + 4;
            puVar28[1] = CONCAT44((float)((ulong)*(undefined8 *)pfVar22 >> 0x20) -
                                  ((float)((ulong)*(undefined8 *)pfVar27 >> 0x20) * fVar2 +
                                   (float)((ulong)*(undefined8 *)pfVar18 >> 0x20) * fVar6 +
                                   (float)((ulong)*(undefined8 *)pfVar21 >> 0x20) * fVar4 +
                                   (float)((ulong)*(undefined8 *)pfVar19 >> 0x20) * fVar3 +
                                   (float)((ulong)uVar36 >> 0x20) * fVar5 +
                                  (float)((ulong)*(undefined8 *)pfVar20 >> 0x20) * fVar7),
                                  (float)*(undefined8 *)pfVar22 -
                                  ((float)*(undefined8 *)pfVar27 * fVar2 +
                                   (float)*(undefined8 *)pfVar18 * fVar6 +
                                   (float)*(undefined8 *)pfVar21 * fVar4 +
                                   (float)*(undefined8 *)pfVar19 * fVar3 + (float)uVar36 * fVar5 +
                                  (float)*(undefined8 *)pfVar20 * fVar7));
            *puVar28 = CONCAT44((float)((ulong)uVar35 >> 0x20) -
                                ((float)((ulong)uVar29 >> 0x20) * fVar2 +
                                 (float)((ulong)uVar30 >> 0x20) * fVar6 +
                                 (float)((ulong)uVar33 >> 0x20) * fVar4 +
                                 (float)((ulong)uVar31 >> 0x20) * fVar3 +
                                 (float)((ulong)uVar34 >> 0x20) * fVar5 +
                                (float)((ulong)uVar32 >> 0x20) * fVar7),
                                (float)uVar35 -
                                ((float)uVar29 * fVar2 + (float)uVar30 * fVar6 +
                                 (float)uVar33 * fVar4 + (float)uVar31 * fVar3 +
                                 (float)uVar34 * fVar5 + (float)uVar32 * fVar7));
            puVar28 = puVar28 + 2;
          } while (lVar24 != 0);
          if (uVar1 == 0) break;
        }
      }
      lVar24 = uVar23 - lVar26;
      pfVar25 = (float *)((long)param_1 + lVar26 * 4);
      pfVar27 = param_3 + lVar26 + -3;
      do {
        lVar24 = lVar24 + -1;
        *pfVar25 = pfVar27[3] -
                   (pfVar27[2] * *param_2 + pfVar27[1] * param_2[1] + *pfVar27 * param_2[2] +
                    pfVar27[-1] * param_2[3] + pfVar27[-2] * param_2[4] + pfVar27[-3] * param_2[5]);
        pfVar25 = pfVar25 + 1;
        pfVar27 = pfVar27 + 1;
      } while (lVar24 != 0);
    }
    break;
  case 8:
    if (8 < (int)param_4) {
      uVar23 = (ulong)param_4;
      if (uVar23 - 8 < 4) {
        lVar26 = 8;
      }
      else {
        pfVar25 = (float *)((long)param_1 + uVar23 * 4);
        lVar26 = 8;
        if ((param_3 + uVar23 <= (float *)((long)param_1 + 0x20U) || pfVar25 <= param_3) &&
           ((float *)((long)param_2 + 0x1dU) <= (float *)((long)param_1 + 0x20U) ||
            pfVar25 <= param_2 + 7)) {
          fVar2 = *param_2;
          fVar3 = param_2[2];
          fVar4 = param_2[3];
          fVar5 = param_2[4];
          fVar6 = param_2[5];
          fVar7 = param_2[6];
          fVar8 = param_2[1];
          fVar9 = param_2[7];
          lVar24 = (uVar23 - 8) - (ulong)(param_4 & 3);
          lVar26 = lVar24 + 8;
          puVar28 = (undefined8 *)((long)param_1 + 0x20);
          pfVar25 = param_3 + 4;
          do {
            uVar29 = *(undefined8 *)(pfVar25 + 3);
            uVar30 = *(undefined8 *)(pfVar25 + 2);
            uVar33 = *(undefined8 *)(pfVar25 + 1);
            uVar36 = *(undefined8 *)pfVar25;
            uVar31 = *(undefined8 *)(pfVar25 + -1);
            uVar34 = *(undefined8 *)(pfVar25 + -2);
            uVar37 = *(undefined8 *)(pfVar25 + -3);
            uVar32 = *(undefined8 *)(pfVar25 + -4);
            uVar35 = *(undefined8 *)(pfVar25 + 4);
            lVar24 = lVar24 + -4;
            puVar28[1] = CONCAT44((float)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x20) -
                                  ((float)((ulong)*(undefined8 *)(pfVar25 + 5) >> 0x20) * fVar2 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 4) >> 0x20) * fVar8 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 3) >> 0x20) * fVar3 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20) * fVar4 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 1) >> 0x20) * fVar5 +
                                   (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * fVar6 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -1) >> 0x20) * fVar7 +
                                  (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20) * fVar9),
                                  (float)*(undefined8 *)(pfVar25 + 6) -
                                  ((float)*(undefined8 *)(pfVar25 + 5) * fVar2 +
                                   (float)*(undefined8 *)(pfVar25 + 4) * fVar8 +
                                   (float)*(undefined8 *)(pfVar25 + 3) * fVar3 +
                                   (float)*(undefined8 *)(pfVar25 + 2) * fVar4 +
                                   (float)*(undefined8 *)(pfVar25 + 1) * fVar5 +
                                   (float)*(undefined8 *)pfVar25 * fVar6 +
                                   (float)*(undefined8 *)(pfVar25 + -1) * fVar7 +
                                  (float)*(undefined8 *)(pfVar25 + -2) * fVar9));
            *puVar28 = CONCAT44((float)((ulong)uVar35 >> 0x20) -
                                ((float)((ulong)uVar29 >> 0x20) * fVar2 +
                                 (float)((ulong)uVar30 >> 0x20) * fVar8 +
                                 (float)((ulong)uVar33 >> 0x20) * fVar3 +
                                 (float)((ulong)uVar36 >> 0x20) * fVar4 +
                                 (float)((ulong)uVar31 >> 0x20) * fVar5 +
                                 (float)((ulong)uVar34 >> 0x20) * fVar6 +
                                 (float)((ulong)uVar37 >> 0x20) * fVar7 +
                                (float)((ulong)uVar32 >> 0x20) * fVar9),
                                (float)uVar35 -
                                ((float)uVar29 * fVar2 + (float)uVar30 * fVar8 +
                                 (float)uVar33 * fVar3 + (float)uVar36 * fVar4 +
                                 (float)uVar31 * fVar5 + (float)uVar34 * fVar6 +
                                 (float)uVar37 * fVar7 + (float)uVar32 * fVar9));
            puVar28 = puVar28 + 2;
            pfVar25 = pfVar25 + 4;
          } while (lVar24 != 0);
          if ((param_4 & 3) == 0) break;
        }
      }
      lVar24 = uVar23 - lVar26;
      pfVar25 = (float *)((long)param_1 + lVar26 * 4);
      pfVar27 = param_3 + lVar26 + -4;
      do {
        lVar24 = lVar24 + -1;
        *pfVar25 = pfVar27[4] -
                   (pfVar27[3] * *param_2 + pfVar27[2] * param_2[1] + pfVar27[1] * param_2[2] +
                    *pfVar27 * param_2[3] + pfVar27[-1] * param_2[4] + pfVar27[-2] * param_2[5] +
                    pfVar27[-3] * param_2[6] + pfVar27[-4] * param_2[7]);
        pfVar25 = pfVar25 + 1;
        pfVar27 = pfVar27 + 1;
      } while (lVar24 != 0);
    }
    break;
  case 10:
    if (10 < (int)param_4) {
      uVar23 = (ulong)param_4;
      if (uVar23 - 10 < 4) {
        lVar26 = 10;
      }
      else {
        pfVar25 = (float *)((long)param_1 + uVar23 * 4);
        lVar26 = 10;
        if ((param_3 + uVar23 <= (float *)((long)param_1 + 0x28U) || pfVar25 <= param_3) &&
           ((float *)((long)param_2 + 0x25U) <= (float *)((long)param_1 + 0x28U) ||
            pfVar25 <= param_2 + 9)) {
          fVar2 = *param_2;
          fVar3 = param_2[3];
          fVar4 = param_2[2];
          fVar5 = param_2[4];
          fVar6 = param_2[6];
          fVar7 = param_2[5];
          fVar8 = param_2[7];
          fVar9 = param_2[8];
          fVar10 = param_2[1];
          fVar11 = param_2[9];
          uVar1 = param_4 + 2 & 3;
          lVar24 = (uVar23 - 10) - (ulong)uVar1;
          lVar26 = lVar24 + 10;
          puVar28 = (undefined8 *)((long)param_1 + 0x28);
          pfVar25 = param_3 + 5;
          do {
            uVar29 = *(undefined8 *)(pfVar25 + 4);
            uVar30 = *(undefined8 *)(pfVar25 + 3);
            uVar34 = *(undefined8 *)(pfVar25 + 2);
            uVar37 = *(undefined8 *)(pfVar25 + 1);
            uVar31 = *(undefined8 *)pfVar25;
            uVar35 = *(undefined8 *)(pfVar25 + -1);
            uVar38 = *(undefined8 *)(pfVar25 + -2);
            uVar32 = *(undefined8 *)(pfVar25 + -3);
            uVar36 = *(undefined8 *)(pfVar25 + -4);
            uVar39 = *(undefined8 *)(pfVar25 + -5);
            uVar33 = *(undefined8 *)(pfVar25 + 5);
            lVar24 = lVar24 + -4;
            puVar28[1] = CONCAT44((float)((ulong)*(undefined8 *)(pfVar25 + 7) >> 0x20) -
                                  ((float)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x20) * fVar2 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 5) >> 0x20) * fVar10 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 4) >> 0x20) * fVar4 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 3) >> 0x20) * fVar3 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20) * fVar5 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 1) >> 0x20) * fVar7 +
                                   (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * fVar6 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -1) >> 0x20) * fVar8 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20) * fVar9 +
                                  (float)((ulong)*(undefined8 *)(pfVar25 + -3) >> 0x20) * fVar11),
                                  (float)*(undefined8 *)(pfVar25 + 7) -
                                  ((float)*(undefined8 *)(pfVar25 + 6) * fVar2 +
                                   (float)*(undefined8 *)(pfVar25 + 5) * fVar10 +
                                   (float)*(undefined8 *)(pfVar25 + 4) * fVar4 +
                                   (float)*(undefined8 *)(pfVar25 + 3) * fVar3 +
                                   (float)*(undefined8 *)(pfVar25 + 2) * fVar5 +
                                   (float)*(undefined8 *)(pfVar25 + 1) * fVar7 +
                                   (float)*(undefined8 *)pfVar25 * fVar6 +
                                   (float)*(undefined8 *)(pfVar25 + -1) * fVar8 +
                                   (float)*(undefined8 *)(pfVar25 + -2) * fVar9 +
                                  (float)*(undefined8 *)(pfVar25 + -3) * fVar11));
            *puVar28 = CONCAT44((float)((ulong)uVar33 >> 0x20) -
                                ((float)((ulong)uVar29 >> 0x20) * fVar2 +
                                 (float)((ulong)uVar30 >> 0x20) * fVar10 +
                                 (float)((ulong)uVar34 >> 0x20) * fVar4 +
                                 (float)((ulong)uVar37 >> 0x20) * fVar3 +
                                 (float)((ulong)uVar31 >> 0x20) * fVar5 +
                                 (float)((ulong)uVar35 >> 0x20) * fVar7 +
                                 (float)((ulong)uVar38 >> 0x20) * fVar6 +
                                 (float)((ulong)uVar32 >> 0x20) * fVar8 +
                                 (float)((ulong)uVar36 >> 0x20) * fVar9 +
                                (float)((ulong)uVar39 >> 0x20) * fVar11),
                                (float)uVar33 -
                                ((float)uVar29 * fVar2 + (float)uVar30 * fVar10 +
                                 (float)uVar34 * fVar4 + (float)uVar37 * fVar3 +
                                 (float)uVar31 * fVar5 + (float)uVar35 * fVar7 +
                                 (float)uVar38 * fVar6 + (float)uVar32 * fVar8 +
                                 (float)uVar36 * fVar9 + (float)uVar39 * fVar11));
            puVar28 = puVar28 + 2;
            pfVar25 = pfVar25 + 4;
          } while (lVar24 != 0);
          if (uVar1 == 0) break;
        }
      }
      lVar24 = uVar23 - lVar26;
      pfVar25 = (float *)((long)param_1 + lVar26 * 4);
      pfVar27 = param_3 + lVar26 + -5;
      do {
        lVar24 = lVar24 + -1;
        *pfVar25 = pfVar27[5] -
                   (pfVar27[4] * *param_2 + pfVar27[3] * param_2[1] + pfVar27[2] * param_2[2] +
                    pfVar27[1] * param_2[3] + *pfVar27 * param_2[4] + pfVar27[-1] * param_2[5] +
                    pfVar27[-2] * param_2[6] + pfVar27[-3] * param_2[7] + pfVar27[-4] * param_2[8] +
                   pfVar27[-5] * param_2[9]);
        pfVar25 = pfVar25 + 1;
        pfVar27 = pfVar27 + 1;
      } while (lVar24 != 0);
    }
    break;
  case 0xc:
    if (0xc < (int)param_4) {
      uVar23 = (ulong)param_4;
      if (uVar23 - 0xc < 4) {
        lVar26 = 0xc;
      }
      else {
        pfVar25 = (float *)((long)param_1 + uVar23 * 4);
        lVar26 = 0xc;
        if ((param_3 + uVar23 <= (float *)((long)param_1 + 0x30U) || pfVar25 <= param_3) &&
           ((float *)((long)param_2 + 0x2dU) <= (float *)((long)param_1 + 0x30U) ||
            pfVar25 <= param_2 + 0xb)) {
          fVar2 = *param_2;
          fVar3 = param_2[2];
          fVar4 = param_2[3];
          fVar5 = param_2[4];
          fVar6 = param_2[5];
          fVar7 = param_2[6];
          fVar8 = param_2[7];
          fVar9 = param_2[8];
          fVar10 = param_2[9];
          fVar11 = param_2[10];
          fVar12 = param_2[1];
          fVar13 = param_2[0xb];
          lVar24 = (uVar23 - 0xc) - (ulong)(param_4 & 3);
          lVar26 = lVar24 + 0xc;
          puVar28 = (undefined8 *)((long)param_1 + 0x30);
          pfVar25 = param_3 + 6;
          do {
            uVar29 = *(undefined8 *)(pfVar25 + 5);
            uVar30 = *(undefined8 *)(pfVar25 + 4);
            uVar34 = *(undefined8 *)(pfVar25 + 3);
            uVar38 = *(undefined8 *)(pfVar25 + 2);
            uVar31 = *(undefined8 *)(pfVar25 + 1);
            uVar35 = *(undefined8 *)pfVar25;
            uVar39 = *(undefined8 *)(pfVar25 + -1);
            uVar32 = *(undefined8 *)(pfVar25 + -2);
            uVar36 = *(undefined8 *)(pfVar25 + -3);
            uVar40 = *(undefined8 *)(pfVar25 + -4);
            uVar33 = *(undefined8 *)(pfVar25 + -5);
            uVar37 = *(undefined8 *)(pfVar25 + -6);
            uVar41 = *(undefined8 *)(pfVar25 + 6);
            lVar24 = lVar24 + -4;
            puVar28[1] = CONCAT44((float)((ulong)*(undefined8 *)(pfVar25 + 8) >> 0x20) -
                                  ((float)((ulong)*(undefined8 *)(pfVar25 + 7) >> 0x20) * fVar2 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x20) * fVar12 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 5) >> 0x20) * fVar3 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 4) >> 0x20) * fVar4 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 3) >> 0x20) * fVar5 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20) * fVar6 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 1) >> 0x20) * fVar7 +
                                   (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * fVar8 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -1) >> 0x20) * fVar9 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20) * fVar10 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -3) >> 0x20) * fVar11 +
                                  (float)((ulong)*(undefined8 *)(pfVar25 + -4) >> 0x20) * fVar13),
                                  (float)*(undefined8 *)(pfVar25 + 8) -
                                  ((float)*(undefined8 *)(pfVar25 + 7) * fVar2 +
                                   (float)*(undefined8 *)(pfVar25 + 6) * fVar12 +
                                   (float)*(undefined8 *)(pfVar25 + 5) * fVar3 +
                                   (float)*(undefined8 *)(pfVar25 + 4) * fVar4 +
                                   (float)*(undefined8 *)(pfVar25 + 3) * fVar5 +
                                   (float)*(undefined8 *)(pfVar25 + 2) * fVar6 +
                                   (float)*(undefined8 *)(pfVar25 + 1) * fVar7 +
                                   (float)*(undefined8 *)pfVar25 * fVar8 +
                                   (float)*(undefined8 *)(pfVar25 + -1) * fVar9 +
                                   (float)*(undefined8 *)(pfVar25 + -2) * fVar10 +
                                   (float)*(undefined8 *)(pfVar25 + -3) * fVar11 +
                                  (float)*(undefined8 *)(pfVar25 + -4) * fVar13));
            *puVar28 = CONCAT44((float)((ulong)uVar41 >> 0x20) -
                                ((float)((ulong)uVar29 >> 0x20) * fVar2 +
                                 (float)((ulong)uVar30 >> 0x20) * fVar12 +
                                 (float)((ulong)uVar34 >> 0x20) * fVar3 +
                                 (float)((ulong)uVar38 >> 0x20) * fVar4 +
                                 (float)((ulong)uVar31 >> 0x20) * fVar5 +
                                 (float)((ulong)uVar35 >> 0x20) * fVar6 +
                                 (float)((ulong)uVar39 >> 0x20) * fVar7 +
                                 (float)((ulong)uVar32 >> 0x20) * fVar8 +
                                 (float)((ulong)uVar36 >> 0x20) * fVar9 +
                                 (float)((ulong)uVar40 >> 0x20) * fVar10 +
                                 (float)((ulong)uVar33 >> 0x20) * fVar11 +
                                (float)((ulong)uVar37 >> 0x20) * fVar13),
                                (float)uVar41 -
                                ((float)uVar29 * fVar2 + (float)uVar30 * fVar12 +
                                 (float)uVar34 * fVar3 + (float)uVar38 * fVar4 +
                                 (float)uVar31 * fVar5 + (float)uVar35 * fVar6 +
                                 (float)uVar39 * fVar7 + (float)uVar32 * fVar8 +
                                 (float)uVar36 * fVar9 + (float)uVar40 * fVar10 +
                                 (float)uVar33 * fVar11 + (float)uVar37 * fVar13));
            puVar28 = puVar28 + 2;
            pfVar25 = pfVar25 + 4;
          } while (lVar24 != 0);
          if ((param_4 & 3) == 0) break;
        }
      }
      lVar24 = uVar23 - lVar26;
      pfVar25 = (float *)((long)param_1 + lVar26 * 4);
      pfVar27 = param_3 + lVar26 + -6;
      do {
        lVar24 = lVar24 + -1;
        *pfVar25 = pfVar27[6] -
                   (pfVar27[5] * *param_2 + pfVar27[4] * param_2[1] + pfVar27[3] * param_2[2] +
                    pfVar27[2] * param_2[3] + pfVar27[1] * param_2[4] + *pfVar27 * param_2[5] +
                    pfVar27[-1] * param_2[6] + pfVar27[-2] * param_2[7] + pfVar27[-3] * param_2[8] +
                    pfVar27[-4] * param_2[9] + pfVar27[-5] * param_2[10] +
                   pfVar27[-6] * param_2[0xb]);
        pfVar25 = pfVar25 + 1;
        pfVar27 = pfVar27 + 1;
      } while (lVar24 != 0);
    }
    break;
  case 0x10:
    if (0x10 < (int)param_4) {
      uVar23 = (ulong)param_4;
      if (uVar23 - 0x10 < 4) {
        lVar26 = 0x10;
      }
      else {
        pfVar25 = (float *)((long)param_1 + uVar23 * 4);
        lVar26 = 0x10;
        if ((param_3 + uVar23 <= (float *)((long)param_1 + 0x40U) || pfVar25 <= param_3) &&
           ((float *)((long)param_2 + 0x3dU) <= (float *)((long)param_1 + 0x40U) ||
            pfVar25 <= param_2 + 0xf)) {
          fVar2 = *param_2;
          fVar3 = param_2[2];
          fVar4 = param_2[3];
          fVar5 = param_2[4];
          fVar6 = param_2[5];
          fVar7 = param_2[6];
          fVar8 = param_2[7];
          fVar9 = param_2[8];
          fVar10 = param_2[9];
          fVar11 = param_2[10];
          fVar12 = param_2[0xb];
          fVar13 = param_2[0xc];
          fVar14 = param_2[0xd];
          fVar15 = param_2[0xe];
          fVar16 = param_2[1];
          fVar17 = param_2[0xf];
          lVar24 = (uVar23 - 0x10) - (ulong)(param_4 & 3);
          lVar26 = lVar24 + 0x10;
          puVar28 = (undefined8 *)((long)param_1 + 0x40);
          pfVar25 = param_3 + 8;
          do {
            uVar29 = *(undefined8 *)(pfVar25 + 7);
            uVar30 = *(undefined8 *)(pfVar25 + 6);
            uVar36 = *(undefined8 *)(pfVar25 + 5);
            uVar41 = *(undefined8 *)(pfVar25 + 4);
            uVar31 = *(undefined8 *)(pfVar25 + 3);
            uVar37 = *(undefined8 *)(pfVar25 + 2);
            uVar42 = *(undefined8 *)(pfVar25 + 1);
            uVar32 = *(undefined8 *)pfVar25;
            uVar38 = *(undefined8 *)(pfVar25 + -1);
            uVar43 = *(undefined8 *)(pfVar25 + -2);
            uVar33 = *(undefined8 *)(pfVar25 + -3);
            uVar39 = *(undefined8 *)(pfVar25 + -4);
            uVar44 = *(undefined8 *)(pfVar25 + -5);
            uVar34 = *(undefined8 *)(pfVar25 + -6);
            uVar40 = *(undefined8 *)(pfVar25 + -7);
            uVar45 = *(undefined8 *)(pfVar25 + -8);
            uVar35 = *(undefined8 *)(pfVar25 + 8);
            lVar24 = lVar24 + -4;
            puVar28[1] = CONCAT44((float)((ulong)*(undefined8 *)(pfVar25 + 10) >> 0x20) -
                                  ((float)((ulong)*(undefined8 *)(pfVar25 + 9) >> 0x20) * fVar2 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 8) >> 0x20) * fVar16 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 7) >> 0x20) * fVar3 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x20) * fVar4 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 5) >> 0x20) * fVar5 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 4) >> 0x20) * fVar6 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 3) >> 0x20) * fVar7 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20) * fVar8 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + 1) >> 0x20) * fVar9 +
                                   (float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * fVar10 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -1) >> 0x20) * fVar11 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20) * fVar12 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -3) >> 0x20) * fVar13 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -4) >> 0x20) * fVar14 +
                                   (float)((ulong)*(undefined8 *)(pfVar25 + -5) >> 0x20) * fVar15 +
                                  (float)((ulong)*(undefined8 *)(pfVar25 + -6) >> 0x20) * fVar17),
                                  (float)*(undefined8 *)(pfVar25 + 10) -
                                  ((float)*(undefined8 *)(pfVar25 + 9) * fVar2 +
                                   (float)*(undefined8 *)(pfVar25 + 8) * fVar16 +
                                   (float)*(undefined8 *)(pfVar25 + 7) * fVar3 +
                                   (float)*(undefined8 *)(pfVar25 + 6) * fVar4 +
                                   (float)*(undefined8 *)(pfVar25 + 5) * fVar5 +
                                   (float)*(undefined8 *)(pfVar25 + 4) * fVar6 +
                                   (float)*(undefined8 *)(pfVar25 + 3) * fVar7 +
                                   (float)*(undefined8 *)(pfVar25 + 2) * fVar8 +
                                   (float)*(undefined8 *)(pfVar25 + 1) * fVar9 +
                                   (float)*(undefined8 *)pfVar25 * fVar10 +
                                   (float)*(undefined8 *)(pfVar25 + -1) * fVar11 +
                                   (float)*(undefined8 *)(pfVar25 + -2) * fVar12 +
                                   (float)*(undefined8 *)(pfVar25 + -3) * fVar13 +
                                   (float)*(undefined8 *)(pfVar25 + -4) * fVar14 +
                                   (float)*(undefined8 *)(pfVar25 + -5) * fVar15 +
                                  (float)*(undefined8 *)(pfVar25 + -6) * fVar17));
            *puVar28 = CONCAT44((float)((ulong)uVar35 >> 0x20) -
                                ((float)((ulong)uVar29 >> 0x20) * fVar2 +
                                 (float)((ulong)uVar30 >> 0x20) * fVar16 +
                                 (float)((ulong)uVar36 >> 0x20) * fVar3 +
                                 (float)((ulong)uVar41 >> 0x20) * fVar4 +
                                 (float)((ulong)uVar31 >> 0x20) * fVar5 +
                                 (float)((ulong)uVar37 >> 0x20) * fVar6 +
                                 (float)((ulong)uVar42 >> 0x20) * fVar7 +
                                 (float)((ulong)uVar32 >> 0x20) * fVar8 +
                                 (float)((ulong)uVar38 >> 0x20) * fVar9 +
                                 (float)((ulong)uVar43 >> 0x20) * fVar10 +
                                 (float)((ulong)uVar33 >> 0x20) * fVar11 +
                                 (float)((ulong)uVar39 >> 0x20) * fVar12 +
                                 (float)((ulong)uVar44 >> 0x20) * fVar13 +
                                 (float)((ulong)uVar34 >> 0x20) * fVar14 +
                                 (float)((ulong)uVar40 >> 0x20) * fVar15 +
                                (float)((ulong)uVar45 >> 0x20) * fVar17),
                                (float)uVar35 -
                                ((float)uVar29 * fVar2 + (float)uVar30 * fVar16 +
                                 (float)uVar36 * fVar3 + (float)uVar41 * fVar4 +
                                 (float)uVar31 * fVar5 + (float)uVar37 * fVar6 +
                                 (float)uVar42 * fVar7 + (float)uVar32 * fVar8 +
                                 (float)uVar38 * fVar9 + (float)uVar43 * fVar10 +
                                 (float)uVar33 * fVar11 + (float)uVar39 * fVar12 +
                                 (float)uVar44 * fVar13 + (float)uVar34 * fVar14 +
                                 (float)uVar40 * fVar15 + (float)uVar45 * fVar17));
            puVar28 = puVar28 + 2;
            pfVar25 = pfVar25 + 4;
          } while (lVar24 != 0);
          if ((param_4 & 3) == 0) break;
        }
      }
      lVar24 = uVar23 - lVar26;
      pfVar25 = (float *)((long)param_1 + lVar26 * 4);
      pfVar27 = param_3 + lVar26 + -8;
      do {
        lVar24 = lVar24 + -1;
        *pfVar25 = pfVar27[8] -
                   (pfVar27[7] * *param_2 + pfVar27[6] * param_2[1] + pfVar27[5] * param_2[2] +
                    pfVar27[4] * param_2[3] + pfVar27[3] * param_2[4] + pfVar27[2] * param_2[5] +
                    pfVar27[1] * param_2[6] + *pfVar27 * param_2[7] + pfVar27[-1] * param_2[8] +
                    pfVar27[-2] * param_2[9] + pfVar27[-3] * param_2[10] +
                    pfVar27[-4] * param_2[0xb] + pfVar27[-5] * param_2[0xc] +
                    pfVar27[-6] * param_2[0xd] + pfVar27[-7] * param_2[0xe] +
                   pfVar27[-8] * param_2[0xf]);
        pfVar25 = pfVar25 + 1;
        pfVar27 = pfVar27 + 1;
      } while (lVar24 != 0);
    }
  }
  memset(param_1,0,-(ulong)(param_5 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_5 << 2);
  return;
}

