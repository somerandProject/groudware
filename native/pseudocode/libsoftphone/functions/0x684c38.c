// rea decompile_all
// name: FUN_00684c38
// address: 0x684c38
// body: available
// range: 0x684c38-0x684d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00684c38(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  long local_68;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_80,&DAT_01428370);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = CONCAT44(uStack_74,local_78);
  param_1[8] = local_68;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_80 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_70);
  *param_1 = &PTR_LAB_013ad6e0;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013ad708;
  param_1[1] = puVar1;
  param_1[2] = &DAT_014283c0;
  param_1[3] = puVar1;
  param_1[4] = &DAT_01428408;
                    /* try { // try from 00684cec to 00684cf7 has its CatchHandler @ 00684da0 */
  FUN_00684674(&local_80,param_2);
                    /* try { // try from 00684cf8 to 00684d07 has its CatchHandler @ 00684d90 */
  FUN_00684f60(param_1 + 1,&local_80);
  FUN_012c2f94(&local_80,&PTR_PTR_013ad770);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  puVar1 = *(undefined8 **)(param_2 + 8);
  local_80 = (undefined8 *)&DAT_002bc31a;
  if (puVar1 != (undefined8 *)0x0) {
    local_80 = puVar1;
  }
  local_78 = *(undefined4 *)((long)puVar1 + -4);
                    /* try { // try from 00684d44 to 00684d4f has its CatchHandler @ 00684d8c */
  FUN_0121c414(auStack_90,&local_80);
                    /* try { // try from 00684d50 to 00684d5b has its CatchHandler @ 00684d7c */
  FUN_0067d75c(param_1 + 3,auStack_90);
  FUN_0121c4d4(auStack_90);
  return;
}

