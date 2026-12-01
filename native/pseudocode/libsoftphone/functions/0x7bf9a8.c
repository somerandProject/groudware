// rea decompile_all
// name: FUN_007bf9a8
// address: 0x7bf9a8
// body: available
// range: 0x7bf9a8-0x7bfb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bf9a8(undefined8 param_1,long *param_2,long param_3,long *param_4)

{
  bool bVar1;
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
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 local_69;
  undefined7 uStack_68;
  bool local_61;
  undefined1 auStack_60 [16];
  undefined **local_50;
  undefined8 uStack_48;
  undefined **local_40;
  undefined8 uStack_38;
  undefined8 local_18;
  
  local_78 = 0;
  uStack_70 = 0;
  local_69 = 0;
  uStack_68 = 0;
  local_61 = true;
  local_50 = &PTR_FUN_013f7730;
  uStack_48 = 0;
  local_40 = &PTR_FUN_013f7730;
  uStack_38 = 0;
  bVar1 = *(char *)(param_3 + 0x17) == '\0';
  if (bVar1) {
                    /* try { // try from 007bf9fc to 007bfa0b has its CatchHandler @ 007bfb70 */
    FUN_0121c350(&local_78,param_3 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
  }
  local_61 = !bVar1;
  local_90 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_80 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_b0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
  local_88 = &PTR_FUN_013a97c0;
  local_98 = &PTR_FUN_013af0e8;
  local_b8 = &PTR_FUN_013af0c0;
  local_99 = true;
  bVar1 = *(char *)((long)param_4 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 007bfa80 to 007bfa8b has its CatchHandler @ 007bfb4c */
    FUN_0121c350(&local_b0,param_4 + 1,0,0x7fffffff);
  }
  local_99 = !bVar1;
  local_b8 = &PTR_FUN_013af040;
  local_98 = &PTR_LAB_013af068;
                    /* try { // try from 007bfaa4 to 007bfabb has its CatchHandler @ 007bfb80 */
  FUN_007ccec4(&local_50,auStack_60,&local_78,&local_b8);
  FUN_012c2f94(&local_b8,&PTR_PTR_013af080);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
  if (local_61 == false) {
    FUN_0121c4d4(&local_78);
    local_61 = true;
  }
                    /* try { // try from 007bfb04 to 007bfb0f has its CatchHandler @ 007bfb74 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_60);
  local_18 = 0;
  FUN_0064f074(auStack_60,&local_18,2);
  FUN_0126cb58(&local_40);
  FUN_0126cb58(&local_50);
  return;
}

