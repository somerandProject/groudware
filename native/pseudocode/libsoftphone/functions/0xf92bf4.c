// rea decompile_all
// name: FUN_00f92bf4
// address: 0xf92bf4
// body: available
// range: 0xf92bf4-0xf92d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf92d08 to 0xf859b0 FUN_00f859b0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f92bf4(undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  pcVar2 = (char *)FUN_00f86e40(param_1,&DAT_002c1811,param_3,&DAT_0027fff8);
  pcVar2 = getenv(pcVar2);
  if ((pcVar2 != (char *)0x0) || (pcVar2 = getenv(param_3), pcVar2 != (char *)0x0)) {
    FUN_00f871e8(param_1,0xfff0b9d8,"LUA_NOENV");
    iVar1 = FUN_00f8668c(param_1,0xffffffff);
    FUN_00f859b0(param_1,0xfffffffe);
    if (iVar1 == 0) {
      uVar3 = FUN_00f8ac18(param_1,pcVar2,&DAT_002bbb6e,&DAT_0028c40f);
      FUN_00f8ac18(param_1,uVar3,&DAT_002b289e,param_4);
      FUN_00f85a54(param_1,0xfffffffe,0xffffffff);
      FUN_00f859b0(param_1,0xfffffffe);
      goto LAB_00f92ce0;
    }
  }
  FUN_00f86d74(param_1,param_4);
LAB_00f92ce0:
  FUN_00f87ac4(param_1,0xfffffffd,param_2);
  FUN_00f859b0(param_1,0xfffffffe);
  return;
}

