// rea decompile_all
// name: FUN_0117f620
// address: 0x117f620
// body: available
// range: 0x117f620-0x117f7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117f7e8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0117f7c0) */

undefined8 FUN_0117f620(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  int *local_50;
  short *local_48;
  long lStack_40;
  int local_38;
  undefined2 local_34;
  undefined1 local_32;
  
  lStack_40 = param_2[1];
  local_48 = (short *)*param_2;
  local_50 = &local_38;
  local_32 = 0;
  local_34 = 0;
  local_38 = 1;
  if (1 < (int)lStack_40) {
    if (*local_48 == 0x6868) {
      uVar2 = 0x68;
    }
    else {
      if ((char)*local_48 == 'h') goto LAB_0117f6ec;
      if (*local_48 != 0x6c6c) goto LAB_0117f6c4;
      uVar2 = 0x6c;
    }
    *(undefined1 *)(((ulong)&local_38 | 1) + 4) = uVar2;
    local_38 = 3;
    goto LAB_0117f78c;
  }
  if ((int)lStack_40 == 1) {
    if ((char)*local_48 != 'h') {
LAB_0117f6c4:
      if ((((char)*local_48 != 'l') && ((char)*local_48 != 'z')) && ((char)*local_48 != 'j'))
      goto LAB_0117f6fc;
    }
LAB_0117f6ec:
    local_38 = 2;
  }
  else {
LAB_0117f6fc:
    local_58 = 1;
    local_60 = &DAT_002762ef;
    uVar1 = FUN_0117f7ec(&local_50,&local_60);
    if ((uVar1 & 1) == 0) {
      local_68 = 1;
      local_70 = &DAT_002bec4c;
      FUN_0117f7ec(&local_50,&local_70);
    }
  }
LAB_0117f78c:
  *(int *)(param_2 + 1) = (int)param_2[1] - (int)((long)local_38 + -1);
  *param_2 = *param_2 + (long)local_38 + -1;
  return 1;
}

