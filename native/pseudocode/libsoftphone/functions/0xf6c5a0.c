// rea decompile_all
// name: FUN_00f6c5a0
// address: 0xf6c5a0
// body: available
// range: 0xf6c5a0-0xf6c66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf6c66c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f6c5a0(long param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  
  if (*(ulong *)(param_1 + 0x18) <= *(ulong *)(param_1 + 0x10)) {
    uVar8 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f6c644 to 00f6c657 has its CatchHandler @ 00f6c670 */
    FUN_00f1a31c(uVar8,9,"add is out of bounds",0);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar8,&PTR_PTR_013deb18,FUN_00f1a418);
  }
  lVar9 = *(ulong *)(param_1 + 0x10) + 1;
  *(long *)(param_1 + 0x10) = lVar9;
  *(undefined8 *)(*(long *)(param_1 + 8) + lVar9 * 8) = *param_2;
  lVar9 = *(long *)(param_1 + 8);
  uVar10 = *(ulong *)(param_1 + 0x10);
  piVar1 = (int *)(lVar9 + uVar10 * 8);
  iVar2 = *piVar1;
  fVar3 = (float)piVar1[1];
  uVar11 = uVar10 >> 1 & 0x7fffffff;
  if ((int)uVar11 != 0) {
    do {
      uVar12 = uVar11;
      fVar13 = *(float *)(lVar9 + uVar12 * 8 + 4);
      bVar5 = NAN(fVar13) || NAN(fVar3);
      bVar6 = fVar13 < fVar3;
      bVar7 = false;
      if (fVar13 == fVar3) {
        iVar4 = *(int *)(lVar9 + uVar12 * 8);
        bVar5 = SBORROW4(iVar2,iVar4);
        bVar6 = iVar2 - iVar4 < 0;
        bVar7 = iVar2 == iVar4;
      }
      if (bVar7 || bVar6 != bVar5) break;
      *(undefined8 *)(lVar9 + uVar10 * 8) = *(undefined8 *)(lVar9 + uVar12 * 8);
      lVar9 = *(long *)(param_1 + 8);
      uVar10 = uVar12;
      uVar11 = uVar12 >> 1;
    } while ((int)(uVar12 >> 1) != 0);
  }
  piVar1 = (int *)(lVar9 + uVar10 * 8);
  *piVar1 = iVar2;
  piVar1[1] = (int)fVar3;
  return;
}

