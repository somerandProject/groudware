// rea decompile_all
// name: FUN_00689074
// address: 0x689074
// body: available
// range: 0x689074-0x689177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00689074(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *local_70;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_006522f0(&local_70,&DAT_01429a10);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_68;
  param_1[8] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_70 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_60);
  *param_1 = &PTR_LAB_013ade08;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013ade30;
  param_1[1] = puVar1;
  param_1[2] = &DAT_01429a60;
  param_1[3] = puVar1;
  param_1[4] = &DAT_01429aa0;
                    /* try { // try from 00689128 to 0068912b has its CatchHandler @ 0068918c */
  FUN_006892a0(*param_2);
                    /* try { // try from 00689130 to 00689137 has its CatchHandler @ 00689188 */
  FUN_006889a4(&local_70,*(undefined4 *)(param_2 + 1));
                    /* try { // try from 00689138 to 00689147 has its CatchHandler @ 00689178 */
  FUN_006894bc(param_1 + 3,&local_70);
  FUN_012c2f94(&local_70,&PTR_PTR_013add28);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

