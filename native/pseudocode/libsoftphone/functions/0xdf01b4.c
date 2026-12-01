// rea decompile_all
// name: FUN_00df01b4
// address: 0xdf01b4
// body: available
// range: 0xdf01b4-0xdf02fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdf02f8 to 0xdf32f8 FUN_00df32f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df01b4(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = *(uint *)(param_1 + 0x20c);
  iVar7 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar7 - uVar9) + 0x80;
  iVar8 = (int)uVar9 % 0x80;
  iVar3 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar3 = iVar1;
  }
  uVar5 = uVar9;
  if (iVar3 == 0) {
    iVar7 = iVar7 + 1;
    *(int *)(param_1 + 0x208) = iVar7;
    if (iVar7 == 0x80) {
      uVar5 = uVar9 - 0x80;
      iVar7 = 0;
      uVar9 = uVar9 - 1;
      if (-1 < (int)uVar5) {
        uVar9 = uVar5;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar8 = uVar5 - (uVar9 & 0xffffff80);
    }
  }
  uVar9 = uVar5 + 1;
  uVar2 = uVar5 + 0x80;
  if (-1 < (int)uVar9) {
    uVar2 = uVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  iVar1 = (iVar7 - uVar9) + 0x80;
  iVar10 = uVar9 - (uVar2 & 0xffffff80);
  iVar3 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar3 = iVar1;
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "switchToFallbackServer";
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x208) = iVar7 + 1, iVar7 + 1 == 0x80)) {
    uVar9 = uVar5 - 0x7f;
    *(undefined4 *)(param_1 + 0x208) = 0;
    if (-1 < (int)uVar9) {
      uVar5 = uVar9;
    }
    iVar10 = uVar9 - (uVar5 & 0xffffff80);
  }
  *(int *)(param_1 + 0x34) = iVar4;
  *(char **)(param_1 + (long)iVar10 * 8 + 0x210) = "setDesiredActiveServer";
  lVar6 = *(long *)(*(long *)(param_1 + 0x98) + (long)iVar4 * 8);
  *(uint *)(param_1 + 0x20c) = uVar9 + 1;
  FUN_00e109b8(*(undefined8 *)(param_1 + 8),lVar6 + 8);
  *(undefined4 *)(param_1 + 0x30) = 0x7fffffff;
  FUN_00df32f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
               0x9af0000003c);
  return;
}

