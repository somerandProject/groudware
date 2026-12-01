// rea decompile_all
// name: FUN_00be41bc
// address: 0xbe41bc
// body: available
// range: 0xbe41bc-0xbe4283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be41bc(undefined8 *param_1)

{
  long lVar1;
  void *__s;
  long *plVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 10);
  *param_1 = &PTR_FUN_013dd338;
  while (iVar3 != 0) {
    lVar1 = param_1[9] + (long)iVar3 * 0x10;
    plVar2 = *(long **)(lVar1 + -8);
    *(undefined8 *)(lVar1 + -8) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      iVar3 = *(int *)(param_1 + 10);
    }
    iVar3 = iVar3 + -1;
    *(int *)(param_1 + 10) = iVar3;
  }
  *(undefined4 *)(param_1 + 10) = 0;
  __s = (void *)param_1[9];
  if (*(int *)((long)param_1 + 0x54) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x54) << 4);
    __s = (void *)param_1[9];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  plVar2 = (long *)param_1[7];
  param_1[9] = 0xffffffffffffffff;
  *param_1 = &PTR_LAB_013dd370;
  param_1[10] = 0x3fffffff7fffffff;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00be423c to 00be423f has its CatchHandler @ 00be4284 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 2);
    param_1[7] = 0;
  }
  return;
}

