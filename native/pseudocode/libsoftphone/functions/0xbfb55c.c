// rea decompile_all
// name: FUN_00bfb55c
// address: 0xbfb55c
// body: available
// range: 0xbfb55c-0xbfb757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbfb754 to 0x9a6d0c FUN_009a6d0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfb55c(undefined8 *param_1)

{
  void *pvVar1;
  long *plVar2;
  
  *param_1 = &PTR_FUN_013ddf40;
                    /* try { // try from 00bfb580 to 00bfb583 has its CatchHandler @ 00bfb76c */
  FUN_0130ace0();
  FUN_00c33ef0(param_1 + 0x53);
  FUN_00bff284(param_1 + 0x50);
  FUN_00bff3b0(param_1 + 0x4d,*(undefined4 *)(param_1 + 0x4e));
  pvVar1 = (void *)param_1[0x4d];
  if (*(int *)((long)param_1 + 0x274) != 0) {
    memset(pvVar1,0,(long)*(int *)((long)param_1 + 0x274) << 6);
    pvVar1 = (void *)param_1[0x4d];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x4b];
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x4d] = 0xffffffffffffffff;
  param_1[0x4e] = 0x3fffffff7fffffff;
  if (*(int *)((long)param_1 + 0x264) != 0) {
    memset(pvVar1,0,(long)*(int *)((long)param_1 + 0x264) << 3);
    pvVar1 = (void *)param_1[0x4b];
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  plVar2 = (long *)param_1[0x4a];
  param_1[0x4c] = 0x3fffffff7fffffff;
  param_1[0x4b] = 0xffffffffffffffff;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00bfb628 to 00bfb62b has its CatchHandler @ 00bfb768 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x45);
    param_1[0x4a] = 0;
  }
  plVar2 = (long *)param_1[0x44];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00bfb644 to 00bfb647 has its CatchHandler @ 00bfb764 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x3f);
    param_1[0x44] = 0;
  }
  plVar2 = (long *)param_1[0x3e];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00bfb660 to 00bfb663 has its CatchHandler @ 00bfb760 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x39);
    param_1[0x3e] = 0;
  }
  plVar2 = (long *)param_1[0x38];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00bfb67c to 00bfb67f has its CatchHandler @ 00bfb75c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x33);
    param_1[0x38] = 0;
  }
  pvVar1 = (void *)param_1[0x32];
  if (pvVar1 != (void *)0x0) {
    FUN_010ebbbc(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x31];
  param_1[0x32] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_010ebbbc(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x30];
  param_1[0x31] = 0xffffffffffffffff;
  if (pvVar1 != (void *)0x0) {
    FUN_010ebbbc(pvVar1);
    operator_delete(pvVar1);
  }
  param_1[0x30] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x2e);
  FUN_0121c4d4(param_1 + 0x2b);
  FUN_0121c4d4(param_1 + 0x29);
  FUN_0121c4d4(param_1 + 0x27);
  plVar2 = (long *)param_1[0x26];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00bfb718 to 00bfb71b has its CatchHandler @ 00bfb758 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x21);
    param_1[0x26] = 0;
  }
  pvVar1 = (void *)param_1[0x1f];
  if (pvVar1 != (void *)0x0) {
    FUN_00bff57c(pvVar1);
    operator_delete(pvVar1);
  }
  param_1[0x1f] = 0xffffffffffffffff;
  FUN_009a6d0c(param_1);
  return;
}

