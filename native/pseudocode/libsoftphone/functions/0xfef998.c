// rea decompile_all
// name: FUN_00fef998
// address: 0xfef998
// body: available
// range: 0xfef998-0xfefaff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fefa78) */

ulong FUN_00fef998(long param_1,long *param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  
  if ((DAT_0141bd78 != (code *)0x0) && (iVar3 = (*DAT_0141bd78)(0xc9), iVar3 != 0)) {
    return 0x10a;
  }
  plVar10 = param_2 + 8;
  if (*plVar10 != 0) {
    (**(code **)(*(long *)param_2[3] + 0x90))((long *)param_2[3],0);
    param_2[8] = 0;
  }
  puVar1 = (undefined8 *)*param_3;
  lVar5 = param_3[1];
  lVar6 = *(long *)(*(long *)(param_1 + 0x10) + 0x20);
  param_2[3] = (long)puVar1;
  iVar3 = *(int *)(lVar6 + 0x98);
  *param_2 = param_4;
  param_2[1] = lVar5;
  if ((lVar5 <= iVar3) && (2 < *(int *)*puVar1)) {
    uVar4 = (**(code **)((int *)*puVar1 + 0x22))(puVar1,0,lVar5,plVar10);
    if (uVar4 != 0) {
      return (ulong)uVar4;
    }
    if (*plVar10 != 0) {
      return 0;
    }
  }
  lVar5 = param_2[6];
  lVar6 = *param_2;
  iVar3 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
  lVar9 = (long)iVar3;
  if (lVar5 == 0) {
    lVar5 = FUN_00fafe64(lVar9);
    uVar4 = 7;
    if (lVar5 != 0) {
      uVar4 = 0;
    }
    uVar7 = (ulong)uVar4;
    param_2[6] = lVar5;
    *(int *)(param_2 + 7) = iVar3;
    if (uVar4 != 0) {
      return uVar7;
    }
  }
  else {
    uVar7 = 0;
  }
  lVar2 = 0;
  if (lVar9 != 0) {
    lVar2 = lVar6 / lVar9;
  }
  lVar6 = lVar6 - lVar2 * lVar9;
  iVar8 = (int)lVar6;
  if (iVar8 == 0) {
    return uVar7;
  }
  iVar3 = iVar3 - iVar8;
  iVar8 = (int)param_2[1] - (int)*param_2;
  if (*param_2 + (long)iVar3 <= param_2[1]) {
    iVar8 = iVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00fefae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar7 = (**(code **)(*(long *)param_2[3] + 0x10))((long *)param_2[3],lVar5 + lVar6,iVar8);
  return uVar7;
}

