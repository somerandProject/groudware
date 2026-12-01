// rea decompile_all
// name: FUN_00df2e00
// address: 0xdf2e00
// body: available
// range: 0xdf2e00-0xdf32cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00df2e00(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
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
  
  uVar11 = *(uint *)(param_1 + 0x20c);
  iVar9 = *(int *)(param_1 + 0x208);
  iVar1 = (iVar9 - uVar11) + 0x80;
  iVar7 = (int)uVar11 % 0x80;
  iVar8 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar8 = iVar1;
  }
  uVar5 = uVar11;
  if (iVar8 == 0) {
    iVar9 = iVar9 + 1;
    *(int *)(param_1 + 0x208) = iVar9;
    if (iVar9 == 0x80) {
      uVar5 = uVar11 - 0x80;
      iVar9 = 0;
      uVar11 = uVar11 - 1;
      if (-1 < (int)uVar5) {
        uVar11 = uVar5;
      }
      *(undefined4 *)(param_1 + 0x208) = 0;
      iVar7 = uVar5 - (uVar11 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = "setState";
  uVar11 = uVar5 + 1;
  uVar2 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20c) = uVar11;
  uVar12 = (uint)param_2;
  if (uVar2 == uVar12) {
    return;
  }
  iVar7 = (int)uVar11 % 0x80;
  iVar1 = (iVar9 - uVar11) + 0x80;
  iVar8 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar8 = iVar1;
  }
  if ((iVar8 == 0) && (*(int *)(param_1 + 0x208) = iVar9 + 1, iVar9 + 1 == 0x80)) {
    uVar11 = uVar5 - 0x7f;
    *(undefined4 *)(param_1 + 0x208) = 0;
    if (-1 < (int)uVar11) {
      uVar5 = uVar11;
    }
    iVar7 = uVar11 - (uVar5 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x210) = "leavingState";
  *(uint *)(param_1 + 0x20c) = uVar11 + 1;
  local_b0 = param_3;
  uStack_a8 = param_4;
  if (uVar2 - 2 < 2) {
    FUN_0109ef70(param_1 + 0x50);
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  else if ((uVar2 == 1) || (uVar2 == 4)) {
    *(undefined4 *)(param_1 + 0x38) = 0x7fffffff;
  }
  if (uVar2 < 5) {
    puVar10 = (&PTR_s_No_Standby_Server_013e7ef8)[(int)uVar2];
  }
  else {
    puVar10 = &DAT_002873af;
  }
  uVar11 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar11) + 0x80;
  iVar8 = (int)uVar11 % 0x80;
  iVar9 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar9 = iVar1;
  }
  uVar5 = uVar11;
  if ((iVar9 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar11 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar11 = uVar11 - 1;
    if (-1 < (int)uVar5) {
      uVar11 = uVar5;
    }
    iVar8 = uVar5 - (uVar11 & 0xffffff80);
  }
  uVar11 = uVar5 + 1;
  *(undefined **)(param_1 + (long)iVar8 * 8 + 0x210) = puVar10;
  *(uint *)(param_1 + 0x20c) = uVar11;
  *(uint *)(param_1 + 0x20) = uVar12;
  if (uVar12 < 5) {
    puVar10 = *(undefined **)
               ((long)&PTR_s_No_Standby_Server_013e7ef8 +
               (-(param_2 >> 0x1f & 1) & 0xfffffff800000000 | (param_2 & 0xffffffff) << 3));
  }
  else {
    puVar10 = &DAT_002873af;
  }
  iVar8 = (int)uVar11 % 0x80;
  iVar1 = (*(int *)(param_1 + 0x208) - uVar11) + 0x80;
  iVar9 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar9 = iVar1;
  }
  if ((iVar9 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar11 = uVar5 - 0x7f;
    *(undefined4 *)(param_1 + 0x208) = 0;
    if (-1 < (int)uVar11) {
      uVar5 = uVar11;
    }
    iVar8 = uVar11 - (uVar5 & 0xffffff80);
  }
  *(undefined **)(param_1 + (long)iVar8 * 8 + 0x210) = puVar10;
  *(uint *)(param_1 + 0x20c) = uVar11 + 1;
  FUN_0109f05c(param_1 + 0x80);
  uVar11 = *(uint *)(param_1 + 0x20c);
  iVar1 = (*(int *)(param_1 + 0x208) - uVar11) + 0x80;
  iVar8 = (int)uVar11 % 0x80;
  iVar9 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar9 = iVar1;
  }
  uVar5 = uVar11;
  if ((iVar9 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x208) + 1, *(int *)(param_1 + 0x208) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar11 - 0x80;
    *(undefined4 *)(param_1 + 0x208) = 0;
    uVar11 = uVar11 - 1;
    if (-1 < (int)uVar5) {
      uVar11 = uVar5;
    }
    iVar8 = uVar5 - (uVar11 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x210) = "enteredState";
  lVar6 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x20c) = uVar5 + 1;
  uVar11 = *(uint *)(lVar6 + 0x914);
  iVar1 = (*(int *)(lVar6 + 0x910) - uVar11) + 0x80;
  iVar8 = (int)uVar11 % 0x80;
  iVar9 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar9 = iVar1;
  }
  uVar5 = uVar11;
  if ((iVar9 == 0) &&
     (iVar1 = *(int *)(lVar6 + 0x910) + 1, *(int *)(lVar6 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar11 - 0x80;
    *(undefined4 *)(lVar6 + 0x910) = 0;
    uVar11 = uVar11 - 1;
    if (-1 < (int)uVar5) {
      uVar11 = uVar5;
    }
    iVar8 = uVar5 - (uVar11 & 0xffffff80);
  }
  *(char **)(lVar6 + (long)iVar8 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar6 + 0x914) = uVar5 + 1;
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Sip_RegistrationCisco.cpp",0x3ac0000003c
               ,lVar6 + 0x10,0,uVar3);
  if (local_e0[0] != 0) {
                    /* try { // try from 00df31c8 to 00df326b has its CatchHandler @ 00df32e4 */
    plVar4 = (long *)FUN_00df2b08(param_1,local_e0);
    lVar6 = *plVar4;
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
    lVar6 = lVar6 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar6,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x2b;
    local_80 = "Sip::RegistrationCisco::setState (Failover)";
    local_90 = local_50;
    FUN_0117d7a0(lVar6,&local_80,&local_90);
    FUN_0117dc58(lVar6,&local_a0);
                    /* try { // try from 00df326c to 00df3277 has its CatchHandler @ 00df32e0 */
    FUN_0109b8dc(&local_60,&local_b0);
    local_50 = &DAT_0029b1fb;
    uStack_38 = 8;
    local_40 = "Location";
    uStack_48 = 3;
                    /* try { // try from 00df3298 to 00df32ab has its CatchHandler @ 00df32d0 */
    FUN_008ad3f0(plVar4,&local_40,&local_50,&local_60);
    FUN_0121c4d4(&local_60);
  }
  FUN_0109275c(local_e0);
  return;
}

