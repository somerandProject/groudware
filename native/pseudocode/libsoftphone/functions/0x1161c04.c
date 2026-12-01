// rea decompile_all
// name: FUN_01161c04
// address: 0x1161c04
// body: available
// range: 0x1161c04-0x1161d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01161c04(undefined8 *param_1)

{
  int iVar1;
  void *__s;
  long *plVar2;
  
  __s = (void *)param_1[0x29];
  *param_1 = &PTR_FUN_013f54a8;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  if (*(int *)((long)param_1 + 0x154) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x154));
    __s = (void *)param_1[0x29];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[0x29] = 0xffffffffffffffff;
  param_1[0x2a] = 0x3fffffff7fffffff;
  FUN_0121c4d4(param_1 + 0x27);
  FUN_0121c4d4(param_1 + 0x22);
                    /* try { // try from 01161c74 to 01161c7b has its CatchHandler @ 01161d90 */
  FUN_0109ef70(param_1 + 0x20);
  plVar2 = (long *)param_1[0x21];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 01161ca0 to 01161ca7 has its CatchHandler @ 01161d84 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0x1f] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1f] + 8))();
  }
  plVar2 = (long *)param_1[0x1e];
  param_1[0x1f] = 0xffffffffffffffff;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 01161cfc to 01161cff has its CatchHandler @ 01161d8c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x19);
    param_1[0x1e] = 0;
  }
  FUN_0121c4d4(param_1 + 0x17);
  FUN_0121c4d4(param_1 + 0x15);
  FUN_0121c4d4(param_1 + 0x10);
  if ((long *)param_1[0xf] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf] + 8))();
  }
  param_1[0xf] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0xd);
  if ((long *)param_1[7] != (long *)0x0) {
    (**(code **)(*(long *)param_1[7] + 8))();
  }
  plVar2 = (long *)param_1[6];
  param_1[7] = 0xffffffffffffffff;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 01161d70 to 01161d73 has its CatchHandler @ 01161d88 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 1);
    param_1[6] = 0;
  }
  return;
}

