// rea decompile_all
// name: FUN_00e1a2f8
// address: 0xe1a2f8
// body: available
// range: 0xe1a2f8-0xe1a657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e1a2f8(long param_1,long param_2,long *param_3)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  void *pvVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  void *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  undefined8 local_58;
  void *local_38;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar4 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar11 = (int)uVar2 % 0x80;
  iVar5 = 0x80 - iVar11;
  if (iVar4 <= 0x80 - iVar11) {
    iVar5 = iVar4;
  }
  uVar8 = uVar2;
  if ((iVar5 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar4, iVar4 == 0x80)) {
    uVar8 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar8) {
      uVar2 = uVar8;
    }
    iVar11 = uVar8 - (uVar2 & 0xffffff80);
  }
  plVar1 = (long *)(param_1 + 0x510);
  *(char **)(param_1 + (long)iVar11 * 8 + 0x918) = "closeDialog";
  *(uint *)(param_1 + 0x914) = uVar8 + 1;
  iVar4 = FUN_00e305e8(plVar1,param_2 + 8);
  if (iVar4 == *(int *)(param_1 + 0x518)) {
    puVar12 = (undefined8 *)0x0;
    pvVar9 = (void *)*param_3;
  }
  else {
    puVar12 = *(undefined8 **)(*plVar1 + (long)iVar4 * 0x18 + 0x10);
    pvVar9 = (void *)*param_3;
  }
  if (pvVar9 == (void *)0x0) {
    lVar10 = puVar12[0x32];
    local_c0 = (long *)0x0;
    local_b8 = (long *)0x0;
    plVar6 = local_c0;
    if (lVar10 != 0) {
      iVar4 = *(int *)(lVar10 + 8);
      do {
        plVar6 = local_c0;
        if (iVar4 == 0) goto joined_r0x00e1a650;
        iVar5 = FUN_013a08c0(iVar4,iVar4 + 1,lVar10 + 8);
        bVar3 = iVar5 != iVar4;
        iVar4 = iVar5;
      } while (bVar3);
      local_b8 = (long *)puVar12[0x32];
      plVar6 = (long *)puVar12[0x31];
    }
joined_r0x00e1a650:
    local_c0 = plVar6;
    if (plVar6 != (long *)0x0) {
      local_d8 = 0;
      uStack_d0 = 0;
                    /* try { // try from 00e1a548 to 00e1a54f has its CatchHandler @ 00e1a694 */
      plVar7 = operator_new(0x58);
      *plVar7 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar7 + 1);
      plVar7[8] = 0;
      *plVar7 = (long)&PTR_LAB_013e82f8;
      plVar7[4] = 0;
      plVar7[3] = 0;
      plVar7[6] = 0;
      plVar7[5] = 0;
      *(undefined8 *)((long)plVar7 + 0x37) = 0;
      if ((long *)plVar6[0xb] != (long *)0x0) {
                    /* try { // try from 00e1a59c to 00e1a59f has its CatchHandler @ 00e1a65c */
        lVar10 = (**(code **)(*(long *)plVar6[0xb] + 0x10))();
        plVar7[8] = lVar10;
        plVar6[0xb] = 0;
      }
      plVar7[9] = 0;
      plVar7[10] = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      plVar7[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
      plVar7[2] = 0x4ad00000031;
                    /* try { // try from 00e1a5cc to 00e1a5d3 has its CatchHandler @ 00e1a66c */
      local_c8 = plVar7;
      FUN_0109ecb0(plVar6 + 0xc,&local_c8);
      if (local_c8 != (long *)0x0) {
        (**(code **)(*local_c8 + 8))();
      }
      local_c8 = (long *)0xffffffffffffffff;
    }
    plVar6 = local_b8;
    if ((local_b8 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_b8 + 1), iVar4 == 1)) {
                    /* try { // try from 00e1a614 to 00e1a61b has its CatchHandler @ 00e1a658 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar4 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar4 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  else {
    *param_3 = 0;
    local_58 = 0;
    local_88 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    local_61 = 0;
    uStack_60 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    local_91 = 0;
    uStack_90 = 0;
                    /* try { // try from 00e1a3ec to 00e1a407 has its CatchHandler @ 00e1a6b0 */
    local_38 = pvVar9;
    FUN_00e1a6d4(&local_c0,param_1,puVar12,&local_38,&local_80,&local_b0);
    plVar6 = (long *)puVar12[0x30];
    puVar12[0x30] = local_c0;
    if ((plVar6 != local_c0) && (plVar6 != (long *)0x0)) {
      (**(code **)(*plVar6 + 8))();
    }
    pvVar9 = local_38;
    if (local_38 != (void *)0x0) {
      FUN_0122c6f4(local_38);
      operator_delete(pvVar9);
    }
    local_38 = (void *)0xffffffffffffffff;
  }
  iVar4 = *(int *)(puVar12 + 0x2d);
  if (iVar4 != 0) {
    lVar10 = (long)iVar4 * 8;
    do {
      lVar10 = lVar10 + -8;
      lVar13 = *(long *)(puVar12[0x2c] + lVar10);
      FUN_0109ef70(lVar13 + 0x18);
      iVar4 = iVar4 + -1;
      *(undefined8 *)(lVar13 + 8) = 0;
      *(undefined8 *)(lVar13 + 0x10) = 0;
    } while (iVar4 != 0);
  }
  *puVar12 = 0;
  if ((((puVar12[0x33] == 0) && (*(int *)(puVar12 + 0x2b) == 0)) && (*(int *)(puVar12 + 0x29) == 0))
     && (FUN_00e183f4(&local_e0,plVar1,param_2 + 8), local_e0 != (void *)0x0)) {
    FUN_00e38d84(local_e0);
    operator_delete(local_e0);
  }
  return param_1;
}

