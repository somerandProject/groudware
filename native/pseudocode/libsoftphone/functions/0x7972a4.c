// rea decompile_all
// name: FUN_007972a4
// address: 0x7972a4
// body: available
// range: 0x7972a4-0x7973f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7973e0 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7973f4 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007972a4(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 local_68;
  undefined2 local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined4 *local_48;
  undefined4 local_40;
  undefined4 *local_38;
  undefined4 local_30;
  char local_21;
  
  if (*(char *)(param_2 + 0x17) == '\0') {
    lVar1 = FUN_00c52b58();
    if (*(char *)(param_2 + 0x17) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
    }
    puVar2 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar3 = (undefined4 *)*puVar2;
    local_30 = *(undefined4 *)(puVar2 + 1);
    local_38 = &DAT_002bc31a;
    if (puVar3 != (undefined4 *)0x0) {
      local_38 = puVar3;
    }
    (**(code **)(**(long **)(lVar1 + 0x70) + 0x140))(&local_68,*(long **)(lVar1 + 0x70),&local_38);
  }
  else {
    lVar1 = FUN_00c52b58();
    (**(code **)(**(long **)(lVar1 + 0x70) + 0x128))(&local_38);
    if (local_21 == '\0') {
                    /* try { // try from 00797354 to 00797397 has its CatchHandler @ 007973f8 */
      lVar1 = FUN_00c52b58();
      if (local_21 != '\0') {
                    /* try { // try from 007973e4 to 007973f7 has its CatchHandler @ 007973f8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
      }
      local_48 = &DAT_002bc31a;
      if (local_38 != (undefined4 *)0x0) {
        local_48 = local_38;
      }
      local_40 = local_30;
      (**(code **)(**(long **)(lVar1 + 0x70) + 0x140))(&local_68,*(long **)(lVar1 + 0x70),&local_48)
      ;
      if (local_21 == '\0') {
        FUN_0121c4d4(&local_38);
      }
    }
    else {
      local_60 = 0;
      local_58 = local_4c;
      local_68 = 0;
      local_50 = 0;
      local_4c[0] = 0;
    }
  }
                    /* try { // try from 007973a8 to 007973b7 has its CatchHandler @ 0079740c */
  FUN_006a933c(param_1,&local_68);
  FUN_0121c4d4(&local_58);
  return;
}

