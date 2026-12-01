// rea decompile_all
// name: FUN_0132e1c4
// address: 0x132e1c4
// body: available
// range: 0x132e1c4-0x132e31f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132e1c4(undefined8 *param_1,long *param_2)

{
  undefined **local_a8;
  long local_a0;
  undefined **local_98;
  undefined **ppuStack_90;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  long local_70;
  undefined1 auStack_68 [8];
  undefined **local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  local_58 = 0;
  local_60 = &PTR_FUN_013f7730;
  local_80 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_70 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if (local_70 != 0) {
    *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
  }
  local_78 = &PTR_FUN_013a97c0;
  local_98 = &PTR_LAB_013a9b88;
  ppuStack_90 = &PTR_LAB_013a9bb8;
  local_88 = &PTR_LAB_013a9be0;
                    /* try { // try from 0132e258 to 0132e26b has its CatchHandler @ 0132e32c */
  FUN_00713534(&local_60,auStack_68,&local_98);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
                    /* try { // try from 0132e280 to 0132e28f has its CatchHandler @ 0132e320 */
  FUN_0064e4d8(auStack_50,&DAT_014acc28,auStack_68);
  local_a0 = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_a8 = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_50);
  param_1[2] = &DAT_014acb28;
  param_1[4] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[3] = &PTR_FUN_013a97c0;
  *param_1 = &PTR_LAB_013ffc70;
  param_1[1] = &PTR_LAB_013ffc98;
  FUN_0126cb58(&local_a8);
  FUN_0126cb58(&local_60);
  return;
}

