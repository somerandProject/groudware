// rea decompile_all
// name: FUN_00f2f5a4
// address: 0xf2f5a4
// body: available
// range: 0xf2f5a4-0xf2f983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2f774 to 0xf761fc FUN_00f761fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf2f980 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2f5a4(long param_1,long param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined ***pppuVar8;
  wchar_t *__s;
  size_t sVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined **local_88;
  void *pvStack_80;
  ulong local_78;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  undefined **local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 local_38;
  
  uVar5 = FUN_00f3283c();
  uVar6 = (**(code **)(*param_3 + 0x18))(param_3,uVar5);
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0x14));
  uVar2 = FUN_00f1ae50(param_3);
  uVar7 = FUN_00f1ae68(param_3);
  uVar4 = uVar2 & 1 | 2;
  if ((uVar7 & 1) == 0) {
    uVar4 = uVar2 & 1;
  }
  uVar7 = FUN_00f1ae5c(param_3);
  uVar2 = uVar4 | 4;
  if ((uVar7 & 1) == 0) {
    uVar2 = uVar4;
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x10))(*(long **)(param_1 + 0x10),uVar2);
  uVar7 = FUN_00f1ae5c(param_3);
  if ((uVar7 & 1) == 0) {
    uVar6 = FUN_00f1ae68(param_3);
    if ((uVar6 & 1) != 0) {
      lVar10 = (**(code **)(*param_3 + 0x30))(param_3);
      FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(lVar10 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x00f2f6d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
                (*(long **)(param_1 + 0x10),*(undefined8 *)(lVar10 + 8),
                 *(undefined4 *)(lVar10 + 0x10));
      return;
    }
    lVar10 = (**(code **)(*param_3 + 0x20))(param_3);
    if (lVar10 != 0) {
      lVar10 = (**(code **)(*param_3 + 0x20))(param_3);
      if (lVar10 == 0) {
        uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2f958 to 00f2f96b has its CatchHandler @ 00f2f984 */
        FUN_00f1a31c(uVar5,3,"No values are set for the field",0);
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      uVar12 = *(undefined8 *)(param_1 + 0x10);
      uVar5 = (**(code **)(*param_3 + 0x20))(param_3);
      __s = (wchar_t *)(**(code **)(*param_3 + 0x20))(param_3);
      sVar9 = wcslen(__s);
      FUN_00f761fc(uVar12,uVar5,sVar9);
      return;
    }
    plVar11 = (long *)(**(code **)(*param_3 + 0x28))(param_3);
    iVar3 = (**(code **)(*plVar11 + 0x28))();
    iVar1 = 10000000;
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
    uVar4 = (**(code **)(*plVar11 + 0x10))(plVar11,&local_58,iVar1,1);
    FUN_00f761fc(*(undefined8 *)(param_1 + 0x10),local_58,uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)
                );
    return;
  }
  local_50 = (void *)0x0;
  local_48 = 0;
  local_58 = &PTR_FUN_013eaad0;
  if ((uVar6 & 1) != 0) {
                    /* try { // try from 00f2f66c to 00f2f673 has its CatchHandler @ 00f2f9dc */
    pppuVar8 = (undefined ***)(**(code **)(*param_3 + 0x30))(param_3);
    goto LAB_00f2f8fc;
  }
                    /* try { // try from 00f2f6d4 to 00f2f6fb has its CatchHandler @ 00f2f9dc */
  uVar6 = FUN_00f1ae68(param_3);
  if ((uVar6 & 1) != 0) {
    uVar5 = (**(code **)(*param_3 + 0x30))(param_3);
    pppuVar8 = &local_58;
    FUN_00f2fa04(uVar5,&local_58);
    goto LAB_00f2f8fc;
  }
                    /* try { // try from 00f2f780 to 00f2f79b has its CatchHandler @ 00f2f9dc */
  lVar10 = (**(code **)(*param_3 + 0x20))(param_3);
  if (lVar10 == 0) {
                    /* try { // try from 00f2f85c to 00f2f863 has its CatchHandler @ 00f2f9a8 */
    plVar11 = (long *)(**(code **)(*param_3 + 0x28))(param_3);
                    /* try { // try from 00f2f870 to 00f2f873 has its CatchHandler @ 00f2f9a4 */
    iVar3 = (**(code **)(*plVar11 + 0x28))();
    local_38 = 0;
    iVar1 = 10000000;
    if (-1 < iVar3) {
      iVar1 = iVar3;
    }
                    /* try { // try from 00f2f890 to 00f2f89f has its CatchHandler @ 00f2f9a0 */
    uVar4 = (**(code **)(*plVar11 + 0x10))(plVar11,&local_38,iVar1,1);
                    /* try { // try from 00f2f8a8 to 00f2f8b7 has its CatchHandler @ 00f2f99c */
    FUN_00f7c6b0(local_70,local_38,uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU));
    pvStack_80 = (void *)((ulong)local_70 | 1);
    local_78 = (ulong)(local_70[0] >> 1);
    if ((local_70[0] & 1) != 0) {
      pvStack_80 = local_60;
      local_78 = local_68;
    }
    local_88 = &PTR_FUN_013eaad0;
                    /* try { // try from 00f2f8dc to 00f2f8e7 has its CatchHandler @ 00f2f998 */
    FUN_00f2fa04(&local_88,&local_58);
LAB_00f2f8e8:
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  else {
    lVar10 = (**(code **)(*param_3 + 0x20))(param_3);
    if (lVar10 != 0) {
                    /* try { // try from 00f2f7a8 to 00f2f7bf has its CatchHandler @ 00f2f9d8 */
      uVar5 = (**(code **)(*param_3 + 0x20))(param_3);
      FUN_00f7c6b0(local_70,uVar5,0x7fffffff);
      pvStack_80 = (void *)((ulong)local_70 | 1);
      local_78 = (ulong)(local_70[0] >> 1);
      if ((local_70[0] & 1) != 0) {
        pvStack_80 = local_60;
        local_78 = local_68;
      }
      local_88 = &PTR_FUN_013eaad0;
                    /* try { // try from 00f2f7e4 to 00f2f7ef has its CatchHandler @ 00f2f9ac */
      FUN_00f2fa04(&local_88,&local_58);
      goto LAB_00f2f8e8;
    }
  }
  pppuVar8 = &local_58;
LAB_00f2f8fc:
                    /* try { // try from 00f2f904 to 00f2f91f has its CatchHandler @ 00f2f9dc */
  FUN_00f75f88(*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(pppuVar8 + 2));
  (**(code **)(**(long **)(param_1 + 0x10) + 0x18))
            (*(long **)(param_1 + 0x10),pppuVar8[1],*(undefined4 *)(pppuVar8 + 2));
  local_58 = &PTR_FUN_013eaad0;
  if (local_50 != (void *)0x0) {
    free(local_50);
  }
  return;
}

