// rea decompile_all
// name: FUN_00f23d34
// address: 0xf23d34
// body: available
// range: 0xf23d34-0xf23f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f23d34(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  FUN_00f7c318(param_1 + 2);
                    /* try { // try from 00f23d70 to 00f23d7b has its CatchHandler @ 00f24190 */
  FUN_00f7c404(param_1 + 3);
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
                    /* try { // try from 00f23d98 to 00f23d9f has its CatchHandler @ 00f2414c */
  puVar1 = operator_new(0x30);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = &PTR_LAB_013eb1b0;
  *(undefined2 *)(puVar1 + 5) = 0x101;
  *puVar1 = &PTR_LAB_013eb168;
  puVar1[1] = puVar1 + 2;
  param_1[0x1c] = 0;
  param_1[0x19] = puVar1;
  param_1[0x1d] = 0;
  param_1[0x1b] = &PTR_FUN_013eb240;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x1f] = &PTR_FUN_013eb1d0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
                    /* try { // try from 00f23e00 to 00f23e07 has its CatchHandler @ 00f240a0 */
  FUN_00f5b778(param_1 + 0x29);
  param_1[0x35] = 0;
  param_1[0x36] = &PTR_FUN_013eb270;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 1;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  param_1[0x2e] = &PTR_FUN_013eb1f0;
  param_1[0x2f] = 0;
  param_1[0x33] = &PTR_LAB_013eb210;
  param_1[0x34] = 0;
  param_1[0x37] = param_1 + 0x38;
  param_1[0x3e] = 5;
  puVar1 = malloc(0x28);
  param_1[0x3c] = &PTR_LAB_013eb210;
  param_1[0x3d] = puVar1;
  puVar1[4] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x41] = &PTR_LAB_013eb298;
  param_1[0x48] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  *param_1 = param_3;
  param_1[1] = param_2;
  *(undefined1 *)((long)param_1 + 0x1fd) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
                    /* try { // try from 00f23e8c to 00f23e93 has its CatchHandler @ 00f23fb4 */
  pvVar2 = operator_new(0x68);
                    /* try { // try from 00f23e9c to 00f23e9f has its CatchHandler @ 00f23f50 */
  FUN_00f2de0c();
  *(undefined4 *)(param_1 + 0x16) = 0xffffffff;
  param_1[4] = pvVar2;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  param_1[0x17] = 0x1000000;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  pvVar2 = calloc(0x1000,1);
  param_1[0x49] = pvVar2;
  *(undefined1 *)((long)param_1 + 0x1fc) = 0;
  *(undefined1 *)((long)param_1 + 0xc4) = 0;
  param_1[0x27] = 0;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x1e] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  return;
}

