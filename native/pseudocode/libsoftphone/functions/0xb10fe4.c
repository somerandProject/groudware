// rea decompile_all
// name: FUN_00b10fe4
// address: 0xb10fe4
// body: available
// range: 0xb10fe4-0xb11107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b10fe4(long param_1,ulong param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long *local_40;
  long lStack_38;
  
  plVar1 = *(long **)(param_1 + 0x1330);
  *(undefined8 *)(param_1 + 0x1330) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  pvVar4 = *(void **)(param_1 + 0x1220);
  if (pvVar4 != (void *)0x0) {
    *(undefined8 *)(param_1 + 0x1220) = 0;
    FUN_00b580fc(pvVar4);
    operator_delete(pvVar4);
    if (((param_2 & 1) != 0) && (*(long *)(param_1 + 0x12c8) != 0)) {
      FUN_0109b820(&local_40);
      plVar1 = operator_new(0x50);
      *plVar1 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar1 + 1);
      plVar2 = *(long **)(param_1 + 0x12c8);
      plVar1[8] = 0;
      *plVar1 = (long)&PTR_LAB_013d9710;
      plVar1[4] = 0;
      plVar1[3] = 0;
      plVar1[6] = 0;
      plVar1[5] = 0;
      *(undefined8 *)((long)plVar1 + 0x37) = 0;
      if (plVar2 != (long *)0x0) {
                    /* try { // try from 00b110a4 to 00b110a7 has its CatchHandler @ 00b11108 */
        lVar3 = (**(code **)(*plVar2 + 8))();
        plVar1[8] = lVar3;
      }
      plVar1[2] = lStack_38;
      plVar1[1] = (long)local_40;
      plVar1[9] = -0xfffffffd;
                    /* try { // try from 00b110c0 to 00b110d7 has its CatchHandler @ 00b11118 */
      local_40 = plVar1;
      FUN_0130ac14(&local_40,0,0,param_1,0);
      if (local_40 != (long *)0x0) {
        (**(code **)(*local_40 + 8))();
      }
    }
  }
  return pvVar4 != (void *)0x0;
}

