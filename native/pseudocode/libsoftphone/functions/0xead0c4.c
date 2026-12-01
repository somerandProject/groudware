// rea decompile_all
// name: FUN_00ead0c4
// address: 0xead0c4
// body: available
// range: 0xead0c4-0xead21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ead0c4(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  FUN_0109ef70(param_1 + 0x60);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e9e48;
  local_38 = &local_60;
  local_50 = &LAB_00ead26c;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* try { // try from 00ead114 to 00ead11b has its CatchHandler @ 00ead258 */
  plVar1 = operator_new(0x48);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013ccaa8;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00ead168 to 00ead16b has its CatchHandler @ 00ead21c */
    lVar2 = (*(code *)(*local_38)[2])();
    plVar1[8] = lVar2;
  }
  plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Xmpp_Contacts.cpp";
  plVar1[2] = 0x70200000034;
                    /* try { // try from 00ead188 to 00ead197 has its CatchHandler @ 00ead22c */
  local_68 = plVar1;
  FUN_0109ed60(param_1 + 0x60,&local_68,0x5dc);
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  *(undefined1 *)(param_1 + 0x70) = 1;
  plVar4 = *(long **)(param_1 + 0x58);
  plVar1 = *(long **)(param_2 + 0x28);
  local_68 = (long *)0xffffffffffffffff;
  if (plVar4 != plVar1) {
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x58) = 0;
      plVar1 = *(long **)(param_2 + 0x28);
    }
    if (plVar1 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar1 + 8))(plVar1,param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x58) = uVar3;
    }
  }
  return;
}

