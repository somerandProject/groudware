// rea decompile_all
// name: FUN_00f8f168
// address: 0xf8f168
// body: available
// range: 0xf8f168-0xf8f2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f8f168(long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined2 uVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  
  lVar13 = *(long *)(param_1 + 0x20);
  uVar5 = *(undefined1 *)(param_1 + 0xcc);
  uVar7 = *(undefined2 *)(param_1 + 0xc4);
  uVar12 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb0) = param_5;
  iVar9 = FUN_00f8e474();
  if (iVar9 == 0) goto LAB_00f8f2b0;
  plVar4 = (long *)(*(long *)(param_1 + 0x38) + param_4);
  FUN_00f8feb4(param_1,plVar4);
  if (iVar9 == 6) {
    lVar11 = FUN_00f9d1a4(param_1,"error in error handling",0x17);
    *plVar4 = lVar11;
    bVar6 = *(byte *)(lVar11 + 8);
LAB_00f8f1fc:
    *(uint *)(plVar4 + 1) = bVar6 | 0x40;
  }
  else {
    if (iVar9 == 4) {
      lVar11 = *(long *)(*(long *)(param_1 + 0x18) + 0xd8);
      *plVar4 = lVar11;
      bVar6 = *(byte *)(lVar11 + 8);
      goto LAB_00f8f1fc;
    }
    lVar11 = *(long *)(*(long *)(param_1 + 0x10) + -0x10);
    plVar4[1] = *(long *)(*(long *)(param_1 + 0x10) + -8);
    *plVar4 = lVar11;
  }
  *(long *)(param_1 + 0x20) = lVar13;
  *(undefined1 *)(param_1 + 0xcc) = uVar5;
  *(long **)(param_1 + 0x10) = plVar4 + 2;
  *(undefined2 *)(param_1 + 0xc4) = uVar7;
  plVar4 = plVar4 + 2;
  while (plVar8 = plVar4, lVar13 != 0) {
    puVar1 = (ulong *)(lVar13 + 8);
    lVar13 = *(long *)(lVar13 + 0x10);
    plVar4 = (long *)*puVar1;
    if ((long *)*puVar1 <= plVar8) {
      plVar4 = plVar8;
    }
  }
  iVar10 = (int)((ulong)((long)plVar8 - *(long *)(param_1 + 0x38)) >> 4);
  iVar2 = iVar10 + 1;
  iVar3 = iVar10 + 8;
  if (-1 < iVar2) {
    iVar3 = iVar10 + 1;
  }
  iVar3 = iVar2 + (iVar3 >> 3);
  if (0xf4235 < iVar3) {
    iVar3 = 0xf4236;
  }
  if (*(int *)(param_1 + 0xb8) < 0xf4241) {
    FUN_00f9c940(param_1);
  }
  else {
    FUN_00f9c8ec();
  }
  if ((iVar2 < 0xf423c) && (iVar3 + 10 < *(int *)(param_1 + 0xb8))) {
    FUN_00f8e4f0(param_1);
  }
LAB_00f8f2b0:
  *(undefined8 *)(param_1 + 0xb0) = uVar12;
  return iVar9;
}

