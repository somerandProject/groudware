// rea decompile_all
// name: FUN_00af825c
// address: 0xaf825c
// body: available
// range: 0xaf825c-0xaf8437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00af825c(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  pthread_t local_58;
  long *local_50;
  long local_48;
  long *local_40;
  pthread_mutex_t *local_38;
  
  if (DAT_0145c370 == '\0') {
    lVar4 = 0;
  }
  else {
    plVar2 = operator_new(0x70);
    plVar2[6] = 0;
    plVar2[1] = 0;
    *plVar2 = 0;
    plVar2[3] = 0;
    plVar2[2] = 0;
    *(undefined8 *)((long)plVar2 + 0x27) = 0;
    *(undefined8 *)((long)plVar2 + 0x1f) = 0;
                    /* try { // try from 00af82a4 to 00af82b7 has its CatchHandler @ 00af84ac */
    FUN_0121c350(plVar2 + 7,param_1,0,0x7fffffff);
    lVar4 = *(long *)(param_1 + 0x10);
    uVar5 = *(undefined8 *)(param_1 + 0x1e);
    plVar2[10] = *(long *)(param_1 + 0x18);
    plVar2[9] = lVar4;
    *(undefined8 *)((long)plVar2 + 0x56) = uVar5;
                    /* try { // try from 00af82d0 to 00af82db has its CatchHandler @ 00af849c */
    FUN_0121c350(plVar2 + 0xc,param_1 + 0x28,0,0x7fffffff);
    plVar6 = (long *)plVar2[6];
    plVar3 = *(long **)(param_2 + 0x28);
    local_40 = plVar2;
    if (plVar6 != plVar3) {
      if (plVar6 != (long *)0x0) {
                    /* try { // try from 00af8300 to 00af8327 has its CatchHandler @ 00af8440 */
        (**(code **)(*plVar6 + 0x18))(plVar6,plVar2 + 1);
        plVar3 = *(long **)(param_2 + 0x28);
        plVar2[6] = 0;
      }
      if (plVar3 != (long *)0x0) {
        lVar4 = (**(code **)(*plVar3 + 8))(plVar3,plVar2 + 1);
        plVar2[6] = lVar4;
      }
    }
                    /* try { // try from 00af832c to 00af833b has its CatchHandler @ 00af8488 */
    FUN_0132b0e0(&local_38,&DAT_0145c348);
    local_40 = (long *)0x0;
    local_48 = DAT_0141b1f8;
    *plVar2 = DAT_0141b1f8;
                    /* try { // try from 00af8358 to 00af836b has its CatchHandler @ 00af846c */
    DAT_0141b1f8 = DAT_0141b1f8 + 1;
    local_50 = plVar2;
    FUN_00af84c8(&DAT_0145c338,&local_48,&local_50);
    plVar2 = local_50;
    if (local_50 != (long *)0x0) {
      plVar3 = local_50 + 7;
      FUN_0121c4d4(local_50 + 0xc);
      FUN_0121c4d4(plVar3);
      plVar3 = (long *)plVar2[6];
      if (plVar3 != (long *)0x0) {
                    /* try { // try from 00af839c to 00af839f has its CatchHandler @ 00af8438 */
        (**(code **)(*plVar3 + 0x18))(plVar3,plVar2 + 1);
      }
      operator_delete(plVar2);
    }
    local_50 = (long *)0xffffffffffffffff;
                    /* try { // try from 00af83b4 to 00af83b7 has its CatchHandler @ 00af8468 */
    pthread_mutex_unlock(local_38);
                    /* try { // try from 00af83b8 to 00af83bf has its CatchHandler @ 00af8464 */
    local_38 = operator_new(0x18);
    local_38->__align = (long)&PTR_LAB_013d9078;
    (&local_38->__align)[1] = (long)&LAB_00af8650;
    (&local_38->__align)[2] = local_48;
                    /* try { // try from 00af83e0 to 00af83eb has its CatchHandler @ 00af8444 */
    FUN_0132bc68(&local_58,&local_38);
    if (local_38 != (pthread_mutex_t *)0x0) {
      (**(code **)(local_38->__align + 8))();
    }
    lVar1 = local_48;
    lVar4 = 0;
    if (local_58 != 0) {
                    /* try { // try from 00af8414 to 00af8417 has its CatchHandler @ 00af843c */
      pthread_detach(local_58);
      lVar4 = lVar1;
    }
  }
  return lVar4;
}

