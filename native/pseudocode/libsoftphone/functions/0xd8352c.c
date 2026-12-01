// rea decompile_all
// name: FUN_00d8352c
// address: 0xd8352c
// body: available
// range: 0xd8352c-0xd8378b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8352c(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined **local_60;
  undefined8 local_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  lVar5 = param_1 + 0x118;
  iVar1 = FUN_00d8ae38(lVar5);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e6b20;
  local_50 = FUN_00d8352c;
  uStack_48 = 0;
  local_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 00d8357c to 00d83583 has its CatchHandler @ 00d837b4 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00d835d0 to 00d835d3 has its CatchHandler @ 00d837a4 */
    lVar3 = (**(code **)(*local_38 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar4 = *(long **)(param_1 + 0x180);
  *(long **)(param_1 + 0x180) = plVar2;
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
  plVar2[2] = 0x7d900000032;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  if (*(int *)(*(long *)(param_1 + 8) + 0x420) == 2) {
    if (iVar1 != 4) {
      if (iVar1 == 3) {
        *(undefined1 *)(param_1 + 0xec0) = 1;
        FUN_00d8339c(param_1,6);
        return;
      }
      return;
    }
    local_60 = (undefined **)0x0;
    local_58 = 0;
                    /* try { // try from 00d83664 to 00d8367b has its CatchHandler @ 00d83790 */
    FUN_00d8ae74(lVar5,&local_60);
    FUN_00d84d10(param_1,&local_60);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4(local_60 + (long)iVar1 * 6 + 4);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4(local_60 + (lVar5 + -1) * 6 + 4);
      }
    }
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 == 3) {
        *(undefined1 *)(param_1 + 0xec0) = 1;
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0xec0) == '\0') {
      FUN_00d8ade8(lVar5);
      return;
    }
    local_60 = (undefined **)0x0;
    local_58 = 0;
                    /* try { // try from 00d836dc to 00d836f3 has its CatchHandler @ 00d8378c */
    FUN_00d8ae74(lVar5,&local_60);
    FUN_00d84d10(param_1,&local_60);
    if ((int)local_58 != 0) {
      iVar1 = (int)local_58 + -1;
      local_58 = CONCAT44(local_58._4_4_,iVar1);
      FUN_0121c4d4(local_60 + (long)iVar1 * 6 + 4);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar5 = (long)(int)local_58;
        local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
        local_58 = CONCAT44(local_58._4_4_,(int)(lVar5 + -1));
        FUN_0121c4d4(local_60 + (lVar5 + -1) * 6 + 4);
      }
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ * 0x30);
  }
  if (local_60 != (undefined **)0x0) {
    operator_delete__(local_60);
  }
  return;
}

