// rea decompile_all
// name: FUN_008c659c
// address: 0x8c659c
// body: available
// range: 0x8c659c-0x8c672b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_008c659c(long *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (1 < (int)param_1[1]) {
    FUN_008c672c(param_1);
    uVar14 = *(uint *)(param_1 + 1);
    puVar10 = (undefined8 *)*param_1;
    uVar18 = puVar10[1];
    uVar17 = *puVar10;
    puVar7 = puVar10 + (long)(int)(uVar14 - 1) * 3;
    uVar12 = puVar10[2];
    uVar16 = *puVar7;
    uVar11 = puVar7[2];
    puVar10[1] = puVar7[1];
    *puVar10 = uVar16;
    puVar10[2] = uVar11;
    puVar7[1] = uVar18;
    *puVar7 = uVar17;
    puVar7[2] = uVar12;
    if (2 < (int)uVar14) {
      uVar9 = (ulong)uVar14 - 1;
      do {
        lVar13 = *param_1;
        uVar14 = 0;
        do {
          uVar8 = (long)(int)uVar14 << 1 | 1;
          puVar10 = (undefined8 *)(lVar13 + (long)(int)uVar14 * 0x18);
          uVar6 = *(ulong *)(lVar13 + uVar8 * 0x18 + 0x10);
          pbVar4 = &DAT_002cdcd4;
          if ((ulong)puVar10[2] <= uVar6) {
            pbVar4 = &DAT_002cdcd5;
          }
          pbVar5 = &DAT_002cdcd3;
          if (uVar6 != puVar10[2]) {
            pbVar5 = pbVar4;
          }
          uVar2 = uVar14 * 2 + 2;
          uVar3 = (uint)uVar8;
          if (*pbVar5 == 0 || (int)((uint)*pbVar5 * 0x1000000) < 0) {
            uVar3 = uVar14;
          }
          uVar15 = uVar3;
          if (uVar9 != uVar2) {
            uVar8 = *(ulong *)(lVar13 + (long)(int)uVar2 * 0x18 + 0x10);
            uVar6 = *(ulong *)(lVar13 + (long)(int)uVar3 * 0x18 + 0x10);
            pbVar4 = &DAT_002cdcd4;
            if (uVar6 <= uVar8) {
              pbVar4 = &DAT_002cdcd5;
            }
            pbVar5 = &DAT_002cdcd3;
            if (uVar8 != uVar6) {
              pbVar5 = pbVar4;
            }
            uVar15 = uVar2;
            if (*pbVar5 == 0 || (int)((uint)*pbVar5 * 0x1000000) < 0) {
              uVar15 = uVar3;
            }
          }
          if (uVar15 == uVar14) break;
          puVar7 = (undefined8 *)(lVar13 + (long)(int)uVar15 * 0x18);
          uVar18 = puVar10[1];
          uVar17 = *puVar10;
          uVar12 = puVar10[2];
          uVar16 = *puVar7;
          uVar11 = puVar7[2];
          puVar10[1] = puVar7[1];
          *puVar10 = uVar16;
          puVar10[2] = uVar11;
          puVar7[1] = uVar18;
          *puVar7 = uVar17;
          puVar7[2] = uVar12;
          uVar14 = uVar15;
        } while ((int)uVar15 < (int)((uint)(uVar9 >> 1) & 0x7fffffff));
        puVar10 = (undefined8 *)*param_1;
        puVar7 = puVar10 + (uVar9 - 1) * 3;
        uVar18 = puVar10[1];
        uVar17 = *puVar10;
        uVar12 = puVar10[2];
        uVar16 = *puVar7;
        uVar11 = puVar7[2];
        puVar10[1] = puVar7[1];
        *puVar10 = uVar16;
        puVar10[2] = uVar11;
        puVar7[1] = uVar18;
        *puVar7 = uVar17;
        puVar7[2] = uVar12;
        bVar1 = 2 < (long)uVar9;
        uVar9 = uVar9 - 1;
      } while (bVar1);
    }
  }
  return param_1;
}

