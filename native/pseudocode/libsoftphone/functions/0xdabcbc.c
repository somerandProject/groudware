// rea decompile_all
// name: FUN_00dabcbc
// address: 0xdabcbc
// body: available
// range: 0xdabcbc-0xdabe8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dabcbc(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  FUN_0121c350(param_1 + 2,param_2 + 2,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)((long)param_1 + 0x26) = *(undefined8 *)((long)param_2 + 0x26);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 6) = uVar1;
                    /* try { // try from 00dabd10 to 00dabd1f has its CatchHandler @ 00dabf70 */
  FUN_0121c350(param_1 + 0xc,param_2 + 0xc,0,0x7fffffff);
                    /* try { // try from 00dabd28 to 00dabd37 has its CatchHandler @ 00dabf60 */
  FUN_0121c350(param_1 + 0x10,param_2 + 0x10,0,0x7fffffff);
                    /* try { // try from 00dabd40 to 00dabd4b has its CatchHandler @ 00dabf50 */
  FUN_0121c350(param_1 + 0x14,param_2 + 0x14,0,0x7fffffff);
                    /* try { // try from 00dabd50 to 00dabd63 has its CatchHandler @ 00dabf3c */
  FUN_0121c350(param_1 + 0x18,param_1 + 2,0,0x7fffffff);
  *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)((long)param_1 + 0x7e) = *(undefined8 *)((long)param_1 + 0x26);
                    /* try { // try from 00dabd7c to 00dabd8f has its CatchHandler @ 00dabf2c */
  FUN_0121c350(param_1 + 0x22,param_1 + 0xc,0,0x7fffffff);
  *(undefined4 **)(param_1 + 0x26) = param_1 + 0x29;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x2a] = 0;
  *(undefined4 **)(param_1 + 0x30) = param_1 + 0x33;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)(param_1 + 0x2b) = 0;
  *(undefined8 *)(param_1 + 0x3b) = 0;
  *(undefined8 *)(param_1 + 0x39) = 0;
  *(undefined4 **)(param_1 + 0x34) = param_1 + 0x37;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  *(undefined8 *)(param_1 + 0x49) = 0;
  *(undefined8 *)(param_1 + 0x47) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined4 **)(param_1 + 0x3e) = param_1 + 0x41;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined4 **)(param_1 + 0x50) = param_1 + 0x53;
  param_1[0x38] = 0;
  *(undefined4 **)(param_1 + 0x4c) = param_1 + 0x4f;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0;
  *(undefined4 **)(param_1 + 0x42) = param_1 + 0x45;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined4 **)(param_1 + 0x5a) = param_1 + 0x5d;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x46] = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined4 **)(param_1 + 0x60) = param_1 + 99;
  *(undefined8 *)(param_1 + 0x62) = 0;
  param_1[0x54] = 0;
  *(undefined8 *)(param_1 + 0x57) = 0;
  *(undefined8 *)(param_1 + 0x55) = 0;
  *(undefined2 *)(param_1 + 0x59) = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  param_1[100] = 0;
  *(undefined8 *)(param_1 + 0x67) = 0;
  *(undefined8 *)(param_1 + 0x65) = 0;
  *(undefined2 *)(param_1 + 0x69) = 0;
  *(undefined4 **)(param_1 + 0x6a) = param_1 + 0x6d;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 0;
                    /* try { // try from 00dabe4c to 00dabe53 has its CatchHandler @ 00dabec0 */
  FUN_00dba298(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
                    /* try { // try from 00dabe64 to 00dabe67 has its CatchHandler @ 00dabea4 */
  FUN_00dba298(param_1 + 0x92);
  param_1[0x9b] = 8;
                    /* try { // try from 00dabe74 to 00dabe77 has its CatchHandler @ 00dabe90 */
  FUN_00dbae80(param_1 + 0xb0);
  return;
}

