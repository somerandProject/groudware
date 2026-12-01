// rea decompile_all
// name: FUN_0117c5e8
// address: 0x117c5e8
// body: available
// range: 0x117c5e8-0x117c7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0117c5e8(long *param_1,undefined8 *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar13 = *(uint *)(param_1 + 1);
  uVar6 = (ulong)uVar13;
  if (1 < (int)uVar13) {
    uVar13 = uVar13 >> 1;
    do {
      iVar5 = (int)uVar6;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 1;
      }
      uVar3 = uVar13 - 1;
      if ((int)uVar13 <= iVar5 >> 1) {
        uVar6 = (ulong)uVar3;
        do {
          uVar15 = (uint)uVar6;
          uVar13 = (int)(uVar6 << 1) + 2;
          uVar6 = (long)(int)uVar15 << 1 | 1;
          iVar4 = (*(code *)*param_2)(*(undefined8 *)(*param_1 + uVar6 * 8),
                                      *(undefined8 *)(*param_1 + (long)(int)uVar15 * 8));
          uVar14 = (uint)uVar6;
          if (iVar4 * 0x1000000 < 1) {
            uVar14 = uVar15;
          }
          uVar2 = uVar14;
          if ((uVar13 != *(uint *)(param_1 + 1)) &&
             (iVar4 = (*(code *)*param_2)(*(undefined8 *)(*param_1 + (long)(int)uVar13 * 8),
                                          *(undefined8 *)(*param_1 + (long)(int)uVar14 * 8)),
             uVar2 = uVar13, iVar4 * 0x1000000 < 1)) {
            uVar2 = uVar14;
          }
          uVar6 = (ulong)uVar2;
          if (uVar2 == uVar15) break;
          lVar10 = (long)(int)uVar15 * 8;
          uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
          lVar9 = *param_1;
          uVar12 = *(undefined8 *)(lVar9 + lVar10);
          *(undefined8 *)(lVar9 + lVar10) = *(undefined8 *)(lVar9 + uVar7);
          *(undefined8 *)(lVar9 + uVar7) = uVar12;
        } while ((int)uVar2 < iVar5 >> 1);
      }
      uVar14 = *(uint *)(param_1 + 1);
      uVar6 = (ulong)uVar14;
      uVar13 = uVar3;
    } while (uVar3 != 0);
    puVar11 = (undefined8 *)*param_1;
    uVar7 = -(ulong)(uVar14 - 1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar14 - 1) << 3;
    uVar12 = *puVar11;
    *puVar11 = *(undefined8 *)((long)puVar11 + uVar7);
    *(undefined8 *)((long)puVar11 + uVar7) = uVar12;
    if (2 < (int)uVar14) {
      uVar6 = uVar6 - 1;
      do {
        puVar11 = (undefined8 *)*param_1;
        uVar7 = 0;
        uVar12 = *puVar11;
        do {
          uVar14 = (uint)uVar7;
          lVar9 = (long)(int)uVar14;
          uVar13 = (int)(uVar7 << 1) + 2;
          uVar7 = lVar9 << 1 | 1;
          iVar5 = (*(code *)*param_2)(puVar11[uVar7],uVar12);
          uVar3 = (uint)uVar7;
          if (iVar5 * 0x1000000 < 1) {
            uVar3 = uVar14;
          }
          uVar15 = uVar3;
          if ((uVar6 != uVar13) &&
             (iVar5 = (*(code *)*param_2)(puVar11[(int)uVar13],puVar11[(int)uVar3]), uVar15 = uVar13
             , iVar5 * 0x1000000 < 1)) {
            uVar15 = uVar3;
          }
          uVar7 = (ulong)uVar15;
          if (uVar15 == uVar14) break;
          uVar8 = -(ulong)(uVar15 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
          uVar12 = puVar11[lVar9];
          puVar11[lVar9] = *(undefined8 *)((long)puVar11 + uVar8);
          *(undefined8 *)((long)puVar11 + uVar8) = uVar12;
        } while ((int)uVar15 < (int)((uint)(uVar6 >> 1) & 0x7fffffff));
        uVar7 = uVar6 - 1;
        puVar11 = (undefined8 *)*param_1;
        uVar12 = *puVar11;
        *puVar11 = puVar11[uVar7];
        puVar11[uVar7] = uVar12;
        bVar1 = 2 < (long)uVar6;
        uVar6 = uVar7;
      } while (bVar1);
    }
  }
  return param_1;
}

