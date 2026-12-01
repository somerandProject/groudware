// rea decompile_all
// name: FUN_00812360
// address: 0x812360
// body: available
// range: 0x812360-0x8124df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00812360(undefined8 param_1,long *param_2,long *param_3,long *param_4)

{
  undefined **local_e8 [5];
  undefined **local_c0;
  undefined8 uStack_b8;
  undefined **local_b0;
  long local_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined **local_88;
  long local_80;
  undefined1 auStack_78 [16];
  undefined **local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_68 = &PTR_FUN_013f7730;
  uStack_60 = 0;
  local_58 = &PTR_FUN_013f7730;
  uStack_50 = 0;
  local_90 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_80 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_88 = &PTR_FUN_013a97c0;
  local_a0 = &PTR_LAB_013aa860;
  local_98 = &PTR_LAB_013aa888;
  uStack_b8 = *(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
  local_a8 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
  local_c0 = (undefined **)&DAT_013a97e0;
  if (local_a8 != 0) {
    *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
  }
  local_b0 = &PTR_FUN_013a97c0;
                    /* try { // try from 00812420 to 00812437 has its CatchHandler @ 008124f0 */
  FUN_012a0f98(local_e8,&PTR_PTR_013b5da8,param_4);
  local_e8[0] = &PTR_LAB_013b5d68;
  local_c0 = &PTR_LAB_013b5d90;
                    /* try { // try from 00812450 to 0081246b has its CatchHandler @ 008124ec */
  FUN_00815f84(&local_68,auStack_78,&local_a0,local_e8);
  local_c0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_b0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_88);
                    /* try { // try from 00812494 to 0081249f has its CatchHandler @ 008124e0 */
  FUN_0064f3cc((long)param_2 + *(long *)(*param_2 + -0x18),param_1,auStack_78);
  local_48 = 0;
  FUN_0064f074(auStack_78,&local_48,2);
  FUN_0126cb58(&local_58);
  FUN_0126cb58(&local_68);
  return;
}

