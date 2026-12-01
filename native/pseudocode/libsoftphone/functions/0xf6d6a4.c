// rea decompile_all
// name: FUN_00f6d6a4
// address: 0xf6d6a4
// body: available
// range: 0xf6d6a4-0xf6d8a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f6d6a4(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  
  if (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    puVar5 = operator_new(0x18);
    *puVar5 = &PTR_LAB_013ee6b0;
    puVar5[1] = param_2;
                    /* try { // try from 00f6d6f0 to 00f6d6f7 has its CatchHandler @ 00f6d8a4 */
    uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
    *(undefined4 *)(puVar5 + 2) = uVar3;
    uVar1 = *(uint *)(param_1 + 0x1c);
    uVar7 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
    *(undefined8 **)(*(long *)(param_1 + 8) + uVar7) = puVar5;
    lVar6 = *(long *)(param_1 + 8);
    lVar8 = *(long *)(lVar6 + uVar7);
    if ((int)uVar1 < 2) {
      *(long *)(lVar6 + (long)(int)uVar1 * 8) = lVar8;
    }
    else {
      iVar4 = *(int *)(lVar8 + 0x10);
      uVar7 = (ulong)uVar1;
      do {
        uVar10 = uVar7;
        iVar9 = (int)uVar10;
        lVar14 = *(long *)(lVar6 + (long)(iVar9 >> 1) * 8);
        lVar12 = (long)iVar9;
        if (*(int *)(lVar14 + 0x10) <= iVar4) goto LAB_00f6d750;
        *(long *)(lVar6 + lVar12 * 8) = lVar14;
        lVar6 = *(long *)(param_1 + 8);
        uVar7 = (ulong)(uint)(iVar9 >> 1);
      } while (3 < iVar9);
      lVar12 = (long)(uVar10 << 0x20) >> 0x21;
LAB_00f6d750:
      *(long *)(lVar6 + lVar12 * 8) = lVar8;
    }
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x28))(param_2);
    if ((*(int *)(param_1 + 0x1c) < 1) || (iVar4 < *(int *)(*(long *)(param_1 + 0x10) + 0x10))) {
      return 0;
    }
    lVar6 = *(long *)(param_1 + 8);
    if (*(long **)(lVar6 + 8) != (long *)0x0) {
      (**(code **)(**(long **)(lVar6 + 8) + 8))();
      lVar6 = *(long *)(param_1 + 8);
    }
    *(undefined8 *)(lVar6 + 8) = 0;
    puVar5 = operator_new(0x18);
    *puVar5 = &PTR_LAB_013ee6b0;
    puVar5[1] = param_2;
    *(int *)(puVar5 + 2) = iVar4;
    iVar4 = 2;
    *(undefined8 **)(*(long *)(param_1 + 8) + 8) = puVar5;
    lVar8 = *(long *)(param_1 + 8);
    iVar9 = *(int *)(param_1 + 0x1c);
    lVar6 = *(long *)(lVar8 + 8);
    if ((2 < iVar9) &&
       (iVar4 = 2,
       *(int *)(*(long *)(lVar8 + 0x18) + 0x10) < *(int *)(*(long *)(lVar8 + 0x10) + 0x10))) {
      iVar4 = 3;
    }
    if (iVar9 < iVar4) {
      iVar13 = 1;
    }
    else {
      iVar2 = *(int *)(lVar6 + 0x10);
      iVar13 = 1;
      do {
        iVar11 = iVar4;
        lVar12 = *(long *)(lVar8 + (long)iVar11 * 8);
        if (iVar2 <= *(int *)(lVar12 + 0x10)) break;
        *(long *)(lVar8 + (long)iVar13 * 8) = lVar12;
        iVar13 = iVar11 << 1;
        lVar8 = *(long *)(param_1 + 8);
        uVar7 = (long)iVar13 | 1;
        iVar15 = (int)uVar7;
        iVar4 = iVar13;
        if ((iVar15 <= iVar9) &&
           (iVar4 = iVar15,
           *(int *)(*(long *)(lVar8 + (long)iVar13 * 8) + 0x10) <=
           *(int *)(*(long *)(lVar8 + uVar7 * 8) + 0x10))) {
          iVar4 = iVar13;
        }
        iVar13 = iVar11;
      } while (iVar4 <= iVar9);
    }
    *(long *)(lVar8 + (long)iVar13 * 8) = lVar6;
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
  return 1;
}

