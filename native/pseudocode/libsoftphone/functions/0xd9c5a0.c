// rea decompile_all
// name: FUN_00d9c5a0
// address: 0xd9c5a0
// body: available
// range: 0xd9c5a0-0xd9c803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9c5a0(undefined8 *param_1)

{
  char *local_80;
  undefined4 local_78;
  
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[3] = 0;
  param_1[4] = 0xffff040100000000;
  *(undefined2 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 5) = 60000;
  *(undefined1 *)((long)param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 7) = 0x200;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  param_1[6] = 0;
                    /* try { // try from 00d9c614 to 00d9c617 has its CatchHandler @ 00d9c820 */
  FUN_010fcc74((long)param_1 + 0x3c);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
                    /* try { // try from 00d9c63c to 00d9c643 has its CatchHandler @ 00d9c818 */
  FUN_00da51cc(param_1 + 0xf);
                    /* try { // try from 00d9c648 to 00d9c64f has its CatchHandler @ 00d9c810 */
  FUN_00da51cc(param_1 + 0x2c);
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0xac1aaaaa00000000;
  *(undefined8 *)((long)param_1 + 0x254) = 0x100000001;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  param_1[0x4f] = 0x3c00100000;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
                    /* try { // try from 00d9c690 to 00d9c69b has its CatchHandler @ 00d9c808 */
  FUN_00da5b30(param_1 + 0x50,1);
  local_80 = "text/plain";
  local_78 = 10;
                    /* try { // try from 00d9c6b4 to 00d9c6bb has its CatchHandler @ 00d9c804 */
  FUN_0109fa80(param_1[0x50],&local_80);
  *(undefined4 *)((long)param_1 + 0x294) = 10;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x52) = 1;
  *(undefined1 *)((long)param_1 + 0x292) = 1;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0x1f400000028;
  param_1[0x57] = 0x1f400000028;
  param_1[0x59] = 0x14000005dc;
                    /* try { // try from 00d9c6fc to 00d9c783 has its CatchHandler @ 00d9c828 */
  FUN_00d07158((long)param_1 + 0x2d4,2);
  *(undefined4 *)(param_1 + 0x60) = 1;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  *(undefined8 *)((long)param_1 + 0x2e4) = 0x140000000f;
  *(undefined8 *)((long)param_1 + 0x2dc) = 0x3e8000000fa00;
  *(undefined1 *)((long)param_1 + 0x304) = 1;
  param_1[0x66] = 0;
  *(undefined4 *)((long)param_1 + 0x2ec) = 16000;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[100] = 0;
  param_1[99] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x67) = 2;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x6e] = 0x1f400000028;
  param_1[0x6d] = 0x1f400000028;
  param_1[0x6f] = 0x14000005dc;
  *(undefined1 *)(param_1 + 0x70) = 0;
  FUN_00d07158((long)param_1 + 900,2);
  *(undefined4 *)((long)param_1 + 0x39c) = 16000;
  param_1[0x75] = 0;
  *(undefined8 *)((long)param_1 + 0x38c) = 0xfa000000fa00;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x76) = 1;
  *(undefined8 *)((long)param_1 + 0x394) = 0x140000000f;
  *(undefined1 *)((long)param_1 + 0x3b4) = 1;
  param_1[0x7c] = 0;
  *(undefined4 *)(param_1 + 0x7b) = 0;
  *(undefined4 *)(param_1 + 0x7d) = 2;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  return;
}

