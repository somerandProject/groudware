// rea decompile_all
// name: FUN_00e776ec
// address: 0xe776ec
// body: available
// range: 0xe776ec-0xe778db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e776ec(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_18;
  
  if (*(int *)(*(long *)(param_1 + 0x350) + 0x28) != 0) {
    FUN_0109f158(*(long *)(param_1 + 0x350) + 0x30);
    FUN_00e7661c(param_1);
    return param_1;
  }
  lVar1 = *(long *)(param_1 + 0x168);
  if (lVar1 == 0) {
    if (param_2 != 1) goto LAB_00e77750;
  }
  else if (*(int *)(lVar1 + 0x11cc) != param_2) {
LAB_00e77750:
    if (lVar1 != 0) {
      FUN_00d32a7c(lVar1,param_2 == 1);
    }
  }
  lVar1 = 0;
  if (*(long *)(param_1 + 0x168) != 0) {
    FUN_00d33380(*(long *)(param_1 + 0x168),param_3);
    lVar1 = *(long *)(param_1 + 0x168);
    if (lVar1 != 0) {
      param_3 = *(undefined4 *)(lVar1 + 0x11d0);
    }
  }
  *(undefined4 *)(param_1 + 0x78) = param_3;
  ppuVar4 = (undefined **)*param_4;
  *param_4 = 0;
  if (*(int *)(param_1 + 0x60) == 0) {
    if (*(int *)(lVar1 + 0x988) == 0) {
      local_60 = ppuVar4;
                    /* try { // try from 00e777c8 to 00e777cf has its CatchHandler @ 00e778dc */
      FUN_00d32878(lVar1,&local_60);
      if (local_60 != (undefined **)0x0) {
        (**(code **)(*local_60 + 8))();
      }
      local_60 = (undefined **)0xffffffffffffffff;
      FUN_00e739d8(param_1,1);
      goto LAB_00e777f8;
    }
    uVar3 = 0xd;
  }
  else {
    uVar3 = 0xb;
  }
                    /* try { // try from 00e777a4 to 00e777ab has its CatchHandler @ 00e7790c */
  FUN_00e73b98(param_1,uVar3);
  if (ppuVar4 != (undefined **)0x0) {
    (**(code **)(*ppuVar4 + 8))(ppuVar4);
  }
LAB_00e777f8:
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e95c8;
  local_50 = &LAB_00e77974;
  uStack_48 = 0;
  lStack_58 = param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 00e77820 to 00e77827 has its CatchHandler @ 00e77960 */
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
                    /* try { // try from 00e77874 to 00e77877 has its CatchHandler @ 00e778fc */
    lVar1 = (**(code **)(*local_38 + 0x10))();
    plVar2[8] = lVar1;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x8cd0000002e;
                    /* try { // try from 00e77894 to 00e778a7 has its CatchHandler @ 00e77934 */
  local_18 = plVar2;
  FUN_00e73170(param_1,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x8cd0000002e,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  return param_1;
}

