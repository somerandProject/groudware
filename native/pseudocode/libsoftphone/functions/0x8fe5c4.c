// rea decompile_all
// name: FUN_008fe5c4
// address: 0x8fe5c4
// body: available
// range: 0x8fe5c4-0x8fe70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_008fe5c4(long param_1)

{
  undefined8 *puVar1;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  FUN_0122c3d4(auStack_f0,param_1);
                    /* try { // try from 008fe5fc to 008fe60b has its CatchHandler @ 008fe790 */
  FUN_0121c350(auStack_c0,param_1 + 0x30,0,0x7fffffff);
                    /* try { // try from 008fe614 to 008fe623 has its CatchHandler @ 008fe780 */
  FUN_0121c350(auStack_b0,param_1 + 0x40,0,0x7fffffff);
                    /* try { // try from 008fe624 to 008fe62b has its CatchHandler @ 008fe778 */
  puVar1 = operator_new(0x58);
                    /* try { // try from 008fe630 to 008fe63f has its CatchHandler @ 008fe770 */
  FUN_0122c3d4(auStack_a0,auStack_f0);
                    /* try { // try from 008fe644 to 008fe657 has its CatchHandler @ 008fe74c */
  FUN_0121c350(auStack_70,auStack_c0,0,0x7fffffff);
                    /* try { // try from 008fe660 to 008fe673 has its CatchHandler @ 008fe73c */
  FUN_0121c350(auStack_60,auStack_b0,0,0x7fffffff);
  *puVar1 = &PTR_LAB_013cc6e8;
                    /* try { // try from 008fe684 to 008fe68f has its CatchHandler @ 008fe72c */
  FUN_0122c3d4(puVar1 + 1,auStack_a0);
                    /* try { // try from 008fe694 to 008fe6a7 has its CatchHandler @ 008fe71c */
  FUN_0121c350(puVar1 + 7,auStack_70,0,0x7fffffff);
                    /* try { // try from 008fe6ac to 008fe6bb has its CatchHandler @ 008fe70c */
  FUN_0121c350(puVar1 + 9,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0122c6f4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0122c6f4(auStack_f0);
  return puVar1;
}

