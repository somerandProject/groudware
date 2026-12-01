// rea decompile_all
// name: FUN_00df5620
// address: 0xdf5620
// body: available
// range: 0xdf5620-0xdf5783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf575c to 0xdf02fc FUN_00df02fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xdf5780 to 0xdef8f8 FUN_00def8f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df5620(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = *(uint *)(param_1 + 0x20c);
  iVar5 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar5 - uVar7) + 0x80;
  iVar6 = (int)uVar7 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar3 = uVar7;
  if (iVar2 == 0) {
    iVar5 = iVar5 + 1;
    *(int *)(param_1 + 0x208) = iVar5;
    if (iVar5 == 0x80) {
      uVar3 = uVar7 - 0x80;
      iVar5 = 0;
      uVar7 = uVar7 - 1;
      if (-1 < (int)uVar3) {
        uVar7 = uVar3;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar6 = uVar3 - (uVar7 & 0xffffff80);
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  uVar7 = uVar3 + 1;
  *(uint *)(param_1 + 0x20c) = uVar7;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x210) = "unregisterFinishedIn";
  if (iVar1 != 2) {
    FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                 0x7960000003c);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  iVar8 = (int)uVar7 % 0x80;
  iVar1 = (iVar5 - uVar7) + 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x208) = iVar5 + 1, iVar5 + 1 == 0x80)) {
    uVar7 = uVar3 - 0x7f;
    *(undefined4 *)(param_1 + 0x208) = 0;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar8 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(int *)(param_1 + 0x34) = iVar6;
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "setDesiredActiveServer";
  lVar4 = *(long *)(*(long *)(param_1 + 0x98) + (long)iVar6 * 8);
  *(uint *)(param_1 + 0x20c) = uVar7 + 1;
  FUN_00e109b8(*(undefined8 *)(param_1 + 8),lVar4 + 8);
  FUN_00df02fc(param_1);
  return;
}

