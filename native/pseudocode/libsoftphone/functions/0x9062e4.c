// rea decompile_all
// name: FUN_009062e4
// address: 0x9062e4
// body: available
// range: 0x9062e4-0x90652f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009062e4(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  *param_1 = &PTR_FUN_013ccb10;
                    /* try { // try from 0090630c to 0090630f has its CatchHandler @ 0090654c */
  FUN_0130ace0();
  plVar1 = (long *)param_1[0x51];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00906324 to 00906327 has its CatchHandler @ 00906548 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x4c);
    param_1[0x51] = 0;
  }
  plVar1 = (long *)param_1[0x4b];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00906340 to 00906343 has its CatchHandler @ 00906544 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x46);
    param_1[0x4b] = 0;
  }
  plVar1 = (long *)param_1[0x45];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 0090635c to 0090635f has its CatchHandler @ 00906540 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x40);
    param_1[0x45] = 0;
  }
  FUN_0090ec0c(param_1 + 0x3e);
  plVar1 = (long *)param_1[0x3d];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00906380 to 00906383 has its CatchHandler @ 0090653c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x38);
    param_1[0x3d] = 0;
  }
  plVar1 = (long *)param_1[0x37];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 0090639c to 0090639f has its CatchHandler @ 00906538 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x32);
    param_1[0x37] = 0;
  }
  FUN_0090ed04(param_1 + 0x30);
  FUN_0090edc0(param_1 + 0x2e);
  FUN_0090ee7c(param_1 + 0x2c);
                    /* try { // try from 009063c0 to 009063d3 has its CatchHandler @ 009065e0 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x18));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x1d));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x23));
  FUN_0121c4d4(param_1 + 0x15);
  FUN_00910498(param_1 + 0x13);
  FUN_0090ef74(param_1 + 0x11);
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    iVar4 = iVar3;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar6 = param_1[0xf];
      lVar5 = (long)iVar3 + -1;
      plVar1 = *(long **)(lVar6 + lVar5 * 8);
      *(int *)(param_1 + 0x10) = (int)lVar5;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      *(undefined8 *)(lVar6 + lVar5 * 8) = 0xffffffffffffffff;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 0x10);
    }
  }
  pvVar2 = (void *)param_1[0xf];
  if (*(int *)((long)param_1 + 0x84) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x84) << 3);
    pvVar2 = (void *)param_1[0xf];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0xf] = 0xffffffffffffffff;
  iVar3 = *(int *)(param_1 + 0xe);
  param_1[0x10] = 0x3fffffff7fffffff;
  if (iVar3 != 0) {
    iVar4 = iVar3;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar6 = param_1[0xd];
      lVar5 = (long)iVar3 + -1;
      plVar1 = *(long **)(lVar6 + lVar5 * 8);
      *(int *)(param_1 + 0xe) = (int)lVar5;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      *(undefined8 *)(lVar6 + lVar5 * 8) = 0xffffffffffffffff;
      if (iVar4 == 0) break;
      iVar3 = *(int *)(param_1 + 0xe);
    }
  }
  pvVar2 = (void *)param_1[0xd];
  if (*(int *)((long)param_1 + 0x74) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0x74) << 3);
    pvVar2 = (void *)param_1[0xd];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  plVar1 = (long *)param_1[0xc];
  param_1[0xe] = 0x3fffffff7fffffff;
  param_1[0xd] = 0xffffffffffffffff;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 009064f4 to 009064f7 has its CatchHandler @ 00906534 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 7);
    param_1[0xc] = 0;
  }
  plVar1 = (long *)param_1[6];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00906510 to 00906513 has its CatchHandler @ 00906530 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 1);
    param_1[6] = 0;
  }
  return;
}

