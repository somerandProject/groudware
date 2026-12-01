// rea decompile_all
// name: FUN_00cf5b30
// address: 0xcf5b30
// body: available
// range: 0xcf5b30-0xcf5d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf5b30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  char *local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  long local_1a8;
  undefined8 uStack_1a0;
  undefined4 *local_50;
  undefined8 local_48;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_0121c350(param_1 + 2,param_5,0,0x7fffffff);
  local_1d0 = 0xd;
  local_1d8 = "RlXcapStorage";
                    /* try { // try from 00cf5b80 to 00cf5b8f has its CatchHandler @ 00cf5da4 */
  FUN_0107199c(param_1 + 2,&local_1d8,param_1);
                    /* try { // try from 00cf5b90 to 00cf5b97 has its CatchHandler @ 00cf5da0 */
  FUN_009b3da8(&local_1d8);
  local_50 = (undefined4 *)((long)&local_48 + 4);
  local_1a8 = CONCAT71(local_1a8._1_7_,1);
  local_48 = 0;
                    /* try { // try from 00cf5bb0 to 00cf5bc3 has its CatchHandler @ 00cf5d88 */
  FUN_010e4880(param_1 + 4,param_2,&local_1d8,&local_50);
  FUN_0121c4d4(&local_50);
  FUN_009b3aa8(&local_1d8);
  local_48 = local_48 & 0xffffffff00000000;
  local_50 = &DAT_002bc31a;
                    /* try { // try from 00cf5be4 to 00cf5bef has its CatchHandler @ 00cf5d80 */
  FUN_0121c414(auStack_1e8,&local_50);
                    /* try { // try from 00cf5bf4 to 00cf5c03 has its CatchHandler @ 00cf5d78 */
  FUN_0121c350(auStack_1f8,param_1[1],0,0x7fffffff);
                    /* try { // try from 00cf5c0c to 00cf5c1b has its CatchHandler @ 00cf5d58 */
  FUN_0121c350(auStack_208,param_1[1] + 0x10,0,0x7fffffff);
                    /* try { // try from 00cf5c1c to 00cf5c33 has its CatchHandler @ 00cf5d48 */
  FUN_0121c350(&local_1d8,auStack_1e8,0,0x7fffffff);
                    /* try { // try from 00cf5c38 to 00cf5c4b has its CatchHandler @ 00cf5d38 */
  FUN_0121c350(auStack_1c8,auStack_1f8,0,0x7fffffff);
                    /* try { // try from 00cf5c54 to 00cf5c63 has its CatchHandler @ 00cf5d28 */
  FUN_0121c350(auStack_1b8,auStack_208,0,0x7fffffff);
  local_1a8 = (long)&uStack_1a0 + 4;
  uStack_1a0 = 0;
                    /* try { // try from 00cf5c70 to 00cf5c77 has its CatchHandler @ 00cf5d18 */
  FUN_010f1ba8(param_1 + 0x84,&local_1d8);
  FUN_00b1557c(&local_1d8);
  FUN_0121c4d4(auStack_208);
  FUN_0121c4d4(auStack_1f8);
  FUN_0121c4d4(auStack_1e8);
  param_1[0x9e] = 0;
  *(undefined4 *)(param_1 + 0x99) = 0;
  *(undefined4 *)(param_1 + 0x9f) = 0;
  *(undefined1 *)((long)param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = (undefined1 *)((long)param_1 + 0x4f4);
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  *(undefined1 *)((long)param_1 + 0x50c) = 0;
  param_1[0xa0] = (long)param_1 + 0x50c;
  *(undefined4 *)(param_1 + 0xa3) = 0;
  *(undefined1 *)((long)param_1 + 0x51c) = 0;
  param_1[0xa2] = (long)param_1 + 0x51c;
  *(undefined4 *)(param_1 + 0xa5) = 0;
  *(undefined1 *)((long)param_1 + 0x52c) = 0;
  param_1[0xa4] = (long)param_1 + 0x52c;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  *(undefined1 *)((long)param_1 + 0x53c) = 0;
  param_1[0xa6] = (long)param_1 + 0x53c;
  param_1[0xa8] = 0;
  return;
}

