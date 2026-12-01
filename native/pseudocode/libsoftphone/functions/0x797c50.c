// rea decompile_all
// name: FUN_00797c50
// address: 0x797c50
// body: available
// range: 0x797c50-0x797d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00797c50(undefined8 *param_1,code *param_2,long *param_3)

{
  undefined8 uVar1;
  undefined **local_b8 [5];
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  long local_78;
  long local_70 [2];
  undefined8 *local_60 [2];
  undefined1 auStack_50 [16];
  
  uStack_88 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_78 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_90 = (undefined **)&DAT_013a97e0;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_80 = &PTR_FUN_013a97c0;
                    /* try { // try from 00797cb0 to 00797cc3 has its CatchHandler @ 00797d5c */
  FUN_012a0f98(local_b8,&PTR_PTR_013aa270);
  local_b8[0] = &PTR_LAB_013aa228;
  local_90 = &PTR_LAB_013aa250;
                    /* try { // try from 00797cd8 to 00797ceb has its CatchHandler @ 00797d50 */
  (*param_2)(local_70,local_b8);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
                    /* try { // try from 00797d08 to 00797d0b has its CatchHandler @ 00797d3c */
  uVar1 = FUN_00652e7c((long)local_60 + *(long *)(local_70[0] + -0x18));
  *param_1 = uVar1;
  local_60[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

