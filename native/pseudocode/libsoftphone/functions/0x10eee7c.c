// rea decompile_all
// name: FUN_010eee7c
// address: 0x10eee7c
// body: available
// range: 0x10eee7c-0x10eef9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010eee7c(long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  long local_50;
  undefined8 uStack_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  local_38 = 0;
  local_40 = &DAT_002bc31a;
  FUN_0121c414(auStack_90,&local_40);
                    /* try { // try from 010eeeb4 to 010eeec3 has its CatchHandler @ 010ef008 */
  FUN_0121c350(auStack_a0,param_1 + 8,0,0x7fffffff);
                    /* try { // try from 010eeec8 to 010eeed7 has its CatchHandler @ 010ef000 */
  FUN_0121c350(auStack_b0,param_1 + 0x18,0,0x7fffffff);
                    /* try { // try from 010eeed8 to 010eeeef has its CatchHandler @ 010eefdc */
  FUN_0121c350(auStack_80,auStack_90,0,0x7fffffff);
                    /* try { // try from 010eeef4 to 010eef07 has its CatchHandler @ 010eefcc */
  FUN_0121c350(auStack_70,auStack_a0,0,0x7fffffff);
                    /* try { // try from 010eef10 to 010eef1f has its CatchHandler @ 010eefbc */
  FUN_0121c350(auStack_60,auStack_b0,0,0x7fffffff);
  local_50 = (long)&uStack_48 + 4;
  uStack_48 = 0;
                    /* try { // try from 010eef28 to 010eef2f has its CatchHandler @ 010eefac */
  plVar1 = operator_new(0x68);
  *plVar1 = (long)&PTR_LAB_013f3dc0;
                    /* try { // try from 010eef40 to 010eef47 has its CatchHandler @ 010eef9c */
  FUN_010f0884(plVar1 + 1,auStack_80);
  plVar2 = *(long **)(param_1 + 0x28);
  *(long **)(param_1 + 0x28) = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  FUN_00b1557c(auStack_80);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_90);
  return;
}

