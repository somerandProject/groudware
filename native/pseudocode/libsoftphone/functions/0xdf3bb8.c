// rea decompile_all
// name: FUN_00df3bb8
// address: 0xdf3bb8
// body: available
// range: 0xdf3bb8-0xdf3e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf3e60 to 0xdf6488 FUN_00df6488 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df3bb8(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long *local_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  uVar3 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar7 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = "startSelectingFallbackServerIfPossible";
  lVar6 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x20c) = uVar5 + 1;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar7 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar7 * 8 + 0x918) = "activeCallCount";
  *(uint *)(lVar6 + 0x914) = uVar5 + 1;
  if (*(int *)(lVar6 + 0x908) == 0) {
    FUN_00df32f8(param_1,1,param_2,param_3);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_00df6488(param_1);
    return;
  }
  FUN_00df32f8(param_1,2,param_2,param_3);
  uStack_2c = 0;
  uStack_30 = 0;
  local_50 = &PTR_LAB_013e7cc0;
  local_28 = &local_50;
  local_40 = &LAB_00df3b24;
  uStack_38 = 0;
  lStack_48 = param_1;
                    /* try { // try from 00df3d10 to 00df3d17 has its CatchHandler @ 00df3ea0 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00df3d64 to 00df3d67 has its CatchHandler @ 00df3e64 */
    lVar6 = (*(code *)(*local_28)[2])();
    plVar4[8] = lVar6;
  }
  lVar6 = *(long *)(param_1 + 8);
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp";
  plVar4[2] = 0x8c00000003c;
  uVar3 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar7 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar7 * 8 + 0x918) = "settings";
  *(uint *)(lVar6 + 0x914) = uVar5 + 1;
                    /* try { // try from 00df3e10 to 00df3e17 has its CatchHandler @ 00df3e74 */
  local_58 = plVar4;
  FUN_0109ed60(param_1 + 0x60,&local_58,*(undefined4 *)(lVar6 + 0x2ec));
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  return;
}

