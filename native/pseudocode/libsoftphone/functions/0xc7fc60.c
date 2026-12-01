// rea decompile_all
// name: FUN_00c7fc60
// address: 0xc7fc60
// body: available
// range: 0xc7fc60-0xc7fd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c7fc60(long param_1,long *param_2,ulong param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *local_28;
  
  puVar4 = *(undefined8 **)(param_1 + 0x40);
  if (puVar4 != (undefined8 *)0x0) {
    if ((param_3 & 1) == 0) {
      plVar1 = operator_new(0x70);
      *plVar1 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar1 + 1);
      plVar2 = *(long **)(param_1 + 0x40);
      plVar1[8] = 0;
      *plVar1 = (long)&PTR_LAB_013e2508;
      plVar1[4] = 0;
      plVar1[3] = 0;
      plVar1[6] = 0;
      plVar1[5] = 0;
      *(undefined8 *)((long)plVar1 + 0x37) = 0;
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00c7fcf8 to 00c7fcff has its CatchHandler @ 00c7fd7c */
        lVar3 = (**(code **)(*plVar2 + 8))(plVar2,plVar1 + 3);
        plVar1[8] = lVar3;
      }
      lVar3 = *param_2;
      plVar1[9] = param_1;
      plVar1[10] = lVar3;
                    /* try { // try from 00c7fd14 to 00c7fd17 has its CatchHandler @ 00c7fdb0 */
      FUN_006abc64(plVar1 + 0xb,param_2 + 1);
      *(int *)(plVar1 + 0xd) = (int)param_2[3];
      plVar1[1] = (long)"/builds/master/acrobits/libsoftphone/shared/Calendar/CalendarProvider.h";
      plVar1[2] = 0xb600000047;
                    /* try { // try from 00c7fd3c to 00c7fd43 has its CatchHandler @ 00c7fd84 */
      local_28 = plVar1;
      FUN_0109ecb0(param_1 + 0x78,&local_28);
      if (local_28 != (long *)0x0) {
        (**(code **)(*local_28 + 8))();
      }
    }
    else {
      (**(code **)*puVar4)(puVar4,param_1,param_2);
    }
  }
  return puVar4 != (undefined8 *)0x0;
}

