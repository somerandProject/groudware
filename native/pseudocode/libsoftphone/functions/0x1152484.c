// rea decompile_all
// name: FUN_01152484
// address: 0x1152484
// body: available
// range: 0x1152484-0x11525ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01152484(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *local_60;
  undefined4 local_58;
  
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[8] = (long)param_1 + 0x4c;
  param_1[5] = (long)param_1 + 0x34;
  param_1[6] = 0;
  *(undefined2 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  *(undefined8 *)((long)param_1 + 0x14) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined2 *)((long)param_1 + 100) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = (long)param_1 + 0x74;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0x100000000;
  *(undefined4 *)(param_1 + 0x12) = 0x42a41221;
  *(undefined8 *)((long)param_1 + 0x94) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  *(undefined8 *)((long)param_1 + 0xcc) = 0;
  *(undefined8 *)((long)param_1 + 0xc4) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = *param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((long)param_1 + 0xd4) = 0;
  param_1[0x16] = (long)param_1 + 0xbc;
  param_1[0x1b] = (long)param_1 + 0xe4;
  lVar1 = param_2[1];
  param_1[0x1e] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  param_1[0x11] = 0x100000000;
  local_58 = 0xc;
  local_60 = (undefined8 *)((long)param_1 + 0x94);
                    /* try { // try from 01152588 to 0115258f has its CatchHandler @ 011525ac */
  FUN_011639b4(&local_60);
  return;
}

