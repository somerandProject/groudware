// rea decompile_all
// name: FUN_007fb294
// address: 0x7fb294
// body: available
// range: 0x7fb294-0x7fb373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fb294(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 007fb2c8 to 007fb2d7 has its CatchHandler @ 007fb3d0 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 007fb2e0 to 007fb2ef has its CatchHandler @ 007fb3b4 */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 007fb2f8 to 007fb307 has its CatchHandler @ 007fb3a4 */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 007fb310 to 007fb31f has its CatchHandler @ 007fb394 */
  FUN_0121c350(param_1 + 0x40,param_2 + 0x40,0,0x7fffffff);
                    /* try { // try from 007fb328 to 007fb337 has its CatchHandler @ 007fb384 */
  FUN_0121c350(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
                    /* try { // try from 007fb340 to 007fb34b has its CatchHandler @ 007fb374 */
  FUN_0121c350(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
  uVar1 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x75) = *(undefined8 *)(param_2 + 0x75);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  return;
}

