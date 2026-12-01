// rea decompile_all
// name: FUN_01216828
// address: 0x1216828
// body: available
// range: 0x1216828-0x12168cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01216828(long param_1,long param_2)

{
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 01216858 to 01216867 has its CatchHandler @ 0121690c */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 01216870 to 0121687f has its CatchHandler @ 012168fc */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 01216888 to 01216897 has its CatchHandler @ 012168ec */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 012168a0 to 012168a3 has its CatchHandler @ 012168dc */
  FUN_0072fb34(param_1 + 0x40,param_2 + 0x40);
                    /* try { // try from 012168ac to 012168b7 has its CatchHandler @ 012168cc */
  FUN_0121c350(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
  return;
}

