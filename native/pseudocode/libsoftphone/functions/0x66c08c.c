// rea decompile_all
// name: FUN_0066c08c
// address: 0x66c08c
// body: available
// range: 0x66c08c-0x66c18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0066c08c(long *param_1)

{
  bool bVar1;
  undefined **local_70;
  undefined8 local_68;
  undefined7 uStack_60;
  undefined1 local_59;
  undefined7 uStack_58;
  bool local_51;
  undefined **local_50;
  undefined8 local_48;
  undefined **local_40;
  long local_38;
  undefined1 auStack_30 [8];
  uint local_28;
  
  local_48 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
  local_38 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_68 = 0;
  uStack_60 = 0;
  local_59 = 0;
  uStack_58 = 0;
  local_40 = &PTR_FUN_013a97c0;
  local_50 = &PTR_FUN_013aad08;
  local_70 = &PTR_FUN_013aace0;
  local_51 = true;
  bVar1 = *(char *)((long)param_1 + 0x1f) == '\0';
  if (bVar1) {
                    /* try { // try from 0066c10c to 0066c11b has its CatchHandler @ 0066c18c */
    FUN_0121c350(&local_68,param_1 + 1,0,0x7fffffff);
  }
  local_51 = !bVar1;
  local_70 = &PTR_FUN_013aac60;
  local_50 = &PTR_LAB_013aac88;
                    /* try { // try from 0066c134 to 0066c143 has its CatchHandler @ 0066c1b0 */
  FUN_0066bcc8(auStack_30,&local_70);
  FUN_012c2f94(&local_70,&PTR_PTR_013aaca0);
  local_50 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_40);
  return (local_28 & 0xfffffffe) == 2;
}

