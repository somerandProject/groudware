// rea decompile_all
// name: FUN_006674e0
// address: 0x6674e0
// body: available
// range: 0x6674e0-0x66763f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006674e0(undefined8 param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5,
                 long *param_6)

{
  long *plVar1;
  undefined **local_128 [7];
  undefined **local_f0;
  undefined8 uStack_e8;
  undefined **local_e0;
  long local_d8;
  undefined **local_d0 [7];
  undefined **local_98;
  undefined8 uStack_90;
  undefined **local_88;
  long local_80;
  long lStack_78;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  
  FUN_006622fc(&lStack_78,param_2);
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
                    /* try { // try from 0066756c to 0066757f has its CatchHandler @ 0066765c */
  FUN_006baa78(local_d0,&PTR_PTR_013aadc0,param_5);
  local_d0[0] = &PTR_LAB_013aad80;
  local_98 = &PTR_LAB_013aada8;
  uStack_e8 = *(undefined8 *)((long)param_6 + *(long *)(*param_6 + -0x18) + 8);
  local_d8 = *(long *)((long)param_6 + *(long *)(*param_6 + -0x18) + 0x18);
  local_f0 = (undefined **)&DAT_013a97e0;
  if (local_d8 != 0) {
    *(int *)(local_d8 + 4) = *(int *)(local_d8 + 4) + 1;
  }
  local_e0 = &PTR_FUN_013a97c0;
                    /* try { // try from 006675c4 to 006675d7 has its CatchHandler @ 00667644 */
  FUN_006baa78(local_128,&PTR_PTR_013aadc0,param_6);
  local_128[0] = &PTR_LAB_013aad80;
  local_f0 = &PTR_LAB_013aada8;
                    /* try { // try from 006675e4 to 006675fb has its CatchHandler @ 00667640 */
  (*param_3)(plVar1,local_d0,local_128);
  local_f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
  return;
}

