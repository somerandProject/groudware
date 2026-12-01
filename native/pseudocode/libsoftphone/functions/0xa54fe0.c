// rea decompile_all
// name: FUN_00a54fe0
// address: 0xa54fe0
// body: available
// range: 0xa54fe0-0xa55073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a54fe0(long param_1,long param_2)

{
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 00a5500c to 00a5501b has its CatchHandler @ 00a550b8 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 00a55024 to 00a55027 has its CatchHandler @ 00a550a8 */
  FUN_0072fb34(param_1 + 0x20,param_2 + 0x20);
                    /* try { // try from 00a55030 to 00a5503f has its CatchHandler @ 00a55094 */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 00a55048 to 00a5504f has its CatchHandler @ 00a55084 */
  FUN_0078413c(param_1 + 0x40,param_2 + 0x40);
                    /* try { // try from 00a55058 to 00a55063 has its CatchHandler @ 00a55074 */
  FUN_0121c350(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
  return;
}

