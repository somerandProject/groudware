// rea decompile_all
// name: FUN_00de8194
// address: 0xde8194
// body: available
// range: 0xde8194-0xde82af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de8194(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 *param_7,undefined8 param_8)

{
  void *pvVar1;
  undefined1 auStack_78 [16];
  void *local_68;
  void *local_60;
  void *local_58;
  
  pvVar1 = operator_new(0xac0);
  local_58 = (void *)*param_4;
  local_60 = (void *)*param_5;
  *param_4 = 0;
  local_68 = (void *)*param_7;
  *param_5 = 0;
  *param_7 = 0;
                    /* try { // try from 00de81f8 to 00de820b has its CatchHandler @ 00de82c0 */
  FUN_0121c350(auStack_78,param_8,0,0x7fffffff);
                    /* try { // try from 00de820c to 00de822b has its CatchHandler @ 00de82b0 */
  FUN_00dd4054(pvVar1,param_3,&local_58,&local_60,param_6,&local_68,auStack_78);
  *param_1 = pvVar1;
  FUN_0121c4d4(auStack_78);
  pvVar1 = local_68;
  if (local_68 != (void *)0x0) {
    FUN_0122c6f4(local_68);
    operator_delete(pvVar1);
  }
  pvVar1 = local_60;
  local_68 = (void *)0xffffffffffffffff;
  if (local_60 != (void *)0x0) {
    FUN_00d2e524((long)local_60 + 0x30);
    FUN_0122c6f4(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = local_58;
  local_60 = (void *)0xffffffffffffffff;
  if (local_58 != (void *)0x0) {
    FUN_00e34318(local_58);
    operator_delete(pvVar1);
  }
  return;
}

