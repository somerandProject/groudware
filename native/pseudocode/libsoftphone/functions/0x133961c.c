// rea decompile_all
// name: FUN_0133961c
// address: 0x133961c
// body: available
// range: 0x133961c-0x1339a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133961c(undefined8 *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],
                 uint param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  float *pfVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  float *pfVar13;
  ulong uVar14;
  long lVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 uVar20;
  undefined1 auVar21 [16];
  
  if ((int)param_4 < 1) {
    return;
  }
  uVar6 = (ulong)param_4;
  lVar7 = uVar6 * 4;
  uVar10 = 0;
  if (param_4 < 4) {
LAB_01339638:
    lVar15 = uVar10 * 4;
    lVar11 = uVar6 - uVar10;
    pfVar9 = (float *)((long)param_1 + lVar15);
    pfVar12 = (float *)(*param_3 + lVar15);
    pfVar13 = (float *)(*param_2 + lVar15);
    do {
      lVar11 = lVar11 + -1;
      *pfVar9 = *pfVar12 * 0.0 + *pfVar13;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar13 + 1;
    } while (lVar11 != 0);
  }
  else {
    if ((param_1 < *param_2 + lVar7 && param_2 < (undefined1 (*) [16])((long)param_1 + lVar7)) ||
       (param_1 < *param_3 + lVar7 && param_3 < (undefined1 (*) [16])((long)param_1 + lVar7)))
    goto LAB_01339638;
    uVar10 = uVar6 & 0xfffffffc;
    uVar14 = uVar10;
    puVar8 = param_1;
    pauVar16 = param_3;
    pauVar17 = param_2;
    do {
      auVar21 = *pauVar17;
      uVar20 = (undefined4)((ulong)*(undefined8 *)(*pauVar16 + 8) >> 0x20);
      uVar14 = uVar14 - 4;
      auVar18._12_4_ = uVar20;
      auVar18._0_12_ = *(undefined1 (*) [12])*pauVar16;
      auVar19._12_4_ = uVar20;
      auVar19._0_12_ = *(undefined1 (*) [12])*pauVar16;
      auVar19 = NEON_ext(auVar18,auVar19,8,1);
      auVar18 = NEON_ext(auVar21,auVar21,8,1);
      dVar3 = (double)(float)*(undefined8 *)*pauVar16 * 0.0 + (double)auVar21._0_4_;
      dVar4 = (double)(float)((ulong)*(undefined8 *)*pauVar16 >> 0x20) * 0.0 + (double)auVar21._4_4_
      ;
      auVar21._8_4_ = SUB84(dVar4,0);
      auVar21._0_8_ = dVar3;
      auVar21._12_4_ = (int)((ulong)dVar4 >> 0x20);
      puVar8[1] = CONCAT44(auVar19._4_4_ * 0.0 + auVar18._4_4_,auVar19._0_4_ * 0.0 + auVar18._0_4_);
      *puVar8 = CONCAT44((float)auVar21._8_8_,(float)dVar3);
      puVar8 = puVar8 + 2;
      pauVar16 = pauVar16 + 1;
      pauVar17 = pauVar17 + 1;
    } while (uVar14 != 0);
    if (uVar10 != uVar6) goto LAB_01339638;
  }
  if ((int)param_4 < 1) {
    return;
  }
  lVar11 = (long)(int)param_4;
  uVar10 = 0;
  if (param_4 < 4) {
LAB_01339690:
    lVar15 = uVar6 - uVar10;
    pfVar9 = (float *)((long)param_1 + (uVar10 + lVar11) * 4);
    pfVar12 = (float *)(*param_3 + uVar10 * 4);
    pfVar13 = (float *)(*param_2 + uVar10 * 4);
    do {
      lVar15 = lVar15 + -1;
      *pfVar9 = *pfVar12 * 0.25 + *pfVar13 * 0.75;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar13 + 1;
    } while (lVar15 != 0);
  }
  else {
    puVar1 = (undefined1 *)((long)param_1 + lVar11 * 4);
    pauVar16 = (undefined1 (*) [16])((long)param_1 + (lVar11 + uVar6) * 4);
    if ((puVar1 < *param_2 + lVar7 && param_2 < pauVar16) ||
       (puVar1 < *param_3 + lVar7 && param_3 < pauVar16)) goto LAB_01339690;
    uVar10 = uVar6 & 0xfffffffc;
    auVar18 = NEON_fmov(0x3f400000,4);
    auVar19 = NEON_fmov(0x3fd0000000000000,8);
    puVar8 = (undefined8 *)((long)param_1 + lVar11 * 4);
    uVar14 = uVar10;
    pauVar16 = param_3;
    pauVar17 = param_2;
    do {
      uVar2 = *(undefined8 *)*pauVar17;
      uVar5 = *(undefined8 *)*pauVar16;
      uVar14 = uVar14 - 4;
      auVar21 = NEON_ext(*pauVar16,*pauVar16,8,1);
      puVar8[1] = CONCAT44((float)((double)auVar21._4_4_ * auVar19._8_8_ +
                                  (double)((float)((ulong)*(undefined8 *)(*pauVar17 + 8) >> 0x20) *
                                          auVar18._12_4_)),
                           (float)((double)auVar21._0_4_ * auVar19._0_8_ +
                                  (double)((float)*(undefined8 *)(*pauVar17 + 8) * auVar18._8_4_)));
      *puVar8 = CONCAT44((float)((double)(float)((ulong)uVar5 >> 0x20) * auVar19._8_8_ +
                                (double)((float)((ulong)uVar2 >> 0x20) * auVar18._4_4_)),
                         (float)((double)(float)uVar5 * auVar19._0_8_ +
                                (double)((float)uVar2 * auVar18._0_4_)));
      puVar8 = puVar8 + 2;
      pauVar16 = pauVar16 + 1;
      pauVar17 = pauVar17 + 1;
    } while (uVar14 != 0);
    if (uVar10 != uVar6) goto LAB_01339690;
  }
  if ((int)param_4 < 1) {
    return;
  }
  uVar10 = 0;
  if (3 < param_4) {
    pauVar16 = (undefined1 (*) [16])((long)param_1 + (lVar11 * 2 + uVar6) * 4);
    if ((*param_2 + lVar7 <= param_1 + lVar11 || pauVar16 <= param_2) &&
       (*param_3 + lVar7 <= param_1 + lVar11 || pauVar16 <= param_3)) {
      uVar10 = uVar6 & 0xfffffffc;
      auVar18 = NEON_fmov(0x3fe0000000000000,8);
      puVar8 = param_1 + lVar11;
      uVar14 = uVar10;
      pauVar16 = param_3;
      pauVar17 = param_2;
      do {
        uVar2 = *(undefined8 *)*pauVar17;
        uVar5 = *(undefined8 *)*pauVar16;
        uVar14 = uVar14 - 4;
        auVar19 = NEON_ext(*pauVar16,*pauVar16,8,1);
        puVar8[1] = CONCAT44((float)((double)auVar19._4_4_ * auVar18._8_8_ +
                                    (double)((float)((ulong)*(undefined8 *)(*pauVar17 + 8) >> 0x20)
                                            * 0.5)),
                             (float)((double)auVar19._0_4_ * auVar18._0_8_ +
                                    (double)((float)*(undefined8 *)(*pauVar17 + 8) * 0.5)));
        *puVar8 = CONCAT44((float)((double)(float)((ulong)uVar5 >> 0x20) * auVar18._8_8_ +
                                  (double)((float)((ulong)uVar2 >> 0x20) * 0.5)),
                           (float)((double)(float)uVar5 * auVar18._0_8_ +
                                  (double)((float)uVar2 * 0.5)));
        puVar8 = puVar8 + 2;
        pauVar16 = pauVar16 + 1;
        pauVar17 = pauVar17 + 1;
      } while (uVar14 != 0);
      if (uVar10 == uVar6) goto LAB_01339740;
    }
  }
  lVar15 = uVar6 - uVar10;
  pfVar9 = (float *)((long)param_1 + (uVar10 + lVar11 * 2) * 4);
  pfVar12 = (float *)(*param_3 + uVar10 * 4);
  pfVar13 = (float *)(*param_2 + uVar10 * 4);
  do {
    lVar15 = lVar15 + -1;
    *pfVar9 = *pfVar12 * 0.5 + *pfVar13 * 0.5;
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar13 + 1;
  } while (lVar15 != 0);
