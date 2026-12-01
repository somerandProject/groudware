// rea decompile_all
// name: FUN_0133cab8
// address: 0x133cab8
// body: available
// range: 0x133cab8-0x133cc63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133cab8(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  float *pfVar9;
  undefined **ppuVar10;
  ulong uVar11;
  long lVar12;
  undefined1 (*pauVar13) [16];
  float *pfVar14;
  int *piVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float afStack_210 [128];
  
  uVar8 = (ulong)param_3;
  lVar5 = -(uVar8 * 4 + 0xf & 0x7fffffff0);
  if ((int)param_3 < 1) {
    return;
  }
  if (param_3 < 3) {
    uVar11 = 0;
  }
  else {
    uVar11 = uVar8 & 0xfffffffe;
    piVar15 = (int *)(param_2 + 4);
    piVar18 = &DAT_013ffec8;
    puVar16 = (undefined4 *)((long)afStack_210 + lVar5 + 0x204);
    uVar19 = uVar11;
    do {
      piVar1 = piVar18 + -6;
      piVar3 = piVar15 + -1;
      plVar2 = (long *)(piVar18 + -2);
      uVar19 = uVar19 - 2;
      uVar4 = *(undefined4 *)(*(long *)(piVar18 + 4) + (long)(*piVar15 * *piVar18) * 4);
      piVar18 = piVar18 + 0xc;
      piVar15 = piVar15 + 2;
      puVar16[-1] = *(undefined4 *)(*plVar2 + (long)(*piVar3 * *piVar1) * 4);
      *puVar16 = uVar4;
      puVar16 = puVar16 + 2;
    } while (uVar19 != 0);
    if (uVar11 == uVar8) goto LAB_0133cb90;
  }
  lVar12 = uVar8 - uVar11;
  ppuVar10 = &PTR_DAT_013ffec0 + uVar11 * 3;
  puVar16 = (undefined4 *)((long)afStack_210 + uVar11 * 4 + lVar5 + -0x10 + 0x210);
  piVar15 = (int *)(param_2 + uVar11 * 4);
  do {
    lVar12 = lVar12 + -1;
    *puVar16 = *(undefined4 *)(*ppuVar10 + (long)(*piVar15 * *(int *)(ppuVar10 + -2)) * 4);
    ppuVar10 = ppuVar10 + 3;
    puVar16 = puVar16 + 1;
    piVar15 = piVar15 + 1;
  } while (lVar12 != 0);
LAB_0133cb90:
  if (0 < (int)param_3) {
    if (param_3 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar8 & 0xfffffff8;
      pauVar13 = (undefined1 (*) [16])((long)afStack_210 + lVar5 + 0x210);
      puVar17 = (undefined8 *)(param_1 + 0x10);
      uVar19 = uVar11;
      do {
        auVar6 = pauVar13[-1];
        auVar7 = *pauVar13;
        pauVar13 = pauVar13 + 2;
        uVar19 = uVar19 - 8;
        auVar20 = NEON_ext(auVar6,auVar6,8,1);
        auVar21 = NEON_ext(auVar7,auVar7,8,1);
        puVar17[-1] = CONCAT44(auVar20._4_4_ * 0.0007853982,auVar20._0_4_ * 0.0007853982);
        puVar17[-2] = CONCAT44(auVar6._4_4_ * 0.0007853982,auVar6._0_4_ * 0.0007853982);
        puVar17[1] = CONCAT44(auVar21._4_4_ * 0.0007853982,auVar21._0_4_ * 0.0007853982);
        *puVar17 = CONCAT44(auVar7._4_4_ * 0.0007853982,auVar7._0_4_ * 0.0007853982);
        puVar17 = puVar17 + 4;
      } while (uVar19 != 0);
      if (uVar11 == uVar8) {
        return;
      }
    }
    lVar12 = uVar8 - uVar11;
    pfVar9 = (float *)((long)afStack_210 + uVar11 * 4 + lVar5 + -0x10 + 0x210);
    pfVar14 = (float *)(param_1 + uVar11 * 4);
    do {
      lVar12 = lVar12 + -1;
      *pfVar14 = *pfVar9 * 0.0007853982;
      pfVar9 = pfVar9 + 1;
      pfVar14 = pfVar14 + 1;
    } while (lVar12 != 0);
  }
  return;
}

