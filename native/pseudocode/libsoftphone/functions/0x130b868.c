// rea decompile_all
// name: FUN_0130b868
// address: 0x130b868
// body: available
// range: 0x130b868-0x130b9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0130b868(uint *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar17 = param_1[1];
  uVar11 = param_1[2];
  uVar12 = *param_1;
  if (uVar17 != uVar11) {
    uVar14 = uVar17;
    do {
      uVar8 = 0;
      if (uVar12 != 0) {
        uVar8 = uVar14 / uVar12;
      }
      lVar15 = *(long *)(param_1 + 4);
      iVar7 = uVar14 - uVar8 * uVar12;
      plVar9 = (long *)(lVar15 + (long)iVar7 * 0x38 + 0x28);
      lVar18 = *plVar9;
      if (lVar18 != param_2) {
        if (uVar14 != uVar17) {
          uVar8 = 0;
          if (uVar12 != 0) {
            uVar8 = uVar17 / uVar12;
          }
          puVar16 = (undefined8 *)(lVar15 + (long)iVar7 * 0x38);
          uVar2 = puVar16[1];
          uVar20 = puVar16[4];
          uVar19 = puVar16[3];
          uVar10 = puVar16[6];
          puVar13 = (undefined8 *)(lVar15 + (long)(int)(uVar17 - uVar8 * uVar12) * 0x38);
          uVar4 = *(undefined4 *)(puVar16 + 2);
          uVar1 = *puVar13;
          uVar3 = puVar13[1];
          *puVar13 = *puVar16;
          puVar13[1] = uVar2;
          uVar5 = *(undefined4 *)(puVar13 + 2);
          *(undefined4 *)(puVar13 + 2) = uVar4;
          lVar15 = puVar13[5];
          uVar2 = puVar13[6];
          puVar13[5] = lVar18;
          puVar13[6] = uVar10;
          uVar21 = puVar13[4];
          uVar10 = puVar13[3];
          puVar13[4] = uVar20;
          puVar13[3] = uVar19;
          *puVar16 = uVar1;
          puVar16[1] = uVar3;
          *(undefined4 *)(puVar16 + 2) = uVar5;
          puVar16[4] = uVar21;
          puVar16[3] = uVar10;
          *plVar9 = lVar15;
          puVar16[6] = uVar2;
        }
        uVar17 = uVar17 + 1;
      }
      uVar14 = uVar14 + 1;
    } while (uVar11 != uVar14);
  }
  iVar7 = uVar11 - uVar17;
  if (iVar7 != 0) {
    while( true ) {
      uVar11 = uVar11 - 1;
      lVar18 = *(long *)(param_1 + 4);
      uVar14 = 0;
      if (uVar12 != 0) {
        uVar14 = uVar11 / uVar12;
      }
      param_1[2] = uVar11;
      iVar6 = uVar11 - uVar14 * uVar12;
      puVar13 = (undefined8 *)(lVar18 + (long)iVar6 * 0x38);
      plVar9 = (long *)puVar13[1];
      *puVar13 = 0;
      puVar13[1] = 0;
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 8))();
      }
      lVar18 = lVar18 + (long)iVar6 * 0x38;
      *(undefined8 *)(lVar18 + 0x20) = 0;
      *(undefined8 *)(lVar18 + 0x18) = 0;
      *(undefined8 *)(lVar18 + 0x30) = 0;
      *(undefined8 *)(lVar18 + 0x28) = 0;
      uVar11 = param_1[2];
      *(undefined4 *)(lVar18 + 0x10) = 0;
      if (uVar11 == uVar17) break;
      uVar12 = *param_1;
    }
  }
  return iVar7;
}

