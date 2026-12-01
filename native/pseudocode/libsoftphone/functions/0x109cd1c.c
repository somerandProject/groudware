// rea decompile_all
// name: FUN_0109cd1c
// address: 0x109cd1c
// body: available
// range: 0x109cd1c-0x109ceeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109cd1c(uint *param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  uint *puVar15;
  uint *local_40;
  uint local_38;
  
  local_40 = *(uint **)(param_1 + 2);
  uVar2 = *param_1;
  if (local_40 == param_1) {
    uVar2 = 1;
  }
  if (uVar2 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (local_40[uVar9] != 0) goto LAB_0109cd68;
      uVar9 = uVar9 + 1;
    } while (uVar2 != uVar9);
    uVar9 = (ulong)uVar2;
  }
LAB_0109cd68:
  uVar3 = *(uint *)(param_2 + 1);
  iVar8 = uVar2 - (int)uVar9;
  puVar14 = (uint *)*param_2;
  if (uVar3 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    do {
      if (puVar14[uVar9] != 0) goto LAB_0109cd9c;
      uVar9 = uVar9 + 1;
    } while (uVar3 != uVar9);
    uVar9 = (ulong)uVar3;
  }
LAB_0109cd9c:
  iVar4 = uVar3 - (int)uVar9;
  if (iVar4 <= iVar8) {
    iVar4 = iVar8;
  }
  if ((puVar14 < local_40) || (local_40 + (int)uVar2 <= puVar14)) {
    puVar15 = (uint *)0x0;
    iVar8 = 0;
  }
  else {
    uVar11 = (uint)((ulong)((long)puVar14 - (long)local_40) >> 2);
    iVar8 = uVar11 - uVar2;
    puVar15 = param_1;
    if ((int)(uVar2 + ~uVar11) < 0) {
      puVar15 = (uint *)0x0;
    }
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  local_38 = *param_1;
  if (local_40 == param_1) {
    local_38 = 1;
  }
  piVar6 = (int *)FUN_0109becc(param_1,&local_40,iVar4 * 0x20 + 0x20);
  piVar7 = *(int **)(piVar6 + 2);
  lVar10 = (long)*piVar6;
  if (puVar15 != (uint *)0x0) {
    uVar2 = *puVar15;
    if (*(uint **)(puVar15 + 2) == puVar15) {
      uVar2 = 1;
    }
    puVar14 = *(uint **)(puVar15 + 2) + (int)(uVar2 + iVar8);
  }
  if (piVar7 == piVar6) {
    lVar10 = 1;
  }
  uVar9 = 0;
  lVar12 = 0;
  do {
    lVar13 = lVar12 + -1;
    uVar1 = uVar9 + (uint)piVar7[lVar10 + lVar12 + -1] +
            (ulong)puVar14[(long)(int)uVar3 + lVar12 + -1];
    uVar9 = uVar1 >> 0x20;
    piVar7[lVar10 + lVar12 + -1] = (int)uVar1;
    if (lVar10 + lVar12 == 1) break;
    bVar5 = 1 - (long)(int)uVar3 != lVar12;
    lVar12 = lVar13;
  } while (bVar5);
  iVar8 = (int)lVar13;
  if (((int)lVar10 + iVar8 != 0) && (uVar9 != 0)) {
    iVar8 = (int)lVar10 + iVar8;
    lVar10 = 0;
    do {
      uVar2 = piVar7[(long)iVar8 + lVar10 + -1];
      piVar7[(long)iVar8 + lVar10 + -1] = (int)(uVar9 + uVar2);
      if (iVar8 + (int)lVar10 == 1) {
        return;
      }
      uVar9 = uVar9 + uVar2 >> 0x20;
      lVar10 = lVar10 + -1;
    } while (uVar9 != 0);
  }
  return;
}

