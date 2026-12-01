// rea decompile_all
// name: FUN_00ce61a0
// address: 0xce61a0
// body: available
// range: 0xce61a0-0xce62c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ce61a0(undefined8 param_1)

{
  undefined1 auStack_60 [16];
  char *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined *local_30;
  undefined4 local_28;
  
  local_40 = 0;
  uStack_38 = 0;
  local_48 = 0x24;
  local_50 = "urn:ietf:params:xml:ns:common-policy";
  local_28 = 2;
  local_30 = &DAT_002b4bf5;
                    /* try { // try from 00ce61e0 to 00ce61eb has its CatchHandler @ 00ce62e8 */
  FUN_0121c414(auStack_60,&local_30);
                    /* try { // try from 00ce61ec to 00ce61fb has its CatchHandler @ 00ce62d8 */
  FUN_00a77e4c(&local_40,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:ietf:params:xml:ns:pres-rules";
  local_48 = 0x21;
  local_30 = &DAT_0028bb7f;
  local_28 = 2;
                    /* try { // try from 00ce622c to 00ce6237 has its CatchHandler @ 00ce62d4 */
  FUN_0121c414(auStack_60,&local_30);
                    /* try { // try from 00ce6238 to 00ce6247 has its CatchHandler @ 00ce62d0 */
  FUN_00a77e4c(&local_40,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
  local_50 = "urn:oma:xml:xdm:common-policy";
  local_48 = 0x1d;
  local_30 = &DAT_002737f8;
  local_28 = 3;
                    /* try { // try from 00ce6278 to 00ce6283 has its CatchHandler @ 00ce62cc */
  FUN_0121c414(auStack_60,&local_30);
                    /* try { // try from 00ce6284 to 00ce6293 has its CatchHandler @ 00ce62c8 */
  FUN_00a77e4c(&local_40,&local_50,auStack_60);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 00ce629c to 00ce62a7 has its CatchHandler @ 00ce62c4 */
  FUN_0122a118(param_1,&local_40);
  FUN_008bf8bc(&local_40);
  return param_1;
}

