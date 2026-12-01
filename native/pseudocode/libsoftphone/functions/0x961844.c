// rea decompile_all
// name: _INIT_352
// address: 0x961844
// body: available
// range: 0x961844-0x961cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_352(void)

{
  char *local_50;
  undefined4 local_48;
  
  local_48 = 8;
  local_50 = "autoCall";
  FUN_0121c414(&DAT_0145a050,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a050,&PTR_LOOP_013a9710);
  local_48 = 0xd;
  local_50 = "autoMediaCall";
  FUN_0121c414(&DAT_0145a060,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a060,&PTR_LOOP_013a9710);
  local_48 = 9;
  local_50 = "voiceCall";
  FUN_0121c414(&DAT_0145a070,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a070,&PTR_LOOP_013a9710);
  local_48 = 9;
  local_50 = "videoCall";
  FUN_0121c414(&DAT_0145a080,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a080,&PTR_LOOP_013a9710);
  local_48 = 7;
  local_50 = "gsmCall";
  FUN_0121c414(&DAT_0145a090,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a090,&PTR_LOOP_013a9710);
  local_48 = 0xb;
  local_50 = "forceOffnet";
  FUN_0121c414(&DAT_0145a0a0,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a0a0,&PTR_LOOP_013a9710);
  local_48 = 0xb;
  local_50 = "webCallback";
  FUN_0121c414(&DAT_0145a0b0,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a0b0,&PTR_LOOP_013a9710);
  local_48 = 0xb;
  local_50 = "callThrough";
  FUN_0121c414(&DAT_0145a0c0,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a0c0,&PTR_LOOP_013a9710);
  local_48 = 4;
  local_50 = "text";
  FUN_0121c414(&DAT_0145a0d0,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a0d0,&PTR_LOOP_013a9710);
  local_48 = 0xf;
  local_50 = "forceOffnetText";
  FUN_0121c414(&DAT_0145a0e0,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a0e0,&PTR_LOOP_013a9710);
  local_48 = 7;
  local_50 = "options";
  FUN_0121c414(&DAT_0145a0f0,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a0f0,&PTR_LOOP_013a9710);
  local_48 = 10;
  local_50 = "gsmOptions";
  FUN_0121c414(&DAT_0145a100,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a100,&PTR_LOOP_013a9710);
  local_48 = 0xd;
  local_50 = "customOptions";
  FUN_0121c414(&DAT_0145a110,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a110,&PTR_LOOP_013a9710);
  local_48 = 10;
  local_50 = "shareImage";
  FUN_0121c414(&DAT_0145a120,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a120,&PTR_LOOP_013a9710);
  local_48 = 10;
  local_50 = "shareAudio";
  FUN_0121c414(&DAT_0145a130,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a130,&PTR_LOOP_013a9710);
  local_48 = 10;
  local_50 = "shareVideo";
  FUN_0121c414(&DAT_0145a140,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a140,&PTR_LOOP_013a9710);
  local_48 = 0xd;
  local_50 = "shareLocation";
  FUN_0121c414(&DAT_0145a150,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a150,&PTR_LOOP_013a9710);
  local_48 = 10;
  local_50 = "copyNumber";
  FUN_0121c414(&DAT_0145a160,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a160,&PTR_LOOP_013a9710);
  local_48 = 7;
  local_50 = "openUrl";
  FUN_0121c414(&DAT_0145a170,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a170,&PTR_LOOP_013a9710);
  local_48 = 3;
  local_50 = "off";
  FUN_0121c414(&DAT_0145a180,&local_50);
  __cxa_atexit(&LAB_00961840,&DAT_0145a180,&PTR_LOOP_013a9710);
  return;
}

