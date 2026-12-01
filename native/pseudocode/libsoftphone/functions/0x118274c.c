// rea decompile_all
// name: FUN_0118274c
// address: 0x118274c
// body: available
// range: 0x118274c-0x118287f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118274c(undefined8 *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  lVar2 = param_3[1];
  param_1[6] = *param_3;
  param_1[7] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  uVar1 = *param_3;
  lVar2 = param_3[1];
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  lVar2 = param_3[1];
  param_1[0x12] = *param_3;
  param_1[0x13] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  uVar1 = *param_3;
  lVar2 = param_3[1];
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  *(undefined4 *)(param_1 + 0x18) = param_2;
  lVar2 = param_3[1];
  param_1[0x19] = *param_3;
  param_1[0x17] = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  param_1[0x1a] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
                    /* try { // try from 0118282c to 01182833 has its CatchHandler @ 011828a0 */
  FUN_0119d1b0(param_1 + 0x1e);
                    /* try { // try from 0118283c to 0118284b has its CatchHandler @ 01182890 */
  FUN_011a4258(param_1 + 0x2f,0,*(undefined4 *)(param_1 + 0x18),param_3);
                    /* try { // try from 01182854 to 0118285f has its CatchHandler @ 01182880 */
  FUN_011b41dc(param_1 + 0x99,0,*(undefined4 *)(param_1 + 0x18),param_3);
  param_1[0xc2] = 0;
  *(undefined2 *)(param_1 + 0xc1) = 0xffff;
  return;
}

