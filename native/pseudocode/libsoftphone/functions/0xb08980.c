// rea decompile_all
// name: FUN_00b08980
// address: 0xb08980
// body: available
// range: 0xb08980-0xb08aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb08afc to 0x9a6d0c FUN_009a6d0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b08980(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_013d94c0;
                    /* try { // try from 00b0899c to 00b0899f has its CatchHandler @ 00b08b10 */
  FUN_0130ace0();
  pvVar2 = (void *)param_1[0x5f];
  if (pvVar2 != (void *)0x0) {
    FUN_009ae044((long)pvVar2 + 0x80);
    FUN_009adf28(pvVar2);
    operator_delete(pvVar2);
  }
  plVar1 = (long *)param_1[0x5d];
  param_1[0x5f] = 0xffffffffffffffff;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b089dc to 00b089df has its CatchHandler @ 00b08b0c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x58);
    param_1[0x5d] = 0;
  }
  plVar1 = (long *)param_1[0x57];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b089f8 to 00b089fb has its CatchHandler @ 00b08b08 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x52);
    param_1[0x57] = 0;
  }
  plVar1 = (long *)param_1[0x51];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b08a14 to 00b08a17 has its CatchHandler @ 00b08b04 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x4c);
    param_1[0x51] = 0;
  }
  pvVar2 = (void *)param_1[0x4a];
  *(undefined4 *)(param_1 + 0x4b) = 0;
  if (*(int *)((long)param_1 + 0x25c) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x25c) << 3);
    pvVar2 = (void *)param_1[0x4a];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  plVar1 = (long *)param_1[0x49];
  param_1[0x4a] = 0xffffffffffffffff;
  param_1[0x4b] = 0x3fffffff7fffffff;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b08a70 to 00b08a73 has its CatchHandler @ 00b08b00 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x44);
    param_1[0x49] = 0;
  }
  FUN_00c33ef0(param_1 + 0x38);
  FUN_00805638(param_1 + 0x35);
  FUN_0121c4d4(param_1 + 0x33);
  FUN_0121c4d4(param_1 + 0x31);
  FUN_0121c4d4(param_1 + 0x2c);
  FUN_0121c4d4(param_1 + 0x2a);
  FUN_0121c4d4(param_1 + 0x28);
  FUN_0121c4d4(param_1 + 0x26);
  FUN_0121c4d4(param_1 + 0x24);
  FUN_0121c4d4(param_1 + 0x22);
  FUN_0121c4d4(param_1 + 0x20);
  if ((long *)param_1[0x1f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1f] + 8))();
  }
  param_1[0x1f] = 0xffffffffffffffff;
  FUN_009a6d0c(param_1);
  return;
}

