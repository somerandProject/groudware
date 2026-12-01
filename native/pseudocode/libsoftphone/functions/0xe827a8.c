// rea decompile_all
// name: FUN_00e827a8
// address: 0xe827a8
// body: available
// range: 0xe827a8-0xe828cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e827a8(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  local_38 = (long *)&local_60;
  lVar5 = *(long *)(*(long *)(param_1 + 8) + 0x870);
  uStack_3c = 0;
  local_60 = &PTR_LAB_013e96f8;
  uStack_40 = 0;
  local_50 = FUN_00e827a8;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* try { // try from 00e827f0 to 00e827f7 has its CatchHandler @ 00e828e8 */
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
                    /* try { // try from 00e82844 to 00e82847 has its CatchHandler @ 00e828d0 */
    lVar3 = (**(code **)(*local_38 + 0x10))();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x15290000002e;
  plVar4 = *(long **)(lVar5 + 0x40);
  *(long **)(lVar5 + 0x40) = plVar2;
  if ((plVar4 != plVar2) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  iVar1 = FUN_00cd006c(*(undefined8 *)(*(long *)(param_1 + 8) + 0x870));
  if (iVar1 == 3) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  else {
    iVar1 = FUN_00cd006c(*(undefined8 *)(*(long *)(param_1 + 8) + 0x870));
    if (iVar1 == 5) {
      FUN_0109f0d8(param_1 + 0x78,*(undefined4 *)(param_1 + 0x70));
    }
  }
  return;
}

