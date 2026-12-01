// rea decompile_all
// name: FUN_00a1fac4
// address: 0xa1fac4
// body: available
// range: 0xa1fac4-0xa1fb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1fac4(long param_1,long param_2)

{
  FUN_007fb294();
                    /* try { // try from 00a1faf0 to 00a1faf7 has its CatchHandler @ 00a1fbd8 */
  FUN_007fb294(param_1 + 0x80,param_2 + 0x80);
                    /* try { // try from 00a1fb00 to 00a1fb07 has its CatchHandler @ 00a1fbd0 */
  FUN_007fb294(param_1 + 0x100,param_2 + 0x100);
                    /* try { // try from 00a1fb10 to 00a1fb17 has its CatchHandler @ 00a1fbac */
  FUN_007fb294(param_1 + 0x180,param_2 + 0x180);
                    /* try { // try from 00a1fb20 to 00a1fb27 has its CatchHandler @ 00a1fb9c */
  FUN_007fb294(param_1 + 0x200,param_2 + 0x200);
                    /* try { // try from 00a1fb30 to 00a1fb37 has its CatchHandler @ 00a1fb8c */
  FUN_007fb294(param_1 + 0x280,param_2 + 0x280);
                    /* try { // try from 00a1fb40 to 00a1fb47 has its CatchHandler @ 00a1fb7c */
  FUN_007fb294(param_1 + 0x300,param_2 + 0x300);
                    /* try { // try from 00a1fb50 to 00a1fb53 has its CatchHandler @ 00a1fb6c */
  FUN_007fb294(param_1 + 0x380,param_2 + 0x380);
  return;
}

