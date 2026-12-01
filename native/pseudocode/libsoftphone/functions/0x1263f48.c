// rea decompile_all
// name: FUN_01263f48
// address: 0x1263f48
// body: available
// range: 0x1263f48-0x1264033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01263f48(long param_1,long param_2,long param_3,int param_4)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_4 != 0) {
    lVar5 = (long)param_4;
    uVar2 = param_4 - 1;
    if (6 < uVar2) {
      lVar8 = lVar5 * 4;
      lVar6 = (~(ulong)uVar2 + lVar5) * 4;
      if (((ulong)(param_2 + lVar8) <= (ulong)(param_1 + lVar6) ||
           (ulong)(param_1 + lVar8) <= (ulong)(param_2 + lVar6)) &&
         ((ulong)(param_3 + lVar8) <= (ulong)(param_1 + lVar6) ||
          (ulong)(param_1 + lVar8) <= (ulong)(param_3 + lVar6))) {
        uVar1 = (ulong)uVar2 + 1;
        lVar8 = lVar8 + -0x10;
        uVar7 = uVar1 & 0x1fffffff8;
        puVar9 = (undefined8 *)(param_2 + lVar8);
        lVar5 = lVar5 - uVar7;
        puVar10 = (undefined8 *)(param_1 + lVar8);
        puVar11 = (undefined8 *)(param_3 + lVar8);
        uVar12 = uVar7;
        do {
          puVar3 = puVar9 + -1;
          uVar15 = puVar9[-2];
          uVar14 = puVar9[1];
          uVar13 = *puVar9;
          uVar12 = uVar12 - 8;
          puVar9 = puVar9 + -4;
          puVar4 = puVar11 + -1;
          uVar18 = puVar11[-2];
          uVar17 = puVar11[1];
          uVar16 = *puVar11;
          puVar11 = puVar11 + -4;
          puVar10[-1] = CONCAT44((float)((ulong)*puVar3 >> 0x20) * (float)((ulong)*puVar4 >> 0x20),
                                 (float)*puVar3 * (float)*puVar4);
          puVar10[-2] = CONCAT44((float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20),
                                 (float)uVar15 * (float)uVar18);
          puVar10[1] = CONCAT44((float)((ulong)uVar14 >> 0x20) * (float)((ulong)uVar17 >> 0x20),
                                (float)uVar14 * (float)uVar17);
          *puVar10 = CONCAT44((float)((ulong)uVar13 >> 0x20) * (float)((ulong)uVar16 >> 0x20),
                              (float)uVar13 * (float)uVar16);
          puVar10 = puVar10 + -4;
        } while (uVar12 != 0);
        if (uVar1 == uVar7) {
          return;
        }
      }
    }
    do {
      lVar6 = lVar5 * 4;
      lVar5 = lVar5 + -1;
      *(float *)(param_1 + -4 + lVar6) =
           *(float *)(param_2 + -4 + lVar6) * *(float *)(param_3 + -4 + lVar6);
    } while ((int)lVar5 != 0);
  }
  return;
}

