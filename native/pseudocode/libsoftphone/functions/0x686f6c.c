// rea decompile_all
// name: FUN_00686f6c
// address: 0x686f6c
// body: available
// range: 0x686f6c-0x6870a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00686f6c(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined8 *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_80,&DAT_01428dd0);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_78;
  param_1[8] = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_80 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_70);
  *param_1 = &PTR_LAB_013adb68;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013adb90;
  param_1[1] = puVar1;
  param_1[2] = &DAT_01428e20;
  param_1[3] = puVar1;
  param_1[4] = &DAT_01428e68;
                    /* try { // try from 00687024 to 0068702b has its CatchHandler @ 006870c0 */
  FUN_0068671c(&local_80,*param_2);
                    /* try { // try from 0068702c to 0068703b has its CatchHandler @ 006870b0 */
  FUN_006871b0(param_1 + 1,&local_80);
  FUN_012c2f94(&local_80,&PTR_PTR_013ada88);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
                    /* try { // try from 0068705c to 00687063 has its CatchHandler @ 006870ac */
  FUN_0068671c(&local_80,param_2[1]);
                    /* try { // try from 00687064 to 00687073 has its CatchHandler @ 006870a8 */
  FUN_006871b0(param_1 + 3,&local_80);
  FUN_012c2f94(&local_80,&PTR_PTR_013ada88);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

