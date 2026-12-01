// rea decompile_all
// name: FUN_009d1dc4
// address: 0x9d1dc4
// body: available
// range: 0x9d1dc4-0x9d1f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9d1eac to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d1dc4(long param_1)

{
  long lVar1;
  ulong *local_248;
  ulong local_240 [61];
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  char *local_40;
  undefined4 local_38;
  
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_240[3] = 0;
  local_240[2] = 0;
  local_240[5] = 0;
  local_240[4] = 0;
  local_240[7] = 0;
  local_240[6] = 0;
  local_248 = *(ulong **)(param_1 + 0x18);
  local_240[9] = 0;
  local_240[8] = 0;
  local_240[0xb] = 0;
  local_240[10] = 0;
  local_240[0xd] = 0;
  local_240[0xc] = 0;
  local_240[0xf] = 0;
  local_240[0xe] = 0;
  local_240[0x11] = 0;
  local_240[0x10] = 0;
  local_240[0x13] = 0;
  local_240[0x12] = 0;
  local_240[0x15] = 0;
  local_240[0x14] = 0;
  local_240[0x17] = 0;
  local_240[0x16] = 0;
  local_240[0x19] = 0;
  local_240[0x18] = 0;
  local_240[0x1b] = 0;
  local_240[0x1a] = 0;
  local_240[0x1d] = 0;
  local_240[0x1c] = 0;
  local_240[0x1f] = 0;
  local_240[0x1e] = 0;
  local_240[0x21] = 0;
  local_240[0x20] = 0;
  local_240[0x23] = 0;
  local_240[0x22] = 0;
  local_240[0x25] = 0;
  local_240[0x24] = 0;
  local_240[0x27] = 0;
  local_240[0x26] = 0;
  local_240[0x29] = 0;
  local_240[0x28] = 0;
  local_240[0x2b] = 0;
  local_240[0x2a] = 0;
  local_240[0x2d] = 0;
  local_240[0x2c] = 0;
  local_240[0x2f] = 0;
  local_240[0x2e] = 0;
  local_240[0x31] = 0;
  local_240[0x30] = 0;
  local_240[0x33] = 0;
  local_240[0x32] = 0;
  local_240[0x35] = 0;
  local_240[0x34] = 0;
  local_240[0x37] = 0;
  local_240[0x36] = 0;
  local_240[0x39] = 0;
  local_240[0x38] = 0;
  local_240[0x3b] = 0;
  local_240[0x3a] = 0;
  uStack_58 = 0;
  local_54 = 0;
  local_240[0x3c] = 0;
  local_240[1] = 0;
  local_240[0] = 1;
  if (local_248 != (ulong *)0x0) {
    if (*local_248 != 0) {
      lVar1 = 1;
      while( true ) {
        local_240[lVar1 + 1] = (ulong)local_248;
        local_248 = (ulong *)*local_248;
        if (*local_248 == 0) break;
        lVar1 = lVar1 + 1;
        if (lVar1 == 0x3e) {
          local_240[0] = 0x3e;
          local_40 = "Requested capacity too large";
          local_38 = 0x1c;
                    /* try { // try from 009d1e98 to 009d1eaf has its CatchHandler @ 009d1f38 */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
      }
      local_240[0] = (ulong)((int)lVar1 + 1);
    }
    do {
                    /* try { // try from 009d1ec4 to 009d1ed7 has its CatchHandler @ 009d1f88 */
      FUN_009d2888(param_1,local_248[5]);
      local_248 = (ulong *)FUN_009d27a0((ulong *)(param_1 + 0x18),local_240,local_248);
    } while (local_248 != (ulong *)0x0);
  }
  return;
}

