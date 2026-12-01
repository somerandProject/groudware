// rea decompile_all
// name: FUN_00be1fc0
// address: 0xbe1fc0
// body: available
// range: 0xbe1fc0-0xbe20a3 inclusive
// range: 0xbe20d0-0xbe219f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be1fc0(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = (void *)param_1[0x23];
  *param_1 = &PTR_FUN_013dd0e0;
  if (pvVar2 != (void *)0x0) {
    FUN_0121a220(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[0x23] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x20);
  FUN_0121c4d4(param_1 + 0x1e);
  FUN_0121c4d4(param_1 + 0x1c);
  FUN_0121c4d4(param_1 + 0x1a);
  if (param_1[0x19] != 0) {
                    /* try { // try from 00be2024 to 00be2027 has its CatchHandler @ 00be20a8 */
    pthread_detach(param_1[0x19]);
  }
  param_1[0x19] = 0;
  if (param_1[0x18] != 0) {
                    /* try { // try from 00be2034 to 00be2037 has its CatchHandler @ 00be20a4 */
    pthread_detach(param_1[0x18]);
  }
  param_1[0x18] = 0;
  pvVar2 = (void *)param_1[0x16];
  *(undefined4 *)(param_1 + 0x17) = 0;
  if (*(int *)((long)param_1 + 0xbc) != 0) {
    memset(pvVar2,0,(long)*(int *)((long)param_1 + 0xbc) << 2);
    pvVar2 = (void *)param_1[0x16];
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  param_1[0x16] = 0xffffffffffffffff;
  param_1[0x17] = 0x3fffffff7fffffff;
  FUN_006c5e58(param_1 + 0x14);
  FUN_0121c4d4(param_1 + 0x12);
  FUN_0121c4d4(param_1 + 0x10);
  plVar3 = (long *)param_1[0xf];
  *param_1 = &PTR_LAB_013dd120;
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00be2110 to 00be2117 has its CatchHandler @ 00be21a0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = (long *)param_1[0xd];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00be2150 to 00be2153 has its CatchHandler @ 00be21a8 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 8);
    param_1[0xd] = 0;
  }
  plVar3 = (long *)param_1[7];
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00be216c to 00be216f has its CatchHandler @ 00be21a4 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 2);
    param_1[7] = 0;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    FUN_0121c4d4(pvVar2);
    operator_delete(pvVar2);
  }
  param_1[1] = 0xffffffffffffffff;
  return;
}

