// rea decompile_all
// name: FUN_00f6d8e0
// address: 0xf6d8e0
// body: available
// range: 0xf6d8e0-0xf6da4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f6d8e0(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + 8) + 0x20))();
  if ((uVar2 & 1) == 0) {
    lVar4 = *(long *)(param_1 + 8);
    if (*(long **)(lVar4 + 8) != (long *)0x0) {
      (**(code **)(**(long **)(lVar4 + 8) + 8))();
      lVar4 = *(long *)(param_1 + 8);
    }
    lVar6 = (long)*(int *)(param_1 + 0x1c) * 8;
    iVar5 = *(int *)(param_1 + 0x1c) + -1;
    *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(lVar4 + lVar6);
    *(undefined8 *)(*(long *)(param_1 + 8) + lVar6) = 0;
    *(int *)(param_1 + 0x1c) = iVar5;
  }
  else {
    uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 0x10) + 8) + 0x28))();
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x10) = uVar3;
    iVar5 = *(int *)(param_1 + 0x1c);
  }
  lVar6 = *(long *)(param_1 + 8);
  iVar7 = 2;
  lVar4 = *(long *)(lVar6 + 8);
  if ((2 < iVar5) &&
     (iVar7 = 2, *(int *)(*(long *)(lVar6 + 0x18) + 0x10) < *(int *)(*(long *)(lVar6 + 0x10) + 0x10)
     )) {
    iVar7 = 3;
  }
  if (iVar5 < iVar7) {
    iVar10 = 1;
  }
  else {
    iVar1 = *(int *)(lVar4 + 0x10);
    iVar10 = 1;
    do {
      iVar8 = iVar7;
      lVar9 = *(long *)(lVar6 + (long)iVar8 * 8);
      if (iVar1 <= *(int *)(lVar9 + 0x10)) break;
      *(long *)(lVar6 + (long)iVar10 * 8) = lVar9;
      iVar10 = iVar8 << 1;
      lVar6 = *(long *)(param_1 + 8);
      uVar12 = (long)iVar10 | 1;
      iVar11 = (int)uVar12;
      iVar7 = iVar10;
      if ((iVar11 <= iVar5) &&
         (iVar7 = iVar11,
         *(int *)(*(long *)(lVar6 + (long)iVar10 * 8) + 0x10) <=
         *(int *)(*(long *)(lVar6 + uVar12 * 8) + 0x10))) {
        iVar7 = iVar10;
      }
      iVar10 = iVar8;
    } while (iVar7 <= iVar5);
  }
  *(long *)(lVar6 + (long)iVar10 * 8) = lVar4;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
  return uVar2 & 1;
}

