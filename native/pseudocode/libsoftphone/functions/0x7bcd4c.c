// rea decompile_all
// name: FUN_007bcd4c
// address: 0x7bcd4c
// body: available
// range: 0x7bcd4c-0x7bce8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bcd4c(undefined8 param_1,long *param_2,undefined8 param_3,long *param_4)

{
  undefined **local_90;
  long local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined **local_48;
  long local_40;
  
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_50 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_88 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  if (local_88 != 0) {
    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
    *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
  }
  local_90 = &PTR_FUN_013a97c0;
  local_48 = &PTR_FUN_013a97c0;
  local_60 = &PTR_LAB_013bdc78;
  local_58 = &PTR_LAB_013bdca0;
                    /* try { // try from 007bce10 to 007bce1f has its CatchHandler @ 007bce98 */
  local_80 = param_3;
  local_40 = local_88;
  FUN_007cb9a8(&local_70,auStack_78,&local_60);
  local_58 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_48);
  FUN_0126cb58(&local_90);
                    /* try { // try from 007bce50 to 007bce5b has its CatchHandler @ 007bce8c */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,&local_80);
  local_60 = (undefined **)0x0;
  FUN_0064f074(&local_80,&local_60,2);
  FUN_0126cb58(&local_70);
  return;
}

