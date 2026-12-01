// rea decompile_all
// name: FUN_00788c6c
// address: 0x788c6c
// body: available
// range: 0x788c6c-0x788ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00788c6c(long param_1,long param_2)

{
  undefined8 local_70;
  undefined4 local_68;
  
  FUN_0121c350(param_1,param_2,0,0x7fffffff);
                    /* try { // try from 00788ca8 to 00788cb7 has its CatchHandler @ 00788ecc */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 00788cc0 to 00788cd3 has its CatchHandler @ 00788ec4 */
  FUN_0121c350(param_1 + 0x20,param_2 + 0x20,0,0x7fffffff);
                    /* try { // try from 00788cdc to 00788cef has its CatchHandler @ 00788ebc */
  FUN_0121c350(param_1 + 0x30,param_2 + 0x30,0,0x7fffffff);
                    /* try { // try from 00788cf8 to 00788d07 has its CatchHandler @ 00788eb0 */
  FUN_0121c350(param_1 + 0x40,param_2 + 0x40,0,0x7fffffff);
                    /* try { // try from 00788d10 to 00788d23 has its CatchHandler @ 00788ea8 */
  FUN_0121c350(param_1 + 0x50,param_2 + 0x50,0,0x7fffffff);
                    /* try { // try from 00788d2c to 00788d3b has its CatchHandler @ 00788ea0 */
  FUN_0121c350(param_1 + 0x60,param_2 + 0x60,0,0x7fffffff);
                    /* try { // try from 00788d44 to 00788d53 has its CatchHandler @ 00788e5c */
  FUN_0121c350(param_1 + 0x70,param_2 + 0x70,0,0x7fffffff);
                    /* try { // try from 00788d5c to 00788d6b has its CatchHandler @ 00788e4c */
  FUN_0121c350(param_1 + 0x80,param_2 + 0x80,0,0x7fffffff);
                    /* try { // try from 00788d74 to 00788d83 has its CatchHandler @ 00788e3c */
  FUN_0121c350(param_1 + 0x90,param_2 + 0x90,0,0x7fffffff);
                    /* try { // try from 00788d8c to 00788d9b has its CatchHandler @ 00788e2c */
  FUN_0121c350(param_1 + 0xa0,param_2 + 0xa0,0,0x7fffffff);
  local_70 = *(undefined8 *)(param_2 + 0xb0);
  local_68 = *(undefined4 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
                    /* try { // try from 00788db4 to 00788dbf has its CatchHandler @ 00788de0 */
  FUN_00788ed4((undefined8 *)(param_1 + 0xb0),&local_70);
  return;
}

