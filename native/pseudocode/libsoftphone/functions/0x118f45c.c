// rea decompile_all
// name: FUN_0118f45c
// address: 0x118f45c
// body: available
// range: 0x118f45c-0x118f4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118f4d4 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118f45c(undefined8 *param_1)

{
  void *__s;
  void *pvVar1;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
                    /* try { // try from 0118f474 to 0118f477 has its CatchHandler @ 0118f4e4 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((long)pvVar1 + 0x90) = 0;
    __s = *(void **)((long)pvVar1 + 0x88);
    if (*(int *)((long)pvVar1 + 0x94) != 0) {
      memset(__s,0,(long)*(int *)((long)pvVar1 + 0x94));
      __s = *(void **)((long)pvVar1 + 0x88);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    *(undefined8 *)((long)pvVar1 + 0x88) = 0xffffffffffffffff;
    *(undefined8 *)((long)pvVar1 + 0x90) = 0x3fffffff7fffffff;
    FUN_0119d1c0(pvVar1);
    operator_delete(pvVar1);
  }
  operator_delete(param_1);
  return;
}

