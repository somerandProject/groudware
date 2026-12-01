// rea decompile_all
// name: FUN_00e5bad4
// address: 0xe5bad4
// body: available
// range: 0xe5bad4-0xe5bf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5bad4(long param_1,void *param_2)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  void *pvVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long local_f0;
  uint local_e8;
  void *local_c0;
  undefined8 local_b8;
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
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  plVar2 = operator_new(0x28);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar3 = *(long **)((long)param_2 + 0x88);
  plVar2[3] = param_1;
  plVar2[4] = (long)param_2;
  *(long **)((long)param_2 + 0x88) = plVar2;
  *plVar2 = (long)&PTR_LAB_013e8c38;
  plVar2[1] = (long)"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp";
  plVar2[2] = 0x51d00000045;
  if ((plVar3 != plVar2) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if (*(int *)((long)param_2 + 0x60) - 2U < 2) {
    uVar11 = *(uint *)((long)param_2 + 0x70);
    uVar10 = (ulong)uVar11;
    local_c0 = (void *)0x0;
    local_b8 = 0;
    if ((int)uVar11 < 1) {
      if (uVar11 != 0) {
        iVar6 = 0;
        lVar12 = *(long *)((long)param_2 + 0x68) + 0x20;
        while( true ) {
          uVar10 = uVar10 - 1;
          uVar14 = *(undefined8 *)(lVar12 + -0x20);
          uVar13 = *(undefined8 *)(lVar12 + -8);
          uVar4 = *(undefined8 *)(lVar12 + -0x10);
          puVar7 = (undefined8 *)((long)local_c0 + (long)iVar6 * 0x30);
          puVar7[1] = *(undefined8 *)(lVar12 + -0x18);
          *puVar7 = uVar14;
          puVar7[3] = uVar13;
          puVar7[2] = uVar4;
                    /* try { // try from 00e5bf04 to 00e5bf13 has its CatchHandler @ 00e5bf60 */
          FUN_0121c350(puVar7 + 4,lVar12,0,0x7fffffff);
          iVar6 = (int)local_b8 + 1;
          local_b8 = CONCAT44(local_b8._4_4_,iVar6);
          if (uVar10 == 0) break;
          lVar12 = lVar12 + 0x30;
        }
      }
    }
    else {
                    /* try { // try from 00e5bb84 to 00e5bb8f has its CatchHandler @ 00e5bf48 */
      local_f0 = *(long *)((long)param_2 + 0x68);
      local_e8 = uVar11;
      FUN_00929654(&local_c0,&local_f0);
    }
    lVar12 = *(long *)(param_1 + 8);
    uVar11 = *(uint *)(lVar12 + 0x914);
    iVar6 = (*(int *)(lVar12 + 0x910) - uVar11) + 0x80;
    iVar8 = (int)uVar11 % 0x80;
    iVar1 = 0x80 - iVar8;
    if (iVar6 <= 0x80 - iVar8) {
      iVar1 = iVar6;
    }
    uVar5 = uVar11;
    if ((iVar1 == 0) &&
       (iVar6 = *(int *)(lVar12 + 0x910) + 1, *(int *)(lVar12 + 0x910) = iVar6, iVar6 == 0x80)) {
      uVar5 = uVar11 - 0x80;
      *(undefined4 *)(lVar12 + 0x910) = 0;
      uVar11 = uVar11 - 1;
      if (-1 < (int)uVar5) {
        uVar11 = uVar5;
      }
      iVar8 = uVar5 - (uVar11 & 0xffffff80);
    }
    *(char **)(lVar12 + (long)iVar8 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar12 + 0x914) = uVar5 + 1;
                    /* try { // try from 00e5bc14 to 00e5bc3f has its CatchHandler @ 00e5bf4c */
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                 0x52f00000045,lVar12 + 0x10,0,uVar4);
    lVar12 = local_f0;
    if (local_f0 != 0) {
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00e5bc74 to 00e5bd63 has its CatchHandler @ 00e5bf50 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar12 = lVar12 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar12,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x42;
      local_90 = "Sip::TextMessageManager::UmtsSms::outgoingOtherMessageStateChanged";
      local_a0 = local_60;
      FUN_0117d7a0(lVar12,&local_90,&local_a0);
      FUN_0117dc58(lVar12,&local_b0);
      lVar12 = local_f0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar12 = lVar12 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar12,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x3b;
      local_90 = "\nFailed to dispatch an outgoing RP-ACK or RP-ERROR message.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar12,&local_90,&local_a0);
      FUN_0117dc58(lVar12,&local_b0);
      local_70 = (undefined *)((long)&uStack_68 + 4);
      uStack_68 = 0;
                    /* try { // try from 00e5bd70 to 00e5bd7b has its CatchHandler @ 00e5bf38 */
      FUN_0107eb74(&local_c0,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 5;
      local_50 = "Error";
      uStack_58 = 3;
                    /* try { // try from 00e5bd9c to 00e5bdaf has its CatchHandler @ 00e5bf34 */
      FUN_008ad3f0(&local_f0,&local_50,&local_60,&local_70);
      FUN_0121c4d4(&local_70);
    }
    FUN_0109275c(&local_f0);
    if ((int)local_b8 != 0) {
      iVar6 = (int)local_b8 + -1;
      local_b8 = CONCAT44(local_b8._4_4_,iVar6);
      FUN_0121c4d4((long)local_c0 + (long)iVar6 * 0x30 + 0x20);
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        lVar12 = (long)(int)local_b8;
        local_b8._4_4_ = (int)((ulong)local_b8 >> 0x20);
        local_b8 = CONCAT44(local_b8._4_4_,(int)(lVar12 + -1));
        FUN_0121c4d4((long)local_c0 + (lVar12 + -1) * 0x30 + 0x20);
      }
    }
    if (local_b8._4_4_ != 0) {
      memset(local_c0,0,(long)local_b8._4_4_ * 0x30);
    }
    if (local_c0 != (void *)0x0) {
      operator_delete__(local_c0);
    }
  }
  else if (*(int *)((long)param_2 + 0x60) != 1) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  if (iVar6 < 1) {
    uVar11 = 0;
  }
  else {
    uVar10 = 0;
    uVar11 = 0;
    do {
      lVar12 = *(long *)(param_1 + 0x30);
      pvVar9 = *(void **)(lVar12 + uVar10 * 8);
      if (pvVar9 == param_2) {
        if (param_2 != (void *)0x0) {
          FUN_00e5daa4(param_2);
          operator_delete(param_2);
          lVar12 = *(long *)(param_1 + 0x30);
          iVar6 = *(int *)(param_1 + 0x38);
        }
        *(undefined8 *)(lVar12 + uVar10 * 8) = 0;
      }
      else {
        if (uVar10 != uVar11) {
          *(void **)(lVar12 + (long)(int)uVar11 * 8) = pvVar9;
          *(undefined8 *)(*(long *)(param_1 + 0x30) + uVar10 * 8) = 0;
        }
        uVar11 = uVar11 + 1;
      }
      uVar10 = uVar10 + 1;
    } while ((long)uVar10 < (long)iVar6);
  }
  *(uint *)(param_1 + 0x38) = uVar11;
  return;
}

