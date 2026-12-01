// rea decompile_all
// name: FUN_011a720c
// address: 0x11a720c
// body: available
// range: 0x11a720c-0x11a7323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a720c(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = (void *)param_1[0x4e];
  *(undefined4 *)(param_1 + 0x4f) = 0;
  *param_1 = &PTR_FUN_013f63b8;
  if (*(int *)((long)param_1 + 0x27c) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x27c));
    pvVar2 = (void *)param_1[0x4e];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x4e] = 0xffffffffffffffff;
  param_1[0x4f] = 0x3fffffff7fffffff;
  FUN_011a6f4c(param_1 + 0x2f);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  pvVar2 = (void *)param_1[0x2b];
  if (*(int *)((long)param_1 + 0x164) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x164));
    pvVar2 = (void *)param_1[0x2b];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x2c] = 0x3fffffff7fffffff;
  param_1[0x2b] = 0xffffffffffffffff;
  FUN_011a6f4c(param_1 + 0xc);
  FUN_00d8fa34(param_1 + 7);
                    /* try { // try from 011a72b0 to 011a72b7 has its CatchHandler @ 011a7328 */
  FUN_0109ef70(param_1 + 3);
  plVar3 = (long *)param_1[4];
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 011a72dc to 011a72e3 has its CatchHandler @ 011a7324 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x011a7310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 8))(plVar3);
      return;
    }
  }
  return;
}

