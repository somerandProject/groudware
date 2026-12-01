// rea decompile_all
// name: FUN_0126f3bc
// address: 0x126f3bc
// body: available
// range: 0x126f3bc-0x126f553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126f3bc(long *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  
  *param_1 = (long)&PTR_FUN_013f77f8;
  if (param_1[0xb] != 0) {
    puVar2 = (undefined8 *)param_1[0x17];
    if (puVar2 != (undefined8 *)0x0) {
                    /* try { // try from 0126f3fc to 0126f41f has its CatchHandler @ 0126f55c */
      (**(code **)*puVar2)(puVar2,param_1);
    }
    lVar3 = FUN_012e19c8(1);
    (**(code **)(*param_1 + 0x28))(param_1,*(undefined8 *)(lVar3 + 8));
  }
  *(undefined4 *)(param_1 + 0x1d) = 0;
  pvVar4 = (void *)param_1[0x1c];
  if (*(int *)((long)param_1 + 0xec) != 0) {
    memset(pvVar4,0,(long)*(int *)((long)param_1 + 0xec) << 3);
    pvVar4 = (void *)param_1[0x1c];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  pvVar4 = (void *)param_1[0x1a];
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = -1;
  param_1[0x1d] = 0x3fffffff7fffffff;
  if (*(int *)((long)param_1 + 0xdc) != 0) {
    memset(pvVar4,0,(long)*(int *)((long)param_1 + 0xdc) << 3);
    pvVar4 = (void *)param_1[0x1a];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  pvVar4 = (void *)param_1[0x18];
  param_1[0x1b] = 0x3fffffff7fffffff;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = -1;
  if (*(int *)((long)param_1 + 0xcc) != 0) {
    memset(pvVar4,0,(long)*(int *)((long)param_1 + 0xcc) << 3);
    pvVar4 = (void *)param_1[0x18];
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  plVar5 = (long *)param_1[0x17];
  param_1[0x19] = 0x3fffffff7fffffff;
  param_1[0x18] = -1;
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 0126f4d8 to 0126f4db has its CatchHandler @ 0126f558 */
    (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x12);
    param_1[0x17] = 0;
  }
  plVar5 = (long *)param_1[0x11];
  if (plVar5 != (long *)0x0) {
                    /* try { // try from 0126f4f4 to 0126f4f7 has its CatchHandler @ 0126f554 */
    (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0xc);
    param_1[0x11] = 0;
  }
  FUN_0126cb58(param_1 + 10);
  if ((char)param_1[9] == '\0') {
    FUN_0121c4d4(param_1 + 7);
    *(undefined1 *)(param_1 + 9) = 1;
    cVar1 = (char)param_1[6];
  }
  else {
    cVar1 = (char)param_1[6];
  }
  if (cVar1 == '\0') {
    FUN_0121c4d4(param_1 + 4);
    *(undefined1 *)(param_1 + 6) = 1;
  }
  return;
}

