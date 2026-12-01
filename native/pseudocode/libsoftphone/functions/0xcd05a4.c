// rea decompile_all
// name: FUN_00cd05a4
// address: 0xcd05a4
// body: available
// range: 0xcd05a4-0xcd070f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd05a4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  long *plVar4;
  void *local_58;
  int *local_50;
  int *local_48;
  
  *param_1 = param_2;
  local_58 = (void *)*param_4;
  *param_4 = 0;
                    /* try { // try from 00cd05d8 to 00cd05e7 has its CatchHandler @ 00cd0720 */
  FUN_00cd3a98(&local_48,param_3,&local_58,param_5);
  local_50 = local_48;
  if (local_48 != (int *)0x0) {
    *local_48 = *local_48 + 1;
  }
                    /* try { // try from 00cd0600 to 00cd060b has its CatchHandler @ 00cd0710 */
  FUN_00ccb2e8(param_1 + 1,&local_50);
  piVar3 = local_50;
  if (local_50 != (int *)0x0) {
    iVar1 = *local_50;
    *local_50 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_00cc5b9c(local_50);
      operator_delete(piVar3);
    }
  }
  pvVar2 = local_58;
  if (local_58 != (void *)0x0) {
    FUN_00a014f8(local_58);
    operator_delete(pvVar2);
  }
  param_1[0x1a] = 0;
  plVar4 = (long *)param_1[0xc];
  local_58 = (void *)0xffffffffffffffff;
  param_1[0x1b] = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00cd0674 to 00cd06e3 has its CatchHandler @ 00cd0734 */
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 7);
  }
  plVar4 = (long *)param_1[0x12];
  param_1[0xc] = param_1 + 7;
  param_1[7] = &PTR_LAB_013e4018;
  param_1[8] = param_1;
  param_1[9] = FUN_00cd0798;
  param_1[10] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0xd);
  }
  plVar4 = (long *)param_1[0x18];
  param_1[0xd] = &PTR_LAB_013e4018;
  param_1[0xe] = param_1;
  param_1[0x12] = param_1 + 0xd;
  param_1[0xf] = &LAB_00cd07c0;
  param_1[0x10] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x13);
  }
  param_1[0x13] = &PTR_LAB_013e4018;
  param_1[0x14] = param_1;
  param_1[0x18] = param_1 + 0x13;
  param_1[0x15] = &LAB_00cd07cc;
  param_1[0x16] = 0;
  return;
}

