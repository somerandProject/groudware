// rea decompile_all
// name: FUN_00b55ebc
// address: 0xb55ebc
// body: available
// range: 0xb55ebc-0xb55f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b55ebc(undefined8 *param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013da678;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[6] = param_2;
                    /* try { // try from 00b55f00 to 00b55f13 has its CatchHandler @ 00b55f88 */
  FUN_0121c350(param_1 + 7,param_4,0,0x7fffffff);
  uVar2 = *(undefined8 *)(param_4 + 0x18);
  uVar1 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)((long)param_1 + 0x56) = *(undefined8 *)(param_4 + 0x1e);
  param_1[10] = uVar2;
  param_1[9] = uVar1;
                    /* try { // try from 00b55f2c to 00b55f3b has its CatchHandler @ 00b55f78 */
  FUN_0121c350(param_1 + 0xc,param_4 + 0x28,0,0x7fffffff);
  param_1[0xf] = 0;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
                    /* try { // try from 00b55f4c to 00b55f53 has its CatchHandler @ 00b55f68 */
  FUN_00b55fa4(param_1);
  return;
}

