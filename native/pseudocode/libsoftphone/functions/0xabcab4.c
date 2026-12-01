// rea decompile_all
// name: FUN_00abcab4
// address: 0xabcab4
// body: available
// range: 0xabcab4-0xabcc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abcab4(undefined8 *param_1,long param_2)

{
  undefined **local_78;
  undefined8 *puStack_70;
  undefined1 *local_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined3 uStack_54;
  undefined ***local_50;
  undefined8 *local_48;
  
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  *param_1 = &PTR_FUN_013d6800;
  param_1[1] = 0;
  param_1[3] = (undefined1 *)((long)param_1 + 0x24);
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[7] = (undefined1 *)((long)param_1 + 0x44);
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  param_1[0xd] = (undefined1 *)((long)param_1 + 0x74);
  *(undefined1 *)((long)param_1 + 0x84) = 0;
  param_1[0xf] = (undefined1 *)((long)param_1 + 0x84);
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  param_1[0x15] = (undefined1 *)((long)param_1 + 0xb4);
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  param_1[0x18] = (undefined1 *)((long)param_1 + 0xcc);
  param_1[2] = param_2;
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  param_1[0x1e] = (undefined1 *)((long)param_1 + 0xfc);
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  param_1[0x1a] = (undefined1 *)((long)param_1 + 0xdc);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)((long)param_1 + 0x10c) = 0;
  param_1[0x20] = (undefined1 *)((long)param_1 + 0x10c);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)((long)param_1 + 0x8d) = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  local_78 = &PTR_LAB_013d6820;
  local_50 = &local_78;
  uStack_54 = 0;
  uStack_58 = 0;
  local_68 = &LAB_00abccac;
  uStack_60 = 0;
                    /* try { // try from 00abcbfc to 00abcc07 has its CatchHandler @ 00abcc44 */
  puStack_70 = param_1;
  local_48 = param_1;
  FUN_00a1dce4(param_2 + 0x2d8,&local_48,&local_78);
  if (local_50 != (undefined ***)0x0) {
                    /* try { // try from 00abcc18 to 00abcc1f has its CatchHandler @ 00abcc40 */
    (*(code *)(*local_50)[3])(local_50,&local_78);
  }
  param_1[0x1d] = 0;
  return;
}

