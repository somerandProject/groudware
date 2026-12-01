// rea decompile_all
// name: FUN_00a44294
// address: 0xa44294
// body: available
// range: 0xa44294-0xa4436b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a44294(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  
  param_1[3] = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013d4408;
  param_1[1] = param_3;
  local_48 = 8;
  local_50 = "Incoming";
                    /* try { // try from 00a442f8 to 00a44303 has its CatchHandler @ 00a44384 */
  FUN_0121c414(auStack_60,&local_50);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
                    /* try { // try from 00a4431c to 00a4432f has its CatchHandler @ 00a4436c */
  FUN_0121cbc8(param_1 + 6,auStack_60,0,0x7fffffff);
  FUN_0121c4d4(auStack_60);
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = param_2;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  *(undefined8 *)((long)param_1 + 0x97) = 0;
  *(undefined8 *)((long)param_1 + 0x8f) = 0;
  return;
}

