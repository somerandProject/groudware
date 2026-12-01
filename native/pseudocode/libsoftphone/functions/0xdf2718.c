// rea decompile_all
// name: FUN_00df2718
// address: 0xdf2718
// body: available
// range: 0xdf2718-0xdf2aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df2718(long param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar10 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar10) + 0x80;
  iVar9 = (int)uVar10 % 0x80;
  iVar2 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar2 = iVar1;
  }
  uVar6 = uVar10;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar10 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar10 = uVar10 - 1;
    if (-1 < (int)uVar6) {
      uVar10 = uVar6;
    }
    iVar9 = uVar6 - (uVar10 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x210) = "unregisterFinished";
  lVar8 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x20c) = uVar6 + 1;
  uVar10 = *(uint *)(lVar8 + 0x914);
  iVar1 = (*(int *)(lVar8 + 0x910) - uVar10) + 0x80;
  iVar9 = (int)uVar10 % 0x80;
  iVar2 = 0x80 - iVar9;
  if (iVar1 <= 0x80 - iVar9) {
    iVar2 = iVar1;
  }
  uVar6 = uVar10;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar8 + 0x910) + 1, *(int *)(lVar8 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar10 - 0x80;
    *(undefined4 *)(lVar8 + 0x910) = 0;
    uVar10 = uVar10 - 1;
    if (-1 < (int)uVar6) {
      uVar10 = uVar6;
    }
    iVar9 = uVar6 - (uVar10 & 0xffffff80);
  }
  *(char **)(lVar8 + (long)iVar9 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar8 + 0x914) = uVar6 + 1;
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",0x7270000003c
               ,lVar8 + 0x10,0,uVar3);
  uVar10 = (uint)param_2;
  if (local_e0[0] != 0) {
                    /* try { // try from 00df2870 to 00df2913 has its CatchHandler @ 00df2af4 */
    plVar4 = (long *)FUN_00df2b08(param_1,local_e0);
    lVar8 = *plVar4;
    local_50 = (char *)0x0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = 3;
    uStack_64 = uStack_a4;
    uStack_48 = 0;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar8 = lVar8 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar8,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x2a;
    local_90 = "Sip::RegistrationCisco::unregisterFinished";
    local_a0 = local_60;
    FUN_0117d7a0(lVar8,&local_90,&local_a0);
    FUN_0117dc58(lVar8,&local_b0);
    if (uVar10 < 4) {
      local_70 = *(undefined **)
                  ((long)&PTR_DAT_013e7f40 +
                  (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
      uVar7 = *(undefined4 *)
               (&DAT_002cfae0 +
               (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2));
    }
    else {
      uVar7 = 3;
      local_70 = &DAT_002873af;
    }
    _uStack_68 = CONCAT44(uStack_64,uVar7);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48 = 6;
    local_50 = "Result";
                    /* try { // try from 00df2974 to 00df2987 has its CatchHandler @ 00df2af0 */
    FUN_008bcf9c(plVar4,&local_50,&local_60,&local_70);
  }
  FUN_0109275c(local_e0);
  if (uVar10 - 2 < 2) {
    uVar3 = 5;
    uVar5 = 0x73f0000003c;
  }
  else if (uVar10 == 0) {
    uVar3 = 0;
    uVar5 = 0x7320000003c;
  }
  else {
    if (uVar10 != 1) goto LAB_00df29fc;
    uVar3 = 4;
    uVar5 = 0x7380000003c;
  }
  FUN_00df0bf8(param_1,uVar3,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",uVar5);
LAB_00df29fc:
  if (*(int *)(param_1 + 0x1c) == 6) {
    FUN_00df5620(param_1);
  }
  else if (*(int *)(param_1 + 0x1c) == 5) {
    uVar10 = *(uint *)(param_1 + 0x20c);
    iVar1 = (*(int *)(param_1 + 0x208) - uVar10) + 0x80;
    iVar9 = (int)uVar10 % 0x80;
    iVar2 = 0x80 - iVar9;
    if (iVar1 <= 0x80 - iVar9) {
      iVar2 = iVar1;
    }
    uVar6 = uVar10;
    if ((iVar2 == 0) &&
       (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
      uVar6 = uVar10 - 0x80;
      *(undefined4 *)(param_1 + 0x208) = 0;
      uVar10 = uVar10 - 1;
      if (-1 < (int)uVar6) {
        uVar10 = uVar6;
      }
      iVar9 = uVar6 - (uVar10 & 0xffffff80);
    }
    *(char **)(param_1 + (long)iVar9 * 8 + 0x210) = "unregisterFinishedIn";
    *(uint *)(param_1 + 0x20c) = uVar6 + 1;
    if (*(int *)(param_1 + 0x10) == 2) {
      FUN_00df01b4(param_1);
      FUN_00df02fc(param_1);
    }
    else {
      FUN_00def8f8(param_1,0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",
                   0x7830000003c);
    }
  }
  return;
}

