// rea decompile_all
// name: FUN_00cb7940
// address: 0xcb7940
// body: available
// range: 0xcb7940-0xcb7ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcb7ae0 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb7940(long param_1)

{
  int iVar1;
  void *__s;
  long *plVar2;
  int iVar3;
  
  FUN_00cba5bc(param_1 + 200);
                    /* try { // try from 00cb7960 to 00cb7967 has its CatchHandler @ 00cb7af0 */
  FUN_0109ef70(param_1 + 0xb8);
  plVar2 = *(long **)(param_1 + 0xc0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb798c to 00cb7993 has its CatchHandler @ 00cb7ae8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00cb77a4(param_1 + 0xa8);
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    while( true ) {
      iVar3 = iVar3 + -1;
      *(int *)(param_1 + 0xa0) = (int)((long)iVar1 + -1);
      plVar2 = *(long **)(*(long *)(param_1 + 0x98) + ((long)iVar1 + -1) * 0x10 + 8);
      if ((plVar2 != (long *)0x0) &&
         (iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc), iVar1 == 1)) {
        (**(code **)(*plVar2 + 8))(plVar2);
      }
      if (iVar3 == 0) break;
      iVar1 = *(int *)(param_1 + 0xa0);
    }
  }
  __s = *(void **)(param_1 + 0x98);
  if (*(int *)(param_1 + 0xa4) != 0) {
    memset(__s,0,(long)*(int *)(param_1 + 0xa4) << 4);
    __s = *(void **)(param_1 + 0x98);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *(undefined8 *)(param_1 + 0x98) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xa0) = 0x3fffffff7fffffff;
  if (*(long **)(param_1 + 0x90) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x90) + 8))();
  }
  *(undefined8 *)(param_1 + 0x90) = 0xffffffffffffffff;
                    /* try { // try from 00cb7a70 to 00cb7a77 has its CatchHandler @ 00cb7aec */
  FUN_0109ef70(param_1 + 0x80);
  plVar2 = *(long **)(param_1 + 0x88);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00cb7a9c to 00cb7aa3 has its CatchHandler @ 00cb7ae4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00cb7618(param_1 + 0x18);
  FUN_0121c4d4(param_1);
  return;
}

