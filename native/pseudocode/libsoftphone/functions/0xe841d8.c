// rea decompile_all
// name: FUN_00e841d8
// address: 0xe841d8
// body: available
// range: 0xe841d8-0xe845b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e841d8(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *local_100;
  long *local_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **local_80;
  long lStack_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(&local_80,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x16c00000002e,
               param_1 + 0x40,0,uVar1);
  if (local_80 != (undefined **)0x0) {
                    /* try { // try from 00e84234 to 00e842d3 has its CatchHandler @ 00e8463c */
    plVar2 = (long *)FUN_00e73008(param_1,&local_80);
    lVar3 = *plVar2;
    local_90 = 0;
    uStack_e8 = 3;
    local_f0 = &DAT_0029b1fb;
    uStack_a8 = CONCAT44(uStack_e4,3);
    uStack_88 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_b0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_90,&local_a0,&local_f0,&local_b0);
    uStack_b8 = CONCAT44(uStack_84,uStack_88);
    lVar3 = lVar3 + 0x40;
    local_c0 = local_90;
    FUN_0117db64(lVar3,&local_c0);
    uStack_d8 = CONCAT44(uStack_94,uStack_98);
    local_c8 = 0x25;
    local_d0 = "Siphone::Call<Xmpp>::callStateChanged";
    local_e0 = local_a0;
    FUN_0117d7a0(lVar3,&local_d0,&local_e0);
    FUN_0117dc58(lVar3,&local_f0);
  }
  FUN_0109275c(&local_80);
  uVar1 = *(undefined8 *)(param_1 + 0x280);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e9738;
  local_70 = FUN_00e841d8;
  uStack_68 = 0;
  lStack_78 = param_1;
  local_58 = &local_80;
                    /* try { // try from 00e8430c to 00e84313 has its CatchHandler @ 00e84628 */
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
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e84360 to 00e84363 has its CatchHandler @ 00e845ec */
    lVar3 = (*(code *)(*local_58)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar2[2] = 0x16c50000002e;
                    /* try { // try from 00e84378 to 00e84383 has its CatchHandler @ 00e845fc */
  local_f8 = plVar2;
  FUN_00e9df84(uVar1,&local_f8);
  if (local_f8 != (long *)0x0) {
    (**(code **)(*local_f8 + 8))();
  }
  lVar3 = *(long *)(param_1 + 0x280);
  local_f8 = (long *)0xffffffffffffffff;
  switch(*(undefined4 *)(lVar3 + 0x18)) {
  case 0:
    if (*(int *)(param_1 + 0x60) == 8) {
      return;
    }
    uVar1 = 0xb;
    break;
  case 1:
    if ((*(uint *)(param_1 + 0x60) & 0xfffffffe) == 8) {
      if ((*(long *)(lVar3 + 0xb0) == 0) ||
         (lVar3 = FUN_00d35540(*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170),
                               *(long *)(lVar3 + 0xb0),0), *(int *)(lVar3 + 0x988) != 6)) {
        FUN_00e739d8(param_1,9);
        return;
      }
      uVar1 = 0xe;
    }
    else {
      uVar1 = 0xb;
    }
    break;
  case 2:
    if (*(uint *)(param_1 + 0x60) == 10) goto LAB_00e84510;
    if ((*(uint *)(param_1 + 0x60) & 0xfffffffe) == 8) {
      lVar4 = *(long *)(param_1 + 0x168);
      if (*(int *)(lVar4 + 0x988) == 5) {
        FUN_00d35318(lVar4,1);
      }
      else {
        lVar4 = FUN_00d35540(lVar4,*(undefined8 *)(param_1 + 0x170),*(undefined8 *)(lVar3 + 0xb0),
                             0x101);
      }
      if (*(int *)(lVar4 + 0x988) == 6) {
        uVar1 = 0xe;
        goto LAB_00e844e8;
      }
      FUN_00e739d8(param_1,10);
    }
    else {
      uVar1 = 0xb;
LAB_00e844e8:
      FUN_00e73b98(param_1,uVar1);
    }
    if (*(int *)(param_1 + 0x60) != 10) {
      return;
    }
    lVar3 = *(long *)(param_1 + 0x280);
LAB_00e84510:
    local_58 = &local_80;
    uStack_5c = 0;
    uStack_60 = 0;
    local_80 = &PTR_LAB_013e9738;
    local_70 = (code *)&LAB_00e84650;
    uStack_68 = 0;
    lStack_78 = param_1;
                    /* try { // try from 00e84530 to 00e84537 has its CatchHandler @ 00e845e8 */
    plVar2 = operator_new(0x48);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    *plVar2 = (long)&PTR_LAB_013ccaa8;
    plVar2[8] = 0;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e84574 to 00e84577 has its CatchHandler @ 00e845b8 */
      lVar4 = (*(code *)(*local_58)[2])();
      plVar2[8] = lVar4;
    }
    plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
    plVar2[2] = 0x16eb0000002e;
    local_100 = plVar2;
                    /* try { // try from 00e8458c to 00e84597 has its CatchHandler @ 00e845bc */
    FUN_00e9dfcc(lVar3,&local_100);
    if (local_100 == (long *)0x0) {
      return;
    }
    (**(code **)(*local_100 + 8))();
    return;
  case 3:
    uVar1 = 0;
    break;
  case 4:
    uVar1 = 1;
    break;
  case 5:
    uVar1 = 2;
    break;
  default:
    uVar1 = 10;
  }
  FUN_00e73b98(param_1,uVar1);
  return;
}

