// rea decompile_all
// name: FUN_0107c838
// address: 0x107c838
// body: available
// range: 0x107c838-0x107c943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107c838(long param_1,float *param_2)

{
  long lVar1;
  float *pfVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar7 = 0;
  uVar8 = 1;
  do {
    uVar9 = 0;
    uVar3 = (int)uVar8 << 1;
    pfVar10 = param_2;
    do {
      lVar1 = param_1 + lVar7 * 0x2000 + uVar9 * 8;
      fVar13 = *(float *)(lVar1 + 0x1004);
      fVar12 = *(float *)(lVar1 + 0x1000);
      uVar5 = uVar9;
      pfVar11 = pfVar10;
      fVar14 = -fVar13;
      if (*(int *)(param_1 + 0x15000) != 0) {
        fVar14 = fVar13;
      }
      do {
        pfVar2 = pfVar11 + uVar8 * 2;
        uVar6 = *(undefined8 *)pfVar11;
        uVar5 = uVar5 + (long)(int)uVar3;
        fVar15 = *pfVar2;
        *(undefined8 *)pfVar2 = uVar6;
        fVar13 = fVar12 * pfVar2[1] + fVar14 * fVar15;
        fVar15 = fVar14 * -pfVar2[1] + fVar12 * fVar15;
        pfVar2[1] = pfVar2[1] - fVar13;
        pfVar11[1] = fVar13 + (float)((ulong)uVar6 >> 0x20);
        *pfVar2 = (float)uVar6 - fVar15;
        *pfVar11 = fVar15 + (float)uVar6;
        pfVar11 = pfVar11 + uVar8 * 4;
      } while (uVar5 < 0x400);
      uVar9 = uVar9 + 1;
      pfVar10 = pfVar10 + 2;
    } while (uVar9 != uVar8);
    lVar7 = lVar7 + 1;
    uVar8 = (ulong)uVar3;
  } while (lVar7 != 10);
  if (*(int *)(param_1 + 0x15000) == 1) {
    lVar7 = 0x1fe0;
    do {
      pfVar10 = (float *)((long)param_2 + lVar7);
      bVar4 = lVar7 != 0;
      *pfVar10 = *pfVar10 * 0.0009765625;
      pfVar10[1] = pfVar10[1] * 0.0009765625;
      pfVar10[2] = pfVar10[2] * 0.0009765625;
      pfVar10[3] = pfVar10[3] * 0.0009765625;
      pfVar10[4] = pfVar10[4] * 0.0009765625;
      pfVar10[5] = pfVar10[5] * 0.0009765625;
      pfVar10[6] = pfVar10[6] * 0.0009765625;
      pfVar10[7] = pfVar10[7] * 0.0009765625;
      lVar7 = lVar7 + -0x20;
    } while (bVar4);
  }
  return;
}

