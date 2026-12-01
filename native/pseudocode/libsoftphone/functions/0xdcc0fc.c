// rea decompile_all
// name: FUN_00dcc0fc
// address: 0xdcc0fc
// body: available
// range: 0xdcc0fc-0xdcc2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dcc0fc(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  pthread_mutex_t *ppVar6;
  pthread_mutex_t *local_50;
  long *local_48;
  pthread_mutex_t *local_28;
  
  FUN_00dcac48();
  lVar2 = *(long *)(param_2 + 0x168);
  if (lVar2 == 0) {
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    plVar3 = operator_new(0x60);
    plVar3[1] = 0x100000001;
    *plVar3 = (long)&PTR_LAB_013e7630;
    plVar3[5] = 0;
    plVar3[4] = 0;
    plVar3[7] = 0;
    plVar3[6] = 0;
    plVar3[9] = 0;
    plVar3[8] = 0;
    ppVar6 = (pthread_mutex_t *)(plVar3 + 2);
    plVar3[3] = 0;
    ppVar6->__align = 0;
    *(undefined8 *)((long)plVar3 + 0x57) = 0;
    *(undefined8 *)((long)plVar3 + 0x4f) = 0;
                    /* try { // try from 00dcc164 to 00dcc16f has its CatchHandler @ 00dcc310 */
    FUN_00dcf260(ppVar6,uVar4);
    local_50 = ppVar6;
    local_48 = plVar3;
                    /* try { // try from 00dcc174 to 00dcc17f has its CatchHandler @ 00dcc2fc */
    FUN_00dcc328(ppVar6,param_2);
                    /* try { // try from 00dcc184 to 00dcc18b has its CatchHandler @ 00dcc2f8 */
    FUN_0132b0e0(&local_28,param_2 + 0xb8);
    FUN_013a0a00(1,plVar3 + 1);
    plVar5 = *(long **)(param_2 + 0x170);
    *(__pthread_mutex_s **)(param_2 + 0x168) = &ppVar6->__data;
    *(long **)(param_2 + 0x170) = plVar3;
    if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00dcc1c0 to 00dcc1c7 has its CatchHandler @ 00dcc2ec */
      (**(code **)(*plVar5 + 0x10))(plVar5);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
                    /* try { // try from 00dcc1f0 to 00dcc1f3 has its CatchHandler @ 00dcc2f4 */
    pthread_mutex_unlock(local_28);
    plVar3 = local_48;
    if ((local_48 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar1 == 1)) {
                    /* try { // try from 00dcc218 to 00dcc21f has its CatchHandler @ 00dcc2e8 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    lVar2 = *(long *)(param_2 + 0x168);
  }
  FUN_00dcc328(lVar2,param_1);
  FUN_0132b0e0(&local_50,param_1 + 0xb8);
  uVar4 = *(undefined8 *)(param_2 + 0x168);
  lVar2 = *(long *)(param_2 + 0x170);
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  plVar3 = *(long **)(param_1 + 0x170);
  *(undefined8 *)(param_1 + 0x168) = uVar4;
  *(long *)(param_1 + 0x170) = lVar2;
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00dcc298 to 00dcc29f has its CatchHandler @ 00dcc2f0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
                    /* try { // try from 00dcc2c8 to 00dcc2cb has its CatchHandler @ 00dcc324 */
  pthread_mutex_unlock(local_50);
  return param_1;
}

