// rea decompile_all
// name: FUN_00cb3980
// address: 0xcb3980
// body: available
// range: 0xcb3980-0xcb3a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb3980(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)((long)param_2 + 0xc);
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_2 + 0x14);
  *(undefined8 *)((long)param_1 + 0xc) = uVar1;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  FUN_0121c350(param_1 + 4,param_2 + 4,0,0x7fffffff);
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
                    /* try { // try from 00cb39d8 to 00cb39e7 has its CatchHandler @ 00cb3b0c */
  FUN_0121c350(param_1 + 7,param_2 + 7,0,0x7fffffff);
                    /* try { // try from 00cb39f0 to 00cb39ff has its CatchHandler @ 00cb3b04 */
  FUN_0121c350(param_1 + 9,param_2 + 9,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
                    /* try { // try from 00cb3a10 to 00cb3a1f has its CatchHandler @ 00cb3ae0 */
  FUN_0121c350(param_1 + 0xc,param_2 + 0xc,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_2 + 0xe);
                    /* try { // try from 00cb3a30 to 00cb3a3f has its CatchHandler @ 00cb3ad0 */
  FUN_0121c350(param_1 + 0xf,param_2 + 0xf,0,0x7fffffff);
                    /* try { // try from 00cb3a48 to 00cb3a57 has its CatchHandler @ 00cb3ac0 */
  FUN_0121c350(param_1 + 0x11,param_2 + 0x11,0,0x7fffffff);
                    /* try { // try from 00cb3a60 to 00cb3a6f has its CatchHandler @ 00cb3ab0 */
  FUN_0121c350(param_1 + 0x13,param_2 + 0x13,0,0x7fffffff);
                    /* try { // try from 00cb3a78 to 00cb3a83 has its CatchHandler @ 00cb3aa0 */
  FUN_0121c350(param_1 + 0x15,param_2 + 0x15,0,0x7fffffff);
  return;
}

