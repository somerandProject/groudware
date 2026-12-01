// rea decompile_all
// name: FUN_0090b2d4
// address: 0x90b2d4
// body: available
// range: 0x90b2d4-0x90b3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0090b2d4(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long local_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [40];
  long *local_80;
  long local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  local_78 = param_1;
  FUN_0121c350(auStack_70,param_2,0,0x7fffffff);
  local_c0 = local_78;
                    /* try { // try from 0090b318 to 0090b32b has its CatchHandler @ 0090b410 */
  FUN_0121c350(auStack_b8,auStack_70,0,0x7fffffff);
                    /* try { // try from 0090b32c to 0090b337 has its CatchHandler @ 0090b400 */
  FUN_0090f02c(auStack_a8,&local_c0);
  puVar1 = *(undefined8 **)(param_1 + 0x60);
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (local_80 != (long *)0x0) {
                    /* try { // try from 0090b35c to 0090b363 has its CatchHandler @ 0090b3e0 */
    local_38 = (long *)(**(code **)(*local_80 + 0x10))(local_80,&local_60);
    local_80 = (long *)0x0;
  }
                    /* try { // try from 0090b374 to 0090b37f has its CatchHandler @ 0090b3e8 */
  (**(code **)*puVar1)(puVar1,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0090b390 to 0090b397 has its CatchHandler @ 0090b3dc */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 0090b3a8 to 0090b3af has its CatchHandler @ 0090b3d8 */
    (**(code **)(*local_80 + 0x18))(local_80,auStack_a8);
    local_80 = (long *)0x0;
  }
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_70);
  return;
}

