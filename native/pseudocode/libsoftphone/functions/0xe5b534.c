// rea decompile_all
// name: FUN_00e5b534
// address: 0xe5b534
// body: available
// range: 0xe5b534-0xe5ba5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5b534(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  undefined *puVar12;
  undefined **ppuVar13;
  void *pvVar14;
  long lVar15;
  undefined *puVar16;
  undefined *puVar17;
  void *local_e0;
  int local_d8;
  int local_d4;
  undefined **local_d0;
  long local_c8;
  code *local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  undefined ***local_a8;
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
  
  lVar15 = *(long *)(param_1 + 0x28);
  uStack_ac = 0;
  local_d0 = &PTR_LAB_013e8bd8;
  local_a8 = &local_d0;
  uStack_b0 = 0;
  local_c0 = FUN_00e5b534;
  uStack_b8 = 0;
  local_c8 = param_1;
                    /* try { // try from 00e5b578 to 00e5b57f has its CatchHandler @ 00e5ba98 */
  plVar4 = operator_new(0x48);
  *plVar4 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar4 + 1);
  plVar4[8] = 0;
  *plVar4 = (long)&PTR_LAB_013ccaa8;
  plVar4[4] = 0;
  plVar4[3] = 0;
  plVar4[6] = 0;
  plVar4[5] = 0;
  *(undefined8 *)((long)plVar4 + 0x37) = 0;
  if (local_a8 != (undefined ***)0x0) {
                    /* try { // try from 00e5b5cc to 00e5b5cf has its CatchHandler @ 00e5ba84 */
    lVar5 = (*(code *)(*local_a8)[2])();
    plVar4[8] = lVar5;
  }
  plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp";
  plVar4[2] = 0x47c00000045;
  plVar6 = *(long **)(lVar15 + 0x88);
  *(long **)(lVar15 + 0x88) = plVar4;
  if ((plVar6 != plVar4) && (plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 8))();
  }
  lVar15 = *(long *)(param_1 + 0x28);
  if ((*(uint *)(lVar15 + 0x60) & 0xfffffffe) != 2) {
    return;
  }
  uVar3 = *(uint *)(lVar15 + 0x70);
  uVar11 = (ulong)uVar3;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_d4 = 0;
  if ((int)uVar3 < 1) {
    if (uVar3 != 0) {
      ppuVar13 = *(undefined ***)(lVar15 + 0x68) + 4;
      while( true ) {
        uVar11 = uVar11 - 1;
        puVar17 = ppuVar13[-4];
        puVar16 = ppuVar13[-1];
        puVar12 = ppuVar13[-2];
        puVar9 = (undefined8 *)((long)local_e0 + (long)local_d8 * 0x30);
        puVar9[1] = ppuVar13[-3];
        *puVar9 = puVar17;
        puVar9[3] = puVar16;
        puVar9[2] = puVar12;
                    /* try { // try from 00e5b938 to 00e5b947 has its CatchHandler @ 00e5bac0 */
        FUN_0121c350(puVar9 + 4,ppuVar13,0,0x7fffffff);
        local_d8 = local_d8 + 1;
        if (uVar11 == 0) break;
        ppuVar13 = ppuVar13 + 6;
      }
    }
  }
  else {
    local_c8 = CONCAT44(local_c8._4_4_,uVar3);
                    /* try { // try from 00e5b638 to 00e5b643 has its CatchHandler @ 00e5baac */
    local_d0 = *(undefined ***)(lVar15 + 0x68);
    FUN_00929654(&local_e0,&local_d0);
  }
  lVar15 = *(long *)(param_1 + 8);
  uVar3 = *(uint *)(lVar15 + 0x914);
  iVar1 = (*(int *)(lVar15 + 0x910) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar2 = iVar1;
  }
  uVar8 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar15 + 0x910) + 1, *(int *)(lVar15 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    *(undefined4 *)(lVar15 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    iVar10 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar15 + (long)iVar10 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar15 + 0x914) = uVar8 + 1;
                    /* try { // try from 00e5b6c8 to 00e5b6f3 has its CatchHandler @ 00e5ba94 */
  uVar7 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
               0x49100000045,lVar15 + 0x10,0,uVar7);
  ppuVar13 = local_d0;
  if (local_d0 != (undefined **)0x0) {
    local_40 = (char *)0x0;
    iStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00e5b728 to 00e5b817 has its CatchHandler @ 00e5bab0 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    ppuVar13 = ppuVar13 + 8;
    local_70 = local_40;
    FUN_0117db64(ppuVar13,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x41;
    local_80 = "Sip::TextMessageManager::UmtsSms::outgoingDataMessageStateChanged";
    local_90 = local_50;
    FUN_0117d7a0(ppuVar13,&local_80,&local_90);
    FUN_0117dc58(ppuVar13,&local_a0);
    ppuVar13 = local_d0;
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    iStack_38 = 0;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,iStack_38);
    ppuVar13 = ppuVar13 + 8;
    local_70 = local_40;
    FUN_0117db64(ppuVar13,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x33;
    local_80 = "\nFailed to dispatch an outgoing RP-MO-DATA message.";
    local_90 = local_50;
    FUN_0117d7a0(ppuVar13,&local_80,&local_90);
    FUN_0117dc58(ppuVar13,&local_a0);
    local_60 = (undefined *)((long)&uStack_58 + 4);
    uStack_58 = 0;
                    /* try { // try from 00e5b824 to 00e5b82f has its CatchHandler @ 00e5ba74 */
    FUN_0107eb74(&local_e0,&local_60);
    local_50 = &DAT_0029b1fb;
    iStack_38 = 5;
    local_40 = "Error";
    uStack_48 = 3;
                    /* try { // try from 00e5b850 to 00e5b863 has its CatchHandler @ 00e5ba70 */
    FUN_008ad3f0(&local_d0,&local_40,&local_50,&local_60);
    FUN_0121c4d4(&local_60);
  }
  FUN_0109275c(&local_d0);
  local_40 = *(char **)(param_1 + 0x18);
  iStack_38 = *(int *)(param_1 + 0x20);
  puVar12 = *(undefined **)local_40;
  local_d0 = (undefined **)(local_40 + 8);
  local_c8 = CONCAT44(local_c8._4_4_,iStack_38 + -1);
  local_50 = puVar12;
  FUN_00e5e3bc(&local_40,&local_d0);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  lVar15 = *(long *)(puVar12 + 0x18);
  if (lVar15 != 0) {
    plVar4 = *(long **)(lVar15 + 0x78);
    iVar1 = *(int *)(*(long *)(param_1 + 0x28) + 0x60);
    *(undefined8 *)(lVar15 + 0x78) = 0;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 8))();
    }
    if (iVar1 == 3) {
      if ((*(int *)(lVar15 + 0x70) == 3) ||
         (FUN_00931ae4(lVar15 + 0x80,&local_e0), *(int *)(lVar15 + 0x70) == 3)) goto LAB_00e5b97c;
    }
    else if (*(int *)(lVar15 + 0x70) == iVar1) goto LAB_00e5b97c;
    *(int *)(lVar15 + 0x70) = iVar1;
                    /* try { // try from 00e5b978 to 00e5b97b has its CatchHandler @ 00e5ba60 */
    FUN_0109f05c(lVar15 + 0x90);
  }
LAB_00e5b97c:
  FUN_008ee6b4(puVar12);
  operator_delete(puVar12);
  pvVar14 = *(void **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (pvVar14 != (void *)0x0) {
    FUN_00e5daa4(pvVar14);
    operator_delete(pvVar14);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
                    /* try { // try from 00e5b9bc to 00e5b9d3 has its CatchHandler @ 00e5baac */
      FUN_0109ef70(param_1 + 0x50);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00e57820(param_1);
  }
  FUN_00e5a9f8(param_1);
  if (local_d8 != 0) {
    iVar1 = local_d8 + -1;
    local_d8 = iVar1;
    FUN_0121c4d4((long)local_e0 + (long)iVar1 * 0x30 + 0x20);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar15 = (long)local_d8;
      local_d8 = (int)(lVar15 + -1);
      FUN_0121c4d4((long)local_e0 + (lVar15 + -1) * 0x30 + 0x20);
    }
  }
  if (local_d4 != 0) {
    memset(local_e0,0,(long)local_d4 * 0x30);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete__(local_e0);
  }
  return;
}

