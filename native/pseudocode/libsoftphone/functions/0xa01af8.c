// rea decompile_all
// name: FUN_00a01af8
// address: 0xa01af8
// body: available
// range: 0xa01af8-0xa01c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a01af8(int *param_1,int *param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  
  iVar5 = *param_1;
  iVar3 = *param_2;
  local_40[0] = 0;
  iVar2 = iVar3;
  if (iVar3 <= iVar5) {
    iVar2 = iVar5;
  }
  iVar3 = iVar2 - iVar3;
  *param_1 = iVar2;
  FUN_00a01c44(param_1 + (long)iVar5 + 1,local_40,iVar2 - iVar5);
  iVar6 = *param_2;
  local_38[0] = 0;
  *param_2 = iVar6 + iVar3;
  FUN_00a01c44(param_2 + (long)iVar6 + 1,local_38,iVar3);
  iVar4 = *param_1;
  iVar6 = *param_2;
  if (iVar4 <= *param_2) {
    iVar6 = iVar4;
  }
  if (iVar6 != 0) {
    lVar8 = (long)iVar6;
    uVar7 = iVar6 - 1;
    if (2 < uVar7) {
      lVar9 = lVar8 - (ulong)uVar7;
      if ((param_2 + lVar8 + 1 <= param_1 + lVar9) || (param_1 + lVar8 + 1 <= param_2 + lVar9)) {
        uVar1 = (ulong)uVar7 + 1;
        uVar10 = uVar1 & 0x1fffffffc;
        piVar11 = param_1 + lVar8 + -3;
        piVar12 = param_2 + lVar8 + -3;
        uVar13 = uVar10;
        do {
          uVar14 = *(undefined8 *)piVar12;
          uVar13 = uVar13 - 4;
          uVar16 = *(undefined8 *)(piVar11 + 2);
          uVar15 = *(undefined8 *)piVar11;
          *(undefined8 *)(piVar11 + 2) = *(undefined8 *)(piVar12 + 2);
          *(undefined8 *)piVar11 = uVar14;
          *(undefined8 *)(piVar12 + 2) = uVar16;
          *(undefined8 *)piVar12 = uVar15;
          piVar11 = piVar11 + -4;
          piVar12 = piVar12 + -4;
        } while (uVar13 != 0);
        lVar8 = lVar8 - uVar10;
        if (uVar1 == uVar10) goto LAB_00a01c1c;
      }
    }
    do {
      lVar9 = lVar8 + -1;
      iVar6 = param_1[lVar8];
      param_1[lVar8] = param_2[lVar8];
      param_2[lVar8] = iVar6;
      lVar8 = lVar9;
    } while ((int)lVar9 != 0);
  }
LAB_00a01c1c:
  *param_1 = iVar4 - iVar3;
  *param_2 = *param_2 - (iVar2 - iVar5);
  return;
}

