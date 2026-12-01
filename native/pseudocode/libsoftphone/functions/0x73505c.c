// rea decompile_all
// name: FUN_0073505c
// address: 0x73505c
// body: available
// range: 0x73505c-0x735187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073505c(undefined8 param_1,undefined8 param_2,code *param_3,ulong param_4,long *param_5)

{
  long *plVar1;
  bool bVar2;
  undefined **local_b8;
  undefined8 local_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  bool local_99;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  long alStack_78 [5];
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_0073533c(alStack_78,param_2);
  plVar1 = (long *)((long)alStack_78 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
  local_90 = *(undefined8 *)((long)param_5 + *(long *)(*param_5 + -0x18) + 8);
  local_80 = *(long *)((long)param_5 + *(long *)(*param_5 + -0x18) + 0x18);
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_b0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
  local_88 = &PTR_FUN_013a97c0;
  local_98 = &PTR_FUN_013b87d8;
  local_b8 = &PTR_FUN_013b87b0;
  local_99 = true;
  bVar2 = *(char *)((long)param_5 + 0x1f) == '\0';
  if (bVar2) {
                    /* try { // try from 0073510c to 00735117 has its CatchHandler @ 00735188 */
    FUN_0121c350(&local_b0,param_5 + 1,0,0x7fffffff);
  }
  local_99 = !bVar2;
  local_b8 = &PTR_FUN_013b8730;
  local_98 = &PTR_FUN_013b8758;
                    /* try { // try from 00735130 to 0073513f has its CatchHandler @ 007351a8 */
  (*param_3)(plVar1,&local_b8);
  FUN_012c2f94(&local_b8,&PTR_PTR_013b8770);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

