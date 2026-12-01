// rea decompile_all
// name: FUN_01264388
// address: 0x1264388
// body: available
// range: 0x1264388-0x1264627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01264388(long param_1,long param_2,long param_3,long param_4,uint param_5,long param_6,
                 long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float *pfVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  float *pfVar28;
  undefined8 *puVar29;
  float *pfVar30;
  undefined8 uVar31;
  float fVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  
  if (0 < (int)param_5) {
    uVar11 = 0;
    iVar10 = 0;
    iVar12 = 0;
    do {
      lVar18 = uVar11 * 4;
      lVar19 = (long)iVar10;
      lVar20 = (long)iVar12;
      uVar4 = *(uint *)(param_6 + lVar18);
      uVar9 = (ulong)uVar4;
      if (*(int *)(param_7 + lVar18) < 1) {
        iVar22 = 0;
      }
      else {
        pfVar3 = (float *)(param_3 + lVar19 * 4);
        uVar25 = uVar9 - 1;
        uVar14 = uVar25 & 0xfffffffffffffff8;
        lVar23 = 0;
        iVar24 = 0;
        puVar13 = (undefined8 *)(param_4 + 0x14 + lVar20 * 4);
        fVar32 = 1e+37;
        iVar21 = 0;
        do {
          fVar35 = *pfVar3 - *(float *)(param_4 + (long)iVar12 * 4 + lVar23 * 4);
          fVar35 = fVar35 * fVar35;
          if (1 < (int)uVar4) {
            if (uVar25 < 8) {
              uVar26 = 1;
            }
            else {
              uVar26 = uVar14;
              puVar15 = (undefined8 *)(param_3 + 0x14 + lVar19 * 4);
              puVar29 = puVar13;
              do {
                puVar1 = puVar15 + -2;
                puVar5 = puVar15 + -1;
                puVar7 = puVar15 + 1;
                uVar31 = *puVar15;
                uVar26 = uVar26 - 8;
                puVar15 = puVar15 + 4;
                puVar2 = puVar29 + -2;
                puVar6 = puVar29 + -1;
                puVar8 = puVar29 + 1;
                uVar33 = *puVar29;
                puVar29 = puVar29 + 4;
                fVar36 = (float)*puVar1 - (float)*puVar2;
                fVar37 = (float)((ulong)*puVar1 >> 0x20) - (float)((ulong)*puVar2 >> 0x20);
                fVar38 = (float)*puVar5 - (float)*puVar6;
                fVar39 = (float)((ulong)*puVar5 >> 0x20) - (float)((ulong)*puVar6 >> 0x20);
                fVar40 = (float)uVar31 - (float)uVar33;
                fVar41 = (float)((ulong)uVar31 >> 0x20) - (float)((ulong)uVar33 >> 0x20);
                fVar42 = (float)*puVar7 - (float)*puVar8;
                fVar43 = (float)((ulong)*puVar7 >> 0x20) - (float)((ulong)*puVar8 >> 0x20);
                fVar35 = fVar35 + fVar36 * fVar36 + fVar37 * fVar37 + fVar38 * fVar38 +
                         fVar39 * fVar39 + fVar40 * fVar40 + fVar41 * fVar41 + fVar42 * fVar42 +
                         fVar43 * fVar43;
              } while (uVar26 != 0);
              uVar26 = uVar14 | 1;
              if (uVar25 == uVar14) goto LAB_01264470;
            }
            lVar27 = uVar9 - uVar26;
            pfVar28 = (float *)(param_4 + lVar20 * 4 + (uVar26 + lVar23) * 4);
            pfVar30 = pfVar3 + uVar26;
            do {
              lVar27 = lVar27 + -1;
              fVar35 = fVar35 + (*pfVar30 - *pfVar28) * (*pfVar30 - *pfVar28);
              pfVar28 = pfVar28 + 1;
              pfVar30 = pfVar30 + 1;
            } while (lVar27 != 0);
          }
LAB_01264470:
          lVar23 = lVar23 + (int)uVar4;
          puVar13 = (undefined8 *)((long)puVar13 + (long)(int)uVar4 * 4);
          iVar22 = iVar24;
          if (fVar32 <= fVar35) {
            iVar22 = iVar21;
            fVar35 = fVar32;
          }
          fVar32 = fVar35;
          iVar24 = iVar24 + 1;
          iVar21 = iVar22;
        } while (iVar24 != *(int *)(param_7 + lVar18));
      }
      if (0 < (int)uVar4) {
        if ((uVar4 < 8) ||
           (lVar23 = lVar20 + (int)(iVar22 * uVar4),
           (ulong)(param_1 + (long)iVar10 * 4) < param_4 + (lVar23 + uVar9) * 4 &&
           (ulong)(param_4 + lVar23 * 4) < param_1 + (lVar19 + uVar9) * 4)) {
          uVar14 = 0;
        }
        else {
          uVar14 = uVar9 & 0xfffffff8;
          puVar13 = (undefined8 *)(param_4 + 0x10 + lVar23 * 4);
          puVar15 = (undefined8 *)(param_1 + 0x10 + lVar19 * 4);
          uVar25 = uVar14;
          do {
            puVar29 = puVar13 + -1;
            uVar31 = puVar13[-2];
            uVar34 = puVar13[1];
            uVar33 = *puVar13;
            uVar25 = uVar25 - 8;
            puVar13 = puVar13 + 4;
            puVar15[-1] = *puVar29;
            puVar15[-2] = uVar31;
            puVar15[1] = uVar34;
            *puVar15 = uVar33;
            puVar15 = puVar15 + 4;
          } while (uVar25 != 0);
          if (uVar14 == uVar9) goto LAB_012643e0;
        }
        lVar23 = uVar9 - uVar14;
        puVar16 = (undefined4 *)(param_1 + (uVar14 + lVar19) * 4);
        puVar17 = (undefined4 *)(param_4 + (uVar14 + lVar20 + (long)(int)(iVar22 * uVar4)) * 4);
        do {
          lVar23 = lVar23 + -1;
          *puVar16 = *puVar17;
          puVar16 = puVar16 + 1;
          puVar17 = puVar17 + 1;
        } while (lVar23 != 0);
      }
LAB_012643e0:
      *(int *)(param_2 + lVar18) = iVar22;
      uVar11 = uVar11 + 1;
      iVar10 = *(int *)(param_6 + lVar18) + iVar10;
      iVar12 = iVar12 + *(int *)(param_7 + lVar18) * *(int *)(param_6 + lVar18);
    } while (uVar11 != param_5);
  }
  return;
}

