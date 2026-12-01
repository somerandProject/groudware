// rea decompile_all
// name: FUN_0107bdd0
// address: 0x107bdd0
// body: available
// range: 0x107bdd0-0x107bed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107bdd0(int *param_1,float *param_2)

{
  float *pfVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  lVar6 = 0;
  uVar7 = 1;
  do {
    uVar8 = 0;
    uVar2 = (int)uVar7 << 1;
    pfVar9 = param_2;
    do {
      fVar11 = (float)(&DAT_0030b490)[lVar6 * 0x400 + uVar8 * 2];
      fVar12 = (float)(&DAT_0030b490 + lVar6 * 0x400 + uVar8 * 2)[1];
      uVar4 = uVar8;
      pfVar10 = pfVar9;
      fVar13 = -fVar12;
      if (*param_1 != 0) {
        fVar13 = fVar12;
      }
      do {
        pfVar1 = pfVar10 + uVar7 * 2;
        uVar5 = *(undefined8 *)pfVar10;
        uVar4 = uVar4 + (long)(int)uVar2;
        fVar14 = *pfVar1;
        *(undefined8 *)pfVar1 = uVar5;
        fVar12 = fVar11 * pfVar1[1] + fVar13 * fVar14;
        fVar14 = fVar13 * -pfVar1[1] + fVar11 * fVar14;
        pfVar1[1] = pfVar1[1] - fVar12;
        pfVar10[1] = fVar12 + (float)((ulong)uVar5 >> 0x20);
        *pfVar1 = (float)uVar5 - fVar14;
        *pfVar10 = fVar14 + (float)uVar5;
        pfVar10 = pfVar10 + uVar7 * 4;
      } while (uVar4 < 0x200);
      uVar8 = uVar8 + 1;
      pfVar9 = pfVar9 + 2;
    } while (uVar8 != uVar7);
    lVar6 = lVar6 + 1;
    uVar7 = (ulong)uVar2;
  } while (lVar6 != 9);
  if (*param_1 == 1) {
    lVar6 = 0xfe0;
    do {
      pfVar9 = (float *)((long)param_2 + lVar6);
      bVar3 = lVar6 != 0;
      *pfVar9 = *pfVar9 * 0.001953125;
      pfVar9[1] = pfVar9[1] * 0.001953125;
      pfVar9[2] = pfVar9[2] * 0.001953125;
      pfVar9[3] = pfVar9[3] * 0.001953125;
      pfVar9[4] = pfVar9[4] * 0.001953125;
      pfVar9[5] = pfVar9[5] * 0.001953125;
      pfVar9[6] = pfVar9[6] * 0.001953125;
      pfVar9[7] = pfVar9[7] * 0.001953125;
      lVar6 = lVar6 + -0x20;
    } while (bVar3);
  }
  return;
}

