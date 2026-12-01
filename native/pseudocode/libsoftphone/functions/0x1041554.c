// rea decompile_all
// name: FUN_01041554
// address: 0x1041554
// body: available
// range: 0x1041554-0x1041663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01041554(long param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  
  if (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x14)) {
    do {
      puVar8 = *(undefined8 **)(param_1 + 0x20);
      if (puVar8 == (undefined8 *)0x0) {
        return;
      }
      plVar10 = puVar8 + 5;
      lVar13 = *plVar10;
      plVar9 = (long *)puVar8[4];
      lVar12 = puVar8[6];
      lVar15 = *plVar9;
      if (lVar12 == 0) {
        *(long *)(lVar15 + 0x18) = lVar13;
      }
      else {
        *(long *)(lVar12 + 0x28) = lVar13;
        lVar13 = *plVar10;
      }
      *(undefined1 *)((long)puVar8 + 0x14) = 1;
      plVar1 = (long *)(lVar15 + 0x20);
      if (lVar13 != 0) {
        plVar1 = (long *)(lVar13 + 0x30);
      }
      *plVar1 = lVar12;
      lVar12 = puVar8[4];
      *plVar10 = 0;
      puVar8[6] = 0;
      uVar2 = *(uint *)(puVar8 + 2);
      uVar3 = *(uint *)(lVar12 + 0x2c);
      uVar5 = 0;
      if (uVar3 != 0) {
        uVar5 = uVar2 / uVar3;
      }
      lVar13 = *(long *)(lVar12 + 0x30);
      *(int *)((long)plVar9 + 0x24) = *(int *)((long)plVar9 + 0x24) + -1;
      puVar6 = (undefined8 *)(lVar13 + (ulong)(uVar2 - uVar5 * uVar3) * 8);
      do {
        puVar11 = puVar6;
        puVar14 = (undefined8 *)*puVar11;
        puVar6 = puVar14 + 3;
      } while (puVar14 != puVar8);
      iVar4 = *(int *)(lVar12 + 0x28);
      *puVar11 = puVar8[3];
      uVar7 = *puVar8;
      plVar9 = (long *)puVar8[4];
      *(int *)(lVar12 + 0x28) = iVar4 + -1;
      FUN_00fcf804(uVar7);
      if ((int)plVar9[2] != 0) {
        lVar12 = *plVar9;
        *(int *)(lVar12 + 0x14) = *(int *)(lVar12 + 0x14) + -1;
      }
    } while (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x14));
  }
  return;
}

