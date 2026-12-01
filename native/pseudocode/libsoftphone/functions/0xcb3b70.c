// rea decompile_all
// name: FUN_00cb3b70
// address: 0xcb3b70
// body: available
// range: 0xcb3b70-0xcb3c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb3b70(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *param_2;
  *param_1 = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0xe10) = *(int *)(lVar1 + 0xe10) + 1;
  }
  param_1[1] = 0;
                    /* try { // try from 00cb3b9c to 00cb3b9f has its CatchHandler @ 00cb3c44 */
  plVar2 = (long *)FUN_00cb779c();
  lVar1 = plVar2[1];
  param_1[2] = *plVar2;
  param_1[3] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined8 *)((long)param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 8) = 0x3c;
  param_1[9] = (long)param_1 + 0x54;
  param_1[10] = 0;
  param_1[6] = 0;
  param_1[0xc] = (long)param_1 + 0x6c;
  param_1[0xd] = 0;
  param_1[0xe] = (long)param_1 + 0x7c;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0x10) = 5;
  param_1[0x11] = (long)param_1 + 0x94;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = (long)param_1 + 0xac;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined8 *)((long)param_1 + 0xff) = 0;
  param_1[0x16] = (long)param_1 + 0xbc;
  param_1[0x18] = (long)param_1 + 0xcc;
  param_1[0x19] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x1a] = (long)param_1 + 0xdc;
  param_1[0x1b] = 0;
  param_1[0x21] = 0;
  return;
}

