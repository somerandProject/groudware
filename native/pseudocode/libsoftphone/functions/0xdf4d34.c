// rea decompile_all
// name: FUN_00df4d34
// address: 0xdf4d34
// body: available
// range: 0xdf4d34-0xdf504f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf4f14 to 0xdf09a0 FUN_00df09a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4f54 to 0xdef8f8 FUN_00def8f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4fd0 to 0xdf3bb8 FUN_00df3bb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf504c to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df4d34(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  
  uVar3 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20c) = uVar7 + 1;
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "registerFinishedIn";
  if (iVar1 == 5) {
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar4 = FUN_00defeac(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                           0x6cb0000003c);
      if ((uVar4 & 1) == 0) {
        FUN_00def8f8(param_1,3,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x6d50000003c);
        iVar1 = *(int *)(param_1 + 0x20);
        if (iVar1 == 3) {
          FUN_00df5400(param_1);
        }
        else {
          if (iVar1 == 2) {
            FUN_00df2e00(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                         0x6ea0000003c);
          }
          else if (iVar1 != 0) {
            return;
          }
          FUN_00defe0c(param_1,*(undefined4 *)(param_1 + 0x28));
        }
      }
      else {
        FUN_00def8f8(param_1,5,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x6cd0000003c);
        FUN_00df01b4(param_1);
      }
      FUN_00df02fc(param_1);
      return;
    }
    FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x6c70000003c);
    uVar5 = 0x6c90000003c;
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 != 2) {
        return;
      }
      FUN_00df5050(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x6870000003c);
      FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x68d0000003c);
      if (*(int *)(param_1 + 0x10) == 2) {
        uVar4 = FUN_00defeac(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                             0x6950000003c);
        if ((uVar4 & 1) == 0) {
          if ((*(int *)(param_1 + 0x20) == 0) &&
             (*(int *)(param_1 + 0xa0) + -1 != *(int *)(param_1 + 0x28))) {
            FUN_00df2e00(param_1,1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                         0x6a00000003c);
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x28) + 1;
            FUN_00df38ec(param_1);
          }
          if (*(int *)(param_1 + 0x24) != 0) {
            return;
          }
          if (*(int *)(param_1 + 0x28) == 0) {
            return;
          }
          FUN_00df3bb8(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x6aa0000003c);
          return;
        }
        uVar5 = 5;
        uVar6 = 0x6970000003c;
      }
      else {
        uVar5 = 6;
        uVar6 = 0x6910000003c;
      }
      FUN_00def8f8(param_1,uVar5,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   uVar6);
      FUN_00df09a0(param_1);
      return;
    }
    if (*(int *)(param_1 + 0x10) != 2) {
      FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x6bb0000003c);
    }
    uVar5 = 0x6be0000003c;
  }
  FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",uVar5);
  return;
}

