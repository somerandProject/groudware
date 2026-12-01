// rea decompile_all
// name: FUN_00692880
// address: 0x692880
// body: available
// range: 0x692880-0x6929f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00692880(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006522f0(&local_90,&DAT_0142b870);
  param_1[0xb] = &DAT_013a97e0;
  param_1[0xc] = local_88;
  param_1[0xe] = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_90 = &DAT_013a97e0;
  param_1[0xd] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_80);
  *param_1 = &PTR_LAB_013ae848;
  puVar1 = param_1 + 0xb;
  *puVar1 = &PTR_LAB_013ae870;
  param_1[1] = puVar1;
  param_1[2] = &DAT_0142b8c0;
  param_1[3] = puVar1;
  param_1[5] = puVar1;
  param_1[4] = &DAT_0142b908;
  param_1[7] = puVar1;
  param_1[9] = puVar1;
  param_1[6] = &DAT_0142b950;
  param_1[8] = &DAT_0142b998;
  param_1[10] = &DAT_0142b9e0;
                    /* try { // try from 00692978 to 0069297f has its CatchHandler @ 00692a08 */
  FUN_0069254c(&local_90,*param_2);
                    /* try { // try from 00692980 to 0069298f has its CatchHandler @ 006929f8 */
  FUN_00692bcc(param_1 + 1,&local_90);
  FUN_012c2f94(&local_90,&PTR_PTR_013ae808);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
                    /* try { // try from 006929b0 to 006929db has its CatchHandler @ 00692a0c */
  FUN_0067d75c(param_1 + 3,param_2 + 2);
  FUN_0067d75c(param_1 + 5,param_2 + 6);
  FUN_0067d75c(param_1 + 7,param_2 + 0xc);
  FUN_0067e170(param_1 + 9,param_2[10]);
  return;
}

