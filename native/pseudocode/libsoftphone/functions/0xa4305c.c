// rea decompile_all
// name: FUN_00a4305c
// address: 0xa4305c
// body: available
// range: 0xa4305c-0xa4327f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a4305c(long *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  long lVar11;
  long *local_48;
  long local_40;
  long lStack_38;
  
  uVar3 = *(uint *)(param_1 + 1);
  if ((int)uVar3 < 1) {
    uVar9 = 0;
    if (uVar3 == 0) {
      return 0;
    }
  }
  else {
    uVar9 = 0;
    uVar8 = uVar3;
    do {
      uVar4 = uVar8 >> 1;
      if (*(int *)(*param_1 + (long)(int)(uVar4 + uVar9) * 0x18) < param_2) {
        uVar9 = uVar4 + uVar9 + 1;
        uVar4 = uVar8 + ~uVar4;
      }
      uVar8 = uVar4;
    } while (0 < (int)uVar4);
    if (uVar9 == uVar3) {
      return 0;
    }
  }
  lVar7 = *param_1;
  if (*(int *)(lVar7 + (long)(int)uVar9 * 0x18) != param_2) {
    return 0;
  }
  lVar11 = (long)(int)uVar9;
  iVar6 = (int)param_1[3];
  puVar1 = (undefined8 *)(lVar7 + lVar11 * 0x18 + 8);
  if (iVar6 == *(int *)((long)param_1 + 0x1c)) {
    FUN_00a4fb28(param_1 + 2,iVar6,0,puVar1,1);
  }
  else {
    puVar2 = (undefined8 *)(param_1[2] + (long)iVar6 * 0x10);
    *puVar2 = *puVar1;
    lVar7 = *(long *)(lVar7 + lVar11 * 0x18 + 0x10);
    puVar2[1] = lVar7;
    if (lVar7 != 0) {
      FUN_013a0a00(1,lVar7 + 8);
      iVar6 = (int)param_1[3];
    }
    *(int *)(param_1 + 3) = iVar6 + 1;
  }
  lVar7 = *param_1 + lVar11 * 0x18;
  iVar6 = ~uVar9 + (int)param_1[1];
  iVar5 = (int)param_1[1] - uVar9;
  if (iVar5 <= iVar6) {
    iVar6 = iVar5;
  }
  FUN_00a50194(lVar7,lVar7 + 0x18,iVar6);
  lVar7 = (long)(int)param_1[1] + -1;
  *(int *)(param_1 + 1) = (int)lVar7;
  plVar10 = *(long **)(*param_1 + lVar7 * 0x18 + 0x10);
  if ((plVar10 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plVar10 + 1), iVar6 == 1)) {
                    /* try { // try from 00a431d0 to 00a431d7 has its CatchHandler @ 00a43280 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    iVar6 = FUN_013a0a00(0xffffffff,(long)plVar10 + 0xc);
    if (iVar6 == 1) {
      (**(code **)(*plVar10 + 8))(plVar10);
    }
  }
  FUN_0109b820(&local_40);
  plVar10 = operator_new(0x20);
  *plVar10 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar10 + 1);
  plVar10[2] = lStack_38;
  plVar10[3] = (long)param_1;
  *plVar10 = (long)&PTR_LAB_013d3b98;
  plVar10[1] = local_40;
                    /* try { // try from 00a4323c to 00a43253 has its CatchHandler @ 00a43284 */
  local_48 = plVar10;
  FUN_0130ac14(&local_48,0,0,param_1,0);
  if (local_48 != (long *)0x0) {
    (**(code **)(*local_48 + 8))();
  }
  return 1;
}

