// rea decompile_all
// name: FUN_00d88140
// address: 0xd88140
// body: available
// range: 0xd88140-0xd88317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d88140(long *param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *local_50;
  pthread_mutex_t *local_38;
  long *local_18;
  
  if (*param_1 != 0) {
    FUN_0132b0e0(&local_38,*param_1);
                    /* try { // try from 00d88178 to 00d8817f has its CatchHandler @ 00d8835c */
    FUN_00d883e8(*param_1 + 0x28,param_2);
    lVar4 = *param_1;
    if (*(char *)(lVar4 + 0x50) != '\0') {
      plVar5 = (long *)param_1[1];
      if (plVar5 == (long *)0x0) {
        plVar6 = *(long **)(lVar4 + 0x40);
        local_50 = (long *)0x0;
      }
      else {
        FUN_013a0a00(1,plVar5 + 1);
        plVar6 = *(long **)(*param_1 + 0x40);
        local_50 = plVar5;
        if (plVar5 != (long *)0x0) {
          FUN_013a0a00(1,plVar5 + 1);
        }
      }
                    /* try { // try from 00d881d0 to 00d881d7 has its CatchHandler @ 00d88340 */
      plVar3 = operator_new(0x28);
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      *plVar3 = (long)&PTR_LAB_013e6bc8;
      plVar3[3] = lVar4;
      plVar3[4] = (long)local_50;
      if (local_50 != (long *)0x0) {
        FUN_013a0a00(1,local_50 + 1);
      }
      plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_NetworkCommon.h";
      plVar3[2] = 0x18c00000036;
                    /* try { // try from 00d88234 to 00d8823f has its CatchHandler @ 00d88320 */
      local_18 = plVar3;
      (**(code **)(*plVar6 + 0x10))(plVar6,&local_18);
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
      if ((local_50 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_50 + 1), iVar1 == 1))
      {
                    /* try { // try from 00d88278 to 00d8827f has its CatchHandler @ 00d8831c */
        (**(code **)(*local_50 + 0x10))(local_50);
        iVar1 = FUN_013a0a00(0xffffffff,(long)local_50 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*local_50 + 8))(local_50);
        }
      }
      *(undefined1 *)(*param_1 + 0x50) = 0;
      if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00d882d0 to 00d882d7 has its CatchHandler @ 00d88318 */
        (**(code **)(*plVar5 + 0x10))(plVar5);
        iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
        if (iVar1 == 1) {
          (**(code **)(*plVar5 + 8))(plVar5);
        }
      }
    }
                    /* try { // try from 00d88300 to 00d88303 has its CatchHandler @ 00d88358 */
    uVar2 = pthread_mutex_unlock(local_38);
    param_1 = (long *)(ulong)uVar2;
  }
  return param_1;
}

