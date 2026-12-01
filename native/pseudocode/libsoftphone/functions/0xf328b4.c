// rea decompile_all
// name: FUN_00f328b4
// address: 0xf328b4
// body: available
// range: 0xf328b4-0xf32b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f328b4(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_013eb7a0;
  param_1[3] = 0x100;
  pvVar1 = malloc(0x800);
  param_1[2] = pvVar1;
  memset(pvVar1,0,0x800);
  param_1[1] = &PTR_LAB_013eb7f8;
  param_1[7] = 10;
  puVar2 = malloc(0x50);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  param_1[5] = &PTR_LAB_013eb828;
  param_1[6] = puVar2;
  param_1[10] = 10;
  puVar2 = malloc(0x28);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[4] = 0;
  param_1[8] = &PTR_LAB_013eb858;
  param_1[9] = puVar2;
  param_1[0xe] = 8;
  puVar2 = malloc(0x40);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  param_1[0xc] = &PTR_LAB_013eb2c8;
  param_1[0xd] = puVar2;
  param_1[0x12] = 0x10;
  puVar2 = malloc(0x80);
  param_1[0x10] = &PTR_LAB_013eb2c8;
  param_1[0x11] = puVar2;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  puVar2[0xb] = 0;
  puVar2[10] = 0;
  puVar2[0xd] = 0;
  puVar2[0xc] = 0;
  puVar2[0xf] = 0;
  puVar2[0xe] = 0;
  param_1[0x18] = 1;
  puVar2 = malloc(8);
  *puVar2 = 0;
  param_1[0x16] = &PTR_LAB_013eb888;
  param_1[0x17] = puVar2;
                    /* try { // try from 00f329cc to 00f329d3 has its CatchHandler @ 00f32b5c */
  pvVar1 = operator_new(0x48);
                    /* try { // try from 00f329d8 to 00f329e3 has its CatchHandler @ 00f32b30 */
  FUN_00f2b8b8(pvVar1,1,param_2);
  param_1[0x1b] = pvVar1;
                    /* try { // try from 00f329e8 to 00f329ef has its CatchHandler @ 00f32b5c */
  pvVar1 = operator_new(0x48);
                    /* try { // try from 00f329f4 to 00f329ff has its CatchHandler @ 00f32b2c */
  FUN_00f2b8b8(pvVar1,0,param_2);
  param_1[0x1c] = pvVar1;
                    /* try { // try from 00f32a04 to 00f32a0b has its CatchHandler @ 00f32b5c */
  pvVar1 = operator_new(0x48);
                    /* try { // try from 00f32a10 to 00f32a17 has its CatchHandler @ 00f32b28 */
  FUN_00f2bd54(pvVar1,param_2);
  param_1[0x1d] = pvVar1;
  param_1[0x2e] = 10;
  puVar2 = malloc(0x50);
  param_1[0x2c] = &PTR_LAB_013eb2c8;
  param_1[0x2d] = puVar2;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[5] = 0;
  puVar2[4] = 0;
  puVar2[7] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[8] = 0;
  param_1[0x30] = param_2;
  *(undefined4 *)(param_1 + 0x13) = 0xf;
  *(undefined4 *)(param_1 + 4) = 0;
                    /* try { // try from 00f32a50 to 00f32a57 has its CatchHandler @ 00f32b40 */
  pvVar1 = operator_new(0x38);
                    /* try { // try from 00f32a5c to 00f32a6f has its CatchHandler @ 00f32b14 */
  FUN_00f78afc(pvVar1,&DAT_002cc260,0,0);
  param_1[0x1a] = pvVar1;
  *(undefined1 *)((long)param_1 + 0x13c) = 1;
  *(undefined4 *)(param_1 + 0x2b) = 1;
                    /* try { // try from 00f32a80 to 00f32a87 has its CatchHandler @ 00f32b40 */
  pvVar1 = operator_new(0x48);
                    /* try { // try from 00f32a8c to 00f32a8f has its CatchHandler @ 00f32b08 */
  FUN_00f77220();
  param_1[0x28] = pvVar1;
                    /* try { // try from 00f32a94 to 00f32a9b has its CatchHandler @ 00f32b40 */
  pvVar1 = operator_new(0x48);
                    /* try { // try from 00f32aa0 to 00f32aa3 has its CatchHandler @ 00f32b04 */
  FUN_00f77220();
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0x17c) = 0;
  *(undefined4 *)((long)param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0xf] = 0;
  param_1[0x29] = pvVar1;
  param_1[0x2a] = 0;
  param_1[0x14] = 0;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  return;
}

