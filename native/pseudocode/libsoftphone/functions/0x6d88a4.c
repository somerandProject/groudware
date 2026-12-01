// rea decompile_all
// name: FUN_006d88a4
// address: 0x6d88a4
// body: available
// range: 0x6d88a4-0x6d8997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d88a4(undefined8 *param_1,long param_2)

{
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined1 auStack_e8 [8];
  long local_e0;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_006522f0(&local_f8,&DAT_01432c40);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = local_f0;
  param_1[0xc] = local_e0;
  if (local_e0 != 0) {
    *(int *)(local_e0 + 4) = *(int *)(local_e0 + 4) + 1;
  }
  local_f8 = &DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_e8);
  local_f8 = (undefined8 *)0x0;
                    /* try { // try from 006d8918 to 006d892b has its CatchHandler @ 006d89ac */
  FUN_006b9b1c(param_1,&PTR_PTR_013b2368,&local_f8);
  *param_1 = &PTR_LAB_013b2328;
  param_1[9] = &PTR_LAB_013b2350;
  param_1[7] = param_1 + 9;
  param_1[8] = &DAT_01432c90;
                    /* try { // try from 006d8950 to 006d8967 has its CatchHandler @ 006d89b0 */
  FUN_006b9c64(param_1,param_2);
  FUN_006e7190(&local_f8,param_2 + 0x58);
                    /* try { // try from 006d896c to 006d8977 has its CatchHandler @ 006d8998 */
  FUN_006d8aa0(param_1 + 7,&local_f8);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

