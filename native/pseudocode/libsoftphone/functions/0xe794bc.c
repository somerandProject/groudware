// rea decompile_all
// name: FUN_00e794bc
// address: 0xe794bc
// body: available
// range: 0xe794bc-0xe79b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e794bc(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  long lVar11;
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
  
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_80,"/builds/master/acrobits/siplib/src/Siphone.cpp",0xaff0000002e,
               param_1 + 0x40,0,uVar4);
  if (local_80 != (undefined **)0x0) {
                    /* try { // try from 00e79518 to 00e795b7 has its CatchHandler @ 00e79c18 */
    plVar5 = (long *)FUN_00e73008(param_1,&local_80);
    lVar11 = *plVar5;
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
    lVar11 = lVar11 + 0x40;
    local_c0 = local_90;
    FUN_0117db64(lVar11,&local_c0);
    uStack_d8 = CONCAT44(uStack_94,uStack_98);
    local_c8 = 0x24;
    local_d0 = "Siphone::Call<Sip>::callStateChanged";
    local_e0 = local_a0;
    FUN_0117d7a0(lVar11,&local_d0,&local_e0);
    FUN_0117dc58(lVar11,&local_f0);
  }
  FUN_0109275c(&local_80);
  lVar11 = *(long *)(param_1 + 0x358);
  uVar3 = *(uint *)(lVar11 + 0x6bc);
  iVar1 = (*(int *)(lVar11 + 0x6b8) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar11 + 0x6b8) + 1, *(int *)(lVar11 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar11 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar11 + (long)iVar8 * 8 + 0x6c0) = "inviteResponseStatusLine";
  *(uint *)(lVar11 + 0x6bc) = uVar6 + 1;
  FUN_0121c350(&local_80,lVar11 + 0x1b8,0,0x7fffffff);
                    /* try { // try from 00e79664 to 00e79673 has its CatchHandler @ 00e79c04 */
  FUN_0121c350(&local_70,lVar11 + 0x1c8,0,0x7fffffff);
  FUN_0121c688(&local_80,param_1 + 0x380);
  FUN_0121c688(&local_70,param_1 + 0x390);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_00e79c2c(*(undefined8 *)(param_1 + 0x358),param_1 + 0x248);
  uVar4 = *(undefined8 *)(param_1 + 0x358);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e95c8;
  local_70 = FUN_00e794bc;
  uStack_68 = 0;
  lStack_78 = param_1;
  local_58 = &local_80;
                    /* try { // try from 00e796d8 to 00e796df has its CatchHandler @ 00e79bf0 */
  plVar5 = operator_new(0x48);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[8] = 0;
  *plVar5 = (long)&PTR_LAB_013ccaa8;
  plVar5[4] = 0;
  plVar5[3] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  *(undefined8 *)((long)plVar5 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e7972c to 00e7972f has its CatchHandler @ 00e79bb4 */
    lVar11 = (*(code *)(*local_58)[2])();
    plVar5[8] = lVar11;
  }
  plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
  plVar5[2] = 0xb090000002e;
                    /* try { // try from 00e79744 to 00e7974f has its CatchHandler @ 00e79bc4 */
  local_f8 = plVar5;
  FUN_00dd668c(uVar4,&local_f8);
  if (local_f8 != (long *)0x0) {
    (**(code **)(*local_f8 + 8))();
  }
  lVar11 = *(long *)(param_1 + 0x358);
  uVar3 = *(uint *)(lVar11 + 0x6bc);
  iVar1 = (*(int *)(lVar11 + 0x6b8) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar2 = iVar1;
  }
  local_f8 = (long *)0xffffffffffffffff;
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar11 + 0x6b8) + 1, *(int *)(lVar11 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(lVar11 + 0x6b8) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar11 + (long)iVar8 * 8 + 0x6c0) = "state";
  *(uint *)(lVar11 + 0x6bc) = uVar6 + 1;
  switch(*(undefined4 *)(lVar11 + 0x100)) {
  case 0:
    if (*(int *)(param_1 + 0x60) == 8) {
      return;
    }
    uVar4 = 0xb;
    break;
  case 1:
    lVar11 = *(long *)(param_1 + 0x358);
    uVar3 = *(uint *)(lVar11 + 0x6bc);
    iVar1 = (*(int *)(lVar11 + 0x6b8) - uVar3) + 0x80;
    iVar8 = (int)uVar3 % 0x80;
    iVar2 = 0x80 - iVar8;
    if (iVar1 <= 0x80 - iVar8) {
      iVar2 = iVar1;
    }
    uVar6 = uVar3;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(lVar11 + 0x6b8) + 1, *(int *)(lVar11 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar6 = uVar3 - 0x80;
      *(undefined4 *)(lVar11 + 0x6b8) = 0;
      uVar3 = uVar3 - 1;
      if (-1 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar8 = uVar6 - (uVar3 & 0xffffff80);
    }
    *(char **)(lVar11 + (long)iVar8 * 8 + 0x6c0) = "theirAnswer";
    *(uint *)(lVar11 + 0x6bc) = uVar6 + 1;
    lVar7 = *(long *)(lVar11 + 0x318);
    lVar11 = 0;
    if (lVar7 != 0) {
      lVar11 = lVar7 + 0x30;
    }
    if ((*(uint *)(param_1 + 0x60) & 0xfffffffe) == 8) {
      if ((lVar7 == 0) ||
         (lVar11 = FUN_00d35540(*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170),
                                lVar11,*(long *)(*(long *)(param_1 + 0x358) + 0x318) != 0 &&
                                       *(long *)(*(long *)(param_1 + 0x358) + 0x5c8) != 0),
         *(int *)(lVar11 + 0x988) != 6)) {
        FUN_00e739d8(param_1,9);
        return;
      }
      uVar4 = 0xe;
    }
    else {
      uVar4 = 0xb;
    }
    break;
  case 2:
    uVar3 = *(uint *)(param_1 + 0x60);
    if (uVar3 == 10) goto LAB_00e79aa0;
    lVar11 = *(long *)(param_1 + 0x358);
    uVar6 = *(uint *)(lVar11 + 0x6bc);
    iVar1 = (*(int *)(lVar11 + 0x6b8) - uVar6) + 0x80;
    iVar8 = (int)uVar6 % 0x80;
    iVar2 = 0x80 - iVar8;
    if (iVar1 <= 0x80 - iVar8) {
      iVar2 = iVar1;
    }
    uVar9 = uVar6;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(lVar11 + 0x6b8) + 1, *(int *)(lVar11 + 0x6b8) = iVar1, iVar1 == 0x80)) {
      uVar9 = uVar6 - 0x80;
      *(undefined4 *)(lVar11 + 0x6b8) = 0;
      uVar6 = uVar6 - 1;
      if (-1 < (int)uVar9) {
        uVar6 = uVar9;
      }
      iVar8 = uVar9 - (uVar6 & 0xffffff80);
    }
    *(char **)(lVar11 + (long)iVar8 * 8 + 0x6c0) = "theirAnswer";
    *(uint *)(lVar11 + 0x6bc) = uVar9 + 1;
    lVar7 = 0;
    if (*(long *)(lVar11 + 0x318) != 0) {
      lVar7 = *(long *)(lVar11 + 0x318) + 0x30;
    }
    if ((uVar3 & 0xfffffffe) == 8) {
      lVar11 = *(long *)(param_1 + 0x168);
      if (*(int *)(lVar11 + 0x988) == 5) {
        FUN_00d35318(lVar11,1);
      }
      else {
        lVar11 = FUN_00d35540(lVar11,*(undefined8 *)(param_1 + 0x170),lVar7,0x101);
      }
      if (*(int *)(lVar11 + 0x988) == 6) {
        uVar4 = 0xe;
        goto LAB_00e79a7c;
      }
      FUN_00e739d8(param_1,10);
    }
    else {
      uVar4 = 0xb;
LAB_00e79a7c:
      FUN_00e73b98(param_1,uVar4);
    }
    if (*(int *)(param_1 + 0x60) != 10) {
      return;
    }
