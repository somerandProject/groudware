// rea decompile_all
// name: FUN_00daa948
// address: 0xdaa948
// body: available
// range: 0xdaa948-0xdaab2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdaab2c to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00daa948(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *__s;
  
  *param_1 = &PTR_FUN_013e7188;
                    /* try { // try from 00daa968 to 00daa96b has its CatchHandler @ 00daab50 */
  FUN_00daabec();
  plVar2 = (long *)param_1[0x4b];
  param_1[0x4b] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
                    /* try { // try from 00daa988 to 00daa98b has its CatchHandler @ 00daab4c */
  pthread_mutex_destroy((pthread_mutex_t *)((long)param_1 + 0x26c));
  if ((long *)param_1[0x4c] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x4c] + 8))();
  }
  param_1[0x4c] = 0xffffffffffffffff;
  if ((long *)param_1[0x4b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x4b] + 8))();
  }
  __s = (void *)param_1[0x49];
  param_1[0x4b] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  if (*(int *)((long)param_1 + 0x254) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x254));
    __s = (void *)param_1[0x49];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[0x49] = 0xffffffffffffffff;
  param_1[0x4a] = 0x3fffffff7fffffff;
  FUN_0121c4d4(param_1 + 0x47);
  FUN_0121c4d4(param_1 + 0x42);
  FUN_0121c4d4(param_1 + 0x3f);
  FUN_0121c4d4(param_1 + 0x3a);
  FUN_0121c4d4(param_1 + 0x38);
  FUN_0121c4d4(param_1 + 0x33);
  FUN_0121c4d4(param_1 + 0x31);
  FUN_0121c4d4(param_1 + 0x2c);
  FUN_00dbab58(param_1 + 0x27);
  FUN_00dbab58(param_1 + 0x24);
  FUN_00dbab58(param_1 + 0x21);
  FUN_00daa88c(param_1 + 0x1f);
  FUN_00dba474(param_1 + 0x18);
  FUN_00dbaa84(param_1 + 0x10);
  if ((long *)param_1[0xf] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xf] + 8))();
  }
  param_1[0xf] = 0xffffffffffffffff;
  if ((long *)param_1[0xe] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xe] + 8))();
  }
  param_1[0xe] = 0xffffffffffffffff;
                    /* try { // try from 00daaab4 to 00daaabb has its CatchHandler @ 00daab38 */
  FUN_0109ef70(param_1 + 0xc);
  plVar2 = (long *)param_1[0xd];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00daaae0 to 00daaae7 has its CatchHandler @ 00daab30 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 00daab10 to 00daab13 has its CatchHandler @ 00daab34 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 6));
  FUN_00d2e16c(param_1 + 4);
  FUN_0121c4d4(param_1 + 2);
  return;
}

