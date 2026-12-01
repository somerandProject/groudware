// rea decompile_all
// name: FUN_0130b720
// address: 0x130b720
// body: available
// range: 0x130b720-0x130b867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0130b720(uint *param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  
  uVar16 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = *param_1;
  if (uVar16 != uVar8) {
    uVar11 = uVar16;
    do {
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = uVar11 / uVar9;
      }
      lVar12 = *(long *)(param_1 + 4);
      iVar4 = uVar11 - uVar5 * uVar9;
      plVar7 = (long *)(lVar12 + (long)iVar4 * 0x38);
      lVar17 = *plVar7;
      if (lVar17 != param_2) {
        if (uVar11 != uVar16) {
          uVar5 = 0;
          if (uVar9 != 0) {
            uVar5 = uVar16 / uVar9;
          }
          lVar14 = lVar12 + (long)iVar4 * 0x38;
          uVar2 = *(undefined4 *)(lVar14 + 0x10);
          lVar19 = *(long *)(lVar14 + 0x20);
          lVar18 = *(long *)(lVar14 + 0x18);
          plVar13 = (long *)(lVar12 + (long)(int)(uVar16 - uVar5 * uVar9) * 0x38);
          lVar15 = *(long *)(lVar14 + 8);
          lVar12 = *plVar13;
          lVar20 = plVar13[1];
          *plVar13 = lVar17;
          plVar13[1] = lVar15;
          lVar6 = plVar13[2];
          *(undefined4 *)(plVar13 + 2) = uVar2;
          lVar17 = *(long *)(lVar14 + 0x28);
          lVar15 = *(long *)(lVar14 + 0x30);
          *plVar7 = lVar12;
          lVar12 = plVar13[5];
          lVar1 = plVar13[6];
          *(long *)(lVar14 + 8) = lVar20;
          lVar21 = plVar13[4];
          lVar20 = plVar13[3];
          plVar13[4] = lVar19;
          plVar13[3] = lVar18;
          plVar13[5] = lVar17;
          plVar13[6] = lVar15;
          *(int *)(lVar14 + 0x10) = (int)lVar6;
          *(long *)(lVar14 + 0x20) = lVar21;
          *(long *)(lVar14 + 0x18) = lVar20;
          *(long *)(lVar14 + 0x28) = lVar12;
          *(long *)(lVar14 + 0x30) = lVar1;
        }
        uVar16 = uVar16 + 1;
      }
      uVar11 = uVar11 + 1;
    } while (uVar8 != uVar11);
  }
  iVar4 = uVar8 - uVar16;
  if (iVar4 != 0) {
    while( true ) {
      uVar8 = uVar8 - 1;
      lVar17 = *(long *)(param_1 + 4);
      uVar11 = 0;
      if (uVar9 != 0) {
        uVar11 = uVar8 / uVar9;
      }
      param_1[2] = uVar8;
      iVar3 = uVar8 - uVar11 * uVar9;
      puVar10 = (undefined8 *)(lVar17 + (long)iVar3 * 0x38);
      plVar7 = (long *)puVar10[1];
      *puVar10 = 0;
      puVar10[1] = 0;
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
      lVar17 = lVar17 + (long)iVar3 * 0x38;
      *(undefined8 *)(lVar17 + 0x20) = 0;
      *(undefined8 *)(lVar17 + 0x18) = 0;
      *(undefined8 *)(lVar17 + 0x30) = 0;
      *(undefined8 *)(lVar17 + 0x28) = 0;
      uVar8 = param_1[2];
      *(undefined4 *)(lVar17 + 0x10) = 0;
      if (uVar8 == uVar16) break;
      uVar9 = *param_1;
    }
  }
  return iVar4;
}

