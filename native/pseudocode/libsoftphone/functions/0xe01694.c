// rea decompile_all
// name: FUN_00e01694
// address: 0xe01694
// body: available
// range: 0xe01694-0xe01a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e01694(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long local_d0;
  long lStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar11 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar11;
  if (iVar1 <= 0x80 - iVar11) {
    iVar2 = iVar1;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar11 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar11 * 8 + 0x498) = "privateReset";
  lVar10 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x494) = uVar9 + 1;
  uVar3 = *(uint *)(lVar10 + 0x914);
  iVar1 = (*(int *)(lVar10 + 0x910) - uVar3) + 0x80;
  iVar11 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar11;
  if (iVar1 <= 0x80 - iVar11) {
    iVar2 = iVar1;
  }
  uVar9 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(lVar10 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar11 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar10 + (long)iVar11 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar10 + 0x914) = uVar9 + 1;
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp",
               0x1870000003e,lVar10 + 0x10,0,uVar5);
  lVar10 = local_d0;
  if (local_d0 != 0) {
    local_40 = 0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e01810 to 00e01873 has its CatchHandler @ 00e01a9c */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar10 = lVar10 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar10,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x26;
    local_80 = "Sip::RegistrationDefault::privateReset";
    local_90 = local_50;
    FUN_0117d7a0(lVar10,&local_80,&local_90);
    FUN_0117dc58(lVar10,&local_a0);
  }
  FUN_0109275c(&local_d0);
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x18) = iVar1;
    FUN_0121c4d4(*(long *)(param_1 + 0x10) + (long)iVar1 * 0x30 + 0x20);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar10 = (long)*(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x18) = (int)lVar10;
      FUN_0121c4d4(*(long *)(param_1 + 0x10) + lVar10 * 0x30 + 0x20);
    }
  }
  FUN_00dffd90(param_1,0);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  **(undefined1 **)(param_1 + 0x48) = 0;
  FUN_00dfc724(*(undefined8 *)(param_1 + 8));
  FUN_0122c3b8(&local_d0);
  lVar6 = *(long *)(param_1 + 0x60);
  lVar10 = *(long *)(param_1 + 0x58);
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  *(long *)(param_1 + 0x60) = lStack_c8;
  *(long *)(param_1 + 0x58) = local_d0;
  uVar12 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = local_c0;
  uVar8 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = local_b8;
  uVar13 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x78) = local_b0;
  *(undefined8 *)(param_1 + 0x80) = local_a8;
  local_d0 = lVar10;
  lStack_c8 = lVar6;
  local_c0 = uVar5;
  local_b8 = uVar12;
  local_b0 = uVar8;
  local_a8 = uVar13;
  FUN_0122c6f4(&local_d0);
  FUN_0122c3b8(&local_d0);
  lVar6 = *(long *)(param_1 + 0x90);
  lVar10 = *(long *)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  *(long *)(param_1 + 0x90) = lStack_c8;
  *(long *)(param_1 + 0x88) = local_d0;
  uVar12 = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = local_c0;
  uVar8 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa0) = local_b8;
  uVar13 = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = local_b0;
  *(undefined8 *)(param_1 + 0xb0) = local_a8;
  local_d0 = lVar10;
  lStack_c8 = lVar6;
  local_c0 = uVar5;
  local_b8 = uVar12;
  local_b0 = uVar8;
  local_a8 = uVar13;
  FUN_0122c6f4(&local_d0);
  uVar4 = FUN_00e20414(*(undefined8 *)(param_1 + 8),300);
  *(undefined4 *)(param_1 + 0xb8) = uVar4;
  lVar6 = FUN_01236a90();
  lVar6 = lVar6 - DAT_0149a2c8;
  lVar10 = lVar6 / 1000000000;
  lStack_c8 = (long)&local_c0 + 4;
  uVar4 = *(undefined4 *)(param_1 + 0x130);
  local_c0 = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  local_d0 = CONCAT44(local_d0._4_4_,uVar4);
  *(long *)(param_1 + 0xc0) =
       lVar10 * 1000 + (long)(((int)lVar6 + (int)lVar10 * -1000000000) / 1000000);
  FUN_0121c688(&lStack_c8,param_1 + 0x138);
  FUN_0121c4d4(&lStack_c8);
  plVar7 = *(long **)(param_1 + 0x160);
  *(undefined8 *)(param_1 + 0x160) = 0;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  plVar7 = *(long **)(param_1 + 0x158);
  *(undefined8 *)(param_1 + 0x158) = 0;
  if (plVar7 != (long *)0x0) {
    (**(code **)(*plVar7 + 8))();
  }
  return;
}

