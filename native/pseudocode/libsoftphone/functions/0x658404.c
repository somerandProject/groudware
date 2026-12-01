// rea decompile_all
// name: FUN_00658404
// address: 0x658404
// body: available
// range: 0x658404-0x658523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00658404(long param_1,long param_2)

{
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  long local_a0 [2];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_00658598(auStack_70,param_2 + 8);
                    /* try { // try from 00658430 to 00658437 has its CatchHandler @ 00658574 */
  FUN_00658598(local_a0,param_2 + 0x18);
                    /* try { // try from 00658438 to 00658443 has its CatchHandler @ 00658554 */
  FUN_00655d98(&local_b0,auStack_70);
  if ((*(char **)(auStack_80 + *(long *)(local_a0[0] + -0x18) + -8) == (char *)0x0) ||
     (**(char **)(auStack_80 + *(long *)(local_a0[0] + -0x18) + -8) != '\0')) {
    local_40 = &DAT_002bc31a;
    local_38 = 0;
                    /* try { // try from 00658474 to 0065848f has its CatchHandler @ 00658544 */
    FUN_0121c414(&local_c0,&local_40);
  }
  else {
    FUN_00655d98(&local_c0,local_a0);
  }
  local_40 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_40 = local_b0;
  }
  local_38 = local_a8;
                    /* try { // try from 006584b0 to 006584bb has its CatchHandler @ 00658534 */
  FUN_0121c414(param_1,&local_40);
  local_40 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_40 = local_c0;
  }
  local_38 = local_b8;
                    /* try { // try from 006584d0 to 006584d7 has its CatchHandler @ 00658524 */
  FUN_0121c414(param_1 + 0x10,&local_40);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_b0);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

