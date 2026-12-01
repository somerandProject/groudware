// rea decompile_all
// name: FUN_00df4a2c
// address: 0xdf4a2c
// body: available
// range: 0xdf4a2c-0xdf4d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf4b4c to 0xdf3bb8 FUN_00df3bb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4c34 to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4cac to 0xdf09a0 FUN_00df09a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf4cec to 0xdef8f8 FUN_00def8f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df4a2c(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar3 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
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
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(uint *)(param_1 + 0x20c) = uVar5 + 1;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x210) = "registerFinishedIn";
  if (iVar1 == 5) {
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar4 = 3;
      if (*(int *)(param_1 + 0x20) != 0) {
        uVar4 = 6;
      }
      FUN_00def8f8(param_1,uVar4,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x6620000003c);
      uVar3 = *(uint *)(param_1 + 0x20c);
      iVar6 = *(int *)(param_1 + 0x28);
      iVar1 = (*(int *)(param_1 + 0x208) - uVar3) + 0x80;
      iVar7 = (int)uVar3 % 0x80;
      iVar2 = 0x80 - iVar7;
      if (iVar1 <= 0x80 - iVar7) {
        iVar2 = iVar1;
      }
      uVar5 = uVar3;
      if ((iVar2 == 0) &&
         (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80))
      {
        uVar5 = uVar3 - 0x80;
        *(undefined4 *)(param_1 + 0x208) = 0;
        uVar3 = uVar3 - 1;
        if (-1 < (int)uVar5) {
          uVar3 = uVar5;
        }
        iVar7 = uVar5 - (uVar3 & 0xffffff80);
      }
      *(int *)(param_1 + 0x34) = iVar6;
      *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = "setDesiredActiveServer";
      *(uint *)(param_1 + 0x20c) = uVar5 + 1;
      FUN_00e109b8(*(undefined8 *)(param_1 + 8),
                   *(long *)(*(long *)(param_1 + 0x98) + (long)iVar6 * 8) + 8);
      FUN_00df02fc(param_1);
      return;
    }
    FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x6570000003c);
    uVar4 = 0x6590000003c;
  }
  else {
    if (iVar1 != 4) {
      if (iVar1 == 2) {
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
        FUN_00df5050(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x61a0000003c);
        FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                     0x6200000003c);
        if (*(int *)(param_1 + 0x10) != 2) {
          FUN_00def8f8(param_1,6,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x6270000003c);
          FUN_00df09a0(param_1);
          return;
        }
        if (*(int *)(param_1 + 0x20) == 0) {
          FUN_00df2e00(param_1,1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x62f0000003c);
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x28) + 1;
          FUN_00df38ec(param_1);
          iVar1 = *(int *)(param_1 + 0x28);
        }
        else {
          iVar1 = *(int *)(param_1 + 0x28);
        }
        if (iVar1 != 0) {
          FUN_00df3bb8(param_1,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                       0x6380000003c);
          return;
        }
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x34);
    if (*(int *)(param_1 + 0x10) != 2) {
      FUN_00df0bf8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x64b0000003c);
    }
    uVar4 = 0x64e0000003c;
  }
  FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",uVar4);
  return;
}

