// rea decompile_all
// name: FUN_00b5d458
// address: 0xb5d458
// body: available
// range: 0xb5d458-0xb5d5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5d458(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  char *local_30;
  undefined4 local_28;
  
  *param_1 = &PTR_FUN_013daa08;
                    /* try { // try from 00b5d478 to 00b5d47b has its CatchHandler @ 00b5d5ec */
  FUN_0130ace0();
  local_28 = 10;
  local_30 = "Destructed";
                    /* try { // try from 00b5d490 to 00b5d49b has its CatchHandler @ 00b5d5e8 */
  FUN_00b5d658(param_1,&local_30);
  plVar1 = (long *)param_1[0x46];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b5d4b0 to 00b5d4b3 has its CatchHandler @ 00b5d5e4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x41);
    param_1[0x46] = 0;
  }
  plVar1 = (long *)param_1[0x40];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b5d4cc to 00b5d4cf has its CatchHandler @ 00b5d5e0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x3b);
    param_1[0x40] = 0;
  }
  plVar1 = (long *)param_1[0x3a];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b5d4e8 to 00b5d4eb has its CatchHandler @ 00b5d5dc */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x35);
    param_1[0x3a] = 0;
  }
  plVar1 = (long *)param_1[0x34];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b5d504 to 00b5d507 has its CatchHandler @ 00b5d5d8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x2f);
    param_1[0x34] = 0;
  }
  plVar1 = (long *)param_1[0x2e];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b5d520 to 00b5d523 has its CatchHandler @ 00b5d5d4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x29);
    param_1[0x2e] = 0;
  }
  pvVar2 = (void *)param_1[0x28];
  if (pvVar2 != (void *)0x0) {
    FUN_010ebbbc(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[0x28] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x25);
  plVar1 = (long *)param_1[0x21];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b5d564 to 00b5d567 has its CatchHandler @ 00b5d5d0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x1c);
    param_1[0x21] = 0;
  }
  FUN_0121c4d4(param_1 + 0x1a);
  FUN_0122c6f4(param_1 + 0x13);
  FUN_0121c4d4(param_1 + 0x11);
  FUN_0121c4d4(param_1 + 0xd);
  FUN_0121c4d4(param_1 + 0xb);
  FUN_0121c4d4(param_1 + 9);
  FUN_0121c4d4(param_1 + 7);
  FUN_0121c4d4(param_1 + 5);
  FUN_0121c4d4(param_1 + 3);
  FUN_0121c4d4(param_1 + 1);
  return;
}

