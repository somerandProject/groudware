// rea decompile_all
// name: FUN_00e7d064
// address: 0xe7d064
// body: available
// range: 0xe7d064-0xe7d1cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7d064(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  local_38 = (long *)&local_60;
  plVar4 = *(long **)(param_1 + 0x2f8);
  uStack_3c = 0;
  local_60 = &PTR_LAB_013e96b8;
  uStack_40 = 0;
  local_50 = FUN_00e7d064;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* try { // try from 00e7d0a8 to 00e7d0af has its CatchHandler @ 00e7d1fc */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00e7d0fc to 00e7d0ff has its CatchHandler @ 00e7d1d0 */
    lVar3 = (**(code **)(*local_38 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x11c10000002e;
                    /* try { // try from 00e7d120 to 00e7d127 has its CatchHandler @ 00e7d1e0 */
  lVar3 = (**(code **)(*plVar4 + 0x28))(plVar4);
  plVar4 = *(long **)(lVar3 + 0x10);
  *(long **)(lVar3 + 0x10) = plVar2;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  lVar3 = (**(code **)(**(long **)(param_1 + 0x2f8) + 0x20))();
  iVar1 = *(int *)(lVar3 + 0x18);
  if (iVar1 == 0) {
    param_1 = param_1 + 0x300;
  }
  else {
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x288);
      *(undefined4 *)(param_1 + 0x28c) = 3;
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x288);
      *(undefined4 *)(param_1 + 0x28c) = 0;
    }
    if (iVar1 == 4) {
      return;
    }
    *(undefined4 *)(param_1 + 0x288) = 4;
    FUN_00e7d210(param_1);
    param_1 = param_1 + 0x290;
  }
  FUN_0109f05c(param_1);
  return;
}

