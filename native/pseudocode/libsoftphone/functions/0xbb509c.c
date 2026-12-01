// rea decompile_all
// name: FUN_00bb509c
// address: 0xbb509c
// body: available
// range: 0xbb509c-0xbb5143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb509c(long *param_1)

{
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [20];
  undefined4 local_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_28;
  
  FUN_00c6d7b8(auStack_40);
                    /* try { // try from 00bb50b8 to 00bb50bf has its CatchHandler @ 00bb5154 */
  FUN_00c6fc88(auStack_50);
                    /* try { // try from 00bb50c0 to 00bb50c3 has its CatchHandler @ 00bb5150 */
  local_54 = FUN_00c6fb24();
                    /* try { // try from 00bb50c8 to 00bb50cf has its CatchHandler @ 00bb514c */
  FUN_00c6fdf0(auStack_68);
                    /* try { // try from 00bb50d0 to 00bb50d7 has its CatchHandler @ 00bb5148 */
  FUN_00c6fecc(auStack_78);
                    /* try { // try from 00bb50d8 to 00bb50df has its CatchHandler @ 00bb5144 */
  FUN_00c6fb0c(auStack_88);
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  local_30 = "%{}/%{} (build %{}; %{} %{}; %{})";
  local_28 = 0x21;
                    /* try { // try from 00bb50fc to 00bb512b has its CatchHandler @ 00bb515c */
  FUN_00bbcec4(param_1,&local_30,auStack_40,auStack_50,&local_54,auStack_68,auStack_78,auStack_88);
  FUN_0117dc58(param_1,&local_30);
  FUN_0121c4d4(auStack_40);
  return;
}

