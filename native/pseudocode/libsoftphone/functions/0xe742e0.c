// rea decompile_all
// name: FUN_00e742e0
// address: 0xe742e0
// body: available
// range: 0xe742e0-0xe74583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e742e0(long *param_1)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **local_60;
  long *plStack_58;
  code *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_60,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x5c80000002e,param_1 + 8,
               0,uVar2);
  if (local_60 != (undefined **)0x0) {
                    /* try { // try from 00e74334 to 00e743d3 has its CatchHandler @ 00e745ec */
    plVar3 = (long *)FUN_00e73008(param_1,&local_60);
    lVar5 = *plVar3;
    local_70 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    uStack_68 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar5 = lVar5 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar5,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x2c;
    local_b0 = "Siphone::Private::BasicCall::rtpStateChanged";
    local_c0 = local_80;
    FUN_0117d7a0(lVar5,&local_b0,&local_c0);
    FUN_0117dc58(lVar5,&local_d0);
  }
  FUN_0109275c(&local_60);
  lVar5 = param_1[0x2d];
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e9520;
  local_50 = FUN_00e742e0;
  uStack_48 = 0;
  plStack_58 = param_1;
  local_38 = &local_60;
                    /* try { // try from 00e74408 to 00e7440f has its CatchHandler @ 00e745d8 */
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
                    /* try { // try from 00e7445c to 00e7445f has its CatchHandler @ 00e7459c */
    lVar4 = (*(code *)(*local_38)[2])();
    plVar3[8] = lVar4;
  }
  plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar3[2] = 0x5cd0000002e;
                    /* try { // try from 00e74474 to 00e7447f has its CatchHandler @ 00e745ac */
  local_d8 = plVar3;
  FUN_00d32604(lVar5,&local_d8);
  if (local_d8 != (long *)0x0) {
    (**(code **)(*local_d8 + 8))();
  }
  lVar5 = param_1[0x2d];
  local_d8 = (long *)0xffffffffffffffff;
  switch(*(undefined4 *)(lVar5 + 0x988)) {
  case 0:
    if ((int)param_1[0xc] == 8) {
      return;
    }
    uVar2 = 0xb;
    goto LAB_00e74524;
  case 3:
    FUN_00e7549c(param_1);
    break;
  case 4:
    if ((int)param_1[0xc] == 8) {
      FUN_00e739d8(param_1,10);
      lVar5 = param_1[0x2d];
LAB_00e7453c:
      FUN_00d39cf8(&local_60,lVar5);
                    /* try { // try from 00e74550 to 00e74557 has its CatchHandler @ 00e74588 */
      (**(code **)(*param_1 + 0x28))(param_1,local_60);
    }
    else {
      if ((int)param_1[0xc] != 2) goto LAB_00e7453c;
      FUN_00d39cf8(&local_60);
                    /* try { // try from 00e74510 to 00e74517 has its CatchHandler @ 00e74584 */
      (**(code **)(*param_1 + 0x20))(param_1,local_60);
    }
    ppuVar1 = local_60;
    if (local_60 != (undefined **)0x0) {
      FUN_00d2e524(local_60);
      operator_delete(ppuVar1);
    }
    break;
  case 6:
    uVar2 = 0xc;
LAB_00e74524:
    FUN_00e73b98(param_1,uVar2);
  }
  return;
}

