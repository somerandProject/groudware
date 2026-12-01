// rea decompile_all
// name: FUN_00ac1e30
// address: 0xac1e30
// body: available
// range: 0xac1e30-0xac1f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac1e30(long param_1,long *param_2,byte param_3)

{
  undefined1 uVar1;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long *local_30;
  long lStack_28;
  
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & param_3;
  uVar3 = (**(code **)(*param_2 + 0x18))(param_2);
  local_30 = (long *)CONCAT44(local_30._4_4_,uVar3);
  FUN_00ac1f88(param_1 + 0x18,&local_30);
  if ((*(int *)(param_1 + 0x20) == 0) && (*(long *)(param_1 + 0x50) != 0)) {
    FUN_0109b820(&local_30);
    plVar2 = local_30;
    plVar4 = operator_new(0x58);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar5 = *(long **)(param_1 + 0x50);
    plVar4[8] = 0;
    *plVar4 = (long)&PTR_FUN_013d6a88;
    plVar4[4] = 0;
    plVar4[3] = 0;
    plVar4[6] = 0;
    plVar4[5] = 0;
    *(undefined8 *)((long)plVar4 + 0x37) = 0;
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00ac1ee8 to 00ac1eeb has its CatchHandler @ 00ac1f4c */
      lVar6 = (**(code **)(*plVar5 + 8))();
      plVar4[8] = lVar6;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x58);
    plVar4[9] = param_1;
    *(undefined1 *)(plVar4 + 10) = uVar1;
    plVar4[2] = lStack_28;
    plVar4[1] = (long)plVar2;
                    /* try { // try from 00ac1f08 to 00ac1f1f has its CatchHandler @ 00ac1f5c */
    local_30 = plVar4;
    uVar7 = FUN_0130ac14(&local_30,0,0,0,0);
    if (local_30 != (long *)0x0) {
      (**(code **)(*local_30 + 8))();
    }
    *(undefined8 *)(param_1 + 0x60) = uVar7;
  }
  return;
}

