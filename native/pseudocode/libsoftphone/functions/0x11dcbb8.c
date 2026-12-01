// rea decompile_all
// name: FUN_011dcbb8
// address: 0x11dcbb8
// body: available
// range: 0x11dcbb8-0x11dcd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011dcbb8(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  undefined *local_40;
  undefined4 local_38;
  long *local_30;
  int local_28;
  
  local_30 = (long *)0x0;
                    /* try { // try from 011dcbd0 to 011dcbd7 has its CatchHandler @ 011dcd4c */
  FUN_011d67e0(&local_30);
  plVar1 = (long *)*param_1;
  *param_1 = (long)local_30;
  local_30 = plVar1;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar4 = param_1 + 2;
  local_28 = (int)*plVar4;
  plVar1 = (long *)param_1[3];
  *(undefined1 *)(param_1 + 1) = 0;
  if ((plVar1 == plVar4) || (local_28 < 0x11)) {
    FUN_0109c300(&local_30,0x11);
    FUN_0109c0bc(&local_30,plVar4);
    FUN_0109c34c(&local_30);
    plVar1 = (long *)param_1[3];
    local_28 = (int)param_1[2];
  }
  if (plVar1 == plVar4) {
    local_28 = 1;
  }
  local_40 = &DAT_00321534;
  local_38 = 0x10;
  local_30 = plVar1;
  FUN_0109c140(&local_30,&local_40);
  plVar4 = param_1 + 4;
  iVar3 = (int)*plVar4;
  plVar1 = (long *)param_1[5];
  if ((plVar1 == plVar4) || (iVar3 < 0x11)) {
    FUN_0109c300(&local_30,0x11);
    FUN_0109c0bc(&local_30,plVar4);
    FUN_0109c34c(&local_30);
    plVar1 = (long *)param_1[5];
    iVar3 = (int)param_1[4];
  }
  if (plVar1 == plVar4) {
    iVar3 = 1;
  }
  local_40 = &DAT_00321574;
  local_38 = 0x10;
  local_30 = plVar1;
  local_28 = iVar3;
  FUN_0109c140(&local_30,&local_40);
  puVar2 = operator_new(0x18);
  *puVar2 = &PTR_LAB_013f6eb0;
                    /* try { // try from 011dcd00 to 011dcd03 has its CatchHandler @ 011dcd38 */
  FUN_011e846c(puVar2 + 1);
  plVar1 = (long *)param_1[6];
  param_1[6] = (long)puVar2;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  *(undefined4 *)(param_1 + 7) = 1;
  return param_1;
}

