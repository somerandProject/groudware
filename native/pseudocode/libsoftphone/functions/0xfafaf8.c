// rea decompile_all
// name: FUN_00fafaf8
// address: 0xfafaf8
// body: available
// range: 0xfafaf8-0xfafbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfafbbc to 0xfc7308 FUN_00fc7308 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00fafaf8(int param_1)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 < 2) {
    iVar4 = FUN_00faf2a8();
  }
  else {
    if (DAT_0141bc50 == (code *)0x0) {
      bVar3 = DAT_0141bbdc != 0;
      ppuVar1 = &PTR_LAB_013f03a8;
      if (bVar3) {
        ppuVar1 = &PTR_FUN_013f0360;
      }
      ppuVar2 = &PTR_LAB_013f03c0;
      if (bVar3) {
        ppuVar2 = &PTR_FUN_013f0378;
      }
      puRam000000000141bc48 = ppuVar1[1];
      DAT_0141bc40 = (code *)*ppuVar1;
      DAT_0141bc60 = ppuVar2[1];
      DAT_0141bc58 = *ppuVar2;
      DAT_0141bc70 = ppuVar2[3];
      DAT_0141bc68 = ppuVar2[2];
      DAT_0141bc80 = ppuVar2[5];
      _DAT_0141bc78 = ppuVar2[4];
      DAT_0141bc50 = (code *)&LAB_00fc74b0;
      if (bVar3) {
        DAT_0141bc50 = FUN_00fc7308;
      }
    }
    iVar4 = (*DAT_0141bc40)();
  }
  if (iVar4 == 0) {
    uVar5 = (*DAT_0141bc50)(param_1);
    return uVar5;
  }
  return 0;
}

