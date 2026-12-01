// rea decompile_all
// name: FUN_00df32f8
// address: 0xdf32f8
// body: available
// range: 0xdf32f8-0xdf37bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df32f8(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  long local_e0 [6];
  undefined8 local_b0;
  undefined8 uStack_a8;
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
  
  uVar12 = *(uint *)(param_1 + 0x20c);
  iVar6 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar6 - uVar12) + 0x80;
  iVar8 = (int)uVar12 % 0x80;
  iVar7 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar7 = iVar1;
  }
  uVar4 = uVar12;
  if (iVar7 == 0) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 0x208) = iVar6;
    if (iVar6 == 0x80) {
      uVar4 = uVar12 - 0x80;
      iVar6 = 0;
      uVar12 = uVar12 - 1;
      if (-1 < (int)uVar4) {
        uVar12 = uVar4;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar8 = uVar4 - (uVar12 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "setState";
  uVar12 = uVar4 + 1;
  uVar9 = *(uint *)(param_1 + 0x24);
  *(uint *)(param_1 + 0x20c) = uVar12;
  uVar13 = (uint)param_2;
  if (uVar9 == uVar13) {
    return;
  }
  iVar8 = (int)uVar12 % 0x80;
  iVar1 = (iVar6 - uVar12) + 0x80;
  iVar7 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar7 = iVar1;
  }
  if ((iVar7 == 0) && (*(int *)(param_1 + 0x208) = iVar6 + 1, iVar6 + 1 == 0x80)) {
    uVar12 = uVar4 - 0x7f;
    *(undefined4 *)(param_1 + 0x208) = 0;
    if (-1 < (int)uVar12) {
      uVar4 = uVar12;
    }
    iVar8 = uVar12 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "leavingState";
  *(uint *)(param_1 + 0x20c) = uVar12 + 1;
  local_b0 = param_3;
  uStack_a8 = param_4;
  if (uVar9 == 2) {
    FUN_0109ef70(param_1 + 0x60);
    uVar9 = *(uint *)(param_1 + 0x24);
  }
  else if (uVar9 == 1) {
    pcVar10 = "Selecting Fallback Server";
    *(undefined4 *)(param_1 + 0x3c) = 0x7fffffff;
    goto LAB_00df3468;
  }
  if (uVar9 < 4) {
    pcVar10 = (&PTR_s_No_Fallback_Server_013e7f20)[(int)uVar9];
  }
  else {
    pcVar10 = "!!!";
  }
LAB_00df3468:
  uVar12 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar12) + 0x80;
  iVar7 = (int)uVar12 % 0x80;
  iVar6 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar6 = iVar1;
  }
  uVar4 = uVar12;
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar12 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar12 = uVar12 - 1;
    if (-1 < (int)uVar4) {
      uVar12 = uVar4;
    }
    iVar7 = uVar4 - (uVar12 & 0xffffff80);
  }
  uVar12 = uVar4 + 1;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = pcVar10;
  *(uint *)(param_1 + 0x20c) = uVar12;
  *(uint *)(param_1 + 0x24) = uVar13;
  if (uVar13 < 4) {
    puVar11 = *(undefined **)
               ((long)&PTR_s_No_Fallback_Server_013e7f20 +
               (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
  }
  else {
    puVar11 = &DAT_002873af;
  }
  iVar7 = (int)uVar12 % 0x80;
  iVar1 = (*(int *)(param_1 + 0x208) - uVar12) + 0x80;
  iVar6 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar6 = iVar1;
  }
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar12 = uVar4 - 0x7f;
    *(undefined4 *)(param_1 + 0x208) = 0;
    if (-1 < (int)uVar12) {
      uVar4 = uVar12;
    }
    iVar7 = uVar12 - (uVar4 & 0xffffff80);
  }
  *(undefined **)(param_1 + (long)iVar7 * 8 + 0x210) = puVar11;
  *(uint *)(param_1 + 0x20c) = uVar12 + 1;
  FUN_0109f05c(param_1 + 0x80);
  uVar12 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar12) + 0x80;
  iVar7 = (int)uVar12 % 0x80;
  iVar6 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar6 = iVar1;
  }
  uVar4 = uVar12;
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar12 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar12 = uVar12 - 1;
    if (-1 < (int)uVar4) {
      uVar12 = uVar4;
    }
    iVar7 = uVar4 - (uVar12 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = "enteredState";
  lVar5 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x20c) = uVar4 + 1;
  uVar12 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar12) + 0x80;
  iVar7 = (int)uVar12 % 0x80;
  iVar6 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar6 = iVar1;
  }
  uVar4 = uVar12;
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar12 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar12 = uVar12 - 1;
    if (-1 < (int)uVar4) {
      uVar12 = uVar4;
    }
    iVar7 = uVar4 - (uVar12 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar7 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar5 + 0x914) = uVar4 + 1;
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",0x3eb0000003c
               ,lVar5 + 0x10,0,uVar2);
  if (local_e0[0] != 0) {
                    /* try { // try from 00df36b8 to 00df375b has its CatchHandler @ 00df37d4 */
    plVar3 = (long *)FUN_00df2b08(param_1,local_e0);
    lVar5 = *plVar3;
    local_40 = (char *)0x0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar5 = lVar5 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar5,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x2b;
    local_80 = "Sip::RegistrationCisco::setState (Fallback)";
    local_90 = local_50;
    FUN_0117d7a0(lVar5,&local_80,&local_90);
    FUN_0117dc58(lVar5,&local_a0);
                    /* try { // try from 00df375c to 00df3767 has its CatchHandler @ 00df37d0 */
    FUN_0109b8dc(&local_60,&local_b0);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 8;
    local_40 = "Location";
    uStack_48 = 3;
                    /* try { // try from 00df3788 to 00df379b has its CatchHandler @ 00df37c0 */
    FUN_008ad3f0(plVar3,&local_40,&local_50,&local_60);
    FUN_0121c4d4(&local_60);
  }
  FUN_0109275c(local_e0);
  return;
}

