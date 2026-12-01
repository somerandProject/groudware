// rea decompile_all
// name: FUN_00aa0c00
// address: 0xaa0c00
// body: available
// range: 0xaa0c00-0xaa0d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaa0d10 to 0xaa0b34 FUN_00aa0b34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa0c00(undefined8 *param_1)

{
  int iVar1;
  void *__s;
  long *plVar2;
  
  *param_1 = &PTR_FUN_013d5e38;
  if ((long *)param_1[0x13] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x13] + 8))();
  }
  param_1[0x13] = 0xffffffffffffffff;
  if ((long *)param_1[0x12] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x12] + 8))();
  }
  param_1[0x12] = 0xffffffffffffffff;
                    /* try { // try from 00aa0c58 to 00aa0c5f has its CatchHandler @ 00aa0d18 */
  FUN_0109ef70(param_1 + 0x10);
  plVar2 = (long *)param_1[0x11];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00aa0c84 to 00aa0c8b has its CatchHandler @ 00aa0d14 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_009ff6b0(param_1 + 0xe);
  FUN_00aa6ae4(param_1 + 0xc,*(undefined4 *)(param_1 + 0xd));
  __s = (void *)param_1[0xc];
  if (*(int *)((long)param_1 + 0x6c) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x6c) << 5);
    __s = (void *)param_1[0xc];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[0xc] = 0xffffffffffffffff;
  param_1[0xd] = 0x3fffffff7fffffff;
  FUN_00aa0b34(param_1 + 2);
  return;
}

