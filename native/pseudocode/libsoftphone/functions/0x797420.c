// rea decompile_all
// name: FUN_00797420
// address: 0x797420
// body: available
// range: 0x797420-0x797563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x79754c to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x797560 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00797420(code *param_1,ulong param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 local_50;
  char local_41;
  undefined4 *local_40;
  undefined4 local_38;
  
  if (*(char *)(param_3 + 0x17) == '\0') {
    lVar3 = FUN_00c52b58();
    plVar1 = (long *)(*(long *)(lVar3 + 0x70) + ((long)param_2 >> 1));
    if ((param_2 & 1) != 0) {
      param_1 = *(code **)(param_1 + *plVar1);
    }
    if (*(char *)(param_3 + 0x17) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0xa30000002e);
    }
    puVar4 = (undefined8 *)(param_3 + 7U & 0xfffffffffffffff8);
    puVar5 = (undefined4 *)*puVar4;
    local_38 = *(undefined4 *)(puVar4 + 1);
    local_40 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_40 = puVar5;
    }
    uVar2 = (*param_1)(plVar1,&local_40);
  }
  else {
    lVar3 = FUN_00c52b58();
    (**(code **)(**(long **)(lVar3 + 0x70) + 0x128))(&local_58);
    if (local_41 == '\0') {
                    /* try { // try from 007974c8 to 0079750f has its CatchHandler @ 00797564 */
      lVar3 = FUN_00c52b58();
      plVar1 = (long *)(*(long *)(lVar3 + 0x70) + ((long)param_2 >> 1));
      if ((param_2 & 1) != 0) {
        param_1 = *(code **)(param_1 + *plVar1);
      }
      if (local_41 != '\0') {
                    /* try { // try from 00797550 to 00797563 has its CatchHandler @ 00797564 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
      }
      local_68 = &DAT_002bc31a;
      if (local_58 != (undefined4 *)0x0) {
        local_68 = local_58;
      }
      local_60 = local_50;
      uVar2 = (*param_1)(plVar1,&local_68);
      if (local_41 == '\0') {
        FUN_0121c4d4(&local_58);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2 & 1;
}

