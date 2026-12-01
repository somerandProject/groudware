// rea decompile_all
// name: FUN_0133e22c
// address: 0x133e22c
// body: available
// range: 0x133e22c-0x133e393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0133e22c(float *param_1,long param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  int iVar12;
  undefined1 auVar11 [16];
  float fVar13;
  float fVar14;
  
  fVar3 = param_1[1];
  if (0 < (int)fVar3) {
    auVar11 = NEON_fmov(0x3fe0000000000000,8);
    fVar14 = *param_1;
    dVar9 = (double)fVar14;
    lVar6 = 1;
    do {
      dVar10 = (double)(int)lVar6;
      iVar7 = (int)(long)((dVar10 + -0.5) * dVar9 * 81.4873275756836 + auVar11._0_8_);
      iVar12 = (int)(long)((dVar10 + 0.5) * dVar9 * 81.4873275756836 + auVar11._8_8_);
      fVar8 = 0.0;
      if (iVar7 < iVar12) {
        pfVar4 = (float *)(param_2 + 4 + (long)iVar7 * 8);
        lVar5 = (long)iVar12 - (long)iVar7;
        fVar8 = 0.0;
        do {
          pfVar2 = pfVar4 + -1;
          fVar13 = *pfVar4;
          lVar5 = lVar5 + -1;
          pfVar4 = pfVar4 + 2;
          fVar8 = fVar8 + *pfVar2 * *pfVar2 + fVar13 * fVar13;
        } while (lVar5 != 0);
      }
      param_1[lVar6 + 2] = SQRT(fVar8);
      if (param_4 != 0) {
        pfVar4 = (float *)(param_2 +
                          (long)(int)((fVar14 * (float)(int)lVar6) / 0.012271847 + 0.5) * 8);
        fVar8 = atan2f(pfVar4[1],*pfVar4);
        param_1[lVar6 + 0x53] = fVar8;
      }
      bVar1 = lVar6 < (int)fVar3;
      lVar6 = lVar6 + 1;
    } while (bVar1);
  }
  return;
}

