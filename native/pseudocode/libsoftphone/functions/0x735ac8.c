// rea decompile_all
// name: FUN_00735ac8
// address: 0x735ac8
// body: available
// range: 0x735ac8-0x735ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00735ac8(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 uVar1;
  undefined **local_88 [5];
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  long local_48;
  undefined1 auStack_40 [16];
  
  uVar1 = FUN_012a15a4();
  FUN_0121c350(auStack_40,param_2,0,0x7fffffff);
  uStack_58 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_48 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  local_60 = (undefined **)&DAT_013a97e0;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_50 = &PTR_FUN_013a97c0;
                    /* try { // try from 00735b40 to 00735b53 has its CatchHandler @ 00735ba8 */
  FUN_012a0f98(local_88,&PTR_PTR_013b5da8,param_3);
  local_88[0] = &PTR_LAB_013b5d68;
  local_60 = &PTR_LAB_013b5d90;
                    /* try { // try from 00735b68 to 00735b7b has its CatchHandler @ 00735ba4 */
  FUN_00735bcc(uVar1,auStack_40,local_88);
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  FUN_0121c4d4(auStack_40);
  return;
}

