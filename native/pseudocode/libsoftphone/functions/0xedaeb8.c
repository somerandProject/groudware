// rea decompile_all
// name: FUN_00edaeb8
// address: 0xedaeb8
// body: available
// range: 0xedaeb8-0xedafc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00edaeb8(float *param_1,float *param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  float *pfVar3;
  ulong uVar4;
  ulong uVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar13 = *param_2;
  memset(param_1,0,-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_3 << 2);
  if (*param_2 != 0.0) {
    lVar2 = 0;
    pfVar3 = param_1 + -1;
    uVar4 = 1;
    uVar5 = 0;
    do {
      if ((long)(int)param_3 <= (long)uVar5) {
        return;
      }
      fVar9 = 0.0;
      if (uVar5 != 0) {
        pfVar6 = param_1;
        lVar7 = lVar2;
        do {
          pfVar8 = (float *)((long)param_2 + lVar7);
          lVar7 = lVar7 + -4;
          fVar9 = fVar9 + *pfVar6 * *pfVar8;
          pfVar6 = pfVar6 + 1;
        } while (lVar7 != 0);
      }
      uVar1 = uVar5 + 1;
      fVar9 = (fVar9 + param_2[uVar1]) / fVar13;
      fVar10 = -fVar9;
      param_1[uVar5] = fVar10;
      if ((uVar1 & 0xfffffffe) != 0) {
        uVar5 = uVar4 >> 1;
        pfVar6 = pfVar3;
        pfVar8 = param_1;
        do {
          fVar11 = *pfVar6;
          fVar12 = *pfVar8;
          uVar5 = uVar5 - 1;
          *pfVar8 = fVar12 + fVar11 * fVar10;
          *pfVar6 = fVar11 + fVar12 * fVar10;
          pfVar6 = pfVar6 + -1;
          pfVar8 = pfVar8 + 1;
        } while (uVar5 != 0);
      }
      fVar13 = fVar13 - fVar13 * fVar9 * fVar9;
      lVar2 = lVar2 + 4;
      pfVar3 = pfVar3 + 1;
      uVar4 = uVar4 + 1;
      uVar5 = uVar1;
    } while (*param_2 * 0.001 <= fVar13);
  }
  return;
}

