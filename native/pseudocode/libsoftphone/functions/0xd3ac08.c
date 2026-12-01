// rea decompile_all
// name: FUN_00d3ac08
// address: 0xd3ac08
// body: available
// range: 0xd3ac08-0xd3af87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d3ac08(long *param_1)

{
  uint uVar1;
  pthread_mutex_t *ppVar2;
  undefined8 uVar3;
  long *plVar4;
  long *plVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  long lVar9;
  pthread_mutex_t *local_d0;
  long lStack_c8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x4fe0000002a,param_1 + 2,0,
               uVar3);
  if (local_d0 != (pthread_mutex_t *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x131);
    if (uVar1 < 7) {
      local_60 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar1];
      uVar6 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar1 * 4);
    }
    else {
      uVar6 = 3;
      local_60 = &DAT_002873af;
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar6);
    uStack_48 = 3;
    local_40 = "State";
    uStack_38 = 5;
    local_50 = &DAT_0029b1fb;
                    /* try { // try from 00d3acbc to 00d3ad5b has its CatchHandler @ 00d3af90 */
    FUN_008bcf9c(&local_d0,&local_40,&local_50,&local_60);
    ppVar2 = local_d0;
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar9 = (long)ppVar2 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar9,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x26;
    local_80 = "Rtp::Session::networkParametersChanged";
    local_90 = local_50;
    FUN_0117d7a0(lVar9,&local_80,&local_90);
    FUN_0117dc58(lVar9,&local_a0);
  }
  FUN_0109275c(&local_d0);
  FUN_011032f8(*(long *)(*param_1 + 0x28) + 0x3a8);
  if (param_1[0x2d4] == 0) {
    FUN_0109f158(param_1 + 0x2d2);
    FUN_0109b820(&local_d0);
    ppVar2 = local_d0;
    plVar4 = operator_new(0x20);
    *plVar4 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar4 + 1);
    plVar5 = (long *)param_1[0x2d4];
    plVar4[2] = lStack_c8;
    plVar4[3] = (long)param_1;
    param_1[0x2d4] = (long)plVar4;
    *plVar4 = (long)&PTR_LAB_013e63f8;
    plVar4[1] = (long)&ppVar2->__data;
    if ((plVar5 != plVar4) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
    }
  }
  switch((int)param_1[0x131]) {
  case 0:
  case 6:
    return param_1;
  default:
    goto switchD_00d3ae04_caseD_1;
  case 3:
    *(undefined1 *)(param_1 + 0x239) = 1;
    return param_1;
  case 4:
    *(undefined4 *)(param_1 + 0x131) = 2;
    FUN_0109f05c(param_1 + 0x134);
    iVar7 = (int)param_1[0x131];
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x131) = 1;
    FUN_0109f05c(param_1 + 0x134);
    iVar7 = (int)param_1[0x131];
  }
  if (iVar7 - 3U < 2) {
    FUN_00d44a24(param_1);
    FUN_00d436dc(param_1);
  }
switchD_00d3ae04_caseD_1:
  FUN_00d3afa4(param_1 + 0x2c6);
  FUN_0132b0e0(&local_d0,param_1 + 0x26a);
  pvVar8 = (void *)param_1[0x26f];
  param_1[0x26f] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_00d56ea8(pvVar8);
    operator_delete(pvVar8);
  }
                    /* try { // try from 00d3ae84 to 00d3ae87 has its CatchHandler @ 00d3af8c */
  pthread_mutex_unlock(local_d0);
  FUN_0132b0e0(&local_d0,param_1 + 0x297);
  pvVar8 = (void *)param_1[0x29c];
  param_1[0x29c] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_00d56ea8(pvVar8);
    operator_delete(pvVar8);
  }
                    /* try { // try from 00d3aeb8 to 00d3aebb has its CatchHandler @ 00d3af88 */
  pthread_mutex_unlock(local_d0);
  iVar7 = (int)param_1[0x2aa];
  if (iVar7 != 0) {
    lVar9 = (long)iVar7 * 0x18 + -8;
    do {
      FUN_00cc1000(*(undefined8 *)(param_1[0x2a9] + lVar9));
      iVar7 = iVar7 + -1;
      lVar9 = lVar9 + -0x18;
    } while (iVar7 != 0);
  }
  iVar7 = (int)param_1[0x2b7];
  if (iVar7 != 0) {
    lVar9 = (long)iVar7 * 0x18 + -8;
    do {
      FUN_00cc1b74(*(undefined8 *)(param_1[0x2b6] + lVar9));
      iVar7 = iVar7 + -1;
      lVar9 = lVar9 + -0x18;
    } while (iVar7 != 0);
  }
  pvVar8 = (void *)param_1[0x2a5];
  param_1[0x2a5] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_00ccb954(pvVar8);
    operator_delete(pvVar8);
  }
  FUN_00d34ba4(param_1);
  FUN_0109f05c(param_1 + 0x233);
  return param_1;
}

