// rea decompile_all
// name: FUN_00edba18
// address: 0xedba18
// body: available
// range: 0xedba18-0xedbce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edba18(float *param_1,long param_2,long param_3,uint param_4,uint param_5)

{
  undefined8 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined4 *puVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar26;
  float fVar28;
  float fVar30;
  undefined1 auVar23 [16];
  float fVar27;
  float fVar29;
  float fVar31;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  
  if ((int)param_5 < 4) {
    uVar10 = 0;
    if ((int)param_5 < 1) {
      return;
    }
  }
  else {
    uVar10 = 0xffffffef;
    if (-0x11 < (int)~param_4) {
      uVar10 = ~param_4;
    }
    lVar9 = 0;
    if ((int)param_4 < 9) {
      do {
        pauVar13 = (undefined1 (*) [16])(param_2 + lVar9 * 4);
        auVar24 = *pauVar13;
        pfVar2 = (float *)(param_3 + lVar9 * 4);
        if ((int)param_4 < 5) {
          fVar16 = 0.0;
          fVar18 = 0.0;
          fVar19 = 0.0;
          fVar20 = 0.0;
          pfVar7 = param_1;
          uVar10 = param_4;
          auVar25 = auVar24;
        }
        else {
          pauVar13 = pauVar13 + 1;
          auVar25 = *pauVar13;
          fVar20 = *param_1;
          fVar32 = param_1[1];
          fVar22 = param_1[2];
          fVar27 = param_1[3];
          auVar33 = NEON_ext(auVar24,auVar25,4,1);
          auVar34 = NEON_ext(auVar24,auVar25,8,1);
          auVar23 = NEON_ext(auVar24,auVar25,0xc,1);
          fVar16 = auVar23._0_4_ * fVar27 +
                   auVar34._0_4_ * fVar22 + auVar33._0_4_ * fVar32 + auVar24._0_4_ * fVar20 + 0.0;
          fVar18 = auVar23._4_4_ * fVar27 +
                   auVar34._4_4_ * fVar22 + auVar33._4_4_ * fVar32 + auVar24._4_4_ * fVar20 + 0.0;
          fVar19 = auVar23._8_4_ * fVar27 +
                   auVar34._8_4_ * fVar22 + auVar33._8_4_ * fVar32 + auVar24._8_4_ * fVar20 + 0.0;
          fVar20 = auVar23._12_4_ * fVar27 +
                   auVar34._12_4_ * fVar22 + auVar33._12_4_ * fVar32 + auVar24._12_4_ * fVar20 + 0.0
          ;
          pfVar7 = param_1 + 4;
          uVar10 = param_4 - 4;
        }
        if (1 < (int)uVar10) {
          iVar12 = uVar10 + 1;
          do {
            pauVar13 = (undefined1 (*) [16])(*pauVar13 + 4);
            fVar32 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            iVar12 = iVar12 + -1;
            fVar22 = auVar25._0_4_;
            fVar27 = auVar25._4_4_;
            fVar29 = auVar25._8_4_;
            fVar31 = auVar25._12_4_;
            auVar25 = *pauVar13;
            fVar16 = fVar16 + fVar22 * fVar32;
            fVar18 = fVar18 + fVar27 * fVar32;
            fVar19 = fVar19 + fVar29 * fVar32;
            fVar20 = fVar20 + fVar31 * fVar32;
          } while (2 < iVar12);
        }
        fVar32 = *pfVar7;
        lVar9 = lVar9 + 4;
        pfVar2[2] = fVar19 + auVar25._8_4_ * fVar32;
        pfVar2[3] = fVar20 + auVar25._12_4_ * fVar32;
        *pfVar2 = fVar16 + auVar25._0_4_ * fVar32;
        pfVar2[1] = fVar18 + auVar25._4_4_ * fVar32;
      } while (lVar9 < (int)(param_5 - 3));
    }
    else {
      uVar10 = param_4 + uVar10 + 8 & 0xfffffff8;
      iVar12 = (param_4 - 8) - uVar10;
      pfVar2 = param_1 + (ulong)uVar10 + 8;
      pauVar13 = (undefined1 (*) [16])(param_2 + 0x20);
      do {
        pauVar8 = (undefined1 (*) [16])(param_2 + lVar9 * 4);
        auVar24 = *pauVar8;
        fVar16 = 0.0;
        fVar18 = 0.0;
        fVar19 = 0.0;
        fVar20 = 0.0;
        pfVar7 = param_1;
        pauVar14 = pauVar13;
        iVar6 = param_4 + 8;
        do {
          fVar32 = *pfVar7;
          fVar22 = pfVar7[1];
          fVar27 = pfVar7[2];
          fVar29 = pfVar7[3];
          fVar31 = pfVar7[4];
          fVar3 = pfVar7[5];
          fVar4 = pfVar7[6];
          fVar5 = pfVar7[7];
          auVar25 = pauVar14[-1];
          iVar6 = iVar6 + -8;
          fVar21 = auVar24._0_4_;
          fVar26 = auVar24._4_4_;
          fVar28 = auVar24._8_4_;
          fVar30 = auVar24._12_4_;
          auVar37 = NEON_ext(auVar24,auVar25,4,1);
          auVar35 = NEON_ext(auVar24,auVar25,8,1);
          auVar23 = NEON_ext(auVar24,auVar25,0xc,1);
          auVar24 = *pauVar14;
          auVar34 = NEON_ext(auVar25,auVar24,4,1);
          auVar36 = NEON_ext(auVar25,auVar24,8,1);
          auVar33 = NEON_ext(auVar25,auVar24,0xc,1);
          fVar16 = auVar33._0_4_ * fVar5 +
                   auVar36._0_4_ * fVar4 +
                   auVar34._0_4_ * fVar3 +
                   auVar25._0_4_ * fVar31 +
                   auVar23._0_4_ * fVar29 +
                   auVar35._0_4_ * fVar27 + auVar37._0_4_ * fVar22 + fVar16 + fVar21 * fVar32;
          fVar18 = auVar33._4_4_ * fVar5 +
                   auVar36._4_4_ * fVar4 +
                   auVar34._4_4_ * fVar3 +
                   auVar25._4_4_ * fVar31 +
                   auVar23._4_4_ * fVar29 +
                   auVar35._4_4_ * fVar27 + auVar37._4_4_ * fVar22 + fVar18 + fVar26 * fVar32;
          fVar19 = auVar33._8_4_ * fVar5 +
                   auVar36._8_4_ * fVar4 +
                   auVar34._8_4_ * fVar3 +
                   auVar25._8_4_ * fVar31 +
                   auVar23._8_4_ * fVar29 +
                   auVar35._8_4_ * fVar27 + auVar37._8_4_ * fVar22 + fVar19 + fVar28 * fVar32;
          fVar20 = auVar33._12_4_ * fVar5 +
                   auVar36._12_4_ * fVar4 +
                   auVar34._12_4_ * fVar3 +
                   auVar25._12_4_ * fVar31 +
                   auVar23._12_4_ * fVar29 +
                   auVar35._12_4_ * fVar27 + auVar37._12_4_ * fVar22 + fVar20 + fVar30 * fVar32;
          pfVar7 = pfVar7 + 8;
          pauVar14 = pauVar14 + 2;
        } while (0x10 < iVar6);
        puVar1 = (undefined8 *)(param_3 + lVar9 * 4);
        pauVar8 = (undefined1 (*) [16])(pauVar8[2] + (ulong)uVar10 * 4);
        iVar6 = iVar12;
        pfVar7 = pfVar2;
        if (4 < iVar12) {
          pauVar8 = pauVar8 + 1;
          auVar25 = *pauVar8;
          fVar32 = *pfVar2;
          fVar22 = pfVar2[1];
          fVar27 = pfVar2[2];
          fVar29 = pfVar2[3];
          auVar33 = NEON_ext(auVar24,auVar25,4,1);
          auVar34 = NEON_ext(auVar24,auVar25,8,1);
          auVar23 = NEON_ext(auVar24,auVar25,0xc,1);
          fVar16 = auVar23._0_4_ * fVar29 +
                   auVar34._0_4_ * fVar27 + auVar33._0_4_ * fVar22 + fVar16 + auVar24._0_4_ * fVar32
          ;
          fVar18 = auVar23._4_4_ * fVar29 +
                   auVar34._4_4_ * fVar27 + auVar33._4_4_ * fVar22 + fVar18 + auVar24._4_4_ * fVar32
          ;
          fVar19 = auVar23._8_4_ * fVar29 +
                   auVar34._8_4_ * fVar27 + auVar33._8_4_ * fVar22 + fVar19 + auVar24._8_4_ * fVar32
          ;
          fVar20 = auVar23._12_4_ * fVar29 +
                   auVar34._12_4_ * fVar27 +
                   auVar33._12_4_ * fVar22 + fVar20 + auVar24._12_4_ * fVar32;
          iVar6 = iVar12 + -4;
          pfVar7 = pfVar2 + 4;
          auVar24 = auVar25;
        }
        if (1 < iVar6) {
          iVar6 = iVar6 + 1;
          do {
            pauVar8 = (undefined1 (*) [16])(*pauVar8 + 4);
            fVar32 = *pfVar7;
            pfVar7 = pfVar7 + 1;
            iVar6 = iVar6 + -1;
            fVar22 = auVar24._0_4_;
            fVar27 = auVar24._4_4_;
            fVar29 = auVar24._8_4_;
            fVar31 = auVar24._12_4_;
            auVar24 = *pauVar8;
            fVar16 = fVar16 + fVar22 * fVar32;
            fVar18 = fVar18 + fVar27 * fVar32;
            fVar19 = fVar19 + fVar29 * fVar32;
            fVar20 = fVar20 + fVar31 * fVar32;
          } while (2 < iVar6);
        }
        fVar32 = *pfVar7;
        lVar9 = lVar9 + 4;
        pauVar13 = pauVar13 + 1;
        puVar1[1] = CONCAT44(fVar20 + auVar24._12_4_ * fVar32,fVar19 + auVar24._8_4_ * fVar32);
        *puVar1 = CONCAT44(fVar18 + auVar24._4_4_ * fVar32,fVar16 + auVar24._0_4_ * fVar32);
      } while (lVar9 < (int)(param_5 - 3));
    }
    uVar10 = param_5 & 0xfffffffc;
    if ((int)param_5 <= (int)uVar10) {
      return;
    }
  }
  lVar11 = (ulong)uVar10 * 4;
  param_2 = param_2 + lVar11;
  lVar9 = (ulong)param_5 - (ulong)uVar10;
  puVar15 = (undefined4 *)(param_3 + lVar11);
  do {
    uVar17 = FUN_00edbce8(param_1,param_2,param_4);
    *puVar15 = uVar17;
    lVar9 = lVar9 + -1;
    param_2 = param_2 + 4;
    puVar15 = puVar15 + 1;
  } while (lVar9 != 0);
  return;
}

