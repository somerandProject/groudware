// rea decompile_all
// name: FUN_006dcdcc
// address: 0x6dcdcc
// body: available
// range: 0x6dcdcc-0x6dcfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006dcdcc(undefined8 *param_1,long param_2)

{
  undefined8 local_70;
  undefined4 local_68;
  
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined1 *)((long)param_1 + 0x54) = 0;
  param_1[9] = (undefined1 *)((long)param_1 + 0x54);
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x16) = 2;
  param_1[0xd] = (undefined1 *)((long)param_1 + 0x74);
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *(undefined1 *)((long)param_1 + 0x84) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  param_1[0xf] = (undefined1 *)((long)param_1 + 0x84);
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
                    /* try { // try from 006dcec8 to 006dcf97 has its CatchHandler @ 006dcfb8 */
  FUN_0121cbc8(param_1,param_2,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 2,param_2 + 0x10,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 4,param_2 + 0x20,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 6,param_2 + 0x30,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 9,param_2 + 0x48,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xb,param_2 + 0x58,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xd,param_2 + 0x68,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xf,param_2 + 0x78,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x11,param_2 + 0x88,0,0x7fffffff);
  local_70 = *(undefined8 *)(param_2 + 0xb8);
  local_68 = *(undefined4 *)(param_2 + 0xc0);
  FUN_006c8338(param_1 + 0x17,&local_70);
  return;
}

