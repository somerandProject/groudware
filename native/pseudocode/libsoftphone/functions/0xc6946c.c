// rea decompile_all
// name: FUN_00c6946c
// address: 0xc6946c
// body: available
// range: 0xc6946c-0xc695bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6946c(undefined8 *param_1)

{
  int iVar1;
  long local_48;
  long *local_40;
  undefined8 local_38;
  
  *param_1 = &PTR_FUN_013e1690;
  param_1[0x138] = &PTR_LAB_013e1ad0;
                    /* try { // try from 00c694a0 to 00c694a3 has its CatchHandler @ 00c695d4 */
  FUN_0071c59c(param_1[0x140]);
                    /* try { // try from 00c694a4 to 00c694ab has its CatchHandler @ 00c695d0 */
  FUN_00659c6c(&local_48);
  local_38 = DAT_014693a0;
                    /* try { // try from 00c694c4 to 00c694cb has its CatchHandler @ 00c695c0 */
  FUN_007eed4c(local_48 + 0x50,&local_38);
  if ((local_40 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_40 + 1), iVar1 == 1)) {
                    /* try { // try from 00c694f0 to 00c694f7 has its CatchHandler @ 00c695bc */
    (**(code **)(*local_40 + 0x10))(local_40);
    iVar1 = FUN_013a0a00(0xffffffff,(long)local_40 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*local_40 + 8))(local_40);
    }
  }
  if ((long *)param_1[0x141] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x141] + 8))();
  }
  param_1[0x141] = 0xffffffffffffffff;
  if ((long *)param_1[0x140] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x140] + 8))();
  }
  param_1[0x140] = 0xffffffffffffffff;
  param_1[0x13c] = &DAT_013a97e0;
  FUN_0126cb58(param_1 + 0x13e);
  if ((long *)param_1[0x13a] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x13a] + 8))();
  }
  param_1[0x13a] = 0xffffffffffffffff;
  if ((long *)param_1[0x139] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x139] + 8))();
  }
  param_1[0x139] = 0xffffffffffffffff;
  FUN_0071483c(param_1 + 0x138);
  FUN_00ba56bc(param_1);
  return;
}

