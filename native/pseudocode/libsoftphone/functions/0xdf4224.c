// rea decompile_all
// name: FUN_00df4224
// address: 0xdf4224
// body: available
// range: 0xdf4224-0xdf4633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf4398 to 0xdf3bb8 FUN_00df3bb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf44fc to 0xdf09a0 FUN_00df09a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4544 to 0xdef8f8 FUN_00def8f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf45e8 to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df4224(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar10 = *(uint *)(param_1 + 0x20c);
  iVar8 = *(int *)(param_1 + 0x208);
  iVar7 = (iVar8 - uVar10) + 0x80;
  iVar9 = (int)uVar10 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar7 <= 0x80 - iVar9) {
    iVar1 = iVar7;
  }
  uVar6 = uVar10;
  if (iVar1 == 0) {
    iVar8 = iVar8 + 1;
    *(int *)(param_1 + 0x208) = iVar8;
    if (iVar8 == 0x80) {
      uVar6 = uVar10 - 0x80;
      iVar8 = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar6) {
        uVar10 = uVar6;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar9 = uVar6 - (uVar10 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x210) = "registerFinishedIn";
  uVar10 = uVar6 + 1;
  iVar7 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20c) = uVar10;
  if (iVar7 == 5) {
    if (*(int *)(param_1 + 0x10) != 2) {
      FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x5660000003c);
      uVar5 = 0x5680000003c;
      goto LAB_00df4534;
    }
    if (*(int *)(param_1 + 0xa0) + -1 != *(int *)(param_1 + 0x34)) {
      iVar11 = (int)uVar10 % 0x80;
      iVar7 = (iVar8 - uVar10) + 0x80;
      iVar1 = *(int *)(param_1 + 0x34) + 1;
      iVar9 = 0x80 - iVar11;
      if (iVar7 <= 0x80 - iVar11) {
        iVar9 = iVar7;
      }
      if ((iVar9 == 0) && (*(int *)(param_1 + 0x208) = iVar8 + 1, iVar8 + 1 == 0x80)) {
        uVar10 = uVar6 - 0x7f;
        *(undefined4 *)(param_1 + 0x208) = 0;
        if (-1 < (int)uVar10) {
          uVar6 = uVar10;
        }
        iVar11 = uVar10 - (uVar6 & 0xffffff80);
      }
      *(char **)(param_1 + (long)iVar11 * 8 + 0x210) = "setDesiredActiveServer";
      *(uint *)(param_1 + 0x20c) = uVar10 + 1;
      *(int *)(param_1 + 0x34) = iVar1;
      FUN_00e109b8(*(undefined8 *)(param_1 + 8),
                   *(long *)(*(long *)(param_1 + 0x98) + (long)iVar1 * 8) + 8);
      FUN_00df02fc(param_1);
      return;
    }
    FUN_00def8f8(param_1,2,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x5720000003c);
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e7cc0;
    local_38 = &local_60;
    local_50 = FUN_00df059c;
    uStack_48 = 0;
    lStack_58 = param_1;
                    /* try { // try from 00df4404 to 00df440b has its CatchHandler @ 00df4644 */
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
                    /* try { // try from 00df4458 to 00df445b has its CatchHandler @ 00df4634 */
      lVar3 = (*(code *)(*local_38)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp";
    plVar2[2] = 0x5750000003c;
    local_68 = plVar2;
    if (param_3 == 3) {
      uVar4 = 0;
    }
    else {
                    /* try { // try from 00df45f0 to 00df4603 has its CatchHandler @ 00df4658 */
      lVar3 = FUN_00dd7644(*(undefined8 *)(param_1 + 8));
      uVar4 = *(undefined4 *)(lVar3 + 0x2b8);
    }
    FUN_0109ed60(param_1 + 0x40,&local_68,uVar4);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  else {
    if (iVar7 == 4) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x10) != 2) {
        FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x55a0000003c);
      }
      uVar5 = 0x55d0000003c;
LAB_00df4534:
      FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",uVar5);
      return;
    }
    if (iVar7 == 2) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
      FUN_00df5050(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x52c0000003c);
      FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x5320000003c);
      if (*(int *)(param_1 + 0x10) != 2) {
        FUN_00def8f8(param_1,6,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x5360000003c);
        FUN_00df09a0(param_1);
        return;
      }
      iVar7 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0xa0) + -1 != iVar7) {
        FUN_00df2e00(param_1,1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x53e0000003c);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x28) + 1;
        FUN_00df38ec(param_1);
        iVar7 = *(int *)(param_1 + 0x28);
      }
      if (iVar7 != 0) {
        FUN_00df3bb8(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x5470000003c);
        return;
      }
    }
  }
  return;
}

