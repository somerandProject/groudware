// rea decompile_all
// name: FUN_010a7998
// address: 0x10a7998
// body: available
// range: 0x10a7998-0x10a7f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a7998(undefined8 *param_1,undefined8 *param_2,long *param_3,long param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  void *pvVar11;
  ulong uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  short *psVar15;
  ulong uVar16;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  long *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined7 uStack_e8;
  undefined1 local_e1;
  undefined7 uStack_e0;
  long *local_d8;
  long *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  long *local_88;
  long *local_80;
  undefined8 *local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined8 *local_48;
  
  if (*(char *)((long)param_2 + 0x23b) != '\x03') {
    plVar6 = *(long **)((long)param_2 + 0x22bU & 0xfffffffffffffff8);
    puVar13 = *(undefined4 **)*param_3;
    local_70 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_70 = puVar13;
    }
    local_68 = puVar13[-1];
    (**(code **)(*plVar6 + 0x10))(plVar6,&local_70,param_5);
  }
  local_48 = (undefined8 *)0x0;
  if (*(char *)((long)param_2 + 0x223) != '\x03') {
    plVar6 = *(long **)((long)param_2 + 0x213U & 0xfffffffffffffff8);
    puVar13 = *(undefined4 **)*param_3;
    local_70 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      local_70 = puVar13;
    }
    local_68 = puVar13[-1];
                    /* try { // try from 010a7a88 to 010a7a93 has its CatchHandler @ 010a8054 */
    (**(code **)(*plVar6 + 0x20))(&local_78,plVar6,&local_70);
    local_48 = local_78;
    if (local_78 != (undefined8 *)0x0) {
                    /* try { // try from 010a7aa0 to 010a7aa7 has its CatchHandler @ 010a8038 */
      puVar7 = operator_new(0x18);
      uVar2 = *param_2;
      lVar9 = param_2[1];
      *puVar7 = &PTR_LAB_013f3378;
      puVar7[1] = uVar2;
      puVar7[2] = lVar9;
      if (lVar9 != 0) {
        FUN_013a0a00(1,lVar9 + 8);
      }
                    /* try { // try from 010a7ad0 to 010a7ad7 has its CatchHandler @ 010a8020 */
      plVar6 = operator_new(0x58);
      *plVar6 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar6 + 1);
      plVar8 = *(long **)(param_4 + 0x28);
      plVar6[8] = 0;
      *plVar6 = (long)&PTR_FUN_013f3398;
      plVar6[4] = 0;
      plVar6[3] = 0;
      plVar6[6] = 0;
      plVar6[5] = 0;
      *(undefined8 *)((long)plVar6 + 0x37) = 0;
      if (plVar8 != (long *)0x0) {
                    /* try { // try from 010a7b24 to 010a7b27 has its CatchHandler @ 010a7fc0 */
        lVar9 = (**(code **)(*plVar8 + 8))();
        plVar6[8] = lVar9;
      }
      lVar9 = *param_3;
      *param_3 = 0;
      plVar6[9] = lVar9;
      plVar6[10] = (long)local_78;
      plVar6[1] = (long)"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp";
      plVar6[2] = 0x70c00000039;
                    /* try { // try from 010a7b5c to 010a7b63 has its CatchHandler @ 010a7ff8 */
      local_80 = plVar6;
      FUN_0109ecb0(puVar7 + 1,&local_80);
      if (local_80 != (long *)0x0) {
        (**(code **)(*local_80 + 8))();
      }
      *param_1 = puVar7;
      return;
    }
  }
  if (*(int *)(param_2 + 0xd) != 0) {
    local_88 = (long *)*param_3;
    *param_3 = 0;
    plVar6 = *(long **)(param_4 + 0x28);
    local_98 = (long *)0x0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    local_a1 = 0;
    uStack_a0 = 0;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 010a7bc4 to 010a7bcb has its CatchHandler @ 010a7ff0 */
      local_98 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,&local_c0);
      *(undefined8 *)(param_4 + 0x28) = 0;
    }
                    /* try { // try from 010a7bd8 to 010a7be7 has its CatchHandler @ 010a803c */
    FUN_010a806c(param_1,param_2 + 0x4f,&local_88,&local_c0);
    if (local_98 != (long *)0x0) {
                    /* try { // try from 010a7bf8 to 010a7bff has its CatchHandler @ 010a7fec */
      (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
      local_98 = (long *)0x0;
    }
    plVar6 = local_88;
    if (local_88 != (long *)0x0) {
      if (*(int *)(*local_88 + -4) != 0) {
        pvVar11 = (void *)(*local_88 + -8);
        iVar5 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar5 == 1) {
          operator_delete__(pvVar11);
        }
      }
      operator_delete(plVar6);
    }
    local_88 = (long *)0xffffffffffffffff;
    goto joined_r0x010a7f40;
  }
  plVar8 = (long *)*param_3;
                    /* try { // try from 010a7c58 to 010a7c5f has its CatchHandler @ 010a7fe8 */
  plVar6 = operator_new(0x10);
  lVar9 = *plVar8;
  if (*(int *)(lVar9 + -4) != 0) {
    FUN_013a0a00(1,lVar9 + -8);
  }
  *plVar6 = lVar9;
  plVar10 = *(long **)(param_4 + 0x28);
  uStack_e0 = 0;
  plVar6[1] = plVar8[1];
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  local_e1 = 0;
  uStack_f0 = 0;
  local_d8 = (long *)0x0;
  local_c8 = plVar6;
                    /* try { // try from 010a7cac to 010a7cb3 has its CatchHandler @ 010a7fb0 */
  if ((plVar10 != (long *)0x0) &&
     (local_d8 = (long *)(**(code **)(*plVar10 + 8))(plVar10,&local_100), local_d8 != (long *)0x0))
  {
                    /* try { // try from 010a7cc4 to 010a7ccb has its CatchHandler @ 010a7fa0 */
    (**(code **)(*local_d8 + 0x18))(local_d8,&local_100);
    local_d8 = (long *)0x0;
  }
  if (*(int *)(*plVar6 + -4) != 0) {
    pvVar11 = (void *)(*plVar6 + -8);
    iVar5 = FUN_013a0a00(0xffffffff,pvVar11);
    if (iVar5 == 1) {
      operator_delete__(pvVar11);
    }
  }
  operator_delete(plVar6);
  local_c8 = (long *)0xffffffffffffffff;
  if (*(int *)(param_2 + 0x4d) != 0) {
    iVar5 = *(int *)(param_2 + 0x4d) + -1;
    lVar9 = param_2[0x4c] + (long)iVar5 * 0x38;
    *(int *)(param_2 + 0x4d) = iVar5;
    FUN_0121c4d4(lVar9 + 0x28);
    FUN_0121c4d4(lVar9);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar9 = param_2[0x4c] + ((long)*(int *)(param_2 + 0x4d) + -1) * 0x38;
      *(int *)(param_2 + 0x4d) = (int)((long)*(int *)(param_2 + 0x4d) + -1);
      FUN_0121c4d4(lVar9 + 0x28);
      FUN_0121c4d4(lVar9);
    }
  }
  uVar4 = *(uint *)(param_2 + 0x4d);
                    /* try { // try from 010a7d74 to 010a7e7b has its CatchHandler @ 010a8058 */
  FUN_0131215c(param_2,param_2 + 0x4c);
  iVar5 = *(int *)(param_2 + 0x4d);
  uVar12 = (long)iVar5 - (long)(int)uVar4;
  if ((int)uVar12 != 0) {
    lVar9 = param_2[0x4c];
    if (iVar5 + ~uVar4 == 0) {
LAB_010a7e18:
      psVar15 = (short *)(lVar9 + (uVar12 + (long)(int)uVar4) * 0x38 + -0x14);
      do {
        if (*psVar15 == 0) {
          *psVar15 = 0x35;
        }
        uVar4 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar4;
        psVar15 = psVar15 + -0x1c;
      } while (uVar4 != 0);
    }
    else {
      uVar1 = (ulong)(iVar5 + ~uVar4) + 1;
      uVar14 = uVar1 & 0x1fffffffe;
      uVar12 = uVar12 - uVar14;
      psVar15 = (short *)(lVar9 + (long)iVar5 * 0x38 + -0x4c);
      uVar16 = uVar14;
      do {
        if (psVar15[0x1c] == 0) {
          psVar15[0x1c] = 0x35;
          sVar3 = *psVar15;
        }
        else {
          sVar3 = *psVar15;
        }
        if (sVar3 == 0) {
          *psVar15 = 0x35;
        }
        uVar16 = uVar16 - 2;
        psVar15 = psVar15 + -0x38;
      } while (uVar16 != 0);
      if (uVar1 != uVar14) goto LAB_010a7e18;
    }
    iVar5 = *(int *)(param_2 + 0x4d);
  }
  if (iVar5 == 0) {
    local_68 = 0;
  }
  else {
    FUN_010bdd1c(param_2 + 0x4c);
    local_68 = *(undefined4 *)(param_2 + 0x4d);
  }
  local_70 = (undefined4 *)param_2[0x4c];
  FUN_010b0aa0(param_2 + 0x71,&local_70);
  *(undefined4 *)(param_2 + 0x73) = *(undefined4 *)(param_2 + 0x4e);
  FUN_010be574(param_2 + 0x4f);
  local_108 = (long *)*param_3;
  *param_3 = 0;
  plVar6 = *(long **)(param_4 + 0x28);
  local_118 = (long *)0x0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_121 = 0;
  uStack_120 = 0;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 010a7ea8 to 010a7eaf has its CatchHandler @ 010a7fa8 */
    local_118 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,&local_140);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
                    /* try { // try from 010a7eb8 to 010a7ecb has its CatchHandler @ 010a7fd0 */
  FUN_010a806c(&local_70,param_2 + 0x4f,&local_108,&local_140);
  puVar13 = local_70;
  local_70 = (undefined4 *)0xffffffffffffffff;
  if (local_118 != (long *)0x0) {
                    /* try { // try from 010a7ee8 to 010a7eef has its CatchHandler @ 010a7fa4 */
    (**(code **)(*local_118 + 0x18))(local_118,&local_140);
    local_118 = (long *)0x0;
  }
  plVar6 = local_108;
  if (local_108 != (long *)0x0) {
    if (*(int *)(*local_108 + -4) != 0) {
      pvVar11 = (void *)(*local_108 + -8);
      iVar5 = FUN_013a0a00(0xffffffff,pvVar11);
      if (iVar5 == 1) {
        operator_delete__(pvVar11);
      }
    }
    operator_delete(plVar6);
  }
  *param_1 = puVar13;
  local_108 = (long *)0xffffffffffffffff;
joined_r0x010a7f40:
  if (local_48 != (undefined8 *)0x0) {
    FUN_00c41138(local_48,*(undefined4 *)(local_48 + 1));
    pvVar11 = (void *)*local_48;
    if (*(int *)((long)local_48 + 0xc) != 0) {
      memset(pvVar11,0,(long)*(int *)((long)local_48 + 0xc) * 0x58);
      pvVar11 = (void *)*local_48;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete__(pvVar11);
    }
    operator_delete(local_48);
  }
  return;
}

