// rea decompile_all
// name: FUN_01041db4
// address: 0x1041db4
// body: available
// range: 0x1041db4-0x1041f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1041f44 to 0xfc0184 FUN_00fc0184 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01041db4(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  uVar1 = FUN_00fc2e10(param_1,"rtreenode",2,1,0,FUN_01041f48,0,0,0);
  if ((uVar1 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
    FUN_00fd8828(param_1);
    uVar1 = 7;
    lVar2 = *(long *)(param_1 + 0x18);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x48) & uVar1;
    lVar2 = *(long *)(param_1 + 0x18);
  }
  if (lVar2 != 0) {
    (*DAT_0141bc70)();
  }
  if (uVar1 == 0) {
    if (*(long *)(param_1 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    uVar1 = FUN_00fc2e10(param_1,"rtreedepth",1,1,0,FUN_01042328,0,0,0);
    if ((uVar1 == 0xc0a) || (*(char *)(param_1 + 0x51) != '\0')) {
      FUN_00fd8828(param_1);
      uVar1 = 7;
      lVar2 = *(long *)(param_1 + 0x18);
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x48) & uVar1;
      lVar2 = *(long *)(param_1 + 0x18);
    }
    if (lVar2 != 0) {
      (*DAT_0141bc70)();
    }
    if ((uVar1 == 0) && (uVar1 = FUN_00fc0184(param_1,"rtree",&DAT_0141d638,0,0), uVar1 == 0)) {
      uVar3 = FUN_00fc0184(param_1,"rtree_i32",&DAT_0141d638,1,0);
      return uVar3;
    }
  }
  return (ulong)uVar1;
}

