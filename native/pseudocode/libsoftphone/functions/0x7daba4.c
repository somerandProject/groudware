// rea decompile_all
// name: FUN_007daba4
// address: 0x7daba4
// body: available
// range: 0x7daba4-0x7daca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007daba4(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  undefined1 auStack_78 [24];
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined **local_40;
  undefined8 uStack_38;
  undefined8 local_18;
  
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
  local_40 = &PTR_FUN_013f7730;
  uStack_38 = 0;
  local_90 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_80 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  uStack_a8 = param_3[1];
  uStack_b0 = *param_3;
  uStack_b8 = param_4[1];
  local_c0 = *param_4;
  local_88 = &PTR_FUN_013a97c0;
  local_a0 = &PTR_LAB_013bf168;
  local_98 = &PTR_LAB_013bf190;
                    /* try { // try from 007dac28 to 007dac43 has its CatchHandler @ 007dacb4 */
  FUN_007dcfa8(&local_60,auStack_78,&local_a0,&uStack_b0,&local_c0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 007dac58 to 007dac63 has its CatchHandler @ 007daca8 */
  FUN_0065ce14(param_1,auStack_78);
  local_18 = 0;
  FUN_0064f074(auStack_78,&local_18,3);
  FUN_0126cb58(&local_40);
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
  return;
}

