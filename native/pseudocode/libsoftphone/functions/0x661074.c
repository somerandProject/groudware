// rea decompile_all
// name: FUN_00661074
// address: 0x661074
// body: available
// range: 0x661074-0x66122f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00661074(undefined8 param_1,long *param_2,long *param_3)

{
  bool bVar1;
  undefined **local_108 [7];
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined **local_c0;
  long local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined7 uStack_a0;
  undefined1 local_99;
  undefined7 uStack_98;
  bool local_91;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  undefined1 auStack_70 [16];
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  local_58 = 0;
  local_60 = &PTR_FUN_013f7730;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
  local_88 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_78 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_80 = &PTR_FUN_013a97c0;
  local_90 = &PTR_FUN_013aad08;
  local_b0 = &PTR_FUN_013aace0;
  local_99 = 0;
  uStack_98 = 0;
  local_91 = true;
  bVar1 = *(char *)((long)param_2 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 0066111c to 00661127 has its CatchHandler @ 00661230 */
    FUN_0121c350(&local_a8,param_2 + 1,0,0x7fffffff);
  }
  local_91 = !bVar1;
  local_b0 = &PTR_FUN_013aac60;
  local_90 = &PTR_LAB_013aac88;
  uStack_c8 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_b8 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_d0 = (undefined **)&DAT_013a97e0;
  if (local_b8 != 0) {
    *(int *)(local_b8 + 4) = *(int *)(local_b8 + 4) + 1;
  }
  local_c0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00661178 to 0066118b has its CatchHandler @ 00661264 */
  FUN_006baa78(local_108,&PTR_PTR_013aadc0,param_3);
  local_108[0] = &PTR_LAB_013aad80;
  local_d0 = &PTR_LAB_013aada8;
                    /* try { // try from 006611a0 to 006611bb has its CatchHandler @ 00661260 */
  FUN_006680c8(&local_60,auStack_70,&local_b0,local_108);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  FUN_012c2f94(&local_b0,&PTR_PTR_013aaca0);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 006611e4 to 006611ef has its CatchHandler @ 00661254 */
  FUN_0065ce14(param_1,auStack_70);
  local_28 = 0;
  FUN_0064f074(auStack_70,&local_28,2);
  FUN_0126cb58(&local_50);
  FUN_0126cb58(&local_60);
  return;
}

