// rea decompile_all
// name: FUN_01264258
// address: 0x1264258
// body: available
// range: 0x1264258-0x1264347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01264258(float param_1,ulong param_2,ulong param_3,ulong param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  undefined8 *puVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  if (0 < (int)param_5) {
    uVar3 = (ulong)param_5;
    fVar14 = 1.0 - param_1;
    if (param_5 < 8) {
      uVar5 = 0;
    }
    else {
      lVar4 = uVar3 * 4;
      uVar5 = 0;
      if ((param_3 + lVar4 <= param_2 || param_2 + lVar4 <= param_3) &&
         (param_4 + lVar4 <= param_2 || param_2 + lVar4 <= param_4)) {
        uVar5 = uVar3 & 0xfffffff8;
        puVar6 = (undefined8 *)(param_3 + 0x10);
        puVar8 = (undefined8 *)(param_4 + 0x10);
        puVar10 = (undefined8 *)(param_2 + 0x10);
        uVar13 = uVar5;
        do {
          puVar1 = puVar8 + -1;
          uVar15 = puVar8[-2];
          uVar17 = puVar8[1];
          uVar16 = *puVar8;
          puVar8 = puVar8 + 4;
          uVar13 = uVar13 - 8;
          puVar2 = puVar6 + -1;
          uVar18 = puVar6[-2];
          uVar20 = puVar6[1];
          uVar19 = *puVar6;
          puVar6 = puVar6 + 4;
          puVar10[-1] = CONCAT44(fVar14 * (float)((ulong)*puVar1 >> 0x20) +
                                 (float)((ulong)*puVar2 >> 0x20) * param_1,
                                 fVar14 * (float)*puVar1 + (float)*puVar2 * param_1);
          puVar10[-2] = CONCAT44(fVar14 * (float)((ulong)uVar15 >> 0x20) +
                                 (float)((ulong)uVar18 >> 0x20) * param_1,
                                 fVar14 * (float)uVar15 + (float)uVar18 * param_1);
          puVar10[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) * fVar14 +
                                (float)((ulong)uVar20 >> 0x20) * param_1,
                                (float)uVar17 * fVar14 + (float)uVar20 * param_1);
          *puVar10 = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar14 +
                              (float)((ulong)uVar19 >> 0x20) * param_1,
                              (float)uVar16 * fVar14 + (float)uVar19 * param_1);
          puVar10 = puVar10 + 4;
        } while (uVar13 != 0);
        if (uVar5 == uVar3) {
          return;
        }
      }
    }
    lVar11 = uVar5 * 4;
    lVar4 = uVar3 - uVar5;
    pfVar7 = (float *)(param_2 + lVar11);
    pfVar9 = (float *)(param_4 + lVar11);
    pfVar12 = (float *)(param_3 + lVar11);
    do {
      lVar4 = lVar4 + -1;
      *pfVar7 = fVar14 * *pfVar9 + *pfVar12 * param_1;
      pfVar7 = pfVar7 + 1;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar12 + 1;
    } while (lVar4 != 0);
  }
  return;
}

