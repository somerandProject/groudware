// rea decompile_all
// name: FUN_00dd254c
// address: 0xdd254c
// body: available
// range: 0xdd254c-0xdd269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd254c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  param_1[0x10] = (undefined1 *)((long)param_1 + 0x8c);
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (undefined1 *)((long)param_1 + 0x3c);
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[9] = 0;
  param_1[10] = (undefined1 *)((long)param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)((long)param_1 + 0x6c) = 0;
  param_1[0xc] = (undefined1 *)((long)param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((long)param_1 + 0x9c) = 0;
  param_1[0x12] = (undefined1 *)((long)param_1 + 0x9c);
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  param_1[0x14] = (undefined1 *)((long)param_1 + 0xac);
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = (undefined1 *)((long)param_1 + 0xcc);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  param_1[0x1a] = (undefined1 *)((long)param_1 + 0xdc);
                    /* try { // try from 00dd2624 to 00dd2627 has its CatchHandler @ 00dd26a0 */
  FUN_0122c3b8(param_1 + 0x1e);
  lVar1 = param_2[1];
  param_1[0x24] = *param_2;
  param_1[0x25] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  *(undefined8 *)((long)param_1 + 0x157) = 0;
  *(undefined8 *)((long)param_1 + 0x14f) = 0;
  *(undefined1 *)((long)param_1 + 0x184) = 0;
  param_1[0x2f] = (undefined1 *)((long)param_1 + 0x184);
  *(undefined1 *)((long)param_1 + 0x174) = 0;
  uVar2 = *param_2;
  param_1[0x2d] = (undefined1 *)((long)param_1 + 0x174);
  lVar1 = param_2[1];
  param_1[0x32] = uVar2;
  param_1[0x33] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  return;
}

