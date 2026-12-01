// rea decompile_all
// name: FUN_00e779c0
// address: 0xe779c0
// body: available
// range: 0xe779c0-0xe77ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e779c0(long param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_70;
  undefined8 local_68;
  undefined **local_60;
  long lStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long *local_18;
  
  FUN_0122ab10(&local_70,param_4);
  uVar4 = *(undefined8 *)(param_1 + 0x310);
  uVar5 = *(undefined8 *)(param_1 + 0x318);
  *(undefined8 *)(param_1 + 0x310) = local_70;
  *(undefined8 *)(param_1 + 0x318) = local_68;
  local_70 = uVar4;
  local_68 = uVar5;
  thunk_FUN_0122acec(&local_70);
  FUN_0109f158(*(long *)(param_1 + 0x350) + 0x30);
  if (*(int *)(*(long *)(param_1 + 0x350) + 0x28) != 0) {
    FUN_00e7661c(param_1);
    return param_1;
  }
  lVar2 = *(long *)(param_1 + 0x168);
  if (lVar2 == 0) {
    if (param_2 == 1) goto LAB_00e77a80;
  }
  else if (*(int *)(lVar2 + 0x11cc) == param_2) goto LAB_00e77a80;
  if (lVar2 != 0) {
    FUN_00d32a7c(lVar2,param_2 == 1);
  }
LAB_00e77a80:
  if (*(long *)(param_1 + 0x168) != 0) {
    FUN_00d33380(*(long *)(param_1 + 0x168),param_3);
    if (*(long *)(param_1 + 0x168) != 0) {
      param_3 = *(undefined4 *)(*(long *)(param_1 + 0x168) + 0x11d0);
    }
  }
  uVar1 = *(uint *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x78) = param_3;
  if (uVar1 < 2) {
    FUN_00e739d8(param_1,8);
    if (uVar1 == 0) {
      uStack_3c = 0;
      uStack_40 = 0;
      local_60 = &PTR_LAB_013e95c8;
      local_38 = &local_60;
      local_50 = FUN_00e75d50;
      uStack_48 = 0;
      lStack_58 = param_1;
                    /* try { // try from 00e77ae4 to 00e77aeb has its CatchHandler @ 00e77be0 */
      plVar3 = operator_new(0x48);
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      plVar3[8] = 0;
      *plVar3 = (long)&PTR_LAB_013ccaa8;
      plVar3[4] = 0;
      plVar3[3] = 0;
      plVar3[6] = 0;
      plVar3[5] = 0;
      *(undefined8 *)((long)plVar3 + 0x37) = 0;
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00e77b38 to 00e77b3b has its CatchHandler @ 00e77ba4 */
        lVar2 = (*(code *)(*local_38)[2])();
        plVar3[8] = lVar2;
      }
      plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
      plVar3[2] = 0x9030000002e;
                    /* try { // try from 00e77b58 to 00e77b6b has its CatchHandler @ 00e77bb4 */
      local_18 = plVar3;
      FUN_00e73170(param_1,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x9020000002e,&local_18)
      ;
      if (local_18 != (long *)0x0) {
        (**(code **)(*local_18 + 8))();
      }
    }
  }
  else if (uVar1 == 2) {
    FUN_00e75d50();
  }
  else {
    FUN_00e73b98(param_1,0xb);
  }
  return param_1;
}