LAB_00e79aa0:
    local_58 = &local_80;
    uVar4 = *(undefined8 *)(param_1 + 0x358);
    uStack_5c = 0;
    uStack_60 = 0;
    local_80 = &PTR_LAB_013e95c8;
    local_70 = (code *)&LAB_00e79cf4;
    uStack_68 = 0;
    lStack_78 = param_1;
                    /* try { // try from 00e79ac4 to 00e79acb has its CatchHandler @ 00e79bb0 */
    plVar5 = operator_new(0x48);
    *plVar5 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar5 + 1);
    *plVar5 = (long)&PTR_LAB_013ccaa8;
    plVar5[8] = 0;
    plVar5[4] = 0;
    plVar5[3] = 0;
    plVar5[6] = 0;
    plVar5[5] = 0;
    *(undefined8 *)((long)plVar5 + 0x37) = 0;
    if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00e79b08 to 00e79b0b has its CatchHandler @ 00e79b80 */
      lVar11 = (*(code *)(*local_58)[2])();
      plVar5[8] = lVar11;
    }
    plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
    plVar5[2] = 0xb340000002e;
    local_100 = plVar5;
                    /* try { // try from 00e79b20 to 00e79b2b has its CatchHandler @ 00e79b84 */
    FUN_00dd68e4(uVar4,&local_100);
    if (local_100 != (long *)0x0) {
      (**(code **)(*local_100 + 8))();
    }
    local_100 = (long *)0xffffffffffffffff;
    FUN_00e79dcc(*(undefined8 *)(param_1 + 0x358),param_1,&LAB_00e79ed0,0);
    pvVar10 = *(void **)(param_1 + 0x360);
    *(undefined8 *)(param_1 + 0x360) = 0;
    if (pvVar10 == (void *)0x0) {
      return;
    }
    FUN_00dd5bd0(pvVar10);
    operator_delete(pvVar10);
    return;
  case 3:
    uVar4 = 0;
    break;
  case 4:
    uVar4 = 1;
    break;
  case 5:
    uVar4 = 2;
    break;
  case 6:
    uVar4 = 3;
    break;
  default:
    uVar4 = 10;
  }
  FUN_00e73b98(param_1,uVar4);
  return;
}

