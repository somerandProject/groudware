// rea decompile_all
// name: FUN_00ab0a38
// address: 0xab0a38
// body: available
// range: 0xab0a38-0xab0b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab0a38(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  char *local_60;
  undefined4 local_58;
  
  *param_1 = param_2;
  FUN_007fb294(param_1 + 1,param_3);
                    /* try { // try from 00ab0a78 to 00ab0a8b has its CatchHandler @ 00ab0bc0 */
  FUN_0121c350(param_1 + 0x11,param_4,0,0x7fffffff);
                    /* try { // try from 00ab0a90 to 00ab0aa3 has its CatchHandler @ 00ab0bb0 */
  FUN_0121c350(param_1 + 0x13,param_5,0,0x7fffffff);
                    /* try { // try from 00ab0aa8 to 00ab0aaf has its CatchHandler @ 00ab0ba0 */
  FUN_0122c3b8(param_1 + 0x15);
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  *(undefined8 *)((long)param_1 + 0x107) = 0;
                    /* try { // try from 00ab0adc to 00ab0ae3 has its CatchHandler @ 00ab0b64 */
  FUN_0122c3b8(param_1 + 0x25);
  if (*(int *)(param_1 + 0x12) == 0) {
    local_58 = 0x1e;
    local_60 = "Business Communicator - Mobile";
                    /* try { // try from 00ab0b00 to 00ab0b0b has its CatchHandler @ 00ab0b54 */
    FUN_0121cc9c(param_1 + 0x11,&local_60);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    local_58 = 0x11;
    local_60 = "mobile-config.xml";
                    /* try { // try from 00ab0b28 to 00ab0b33 has its CatchHandler @ 00ab0b50 */
    FUN_0121cc9c(param_1 + 0x13,&local_60);
  }
  return;
}

