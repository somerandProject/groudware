// rea decompile_all
// name: FUN_0080e4d8
// address: 0x80e4d8
// body: available
// range: 0x80e4d8-0x80e647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080e4d8(byte *param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  byte bVar2;
  undefined1 auStack_118 [24];
  undefined8 *local_100;
  undefined1 auStack_f0 [16];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined **local_d0 [7];
  undefined **local_98;
  undefined8 uStack_90;
  undefined **local_88;
  long local_80;
  long lStack_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_0080d754(&lStack_78,param_2);
  plVar1 = (long *)((long)&lStack_78 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  uStack_90 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_80 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  local_98 = (undefined **)&DAT_013a97e0;
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_88 = &PTR_FUN_013a97c0;
                    /* try { // try from 0080e574 to 0080e58b has its CatchHandler @ 0080e670 */
  FUN_006baa78(local_d0,&PTR_PTR_013aadc0,param_5);
  local_e0 = local_d4;
  local_d8 = 0;
  local_d4[0] = 0;
  local_d0[0] = &PTR_LAB_013aad80;
  local_98 = &PTR_LAB_013aada8;
  FUN_0121c688(&local_e0,param_6);
                    /* try { // try from 0080e5c4 to 0080e5cf has its CatchHandler @ 0080e660 */
  FUN_00693654(auStack_118,param_7);
                    /* try { // try from 0080e5d0 to 0080e5eb has its CatchHandler @ 0080e648 */
  bVar2 = (*param_3)(plVar1,local_d0,&local_e0,auStack_118);
  local_100 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f0);
  FUN_0121c4d4(&local_e0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  *param_1 = bVar2 & 1;
  return;
}

