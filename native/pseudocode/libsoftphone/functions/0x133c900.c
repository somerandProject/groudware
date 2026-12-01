// rea decompile_all
// name: FUN_0133c900
// address: 0x133c900
// body: available
// range: 0x133c900-0x133cab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133c900(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  ulong uVar7;
  float *pfVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 (*pauVar12) [16];
  undefined8 *puVar13;
  undefined4 uVar14;
  long lVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float afStack_210 [128];
  
  uVar7 = (ulong)param_3;
  lVar10 = -(uVar7 * 4 + 0xf & 0x7fffffff0);
  pfVar8 = (float *)((long)afStack_210 + lVar10 + 0x200);
  if ((int)param_3 < 1) {
    return;
  }
  if (param_3 < 8) {
    uVar9 = 0;
  }
  else {
    uVar9 = uVar7 & 0xfffffff8;
    pauVar12 = (undefined1 (*) [16])(param_2 + 0x10);
    puVar13 = (undefined8 *)((long)afStack_210 + lVar10 + 0x210);
    uVar11 = uVar9;
    do {
      auVar2 = pauVar12[-1];
      auVar3 = *pauVar12;
      pauVar12 = pauVar12 + 2;
      uVar11 = uVar11 - 8;
      auVar19 = NEON_ext(auVar2,auVar2,8,1);
      auVar20 = NEON_ext(auVar3,auVar3,8,1);
      puVar13[-1] = CONCAT44(auVar19._4_4_ * 1273.2395,auVar19._0_4_ * 1273.2395);
      puVar13[-2] = CONCAT44(auVar2._4_4_ * 1273.2395,auVar2._0_4_ * 1273.2395);
      puVar13[1] = CONCAT44(auVar20._4_4_ * 1273.2395,auVar20._0_4_ * 1273.2395);
      *puVar13 = CONCAT44(auVar3._4_4_ * 1273.2395,auVar3._0_4_ * 1273.2395);
      puVar13 = puVar13 + 4;
    } while (uVar11 != 0);
    if (uVar9 == uVar7) goto LAB_0133c9ec;
  }
  lVar10 = uVar7 - uVar9;
  pfVar16 = pfVar8 + uVar9;
  pfVar5 = (float *)(param_2 + uVar9 * 4);
  do {
    lVar10 = lVar10 + -1;
    *pfVar16 = *pfVar5 * 1273.2395;
    pfVar16 = pfVar16 + 1;
    pfVar5 = pfVar5 + 1;
  } while (lVar10 != 0);
LAB_0133c9ec:
  if (0 < (int)param_3) {
    uVar11 = 0;
    do {
      if ((int)(&DAT_013ffeb8)[uVar11 * 6] < 1) {
        uVar14 = 0;
      }
      else {
        uVar1 = (&DAT_013ffeb0)[uVar11 * 6];
        pfVar16 = (float *)(&PTR_DAT_013ffec0)[uVar11 * 3];
        lVar10 = 0;
        lVar15 = 0;
        fVar17 = 1e+32;
        do {
          fVar18 = 0.0;
          if (0 < (int)uVar1) {
            pfVar5 = pfVar8;
            uVar9 = (ulong)uVar1;
            pfVar6 = pfVar16;
            do {
              uVar9 = uVar9 - 1;
              fVar18 = fVar18 + (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5);
              pfVar5 = pfVar5 + 1;
              pfVar6 = pfVar6 + 1;
            } while (uVar9 != 0);
          }
          uVar14 = (undefined4)lVar10;
          lVar4 = lVar10;
          if (fVar17 <= fVar18) {
            uVar14 = (undefined4)lVar15;
            fVar18 = fVar17;
            lVar4 = lVar15;
          }
          lVar15 = lVar4;
          fVar17 = fVar18;
          lVar10 = lVar10 + 1;
          pfVar16 = pfVar16 + (int)uVar1;
        } while (lVar10 != (int)(&DAT_013ffeb8)[uVar11 * 6]);
      }
      *(undefined4 *)(param_1 + uVar11 * 4) = uVar14;
      uVar11 = uVar11 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar11 != uVar7);
  }
  return;
}

