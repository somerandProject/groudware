// rea decompile_all
// name: FUN_012377ec
// address: 0x12377ec
// body: available
// range: 0x12377ec-0x1237933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1237904 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1237930 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012377ec(int *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *local_1b0;
  undefined4 local_1a8;
  undefined1 auStack_1a0 [352];
  char *local_40;
  undefined4 local_38;
  
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 1;
                    /* try { // try from 0123781c to 01237827 has its CatchHandler @ 01237938 */
  uVar1 = FUN_0123794c(auStack_1a0,param_2,0x15c);
  local_1a8 = 0xf;
  local_1b0 = "Buffer overflow";
                    /* try { // try from 01237848 to 0123785f has its CatchHandler @ 01237934 */
  FUN_0107f7f8(0x1e < uVar1,&local_1b0,
               "/builds/master/acrobits/ali/src/Unix/ali_convert_platform.cpp",0x240000003d);
  uVar3 = 0x20 - *param_1;
  iVar2 = *param_1 + -1;
  if ((int)uVar1 <= (int)uVar3) {
    uVar3 = uVar1;
  }
  *param_1 = iVar2;
  if (uVar3 != 0) {
    puVar4 = auStack_1a0;
    do {
      if (iVar2 == 0x20) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 012378f0 to 01237933 has its CatchHandler @ 01237938 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar3 = uVar3 - 1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = *puVar4;
      iVar2 = *param_1 + 1;
      *param_1 = iVar2;
      puVar4 = puVar4 + 1;
    } while (uVar3 != 0);
  }
  if (iVar2 == 0x20) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = 0;
  *param_1 = *param_1 + 1;
  return;
}

