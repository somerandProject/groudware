// rea decompile_all
// name: FUN_01216688
// address: 0x1216688
// body: available
// range: 0x1216688-0x1216793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01216688(long param_1,long param_2)

{
  FUN_01216828();
                    /* try { // try from 012166b8 to 012166c7 has its CatchHandler @ 01216820 */
  FUN_0121c350(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
                    /* try { // try from 012166d0 to 012166d3 has its CatchHandler @ 01216818 */
  FUN_0072fb34(param_1 + 0x70,param_2 + 0x70);
                    /* try { // try from 012166dc to 012166eb has its CatchHandler @ 01216810 */
  FUN_0121c350(param_1 + 0x80,param_2 + 0x80,0,0x7fffffff);
                    /* try { // try from 012166f4 to 01216703 has its CatchHandler @ 01216808 */
  FUN_0121c350(param_1 + 0x90,param_2 + 0x90,0,0x7fffffff);
                    /* try { // try from 0121670c to 0121671b has its CatchHandler @ 012167d4 */
  FUN_0121c350(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
                    /* try { // try from 01216724 to 01216733 has its CatchHandler @ 012167c4 */
  FUN_0121c350(param_1 + 0xb0,param_2 + 0xb0,0,0x7fffffff);
                    /* try { // try from 0121673c to 0121674b has its CatchHandler @ 012167b4 */
  FUN_0121c350(param_1 + 0xc0,param_2 + 0xc0,0,0x7fffffff);
                    /* try { // try from 01216754 to 01216763 has its CatchHandler @ 012167a4 */
  FUN_0121c350(param_1 + 0xd0,param_2 + 0xd0,0,0x7fffffff);
                    /* try { // try from 0121676c to 01216777 has its CatchHandler @ 01216794 */
  FUN_0121c350(param_1 + 0xe0,param_2 + 0xe0,0,0x7fffffff);
  return;
}

