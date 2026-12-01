// rea decompile_all
// name: FUN_006eb9a0
// address: 0x6eb9a0
// body: available
// range: 0x6eb9a0-0x6eba8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006eb9a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined **local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_28;
  
  uVar1 = DAT_01434598;
  local_28 = *param_2;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 006eb9d8 to 006eb9eb has its CatchHandler @ 006eba8c */
  FUN_00653204(auStack_60,DAT_01434598,&DAT_01434568,&local_28);
  local_68 = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  local_70 = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_60);
  param_1[3] = &DAT_013a97e0;
  param_1[4] = uVar1;
  param_1[6] = local_58;
  if (local_58 != 0) {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
  }
  param_1[5] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_70);
  param_1[3] = &PTR_LAB_013b3470;
  *param_1 = &PTR_LAB_013b3448;
  param_1[1] = param_1 + 3;
  param_1[2] = &DAT_014345b8;
  return;
}

