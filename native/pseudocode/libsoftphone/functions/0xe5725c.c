// rea decompile_all
// name: FUN_00e5725c
// address: 0xe5725c
// body: available
// range: 0xe5725c-0xe57747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5725c(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  void *pvVar9;
  long *plVar10;
  char *local_118;
  undefined4 local_110;
  undefined1 auStack_108 [16];
  char *local_f8;
  long lStack_f0;
  char *local_e8;
  long lStack_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  void *local_c8;
  undefined8 local_c0;
  long *local_b8;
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
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  if (*(int *)(param_1 + 0x10) != 1) {
    return;
  }
  pvVar9 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar9 == (void *)0x0) {
LAB_00e572b4:
    FUN_0109ef70(param_1 + 0x50);
  }
  else {
    FUN_00e5daa4(pvVar9);
    operator_delete(pvVar9);
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_00e572c8;
    if (*(int *)(param_1 + 0x10) == 1) goto LAB_00e572b4;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00e57820(param_1);
LAB_00e572c8:
  local_50 = *(char **)(param_1 + 0x18);
  iStack_48 = *(int *)(param_1 + 0x20);
  plVar10 = *(long **)local_50;
  local_f8 = local_50 + 8;
  lStack_f0 = CONCAT44(lStack_f0._4_4_,iStack_48 + -1);
  local_b8 = plVar10;
  FUN_00e5e3bc(&local_50,&local_f8);
  local_c8 = (void *)0x0;
  local_c0 = 0;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
                    /* try { // try from 00e5730c to 00e57313 has its CatchHandler @ 00e5777c */
  lVar5 = FUN_0107e9fc(5);
  local_110 = 0x37;
  local_118 = "RP-MO-DATA-UD: %{encode:HEX}\nRP-MT-ERROR: %{encode:HEX}";
                    /* try { // try from 00e57338 to 00e57347 has its CatchHandler @ 00e57778 */
  FUN_00e5adec(auStack_108,&local_118,*plVar10 + (long)*(int *)((long)plVar10 + 0x14) * 0x10,param_3
              );
  local_d8 = local_cc;
  local_f8 = (char *)0x5;
  local_e8 = "/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp";
  local_d0 = 0;
  lStack_e0 = 0x3b300000045;
  local_cc[0] = 0;
  lStack_f0 = lVar5;
  FUN_0121c688(&local_d8,auStack_108);
  if ((int)local_c0 == local_c0._4_4_) {
                    /* try { // try from 00e5739c to 00e573af has its CatchHandler @ 00e5774c */
    FUN_00d236cc(&local_c8,(long)(int)local_c0,0,&local_f8);
  }
  else {
    plVar10 = (long *)((long)local_c8 + (long)(int)local_c0 * 0x30);
    plVar10[1] = lStack_f0;
    *plVar10 = (long)local_f8;
    plVar10[3] = lStack_e0;
    plVar10[2] = (long)local_e8;
    *(undefined4 *)(plVar10 + 5) = 0;
    *(undefined1 *)((long)plVar10 + 0x2c) = 0;
    plVar10[4] = (long)plVar10 + 0x2c;
    FUN_0121c688(plVar10 + 4,&local_d8);
    local_c0 = CONCAT44(local_c0._4_4_,(int)local_c0 + 1);
  }
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(auStack_108);
  lVar5 = *(long *)(param_1 + 8);
  uVar4 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar4) + 0x80;
  iVar8 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar3 = iVar1;
  }
  uVar7 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar4 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar7) {
      uVar4 = uVar7;
    }
    iVar8 = uVar7 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar8 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar5 + 0x914) = uVar7 + 1;
                    /* try { // try from 00e57490 to 00e574bb has its CatchHandler @ 00e57780 */
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_f8,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
               0x3b900000045,lVar5 + 0x10,0,uVar6);
  pcVar2 = local_f8;
  if (local_f8 != (char *)0x0) {
    local_50 = (char *)0x0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    iStack_48 = 0;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e574f4 to 00e575e3 has its CatchHandler @ 00e57788 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    pcVar2 = pcVar2 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar2,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x33;
    local_90 = "Sip::TextMessageManager::UmtsSms::incomingRpMtError";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar2,&local_90,&local_a0);
    FUN_0117dc58(pcVar2,&local_b0);
    pcVar2 = local_f8;
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    iStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,iStack_48);
    pcVar2 = pcVar2 + 0x40;
    local_80 = local_50;
    FUN_0117db64(pcVar2,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x33;
    local_90 = "\nFailed to dispatch an outgoing RP-MO-DATA message.";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar2,&local_90,&local_a0);
    FUN_0117dc58(pcVar2,&local_b0);
    local_70 = (undefined *)((long)&uStack_68 + 4);
    uStack_68 = 0;
                    /* try { // try from 00e575f0 to 00e575fb has its CatchHandler @ 00e57768 */
    FUN_0107eb74(&local_c8,&local_70);
    local_60 = &DAT_0029b1fb;
    iStack_48 = 5;
    local_50 = "Error";
    uStack_58 = 3;
                    /* try { // try from 00e5761c to 00e5762f has its CatchHandler @ 00e57764 */
    FUN_008ad3f0(&local_f8,&local_50,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
  }
  FUN_0109275c(&local_f8);
  lVar5 = local_b8[3];
  if (lVar5 != 0) {
    plVar10 = *(long **)(lVar5 + 0x78);
    *(undefined8 *)(lVar5 + 0x78) = 0;
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 8))();
    }
    if ((*(int *)(lVar5 + 0x70) != 3) &&
       (FUN_00931ae4(lVar5 + 0x80,&local_c8), *(int *)(lVar5 + 0x70) != 3)) {
      *(undefined4 *)(lVar5 + 0x70) = 3;
                    /* try { // try from 00e57694 to 00e57697 has its CatchHandler @ 00e57748 */
      FUN_0109f05c(lVar5 + 0x90);
    }
  }
  if ((int)local_c0 != 0) {
    iVar1 = (int)local_c0 + -1;
    local_c0 = CONCAT44(local_c0._4_4_,iVar1);
    FUN_0121c4d4((long)local_c8 + (long)iVar1 * 0x30 + 0x20);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_c0;
      local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
      local_c0 = CONCAT44(local_c0._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((long)local_c8 + (lVar5 + -1) * 0x30 + 0x20);
    }
  }
  if (local_c0._4_4_ != 0) {
    memset(local_c8,0,(long)local_c0._4_4_ * 0x30);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete__(local_c8);
  }
  plVar10 = local_b8;
  if (local_b8 != (long *)0x0) {
    FUN_008ee6b4(local_b8);
    operator_delete(plVar10);
  }
  FUN_00e5a9f8(param_1);
  return;
}

