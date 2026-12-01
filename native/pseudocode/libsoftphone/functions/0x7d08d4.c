// rea decompile_all
// name: FUN_007d08d4
// address: 0x7d08d4
// body: available
// range: 0x7d08d4-0x7d09b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d08d4(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  long local_38;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_58 = param_3[1];
  local_60 = *param_3;
  local_50 = &PTR_FUN_013f7730;
                    /* try { // try from 007d090c to 007d0917 has its CatchHandler @ 007d09bc */
  FUN_0064f864(auStack_40,&local_60);
  if (local_38 == 0) {
    local_18 = 0;
  }
  else {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
    local_18 = *(undefined8 *)(local_38 + 8);
  }
  FUN_0126cb58(auStack_40);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 007d0950 to 007d0963 has its CatchHandler @ 007d09b8 */
  FUN_00653204(auStack_40,uVar1,param_2,&local_18);
  param_1[3] = local_38;
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_40);
  FUN_0126cb58(&local_50);
  return;
}

