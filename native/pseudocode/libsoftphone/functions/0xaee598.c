// rea decompile_all
// name: FUN_00aee598
// address: 0xaee598
// body: available
// range: 0xaee598-0xaee6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aee598(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  undefined8 *local_48;
  
  *param_1 = &PTR_FUN_013d7f88;
  param_1[0x6b] = &PTR_LAB_013d8178;
  param_1[0x9d] = &PTR_LAB_013d8198;
  param_1[0xad] = &PTR_LAB_013d81c8;
  param_1[0xb7] = &PTR_LAB_013d8208;
                    /* try { // try from 00aee5f0 to 00aee62b has its CatchHandler @ 00aee6cc */
  FUN_0130ace0();
  local_48 = param_1;
  FUN_007eed4c(param_1 + 0x5d,&local_48);
  local_48 = param_1;
  FUN_00a1ee74(param_1 + 0x5b,&local_48);
  local_48 = param_1;
  FUN_00a1ef88(param_1 + 0x5f,&local_48);
  FUN_00abfff8(param_1 + 0xb7);
  pvVar2 = (void *)param_1[0xcb];
  if (pvVar2 != (void *)0x0) {
    FUN_00e85314(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[0xcb] = 0xffffffffffffffff;
  FUN_00abff20(param_1 + 0xb7);
  plVar1 = (long *)param_1[0xb6];
  param_1[0xad] = &PTR_LAB_013d22f0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00aee674 to 00aee677 has its CatchHandler @ 00aee6c8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0xb1);
    param_1[0xb6] = 0;
  }
  if ((long *)param_1[0xae] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xae] + 8))();
  }
  param_1[0xae] = 0xffffffffffffffff;
  FUN_00a961fc(param_1 + 0x9d);
  FUN_00ace07c(param_1 + 0x6b);
  FUN_00a2eda8(param_1);
  return;
}

