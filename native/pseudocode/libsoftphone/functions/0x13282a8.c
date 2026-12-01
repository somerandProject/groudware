// rea decompile_all
// name: FUN_013282a8
// address: 0x13282a8
// body: available
// range: 0x13282a8-0x1328407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013282a8(long *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar5 = *(uint *)(param_1 + 1);
  if (1 < (int)uVar5) {
    uVar4 = uVar5 >> 1;
    uVar7 = uVar4;
    do {
      uVar6 = uVar7 - 1;
      if ((int)uVar7 <= (int)uVar4) {
        uVar11 = (ulong)uVar6;
        do {
          uVar10 = (uint)uVar11;
          lVar13 = *param_1;
          uVar16 = (long)(int)uVar10 << 1 | 1;
          uVar14 = *(ulong *)(lVar13 + (long)(int)uVar10 * 8);
          uVar7 = (int)(uVar11 << 1) + 2;
          uVar2 = (uint)uVar16;
          if (*(ulong *)(lVar13 + uVar16 * 8) <= uVar14) {
            uVar2 = uVar10;
          }
          uVar3 = uVar2;
          if ((uVar7 != uVar5) &&
             (uVar3 = uVar7,
             *(ulong *)(lVar13 + (long)(int)uVar7 * 8) <= *(ulong *)(lVar13 + (long)(int)uVar2 * 8))
             ) {
            uVar3 = uVar2;
          }
          uVar11 = (ulong)uVar3;
          if (uVar3 == uVar10) break;
          uVar16 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3;
          *(undefined8 *)(lVar13 + (long)(int)uVar10 * 8) = *(undefined8 *)(lVar13 + uVar16);
          *(ulong *)(lVar13 + uVar16) = uVar14;
        } while ((int)uVar3 < (int)uVar4);
      }
      uVar7 = uVar6;
    } while (uVar6 != 0);
    puVar8 = (undefined8 *)*param_1;
    uVar11 = -(ulong)(uVar5 - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar5 - 1) << 3;
    uVar12 = *puVar8;
    *puVar8 = *(undefined8 *)((long)puVar8 + uVar11);
    *(undefined8 *)((long)puVar8 + uVar11) = uVar12;
    if (2 < (int)uVar5) {
      uVar11 = (ulong)uVar5 - 1;
      do {
        puVar9 = (ulong *)*param_1;
        uVar16 = 0;
        uVar14 = *puVar9;
        do {
          uVar7 = (uint)uVar16;
          uVar15 = (long)(int)uVar7 << 1 | 1;
          uVar5 = (int)(uVar16 << 1) + 2;
          uVar4 = (uint)uVar15;
          if (puVar9[uVar15] <= uVar14) {
            uVar4 = uVar7;
          }
          uVar6 = uVar4;
          if ((uVar11 != uVar5) && (uVar6 = uVar5, puVar9[(int)uVar5] <= puVar9[(int)uVar4])) {
            uVar6 = uVar4;
          }
          uVar16 = (ulong)uVar6;
          if (uVar6 == uVar7) break;
          uVar15 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3;
          puVar9[(int)uVar7] = *(ulong *)((long)puVar9 + uVar15);
          *(ulong *)((long)puVar9 + uVar15) = uVar14;
        } while ((int)uVar6 < (int)((uint)(uVar11 >> 1) & 0x7fffffff));
        uVar16 = uVar11 - 1;
        puVar8 = (undefined8 *)*param_1;
        uVar12 = *puVar8;
        *puVar8 = puVar8[uVar16];
        puVar8[uVar16] = uVar12;
        bVar1 = 2 < (long)uVar11;
        uVar11 = uVar16;
      } while (bVar1);
    }
  }
  return;
}

