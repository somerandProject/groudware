// rea decompile_all
// name: FUN_0069d358
// address: 0x69d358
// body: available
// range: 0x69d358-0x69d42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0069d358(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  uVar1 = FUN_0069b950(param_2 + 8);
  FUN_00658598(auStack_70,param_2 + 0x18);
                    /* try { // try from 0069d38c to 0069d397 has its CatchHandler @ 0069d47c */
  FUN_00655d98(auStack_40,auStack_70);
                    /* try { // try from 0069d39c to 0069d3a3 has its CatchHandler @ 0069d46c */
  FUN_00658598(auStack_b0,param_2 + 0x28);
                    /* try { // try from 0069d3a4 to 0069d3af has its CatchHandler @ 0069d44c */
  FUN_00655d98(auStack_80,auStack_b0);
  *param_1 = uVar1;
                    /* try { // try from 0069d3b8 to 0069d3cb has its CatchHandler @ 0069d43c */
  FUN_0121c350(param_1 + 1,auStack_40,0,0x7fffffff);
                    /* try { // try from 0069d3d0 to 0069d3df has its CatchHandler @ 0069d42c */
  FUN_0121c350(param_1 + 3,auStack_80,0,0x7fffffff);
  FUN_0121c4d4(auStack_80);
  local_a0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_90);
  FUN_0121c4d4(auStack_40);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

