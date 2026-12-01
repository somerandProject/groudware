// rea decompile_all
// name: FUN_00f8f3c0
// address: 0xf8f3c0
// body: available
// range: 0xf8f3c0-0xf8f4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf8f480 to 0xf8fd8c FUN_00f8fd8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf8f4bc to 0xf8e38c FUN_00f8e38c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8f3c0(undefined8 param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  char *__s;
  
  plVar2 = (long *)*param_2;
  lVar5 = *plVar2;
  *plVar2 = lVar5 + -1;
  if (lVar5 == 0) {
    uVar1 = FUN_00fa702c();
  }
  else {
    pbVar6 = (byte *)plVar2[1];
    plVar2[1] = (long)(pbVar6 + 1);
    uVar1 = (uint)*pbVar6;
  }
  __s = (char *)param_2[10];
  if (uVar1 == 0x1b) {
    if ((__s != (char *)0x0) && (pcVar3 = strchr(__s,0x62), pcVar3 == (char *)0x0)) {
      pcVar3 = "binary";
LAB_00f8f4a8:
      FUN_00f94534(param_1,"attempt to load a %s chunk (mode is \'%s\')",pcVar3,__s);
                    /* WARNING: Subroutine does not return */
      FUN_00f8e38c(param_1,3);
    }
    uVar4 = FUN_00fa2de8(param_1,*param_2,param_2[0xb]);
  }
  else {
    if ((__s != (char *)0x0) && (pcVar3 = strchr(__s,0x74), pcVar3 == (char *)0x0)) {
      pcVar3 = "text";
      goto LAB_00f8f4a8;
    }
    uVar4 = FUN_00f946f0(param_1,*param_2,param_2 + 1,param_2 + 4,param_2[0xb],uVar1);
  }
  FUN_00f8fd8c(param_1,uVar4);
  return;
}

