// rea decompile_all
// name: FUN_00a09cdc
// address: 0xa09cdc
// body: available
// range: 0xa09cdc-0xa09e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a09cdc(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  void *pvVar1;
  undefined8 uVar2;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *param_1 = &PTR_FUN_013d3128;
  param_1[1] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  param_1[5] = (undefined1 *)((long)param_1 + 0x34);
  *(undefined8 *)((long)param_1 + 0x147) = 0;
  *(undefined8 *)((long)param_1 + 0x13f) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined8 *)((long)param_1 + 0x117) = 0;
  *(undefined8 *)((long)param_1 + 0x10f) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[7] = param_4;
  *(undefined8 *)((long)param_1 + 0x177) = 0;
  *(undefined8 *)((long)param_1 + 0x16f) = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  *(undefined8 *)((long)param_1 + 0xb7) = 0;
  *(undefined8 *)((long)param_1 + 0xaf) = 0;
  *(undefined8 *)((long)param_1 + 0x1a7) = 0;
  *(undefined8 *)((long)param_1 + 0x19f) = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)((long)param_1 + 0xe7) = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  *(undefined8 *)((long)param_1 + 0x1d7) = 0;
  *(undefined8 *)((long)param_1 + 0x1cf) = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  *(undefined8 *)((long)param_1 + 0x267) = 0;
  *(undefined8 *)((long)param_1 + 0x25f) = 0;
  *(undefined8 *)((long)param_1 + 0x207) = 0;
  *(undefined8 *)((long)param_1 + 0x1ff) = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
  *(undefined8 *)((long)param_1 + 0x237) = 0;
  *(undefined8 *)((long)param_1 + 0x22f) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x297) = 0;
  *(undefined8 *)((long)param_1 + 0x28f) = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x60] = 0;
  *(undefined8 *)((long)param_1 + 0x2c7) = 0;
  *(undefined8 *)((long)param_1 + 0x2bf) = 0;
  param_1[0x55] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  param_1[0x56] = 0;
  param_1[0x5d] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
                    /* try { // try from 00a09dd4 to 00a09ddb has its CatchHandler @ 00a09e60 */
  pvVar1 = operator_new(0x1150);
                    /* try { // try from 00a09de0 to 00a09de7 has its CatchHandler @ 00a09e50 */
  FUN_00a11ae8(pvVar1,param_6);
  param_1[0x61] = pvVar1;
  uVar2 = *param_2;
  param_1[99] = param_2[1];
  param_1[0x62] = uVar2;
                    /* try { // try from 00a09dfc to 00a09e0b has its CatchHandler @ 00a09e40 */
  FUN_0121c350(param_1 + 100,param_3,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)((long)param_1 + 0x344) = 0;
  param_1[0x67] = (undefined1 *)((long)param_1 + 0x344);
  param_1[0x69] = param_5;
  *(undefined2 *)(param_1 + 0x6a) = 0x100;
  return;
}