LAB_01339740:
  if (0 < (int)param_4) {
    uVar10 = 0;
    if (3 < param_4) {
      puVar1 = (undefined1 *)((long)param_1 + lVar11 * 0xc);
      pauVar16 = (undefined1 (*) [16])((long)param_1 + (lVar11 * 3 + uVar6) * 4);
      if ((*param_2 + lVar7 <= puVar1 || pauVar16 <= param_2) &&
         (*param_3 + lVar7 <= puVar1 || pauVar16 <= param_3)) {
        uVar10 = uVar6 & 0xfffffffc;
        auVar18 = NEON_fmov(0x3e800000,4);
        auVar19 = NEON_fmov(0x3fe8000000000000,8);
        puVar8 = (undefined8 *)((long)param_1 + lVar11 * 0xc);
        uVar14 = uVar10;
        pauVar16 = param_3;
        pauVar17 = param_2;
        do {
          uVar2 = *(undefined8 *)*pauVar17;
          uVar5 = *(undefined8 *)*pauVar16;
          uVar14 = uVar14 - 4;
          auVar21 = NEON_ext(*pauVar16,*pauVar16,8,1);
          puVar8[1] = CONCAT44((float)((double)auVar21._4_4_ * auVar19._8_8_ +
                                      (double)((float)((ulong)*(undefined8 *)(*pauVar17 + 8) >> 0x20
                                                      ) * auVar18._12_4_)),
                               (float)((double)auVar21._0_4_ * auVar19._0_8_ +
                                      (double)((float)*(undefined8 *)(*pauVar17 + 8) * auVar18._8_4_
                                              )));
          *puVar8 = CONCAT44((float)((double)(float)((ulong)uVar5 >> 0x20) * auVar19._8_8_ +
                                    (double)((float)((ulong)uVar2 >> 0x20) * auVar18._4_4_)),
                             (float)((double)(float)uVar5 * auVar19._0_8_ +
                                    (double)((float)uVar2 * auVar18._0_4_)));
          puVar8 = puVar8 + 2;
          pauVar16 = pauVar16 + 1;
          pauVar17 = pauVar17 + 1;
        } while (uVar14 != 0);
        if (uVar10 == uVar6) {
          return;
        }
      }
    }
    lVar7 = uVar6 - uVar10;
    pfVar9 = (float *)((long)param_1 + (uVar10 + lVar11 * 3) * 4);
    pfVar12 = (float *)(*param_3 + uVar10 * 4);
    pfVar13 = (float *)(*param_2 + uVar10 * 4);
    do {
      lVar7 = lVar7 + -1;
      *pfVar9 = *pfVar12 * 0.75 + *pfVar13 * 0.25;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar13 + 1;
    } while (lVar7 != 0);
  }
  return;
}

