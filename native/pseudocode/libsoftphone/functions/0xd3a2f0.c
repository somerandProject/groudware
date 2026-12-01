// rea decompile_all
// name: FUN_00d3a2f0
// address: 0xd3a2f0
// body: available
// range: 0xd3a2f0-0xd3a777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3a2f0(long *param_1)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  int iVar10;
  int local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined6 local_c4;
  undefined2 uStack_be;
  undefined6 uStack_bc;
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
  int iStack_38;
  undefined4 uStack_34;
  
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x9b30000002a,param_1 + 2,0,
               uVar3);
  if (CONCAT44(uStack_cc,local_d0) != 0) {
    uVar1 = *(uint *)(param_1 + 0x131);
    if (uVar1 < 7) {
      local_60 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar1];
      uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar1 * 4);
    }
    else {
      uVar9 = 3;
      local_60 = &DAT_002873af;
    }
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar9);
    uStack_48 = 3;
    local_40 = "State";
    iStack_38 = 5;
    local_50 = &DAT_0029b1fb;
                    /* try { // try from 00d3a3a4 to 00d3a443 has its CatchHandler @ 00d3a78c */
    FUN_008bcf9c(&local_d0,&local_40,&local_50,&local_60);
    local_a0 = &DAT_0029b1fb;
    lVar8 = CONCAT44(uStack_cc,local_d0);
    local_40 = (char *)0x0;
    iStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    lVar8 = lVar8 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar8,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1c;
    local_80 = "Rtp::Session::finishOurOffer";
    local_90 = local_50;
    FUN_0117d7a0(lVar8,&local_80,&local_90);
    FUN_0117dc58(lVar8,&local_a0);
  }
  FUN_0109275c(&local_d0);
  if (*(char *)((long)param_1 + 0x4d) == '\0') goto LAB_00d3a558;
  FUN_012263bc(param_1 + 0xa1);
  FUN_012263bc((long)param_1 + 0x5bc);
  FUN_012263bc((long)param_1 + 0x784);
  local_c8 = 3;
  local_d0 = 0x2a8e48;
  uStack_cc = 0;
  plVar4 = (long *)FUN_00d3e330(param_1 + 0x228,&local_d0);
  iVar10 = (int)plVar4[1];
  if (iVar10 < 2) {
    if (iVar10 != 1) {
      if (*(int *)((long)plVar4 + 0xc) < 1) {
        FUN_007470d0(plVar4,1);
        iVar10 = (int)plVar4[1];
        if (iVar10 == 1) goto LAB_00d3a540;
      }
      iVar7 = iVar10 + -1;
      do {
        bVar2 = iVar7 != -1;
        iVar7 = iVar7 + 1;
        puVar5 = (undefined8 *)(*plVar4 + (long)iVar10 * 0x10);
        puVar5[1] = 0;
        *(undefined1 *)((long)puVar5 + 0xc) = 0;
        *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
        iVar10 = (int)plVar4[1] + 1;
        *(int *)(plVar4 + 1) = iVar10;
      } while (bVar2);
    }
  }
  else {
    *(uint *)(plVar4 + 1) = iVar10 - 1U;
    FUN_0121c4d4(*plVar4 + (ulong)(iVar10 - 1U) * 0x10);
    for (iVar10 = iVar10 + -2; iVar10 != 0; iVar10 = iVar10 + -1) {
      lVar8 = (long)(int)plVar4[1] + -1;
      *(int *)(plVar4 + 1) = (int)lVar8;
      FUN_0121c4d4(*plVar4 + lVar8 * 0x10);
    }
  }
LAB_00d3a540:
  puVar5 = (undefined8 *)*plVar4;
  *(undefined4 *)(puVar5 + 1) = 0;
  *(undefined1 *)*puVar5 = 0;
  FUN_01226458(param_1 + 0xa1);
LAB_00d3a558:
  plVar4 = param_1 + 0x207;
  if ((int)param_1[0x9d] == 0) {
    bVar2 = false;
    if (((int)param_1[0x84] != 0) && ((char)param_1[0x91] == '\0')) {
      bVar2 = (int)param_1[0x92] == 0;
    }
  }
  else {
    bVar2 = false;
  }
  if ((int)param_1[8] == 1) {
    uVar3 = 0x20;
    if (!bVar2) {
      uVar3 = 8;
    }
    uVar6 = 2;
  }
  else {
    uVar3 = 0x10;
    if (!bVar2) {
      uVar3 = 4;
    }
    uVar6 = 1;
  }
  FUN_00d5a00c(param_1,plVar4,param_1 + 0x249,*param_1 + 0x90,uVar6,uVar3);
  if ((int)param_1[0x9d] == 0) {
    bVar2 = false;
    if (((int)param_1[0x84] != 0) && ((char)param_1[0x91] == '\0')) {
      bVar2 = (int)param_1[0x92] == 0;
    }
  }
  else {
    bVar2 = false;
  }
  if ((int)param_1[8] == 1) {
    uVar3 = 0x20;
    if (!bVar2) {
      uVar3 = 8;
    }
    uVar6 = 2;
  }
  else {
    uVar3 = 0x10;
    if (!bVar2) {
      uVar3 = 4;
    }
    uVar6 = 1;
  }
  FUN_00d5c618(param_1,plVar4,param_1 + 0x276,*param_1 + 0x1d8,uVar6,uVar3);
  FUN_00d3ccac(param_1,plVar4,param_1 + 0x2a4);
  FUN_01215688(plVar4);
  local_c4 = 0;
  uStack_cc = 0;
  local_c8 = 0;
  uStack_be = 0;
  uStack_bc = 0;
  local_d0 = 1;
  *(int *)(param_1 + 0x236) = (int)param_1[0x236] + 1;
                    /* try { // try from 00d3a6bc to 00d3a6c3 has its CatchHandler @ 00d3a778 */
  FUN_0104f834(&local_d0);
  iStack_38 = local_d0 + -1;
  local_40 = (char *)((ulong)&local_d0 | 4);
  FUN_0121cc9c(param_1 + 0x20d,&local_40);
  *(undefined1 *)(param_1 + 0x232) = 1;
  if ((int)param_1[0x131] != 3) {
    if ((int)param_1[0x131] - 1U < 2) {
      plVar4 = (long *)param_1[0x14d];
      param_1[0x14d] = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      plVar4 = (long *)param_1[0x14e];
      param_1[0x14e] = 0;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
    }
    *(undefined4 *)(param_1 + 0x131) = 3;
    FUN_0109f05c(param_1 + 0x134);
    if ((int)param_1[0x131] - 3U < 2) {
      FUN_00d44a24(param_1);
      FUN_00d436dc(param_1);
    }
  }
  return;
}

