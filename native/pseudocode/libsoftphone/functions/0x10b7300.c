// rea decompile_all
// name: FUN_010b7300
// address: 0x10b7300
// body: available
// range: 0x10b7300-0x10b7457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010b7300(long param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *local_48;
  long *local_28;
  
  if (*(int *)(param_1 + 8) == param_2) {
    bVar3 = true;
  }
  else if (*(int *)(param_1 + 8) == 7) {
    bVar3 = false;
  }
  else {
    lVar1 = param_1 + 0x78;
    FUN_0109ef70(lVar1);
    FUN_010b7ec4(param_1);
    if ((*(int *)(param_1 + 8) == 0) || (param_2 == 7)) {
      local_28 = *(long **)(param_1 + 0x70);
      *(int *)(param_1 + 8) = param_2;
      if (local_28 != (long *)0x0) {
        *(undefined8 *)(param_1 + 0x70) = 0;
                    /* try { // try from 010b740c to 010b7417 has its CatchHandler @ 010b7458 */
        FUN_0109ecb0(lVar1,&local_28);
        if (local_28 != (long *)0x0) {
          (**(code **)(*local_28 + 8))();
        }
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 0x70);
      local_48 = operator_new(0x50);
      lVar7 = *(long *)(lVar6 + 0x10);
      lVar5 = *(long *)(lVar6 + 8);
      local_48[8] = 0;
      local_48[2] = lVar7;
      local_48[1] = lVar5;
      local_48[6] = 0;
      local_48[5] = 0;
      *(undefined8 *)((long)local_48 + 0x37) = 0;
      local_48[4] = 0;
      local_48[3] = 0;
      plVar4 = *(long **)(lVar6 + 0x40);
      *local_48 = (long)&PTR_LAB_013f3180;
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 010b73b4 to 010b73b7 has its CatchHandler @ 010b7484 */
        lVar5 = (**(code **)(*plVar4 + 8))();
        local_48[8] = lVar5;
      }
      uVar2 = *(undefined4 *)(lVar6 + 0x48);
      *(int *)(param_1 + 8) = param_2;
      *(undefined4 *)(local_48 + 9) = uVar2;
                    /* try { // try from 010b73cc to 010b73d7 has its CatchHandler @ 010b7498 */
      FUN_0109ecb0(lVar1,&local_48);
      if (local_48 != (long *)0x0) {
        (**(code **)(*local_48 + 8))();
      }
    }
    bVar3 = *(int *)(param_1 + 8) == param_2;
  }
  return bVar3;
}

