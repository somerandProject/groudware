// rea decompile_all
// name: FUN_00df5b24
// address: 0xdf5b24
// body: available
// range: 0xdf5b24-0xdf5ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf5cac to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf5f30 to 0xdf38ec FUN_00df38ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df5b24(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long *local_70;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar8 = *(uint *)(param_1 + 0x20c);
  iVar5 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar5 - uVar8) + 0x80;
  iVar7 = (int)uVar8 % 0x80;
  iVar9 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar9 = iVar1;
  }
  uVar6 = uVar8;
  if (iVar9 == 0) {
    iVar5 = iVar5 + 1;
    *(int *)(param_1 + 0x208) = iVar5;
    if (iVar5 == 0x80) {
      uVar6 = uVar8 - 0x80;
      iVar5 = 0;
      uVar8 = uVar8 - 1;
      if (-1 < (int)uVar6) {
        uVar8 = uVar6;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar7 = uVar6 - (uVar8 & 0xffffff80);
    }
  }
  uVar8 = uVar6 + 1;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = "pingFinishedIn";
  *(uint *)(param_1 + 0x20c) = uVar8;
  lStack_58 = param_1;
  if (param_3 - 1U < 3) {
    iVar1 = *(int *)(param_1 + 0x38);
    iVar9 = *(int *)(param_1 + 0xa0) + -1;
    if (*(int *)(param_1 + 0x1c) == 3) {
      iVar7 = *(int *)(param_1 + 0x28);
      if (iVar9 != iVar1) {
        iVar7 = iVar1 + 1;
      }
      iVar1 = (iVar5 - uVar8) + 0x80;
      iVar10 = (int)uVar8 % 0x80;
      iVar9 = 0x80 - iVar10;
      if (iVar1 <= 0x80 - iVar10) {
        iVar9 = iVar1;
      }
      if ((iVar9 == 0) && (*(int *)(param_1 + 0x208) = iVar5 + 1, iVar5 + 1 == 0x80)) {
        uVar8 = uVar6 - 0x7f;
        *(undefined4 *)(param_1 + 0x208) = 0;
        if (-1 < (int)uVar8) {
          uVar6 = uVar8;
        }
        iVar10 = uVar8 - (uVar6 & 0xffffff80);
      }
      *(char **)(param_1 + (long)iVar10 * 8 + 0x210) = "setDesiredActiveServer";
      *(uint *)(param_1 + 0x20c) = uVar8 + 1;
      *(int *)(param_1 + 0x34) = iVar7;
      FUN_00e109b8(*(undefined8 *)(param_1 + 8),
                   *(long *)(*(long *)(param_1 + 0x98) + (long)iVar7 * 8) + 8);
      FUN_00df2e00(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x81b0000003c);
      FUN_00df02fc(param_1);
      return;
    }
    if (iVar9 != iVar1) {
      *(int *)(param_1 + 0x38) = iVar1 + 1;
      FUN_00df38ec(param_1);
      return;
    }
    FUN_00df2e00(param_1,2,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x8270000003c);
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e7cc0;
    local_38 = &local_60;
    local_50 = &LAB_00df37e8;
    uStack_48 = 0;
                    /* try { // try from 00df5e94 to 00df5e9b has its CatchHandler @ 00df603c */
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
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00df5ee8 to 00df5eeb has its CatchHandler @ 00df5ff4 */
      lVar3 = (*(code *)(*local_38)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp";
    plVar2[2] = 0x82a0000003c;
    if (param_3 == 3) {
      uVar4 = 0;
    }
    else {
      lVar3 = *(long *)(param_1 + 8);
      uVar8 = *(uint *)(lVar3 + 0x914);
      iVar1 = (*(int *)(lVar3 + 0x910) - uVar8) + 0x80;
      iVar9 = (int)uVar8 % 0x80;
      iVar5 = 0x80 - iVar9;
      if (iVar1 <= 0x80 - iVar9) {
        iVar5 = iVar1;
      }
      uVar6 = uVar8;
      if ((iVar5 == 0) &&
         (iVar1 = *(int *)(lVar3 + 0x910) + 1, *(int *)(lVar3 + 0x910) = iVar1, iVar1 == 0x80)) {
        uVar6 = uVar8 - 0x80;
        *(undefined4 *)(lVar3 + 0x910) = 0;
        uVar8 = uVar8 - 1;
        if (-1 < (int)uVar6) {
          uVar8 = uVar6;
        }
        iVar9 = uVar6 - (uVar8 & 0xffffff80);
      }
      *(char **)(lVar3 + (long)iVar9 * 8 + 0x918) = "settings";
      uVar4 = *(undefined4 *)(lVar3 + 0x2e4);
      *(uint *)(lVar3 + 0x914) = uVar6 + 1;
    }
                    /* try { // try from 00df5fbc to 00df5fc3 has its CatchHandler @ 00df6010 */
    local_70 = plVar2;
    FUN_0109ed60(param_1 + 0x50,&local_70,uVar4);
    if (local_70 != (long *)0x0) {
      (**(code **)(*local_70 + 8))();
    }
  }
  else if (param_3 == 0) {
    uStack_3c = 0;
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
    local_38 = &local_60;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e7cc0;
    local_50 = &LAB_00df37e8;
    uStack_48 = 0;
                    /* try { // try from 00df5ce4 to 00df5ceb has its CatchHandler @ 00df606c */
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
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00df5d38 to 00df5d3b has its CatchHandler @ 00df6000 */
      lVar3 = (*(code *)(*local_38)[2])();
      plVar2[8] = lVar3;
    }
    lVar3 = *(long *)(param_1 + 8);
    plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp";
    plVar2[2] = 0x7f90000003c;
    uVar8 = *(uint *)(lVar3 + 0x914);
    iVar1 = (*(int *)(lVar3 + 0x910) - uVar8) + 0x80;
    iVar9 = (int)uVar8 % 0x80;
    iVar5 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar5 = iVar1;
    }
    uVar6 = uVar8;
    if ((iVar5 == 0) &&
       (iVar1 = *(int *)(lVar3 + 0x910) + 1, *(int *)(lVar3 + 0x910) = iVar1, iVar1 == 0x80)) {
      uVar6 = uVar8 - 0x80;
      *(undefined4 *)(lVar3 + 0x910) = 0;
      uVar8 = uVar8 - 1;
      if (-1 < (int)uVar6) {
        uVar8 = uVar6;
      }
      iVar9 = uVar6 - (uVar8 & 0xffffff80);
    }
    *(char **)(lVar3 + (long)iVar9 * 8 + 0x918) = "settings";
    *(uint *)(lVar3 + 0x914) = uVar6 + 1;
                    /* try { // try from 00df5de4 to 00df5deb has its CatchHandler @ 00df6040 */
    local_68 = plVar2;
    FUN_0109ed60(param_1 + 0x50,&local_68,*(undefined4 *)(lVar3 + 0x2e8));
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
    local_68 = (long *)0xffffffffffffffff;
    FUN_00df2e00(param_1,3,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x7fd0000003c);
    if (*(int *)(param_1 + 0x1c) == 3) {
      FUN_00df5400(param_1);
      FUN_00df02fc(param_1);
    }
  }
  return;
}

