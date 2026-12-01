// rea decompile_all
// name: FUN_012b9ff4
// address: 0x12b9ff4
// body: available
// range: 0x12b9ff4-0x12ba0db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012b9ff4(undefined8 param_1,long *param_2,long *param_3)

{
  undefined **local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined **local_68;
  long local_60;
  undefined1 auStack_58 [24];
  undefined **local_40;
  undefined8 local_38;
  undefined8 local_18;
  
  local_38 = 0;
  local_40 = &PTR_FUN_013f7730;
  local_70 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_60 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_60 != 0) {
    *(int *)(local_60 + 4) = *(int *)(local_60 + 4) + 1;
  }
  local_68 = &PTR_FUN_013a97c0;
  local_80 = &PTR_FUN_013b62e8;
  local_78 = &PTR_LAB_013b6310;
                    /* try { // try from 012ba06c to 012ba07f has its CatchHandler @ 012ba0e8 */
  FUN_012b9428(&local_40,auStack_58,&local_80);
  local_78 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_68);
                    /* try { // try from 012ba0a0 to 012ba0ab has its CatchHandler @ 012ba0dc */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_58);
  local_18 = 0;
  FUN_0064f074(auStack_58,&local_18,3);
  FUN_0126cb58(&local_40);
  return;
}

