// rea decompile_all
// name: FUN_00ab3940
// address: 0xab3940
// body: available
// range: 0xab3940-0xab3a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab3940(undefined8 *param_1,long param_2)

{
  undefined **local_70;
  undefined8 *puStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined3 uStack_4c;
  long *local_48;
  undefined8 *local_28;
  
  local_48 = (long *)&local_70;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_013d6308;
  param_1[1] = param_2;
  param_1[0xf] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 0x12) = 0x101;
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  local_70 = &PTR_LAB_013d6360;
  param_1[3] = 0;
  param_1[2] = 0;
  local_50 = 0;
  uStack_4c = 0;
  local_60 = &LAB_00ab3a7c;
  uStack_58 = 0;
                    /* try { // try from 00ab39c8 to 00ab39d3 has its CatchHandler @ 00ab3a0c */
  puStack_68 = param_1;
  local_28 = param_1;
  FUN_00a1dce4(param_2 + 0x2d8,&local_28,&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00ab39e4 to 00ab39eb has its CatchHandler @ 00ab3a08 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
  }
  return;
}

