// rea decompile_all
// name: FUN_00d828e4
// address: 0xd828e4
// body: available
// range: 0xd828e4-0xd82bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd82bb8 to 0xd7e510 FUN_00d7e510 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d828e4(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
  plVar2 = (long *)param_1[8];
  param_1[8] = 0;
  *param_1 = &PTR_FUN_013e6a80;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[10];
  param_1[10] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00d82940 to 00d82947 has its CatchHandler @ 00d82bfc */
  FUN_0109ef70(param_1 + 0x214);
  plVar2 = (long *)param_1[0x215];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00d8296c to 00d82973 has its CatchHandler @ 00d82bc8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00d85a5c(param_1 + 0x20c);
  FUN_00d82420(param_1 + 0x1f9);
  pvVar3 = (void *)param_1[0x1f1];
  *(undefined4 *)(param_1 + 0x1f2) = 0;
  param_1[0x1ed] = &PTR_FUN_013e6a18;
  if (*(int *)((long)param_1 + 0xf94) != 0) {
    memset(pvVar3,0,(long)*(int *)((long)param_1 + 0xf94));
    pvVar3 = (void *)param_1[0x1f1];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  plVar2 = (long *)param_1[0x1ec];
  param_1[0x1f1] = 0xffffffffffffffff;
  param_1[0x1f2] = 0x3fffffff7fffffff;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00d82a18 to 00d82a1f has its CatchHandler @ 00d82bc4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = (void *)param_1[0x1e8];
  *(undefined4 *)(param_1 + 0x1e9) = 0;
  if (*(int *)((long)param_1 + 0xf4c) != 0) {
    memset(pvVar3,0,(long)*(int *)((long)param_1 + 0xf4c));
    pvVar3 = (void *)param_1[0x1e8];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  param_1[0x1e9] = 0x3fffffff7fffffff;
  param_1[0x1e8] = 0xffffffffffffffff;
  FUN_00d82668(param_1 + 0x1e3);
  plVar2 = (long *)param_1[0x1e2];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00d82aa4 to 00d82aab has its CatchHandler @ 00d82bc0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00d86178(param_1 + 0x1de,*(undefined4 *)(param_1 + 0x1df));
  pvVar3 = (void *)param_1[0x1de];
  if (*(int *)((long)param_1 + 0xefc) != 0) {
    memset(pvVar3,0,(long)*(int *)((long)param_1 + 0xefc) << 7);
    pvVar3 = (void *)param_1[0x1de];
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  param_1[0x1df] = 0x3fffffff7fffffff;
  param_1[0x1de] = 0xffffffffffffffff;
  FUN_00d827d4(param_1 + 0x1d9);
                    /* try { // try from 00d82b20 to 00d82b23 has its CatchHandler @ 00d82bd8 */
  FUN_00d098e4(param_1 + 0x7f);
  FUN_00d89c34(param_1 + 0x23);
  if ((long *)param_1[0x22] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x22] + 8))();
  }
  param_1[0x22] = 0xffffffffffffffff;
                    /* try { // try from 00d82b4c to 00d82b53 has its CatchHandler @ 00d82bcc */
  FUN_0109ef70(param_1 + 0x20);
  plVar2 = (long *)param_1[0x21];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00d82b78 to 00d82b7f has its CatchHandler @ 00d82bbc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00d7e510(param_1 + 1);
  return;
}

