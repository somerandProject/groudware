// rea decompile_all
// name: FUN_01264034
// address: 0x1264034
// body: available
// range: 0x1264034-0x1264257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01264034(undefined4 *param_1,float *param_2,float *param_3,ulong param_4)

{
  undefined1 (*pauVar1) [16];
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  float *pfVar5;
  undefined1 (*pauVar6) [16];
  float *pfVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  undefined1 auVar22 [16];
  
  *param_1 = 0x3f800000;
  uVar3 = (uint)param_4;
  if (2.220446e-16 <= *param_3) {
    fVar17 = -param_3[1] / *param_3;
    *param_2 = fVar17;
    param_1[1] = fVar17;
    if (1 < (int)uVar3) {
      pfVar13 = (float *)(param_1 + 1);
      pfVar11 = param_3 + 1;
      pauVar12 = (undefined1 (*) [16])(param_3 + -2);
      uVar9 = 2;
      fVar17 = *param_3 + *param_2 * *pfVar11;
      pfVar15 = pfVar13;
      uVar14 = 1;
      do {
        uVar2 = uVar14 + 1;
        fVar18 = param_3[uVar2];
        if (uVar14 < 8) {
          uVar16 = 0;
LAB_0126419c:
          pfVar5 = pfVar11 + -uVar16;
          do {
            pfVar7 = pfVar13 + uVar16;
            uVar16 = uVar16 + 1;
            fVar18 = fVar18 + *pfVar5 * *pfVar7;
            pfVar5 = pfVar5 + -1;
          } while (uVar14 != uVar16);
        }
        else {
          uVar4 = uVar14 & 0xfffffffffffffff8;
          uVar16 = uVar14 & 0x7ffffffffffffff8;
          pauVar6 = pauVar12;
          puVar8 = (undefined8 *)(param_1 + 5);
          do {
            uVar4 = uVar4 - 8;
            auVar20 = NEON_rev64(*pauVar6,4);
            auVar20 = NEON_ext(auVar20,auVar20,8,1);
            pauVar1 = pauVar6 + -1;
            pauVar6 = pauVar6 + -2;
            auVar22 = NEON_rev64(*pauVar1,4);
            auVar22 = NEON_ext(auVar22,auVar22,8,1);
            fVar18 = fVar18 + *(float *)(puVar8 + -2) * auVar20._0_4_ +
                     *(float *)((long)puVar8 + -0xc) * auVar20._4_4_ +
                     *(float *)(puVar8 + -1) * auVar20._8_4_ +
                     *(float *)((long)puVar8 + -4) * auVar20._12_4_ + (float)*puVar8 * auVar22._0_4_
                     + (float)((ulong)*puVar8 >> 0x20) * auVar22._4_4_ +
                     (float)puVar8[1] * auVar22._8_4_ +
                     (float)((ulong)puVar8[1] >> 0x20) * auVar22._12_4_;
            puVar8 = puVar8 + 4;
          } while (uVar4 != 0);
          if (uVar14 != uVar16) goto LAB_0126419c;
        }
        uVar16 = uVar9 >> 1;
        fVar19 = -fVar18 / fVar17;
        param_2[uVar14] = fVar19;
        fVar17 = fVar17 + fVar18 * fVar19;
        pfVar5 = pfVar13;
        pfVar7 = pfVar15;
        do {
          fVar18 = *pfVar5;
          uVar16 = uVar16 - 1;
          fVar21 = *pfVar7;
          *pfVar7 = fVar21 + fVar18 * fVar19;
          *pfVar5 = fVar18 + fVar21 * fVar19;
          fVar19 = param_2[uVar14];
          pfVar5 = pfVar5 + 1;
          pfVar7 = pfVar7 + -1;
        } while (uVar16 != 0);
        pauVar12 = (undefined1 (*) [16])(*pauVar12 + 4);
        pfVar11 = pfVar11 + 1;
        pfVar15 = pfVar15 + 1;
        uVar9 = uVar9 + 1;
        param_1[uVar2] = fVar19;
        uVar14 = uVar2;
      } while (uVar2 != (param_4 & 0xffffffff));
    }
  }
  else if (0 < (int)uVar3) {
    uVar9 = param_4 & 0xffffffff;
    if ((uVar3 < 8) || ((param_2 < param_1 + uVar9 + 1 && (param_1 + 1 < param_2 + uVar9)))) {
      param_4 = 0;
    }
    else {
      param_4 = param_4 & 0xfffffff8;
      puVar8 = (undefined8 *)(param_1 + 5);
      pfVar13 = param_2 + 4;
      uVar14 = param_4;
      do {
        puVar8[-1] = 0;
        puVar8[-2] = 0;
        puVar8[1] = 0;
        *puVar8 = 0;
        puVar8 = puVar8 + 4;
        uVar14 = uVar14 - 8;
        pfVar13[-2] = 0.0;
        pfVar13[-1] = 0.0;
        pfVar13[-4] = 0.0;
        pfVar13[-3] = 0.0;
        pfVar13[2] = 0.0;
        pfVar13[3] = 0.0;
        pfVar13[0] = 0.0;
        pfVar13[1] = 0.0;
        pfVar13 = pfVar13 + 8;
      } while (uVar14 != 0);
      if (param_4 == uVar9) {
        return;
      }
    }
    lVar10 = uVar9 - param_4;
    param_1 = param_1 + param_4;
    pfVar13 = param_2 + param_4;
    do {
      param_1 = param_1 + 1;
      lVar10 = lVar10 + -1;
      *pfVar13 = 0.0;
      *param_1 = 0;
      pfVar13 = pfVar13 + 1;
    } while (lVar10 != 0);
  }
  return;
}

