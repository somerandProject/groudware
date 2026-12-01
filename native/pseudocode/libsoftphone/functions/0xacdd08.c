// rea decompile_all
// name: FUN_00acdd08
// address: 0xacdd08
// body: available
// range: 0xacdd08-0xacde7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acdd08(undefined8 *param_1,long param_2)

{
  undefined **local_98;
  undefined8 *puStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined3 uStack_74;
  undefined ***local_70;
  undefined8 *local_68;
  
  *param_1 = &PTR_FUN_013d7248;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  param_1[3] = (undefined1 *)((long)param_1 + 0x24);
  param_1[2] = param_2;
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[7] = (undefined1 *)((long)param_1 + 0x44);
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x12f) = 0;
  *(undefined8 *)((long)param_1 + 0x127) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  *(undefined8 *)((long)param_1 + 0x15f) = 0;
  *(undefined8 *)((long)param_1 + 0x157) = 0;
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
  *(undefined8 *)((long)param_1 + 0x97) = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(undefined8 *)((long)param_1 + 0xcf) = 0;
  *(undefined8 *)((long)param_1 + 199) = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  *(undefined8 *)((long)param_1 + 0xff) = 0;
  *(undefined8 *)((long)param_1 + 0xf7) = 0;
  param_1[0x31] = 0;
  local_98 = &PTR_LAB_013d7268;
  local_70 = &local_98;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[1] = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  local_88 = &LAB_00acdef8;
  uStack_80 = 0;
                    /* try { // try from 00acde38 to 00acde43 has its CatchHandler @ 00acde84 */
  puStack_90 = param_1;
  local_68 = param_1;
  FUN_00a1e484(param_2 + 0x2f8,&local_68,&local_98);
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00acde54 to 00acde5b has its CatchHandler @ 00acde80 */
    (*(code *)(*local_70)[3])(local_70,&local_98);
  }
  return;
}

