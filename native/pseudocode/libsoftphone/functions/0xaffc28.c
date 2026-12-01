// rea decompile_all
// name: FUN_00affc28
// address: 0xaffc28
// body: available
// range: 0xaffc28-0xaffda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00affc28(undefined8 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  
  if (1 < *(int *)(param_1 + 1)) {
    FUN_00affda4(param_1);
    uVar14 = *(uint *)(param_1 + 1);
    puVar9 = (undefined4 *)*param_1;
    uVar8 = *puVar9;
    puVar2 = puVar9 + (long)(int)(uVar14 - 1) * 4;
    uVar12 = *(undefined8 *)(puVar9 + 2);
    uVar11 = *(undefined8 *)(puVar2 + 2);
    *puVar9 = *puVar2;
    *puVar2 = uVar8;
    *(undefined8 *)(puVar9 + 2) = uVar11;
    *(undefined8 *)(puVar2 + 2) = uVar12;
    if (2 < (int)uVar14) {
      uVar10 = (ulong)uVar14 - 1;
      do {
        lVar13 = *(long *)(puVar9 + 2);
        uVar14 = 0;
        do {
          lVar15 = (long)(int)uVar14;
          uVar4 = lVar15 << 1 | 1;
          pbVar6 = &DAT_002cdcd4;
          if (lVar13 <= *(long *)(puVar9 + uVar4 * 4 + 2)) {
            pbVar6 = &DAT_002cdcd5;
          }
          pbVar7 = &DAT_002cdcd3;
          if (*(long *)(puVar9 + uVar4 * 4 + 2) != lVar13) {
            pbVar7 = pbVar6;
          }
          uVar3 = uVar14 * 2 + 2;
          uVar5 = (uint)uVar4;
          if (*pbVar7 == 0 || (int)((uint)*pbVar7 * 0x1000000) < 0) {
            uVar5 = uVar14;
          }
          uVar16 = uVar5;
          if (uVar10 != uVar3) {
            pbVar6 = &DAT_002cdcd4;
            if (*(long *)(puVar9 + (long)(int)uVar5 * 4 + 2) <=
                *(long *)(puVar9 + (long)(int)uVar3 * 4 + 2)) {
              pbVar6 = &DAT_002cdcd5;
            }
            pbVar7 = &DAT_002cdcd3;
            if (*(long *)(puVar9 + (long)(int)uVar3 * 4 + 2) !=
                *(long *)(puVar9 + (long)(int)uVar5 * 4 + 2)) {
              pbVar7 = pbVar6;
            }
            uVar16 = uVar3;
            if (*pbVar7 == 0 || (int)((uint)*pbVar7 * 0x1000000) < 0) {
              uVar16 = uVar5;
            }
          }
          if (uVar16 == uVar14) break;
          puVar2 = puVar9 + (long)(int)uVar16 * 4;
          uVar8 = puVar9[lVar15 * 4];
          uVar11 = *(undefined8 *)(puVar2 + 2);
          puVar9[lVar15 * 4] = *puVar2;
          *(undefined8 *)(puVar9 + (long)(int)uVar14 * 4 + 2) = uVar11;
          *puVar2 = uVar8;
          *(long *)(puVar2 + 2) = lVar13;
          uVar14 = uVar16;
        } while ((int)uVar16 < (int)((uint)(uVar10 >> 1) & 0x7fffffff));
        uVar8 = *puVar9;
        uVar11 = *(undefined8 *)(puVar9 + 2);
        puVar2 = puVar9 + (uVar10 - 1) * 4;
        uVar12 = *(undefined8 *)(puVar2 + 2);
        *puVar9 = *puVar2;
        *puVar2 = uVar8;
        *(undefined8 *)(puVar9 + 2) = uVar12;
        *(undefined8 *)(puVar2 + 2) = uVar11;
        bVar1 = 2 < (long)uVar10;
        uVar10 = uVar10 - 1;
      } while (bVar1);
    }
  }
  return param_1;
}

