// rea decompile_all
// name: FUN_00df6080
// address: 0xdf6080
// body: available
// range: 0xdf6080-0xdf6437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf63e4 to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf6434 to 0xdf38ec FUN_00df38ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df6080(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long *local_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  uVar8 = *(uint *)(param_1 + 0x20c);
  iVar5 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar5 - uVar8) + 0x80;
  iVar6 = (int)uVar8 % 0x80;
  iVar7 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar7 = iVar1;
  }
  uVar4 = uVar8;
  if (iVar7 == 0) {
    iVar5 = iVar5 + 1;
    *(int *)(param_1 + 0x208) = iVar5;
    if (iVar5 == 0x80) {
      uVar4 = uVar8 - 0x80;
      iVar5 = 0;
      uVar8 = uVar8 - 1;
      if (-1 < (int)uVar4) {
        uVar8 = uVar4;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar6 = uVar4 - (uVar8 & 0xffffff80);
    }
  }
  uVar8 = uVar4 + 1;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x210) = "pingFinishedIn";
  *(uint *)(param_1 + 0x20c) = uVar8;
  if (2 < param_3 - 1U) {
    if (param_3 == 0) {
      uStack_2c = 0;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
      local_28 = &local_50;
      uStack_30 = 0;
      local_50 = &PTR_LAB_013e7cc0;
      local_40 = &LAB_00df37e8;
      uStack_38 = 0;
      lStack_48 = param_1;
                    /* try { // try from 00df619c to 00df61a3 has its CatchHandler @ 00df6474 */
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
      if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00df61f0 to 00df61f3 has its CatchHandler @ 00df6438 */
        lVar3 = (*(code *)(*local_28)[2])();
        plVar2[8] = lVar3;
      }
      lVar3 = *(long *)(param_1 + 8);
      plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp";
      plVar2[2] = 0x8450000003c;
      uVar8 = *(uint *)(lVar3 + 0x914);
      iVar1 = (*(int *)(lVar3 + 0x910) - uVar8) + 0x80;
      iVar7 = (int)uVar8 % 0x80;
      iVar5 = 0x80 - iVar7;
      if (iVar1 <= 0x80 - iVar7) {
        iVar5 = iVar1;
      }
      uVar4 = uVar8;
      if ((iVar5 == 0) &&
         (iVar1 = *(int *)(lVar3 + 0x910) + 1, *(int *)(lVar3 + 0x910) = iVar1, iVar1 == 0x80)) {
        uVar4 = uVar8 - 0x80;
        *(undefined4 *)(lVar3 + 0x910) = 0;
        uVar8 = uVar8 - 1;
        if (-1 < (int)uVar4) {
          uVar8 = uVar4;
        }
        iVar7 = uVar4 - (uVar8 & 0xffffff80);
      }
      *(char **)(lVar3 + (long)iVar7 * 8 + 0x918) = "settings";
      *(uint *)(lVar3 + 0x914) = uVar4 + 1;
                    /* try { // try from 00df629c to 00df62a3 has its CatchHandler @ 00df6448 */
      local_58 = plVar2;
      FUN_0109ed60(param_1 + 0x50,&local_58,*(undefined4 *)(lVar3 + 0x2e8));
      if (local_58 != (long *)0x0) {
        (**(code **)(*local_58 + 8))();
      }
      local_58 = (long *)0xffffffffffffffff;
      FUN_00df2e00(param_1,3,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x8490000003c);
      if (*(int *)(param_1 + 0x1c) == 3) {
        FUN_00df5400(param_1);
        FUN_00df02fc(param_1);
      }
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 < *(int *)(param_1 + 0x2c)) {
    if (*(int *)(param_1 + 0x1c) != 3) {
      *(int *)(param_1 + 0x38) = iVar1 + 1;
LAB_00df6428:
      FUN_00df38ec(param_1);
      return;
    }
    FUN_00df2e00(param_1,3,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x8630000003c);
    FUN_00df5400(param_1);
  }
  else {
    iVar6 = *(int *)(param_1 + 0xa0) + -1;
    iVar7 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x2c) = 0x7fffffff;
    if (*(int *)(param_1 + 0x1c) != 3) {
      if (iVar6 != iVar1) {
        iVar7 = iVar1;
      }
      FUN_00df2e00(param_1,1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x88c0000003c);
      *(int *)(param_1 + 0x38) = iVar7 + 1;
      goto LAB_00df6428;
    }
    if (iVar6 != iVar1) {
      iVar7 = iVar1 + 1;
    }
    iVar1 = (iVar5 - uVar8) + 0x80;
    iVar9 = (int)uVar8 % 0x80;
    iVar6 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar6 = iVar1;
    }
    if ((iVar6 == 0) && (*(int *)(param_1 + 0x208) = iVar5 + 1, iVar5 + 1 == 0x80)) {
      uVar8 = uVar4 - 0x7f;
      *(undefined4 *)(param_1 + 0x208) = 0;
      if (-1 < (int)uVar8) {
        uVar4 = uVar8;
      }
      iVar9 = uVar8 - (uVar4 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar9 * 8 + 0x210) = "setDesiredActiveServer";
    *(uint *)(param_1 + 0x20c) = uVar8 + 1;
    *(int *)(param_1 + 0x34) = iVar7;
    FUN_00e109b8(*(undefined8 *)(param_1 + 8),
                 *(long *)(*(long *)(param_1 + 0x98) + (long)iVar7 * 8) + 8);
    FUN_00df2e00(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x8810000003c);
  }
  FUN_00df02fc(param_1);
  return;
}

