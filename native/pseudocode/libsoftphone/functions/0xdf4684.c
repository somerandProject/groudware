// rea decompile_all
// name: FUN_00df4684
// address: 0xdf4684
// body: available
// range: 0xdf4684-0xdf4a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf4880 to 0xdf09a0 FUN_00df09a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf48c4 to 0xdef8f8 FUN_00def8f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf493c to 0xdf3bb8 FUN_00df3bb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4a04 to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df4684(long param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined4 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long *local_18;
  
  uVar2 = *(uint *)(param_1 + 0x20c);
  iVar9 = (*(int *)(param_1 + 0x208) - uVar2) + 0x80;
  iVar10 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar10;
  if (iVar9 <= 0x80 - iVar10) {
    iVar1 = iVar9;
  }
  uVar8 = uVar2;
  if ((iVar1 == 0) &&
     (iVar9 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar9, iVar9 == 0x80)) {
    uVar8 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar8) {
      uVar2 = uVar8;
    }
    iVar10 = uVar8 - (uVar2 & 0xffffff80);
  }
  iVar9 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20c) = uVar8 + 1;
  *(char **)(param_1 + (long)iVar10 * 8 + 0x210) = "registerFinishedIn";
  if (iVar9 == 5) {
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar3 = FUN_00defeac(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                           0x5e20000003c);
      if ((uVar3 & 1) == 0) {
        if (*(int *)(param_1 + 0xa0) + -1 == *(int *)(param_1 + 0x34)) {
          FUN_00def8f8(param_1,4,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x5f20000003c);
          FUN_00df5324(&local_18,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x5f50000003c,param_1,FUN_00df059c,0);
          uVar6 = 0;
          if (param_3 != 3) {
                    /* try { // try from 00df49a8 to 00df49bb has its CatchHandler @ 00df4a08 */
            lVar4 = FUN_00dd7644(*(undefined8 *)(param_1 + 8),extraout_x1,0);
            uVar6 = *(undefined4 *)(lVar4 + 0x2b8);
          }
          FUN_0109ed60(param_1 + 0x40,&local_18,uVar6);
          if (local_18 == (long *)0x0) {
            return;
          }
          (**(code **)(*local_18 + 8))();
          return;
        }
        FUN_00defe0c(param_1,*(int *)(param_1 + 0x34) + 1);
      }
      else {
        FUN_00def8f8(param_1,5,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x5e40000003c);
        FUN_00df01b4(param_1);
      }
      FUN_00df02fc(param_1);
      return;
    }
    FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x5de0000003c);
    uVar5 = 0x5e00000003c;
  }
  else {
    if (iVar9 != 4) {
      if (iVar9 != 2) {
        return;
      }
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
      FUN_00df5050(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x59d0000003c);
      FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x5a30000003c);
      if (*(int *)(param_1 + 0x10) == 2) {
        uVar3 = FUN_00defeac(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                             0x5ab0000003c);
        if ((uVar3 & 1) == 0) {
          iVar9 = *(int *)(param_1 + 0x28);
          if (*(int *)(param_1 + 0xa0) + -1 != iVar9) {
            FUN_00df2e00(param_1,1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                         0x5b50000003c);
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x28) + 1;
            FUN_00df38ec(param_1);
            iVar9 = *(int *)(param_1 + 0x28);
          }
          if (*(int *)(param_1 + 0x24) != 0) {
            return;
          }
          if (iVar9 == 0) {
            return;
          }
          FUN_00df3bb8(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x5bf0000003c);
          return;
        }
        uVar5 = 5;
        uVar7 = 0x5ad0000003c;
      }
      else {
        uVar5 = 6;
        uVar7 = 0x5a70000003c;
      }
      FUN_00def8f8(param_1,uVar5,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   uVar7);
      FUN_00df09a0(param_1);
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x10) != 2) {
      FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x5d20000003c);
    }
    uVar5 = 0x5d50000003c;
  }
  FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",uVar5);
  return;
}

