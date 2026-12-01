// rea decompile_all
// name: FUN_00c9c0e0
// address: 0xc9c0e0
// body: available
// range: 0xc9c0e0-0xc9c283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9c0e0(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  
  plVar10 = *(long **)(param_1 + 0x228);
  lVar12 = *plVar10;
  do {
    do {
      piVar9 = *(int **)(lVar12 + 0x20);
    } while (piVar9 == (int *)0x0);
    piVar7 = (int *)FUN_013a0990(piVar9,0);
  } while (piVar7 != piVar9);
  iVar6 = *piVar9;
  iVar3 = piVar9[1];
  iVar4 = *(int *)*plVar10;
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = iVar3 / iVar4;
  }
  uVar1 = iVar4 + (iVar5 * iVar4 - iVar3);
  FUN_013a0990(0,piVar9,(int *)*plVar10 + 8);
  uVar2 = *(int *)*plVar10 + (iVar6 - iVar3);
  if ((int)uVar2 <= (int)uVar1) {
    uVar1 = uVar2;
  }
  if (uVar1 != 0) {
    plVar10 = *(long **)(param_1 + 0x230);
    iVar6 = *(int *)(param_1 + 0x240);
    lVar12 = *plVar10;
    do {
      do {
        piVar9 = *(int **)(lVar12 + 0x20);
      } while (piVar9 == (int *)0x0);
      piVar7 = (int *)FUN_013a0990(piVar9,0);
    } while (piVar7 != piVar9);
    iVar3 = *piVar9;
    iVar4 = piVar9[1];
    FUN_013a0990(0,piVar9,*plVar10 + 0x20);
    plVar10 = *(long **)(param_1 + 0x228);
    uVar2 = (iVar3 - iVar4) + iVar6;
    uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
    lVar12 = *plVar10;
    do {
      do {
        lVar11 = *(long *)(lVar12 + 0x20);
      } while (lVar11 == 0);
      lVar8 = FUN_013a0990(lVar11,0);
    } while (lVar8 != lVar11);
    piVar9 = (int *)*plVar10;
    iVar6 = *(int *)(lVar11 + 4);
    iVar3 = *piVar9;
    if ((int)uVar1 <= (int)uVar2) {
      uVar2 = uVar1;
    }
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = iVar6 / iVar3;
    }
    lVar12 = *(long *)(piVar9 + 2);
    FUN_013a0990(0,lVar11,piVar9 + 8);
    iVar6 = FUN_00c9d678(param_1,lVar12 + (long)(iVar6 - iVar4 * iVar3) * 2,uVar1,uVar2);
    plVar10 = *(long **)(param_1 + 0x228);
    lVar12 = *plVar10;
    do {
      do {
        lVar11 = *(long *)(lVar12 + 0x20);
      } while (lVar11 == 0);
      lVar8 = FUN_013a0990(lVar11,0);
    } while (lVar8 != lVar11);
    lVar12 = *plVar10;
    *(int *)(lVar11 + 4) = *(int *)(lVar11 + 4) + iVar6;
    FUN_013a0990(0,lVar11,lVar12 + 0x20);
  }
  return;
}

