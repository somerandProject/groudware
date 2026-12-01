// rea decompile_all
// name: FUN_006f0958
// address: 0x6f0958
// body: available
// range: 0x6f0958-0x6f0adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006f0958(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5)

{
  long *plVar1;
  undefined8 uVar2;
  undefined **local_128 [5];
  undefined **local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  long local_e8;
  long alStack_e0 [5];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined **local_98 [2];
  undefined1 auStack_88 [24];
  undefined **local_70;
  undefined8 local_68;
  undefined **local_60;
  long local_58;
  
  FUN_006f0ce8(alStack_e0,param_2);
  plVar1 = (long *)((long)alStack_e0 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  uStack_f8 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_e8 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  local_100 = (undefined **)&DAT_013a97e0;
  if (local_e8 != 0) {
    *(int *)(local_e8 + 4) = *(int *)(local_e8 + 4) + 1;
  }
  local_f0 = &PTR_FUN_013a97c0;
                    /* try { // try from 006f09e4 to 006f09f7 has its CatchHandler @ 006f0b0c */
  FUN_012a0f98(local_128,&PTR_PTR_013b3ba0,param_5);
  local_128[0] = &PTR_LAB_013b3b60;
  local_100 = &PTR_LAB_013b3b88;
                    /* try { // try from 006f0a0c to 006f0a17 has its CatchHandler @ 006f0b08 */
  plVar1 = (long *)(*param_3)(plVar1,local_128);
  local_70 = (undefined **)&DAT_013a97e0;
  local_68 = *(undefined8 *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 8);
  local_58 = *(long *)((long)plVar1 + *(long *)(*plVar1 + -0x18) + 0x18);
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_60 = &PTR_FUN_013a97c0;
                    /* try { // try from 006f0a50 to 006f0a63 has its CatchHandler @ 006f0af4 */
  FUN_012a0f98(local_98,&PTR_PTR_013b3a28,plVar1);
  local_100 = (undefined **)&DAT_013a97e0;
  local_98[0] = &PTR_LAB_013b39e0;
  local_70 = &PTR_LAB_013b3a08;
  FUN_0126cb58(&local_f0);
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
                    /* try { // try from 006f0aa8 to 006f0aab has its CatchHandler @ 006f0ae0 */
  uVar2 = FUN_00652e7c(auStack_88 + (long)local_98[0][-3]);
  *param_1 = uVar2;
  local_70 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_60);
  return;
}

