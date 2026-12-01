// rea decompile_all
// name: FUN_01327b34
// address: 0x1327b34
// body: available
// range: 0x1327b34-0x1327c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01327b34(uint *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  
  uVar16 = param_1[1];
  uVar9 = param_1[2];
  uVar10 = *param_1;
  if (uVar16 != uVar9) {
    uVar11 = uVar16;
    do {
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = uVar11 / uVar10;
      }
      lVar13 = *(long *)(param_1 + 4);
      lVar14 = (long)(int)(uVar11 - uVar7 * uVar10);
      plVar8 = (long *)(lVar13 + lVar14 * 0x20);
      lVar12 = *plVar8;
      if (lVar12 != param_2) {
        if (uVar11 != uVar16) {
          uVar7 = 0;
          if (uVar10 != 0) {
            uVar7 = uVar16 / uVar10;
          }
          lVar14 = lVar13 + lVar14 * 0x20;
          lVar15 = *(long *)(lVar14 + 0x18);
          plVar2 = (long *)(lVar13 + (long)(int)(uVar16 - uVar7 * uVar10) * 0x20);
          lVar13 = *(long *)(lVar14 + 8);
          lVar4 = *(long *)(lVar14 + 0x10);
          lVar3 = *plVar2;
          lVar5 = plVar2[1];
          *plVar2 = lVar12;
          plVar2[1] = lVar13;
          lVar12 = plVar2[2];
          lVar13 = plVar2[3];
          plVar2[2] = lVar4;
          plVar2[3] = lVar15;
          *plVar8 = lVar3;
          *(long *)(lVar14 + 8) = lVar5;
          *(long *)(lVar14 + 0x10) = lVar12;
          *(long *)(lVar14 + 0x18) = lVar13;
        }
        uVar16 = uVar16 + 1;
      }
      uVar11 = uVar11 + 1;
    } while (uVar9 != uVar11);
  }
  iVar6 = uVar9 - uVar16;
  if (iVar6 != 0) {
    while( true ) {
      uVar9 = uVar9 - 1;
      uVar11 = 0;
      if (uVar10 != 0) {
        uVar11 = uVar9 / uVar10;
      }
      param_1[2] = uVar9;
      puVar1 = (undefined8 *)(*(long *)(param_1 + 4) + (long)(int)(uVar9 - uVar11 * uVar10) * 0x20);
      plVar8 = (long *)puVar1[1];
      *puVar1 = 0;
      puVar1[1] = 0;
      if (plVar8 != (long *)0x0) {
        (**(code **)(*plVar8 + 8))();
      }
      puVar1[2] = 0;
      puVar1[3] = 0;
      uVar9 = param_1[2];
      if (uVar9 == uVar16) break;
      uVar10 = *param_1;
    }
  }
  return iVar6;
}

