// rea decompile_all
// name: FUN_00d8339c
// address: 0xd8339c
// body: available
// range: 0xd8339c-0xd834db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8339c(long param_1,undefined4 param_2)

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
  long *local_18;
  
  FUN_0109ef70(param_1 + 0x10a0);
  FUN_00d85350(param_1,param_2);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e6b88;
  local_50 = FUN_00d8339c;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 00d833fc to 00d83403 has its CatchHandler @ 00d834ec */
  plVar2 = operator_new(0x50);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013e6b60;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00d83450 to 00d83453 has its CatchHandler @ 00d834dc */
    lVar3 = (**(code **)(*local_38 + 0x10))();
    plVar2[8] = lVar3;
  }
  *(undefined4 *)(plVar2 + 9) = 5;
  plVar4 = *(long **)(param_1 + 8);
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
  plVar2[2] = 0x98d00000032;
  lVar3 = *plVar4;
  local_18 = plVar2;
                    /* try { // try from 00d83480 to 00d834b3 has its CatchHandler @ 00d83500 */
  FUN_01202668(&local_60,0);
  lVar3 = FUN_01181944(lVar3 + 0x68,&local_60);
  iVar1 = FUN_012025c0(lVar3 + 4,5000);
  FUN_0109ed60(param_1 + 0x10a0,&local_18,iVar1 + 0x9c4);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  return;
}

