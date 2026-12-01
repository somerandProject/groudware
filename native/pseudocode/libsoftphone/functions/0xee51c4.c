// rea decompile_all
// name: FUN_00ee51c4
// address: 0xee51c4
// body: available
// range: 0xee51c4-0xee53f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee51c4(int *param_1,float *param_2,long param_3,long param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  iVar13 = *param_1;
  lVar12 = *(long *)(param_1 + 10);
  iVar14 = iVar13 >> 1;
  if (0 < param_6) {
    iVar4 = param_6;
    do {
      iVar13 = iVar14;
      lVar12 = lVar12 + (long)iVar13 * 4;
      iVar4 = iVar4 + -1;
      iVar14 = iVar13 >> 1;
    } while (iVar4 != 0);
  }
  lVar3 = *(long *)(param_1 + (long)param_6 * 2 + 2);
  lVar5 = param_3 + (long)((int)param_5 >> 1) * 4;
  if (iVar13 < 4) {
    FUN_00ee53f4(lVar3,lVar5);
  }
  else {
    lVar7 = *(long *)(lVar3 + 0x30);
    iVar4 = iVar13 >> 2;
    uVar9 = -(ulong)((param_7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
            (ulong)(param_7 << 1) << 2;
    lVar6 = 0;
    lVar2 = (long)((ulong)param_5 << 0x20) >> 0x21;
    pfVar8 = param_2 + (int)((iVar14 + -1) * param_7);
    do {
      fVar15 = *pfVar8;
      fVar16 = *param_2;
      fVar17 = *(float *)(lVar12 + lVar6 * 4);
      fVar18 = *(float *)(lVar12 + (long)iVar4 * 4 + lVar6 * 4);
      lVar11 = (long)*(short *)(lVar7 + lVar6 * 2);
      lVar6 = lVar6 + 1;
      param_2 = (float *)((long)param_2 + uVar9);
      pfVar8 = (float *)((long)pfVar8 - uVar9);
      *(float *)(lVar5 + (lVar11 << 3 | 4U)) = fVar15 * fVar17 + fVar16 * fVar18;
      *(float *)(lVar5 + lVar11 * 8) = fVar17 * fVar16 - fVar15 * fVar18;
    } while (lVar6 < iVar4);
    FUN_00ee53f4(lVar3,lVar5);
    if (3 < iVar13) {
      lVar7 = (long)iVar14 * 4;
      lVar3 = (long)iVar4 * 4;
      lVar5 = 0;
      pfVar10 = (float *)(param_3 + (iVar14 + lVar2) * 4 + -4);
      pfVar8 = (float *)(param_3 + lVar2 * 4 + 4);
      lVar6 = lVar3;
      do {
        lVar7 = lVar7 + -4;
        lVar6 = lVar6 + -4;
        fVar17 = pfVar8[-1];
        fVar15 = *(float *)(lVar12 + lVar5 * 4);
        fVar16 = *(float *)(lVar12 + lVar3);
        lVar5 = lVar5 + 1;
        lVar3 = lVar3 + 4;
        fVar18 = pfVar10[-1];
        fVar19 = *pfVar10;
        pfVar8[-1] = *pfVar8 * fVar15 + fVar17 * fVar16;
        *pfVar10 = *pfVar8 * fVar16 - fVar17 * fVar15;
        fVar15 = *(float *)(lVar12 + lVar6);
        fVar16 = *(float *)(lVar12 + lVar7);
        pfVar10[-1] = fVar19 * fVar15 + fVar18 * fVar16;
        *pfVar8 = fVar19 * fVar16 - fVar18 * fVar15;
        pfVar10 = pfVar10 + -2;
        pfVar8 = pfVar8 + 2;
      } while (lVar5 < (long)((ulong)(iVar4 + 1) << 0x20) >> 0x21);
    }
  }
  uVar1 = param_5;
  if ((int)param_5 < 0) {
    uVar1 = param_5 + 1;
  }
  if (1 < (int)param_5) {
    lVar5 = (long)(int)param_5 * 4;
    lVar12 = 0;
    do {
      lVar5 = lVar5 + -4;
      lVar3 = lVar12 * 4;
      fVar15 = *(float *)(param_3 + lVar5);
      fVar16 = *(float *)(param_4 + lVar5);
      fVar17 = *(float *)(param_3 + lVar3);
      fVar18 = *(float *)(param_4 + lVar3);
      lVar12 = lVar12 + 1;
      *(float *)(param_3 + lVar3) = fVar17 * fVar16 - fVar15 * fVar18;
      *(float *)(param_3 + lVar5) = fVar15 * fVar16 + fVar17 * fVar18;
    } while ((int)uVar1 >> 1 != (int)lVar12);
  }
  return;
}

