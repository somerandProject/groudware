// rea decompile_all
// name: FUN_00e705a0
// address: 0xe705a0
// body: available
// range: 0xe705a0-0xe7068f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e705a0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  void *local_50;
  void *local_48;
  
  param_1[5] = param_2;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = 0x100000000;
  param_1[2] = 0;
  param_1[1] = 0;
                    /* try { // try from 00e705e8 to 00e705ef has its CatchHandler @ 00e706e0 */
  FUN_01108838(param_1 + 6);
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
                    /* try { // try from 00e70604 to 00e70607 has its CatchHandler @ 00e706c0 */
  FUN_00a09f14(param_1 + 0xc);
  param_1[0xd] = 0;
                    /* try { // try from 00e70610 to 00e70617 has its CatchHandler @ 00e706b0 */
  FUN_00a09f14(param_1 + 0xe);
  local_48 = (void *)*param_3;
  local_50 = (void *)*param_4;
  *param_3 = 0;
  uVar2 = param_1[5];
  *param_4 = 0;
                    /* try { // try from 00e70634 to 00e7063f has its CatchHandler @ 00e70690 */
  FUN_00d5225c(param_1 + 0xf,uVar2,&local_48,&local_50);
  pvVar1 = local_50;
  if (local_50 != (void *)0x0) {
    FUN_008e3cf4(local_50);
    operator_delete(pvVar1);
  }
  pvVar1 = local_48;
  local_50 = (void *)0xffffffffffffffff;
  if (local_48 != (void *)0x0) {
    FUN_00bbad18(local_48);
    operator_delete(pvVar1);
  }
  return;
}

