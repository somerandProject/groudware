// rea decompile_all
// name: FUN_012e1a60
// address: 0x12e1a60
// body: available
// range: 0x12e1a60-0x12e1cef inclusive
// range: 0x12e1f08-0x12e1f17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12e1cec to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12e1f14 to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012e1a60(void)

{
  ulong uVar1;
  undefined8 uVar2;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [23];
  char local_61;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
                    /* try { // try from 012e1a74 to 012e1a7b has its CatchHandler @ 012e1ec0 */
  FUN_012e1f28(auStack_78);
  if (local_61 != '\0') {
    FUN_0109b820(auStack_88);
    local_98 = "******************************************************************";
    local_90 = 0x42;
                    /* try { // try from 012e1aa0 to 012e1ae3 has its CatchHandler @ 012e1ed4 */
    uVar1 = FUN_013070a4(5);
    if ((uVar1 & 1) != 0) {
      local_40 = "Softphone";
      local_38 = 9;
      local_60 = &DAT_0029b1fb;
      local_58 = 3;
      FUN_0064b160(&local_50,&local_60,&local_98);
                    /* try { // try from 012e1ae4 to 012e1af7 has its CatchHandler @ 012e1ea8 */
      FUN_013070c4(auStack_88,5,&local_40,&local_50);
      FUN_0121c4d4(&local_50);
    }
    FUN_0109b820(auStack_88);
    local_90 = 0x1e;
    local_98 = "TERMINATED BY std::terminate()";
                    /* try { // try from 012e1b1c to 012e1b5f has its CatchHandler @ 012e1ed0 */
    uVar1 = FUN_013070a4(5);
    if ((uVar1 & 1) != 0) {
      local_40 = "Softphone";
      local_38 = 9;
      local_60 = &DAT_0029b1fb;
      local_58 = 3;
      FUN_0064b160(&local_50,&local_60,&local_98);
                    /* try { // try from 012e1b60 to 012e1b73 has its CatchHandler @ 012e1ea4 */
      FUN_013070c4(auStack_88,5,&local_40,&local_50);
      FUN_0121c4d4(&local_50);
    }
    FUN_0109b820(auStack_88);
    local_98 = "******************************************************************";
    local_90 = 0x42;
                    /* try { // try from 012e1b90 to 012e1bd3 has its CatchHandler @ 012e1ecc */
    uVar1 = FUN_013070a4(5);
    if ((uVar1 & 1) != 0) {
      local_40 = "Softphone";
      local_38 = 9;
      local_60 = &DAT_0029b1fb;
      local_58 = 3;
      FUN_0064b160(&local_50,&local_60,&local_98);
                    /* try { // try from 012e1bd4 to 012e1be7 has its CatchHandler @ 012e1ea0 */
      FUN_013070c4(auStack_88,5,&local_40,&local_50);
      FUN_0121c4d4(&local_50);
    }
    if (local_61 == '\0') {
      FUN_0121c4d4(auStack_78);
    }
    (*DAT_014a61a8)();
    return;
  }
  FUN_0109b820(&local_40);
  local_50 = "******************************************************************";
  local_a0 = 9;
  local_a8 = "Softphone";
  local_48 = 0x42;
                    /* try { // try from 012e1c48 to 012e1c5b has its CatchHandler @ 012e1ebc */
  FUN_012e2034(&local_40,5,&local_a8,&local_50);
  FUN_0109b820(&local_40);
  local_b8 = "Softphone";
  local_b0 = 9;
  local_c8 = "TERMINATED BY %{}";
  local_c0 = 0x11;
  if (local_61 == '\0') {
                    /* try { // try from 012e1c88 to 012e1c9f has its CatchHandler @ 012e1e9c */
    FUN_007bc8fc(&local_40,5,&local_b8,&local_c8,auStack_78);
    FUN_0109b820(&local_40);
    local_d8 = "Softphone";
    local_50 = "******************************************************************";
    local_d0 = 9;
    local_48 = 0x42;
                    /* try { // try from 012e1cc0 to 012e1cd3 has its CatchHandler @ 012e1e98 */
    FUN_012e2034(&local_40,5,&local_d8,&local_50);
                    /* try { // try from 012e1cd4 to 012e1cd7 has its CatchHandler @ 012e1cf0 */
    uVar2 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 012e1f04 with catch @ 012e1f08
                        */
                    /* try { // try from 012e1f0c to 012e1f0f has its CatchHandler @ 012e1f18 */
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    FUN_013a0cc0(uVar2);
  }
                    /* try { // try from 012e1cdc to 012e1cef has its CatchHandler @ 012e1e9c */
                    /* WARNING: Subroutine does not return */
  FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
}

