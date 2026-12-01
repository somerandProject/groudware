// rea decompile_all
// name: FUN_0113b554
// address: 0x113b554
// body: available
// range: 0x113b554-0x113b693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113b554(undefined8 *param_1,undefined1 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char *local_60;
  undefined4 local_58;
  
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_013e9908;
  param_1[0x1e] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined8 *)((long)param_1 + 0xb7) = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)((long)param_1 + 0xe7) = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  *(undefined1 *)((long)param_1 + 0x104) = 0;
  param_1[0x1f] = (undefined1 *)((long)param_1 + 0x104);
  *(undefined1 *)(param_1 + 0x21) = *param_2;
                    /* try { // try from 0113b5e4 to 0113b5f3 has its CatchHandler @ 0113b6d4 */
  FUN_0121c350(param_1 + 0x22,param_2 + 8,0,0x7fffffff);
                    /* try { // try from 0113b5fc to 0113b60b has its CatchHandler @ 0113b6c4 */
  FUN_0121c350(param_1 + 0x24,param_2 + 0x18,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_2 + 0x30);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)((long)param_1 + 0x13e) = *(undefined8 *)(param_2 + 0x36);
  param_1[0x27] = uVar2;
  param_1[0x26] = uVar1;
                    /* try { // try from 0113b628 to 0113b633 has its CatchHandler @ 0113b6b4 */
  FUN_0121c350(param_1 + 0x29,param_2 + 0x40,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x2b) = param_2[0x50];
                    /* try { // try from 0113b640 to 0113b653 has its CatchHandler @ 0113b6a4 */
  FUN_0121c350(param_1 + 0x2c,param_3,0,0x7fffffff);
  local_58 = 0xc;
  local_60 = "SipTransport";
                    /* try { // try from 0113b668 to 0113b677 has its CatchHandler @ 0113b694 */
  FUN_0107199c(param_1 + 0x2c,&local_60,param_1);
  return;
}

