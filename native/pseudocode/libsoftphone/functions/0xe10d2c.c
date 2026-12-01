// rea decompile_all
// name: FUN_00e10d2c
// address: 0xe10d2c
// body: available
// range: 0xe10d2c-0xe114e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e10d2c(long param_1,long *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined4 uVar14;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  undefined *puVar18;
  int iVar19;
  int iVar20;
  long *plVar21;
  long *local_148;
  long *local_140;
  long *local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  long *local_110;
  int local_108;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar10 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar20 = (int)uVar2 % 0x80;
  iVar19 = 0x80 - iVar20;
  if (iVar10 <= 0x80 - iVar20) {
    iVar19 = iVar10;
  }
  uVar9 = uVar2;
  if ((iVar19 == 0) &&
     (iVar10 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar10, iVar10 == 0x80)) {
    uVar9 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar9) {
      uVar2 = uVar9;
    }
    iVar20 = uVar9 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar20 * 8 + 0x918) = "failDelayedRequests";
  *(uint *)(param_1 + 0x914) = uVar9 + 1;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_110,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0xccf00000031,
               param_1 + 0x10,0,uVar4);
  plVar5 = local_110;
  if (local_110 != (long *)0x0) {
    local_80 = (long *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d4;
    iStack_78 = 0;
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e10e3c to 00e10e9f has its CatchHandler @ 00e114f4 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_74,iStack_78);
    plVar5 = plVar5 + 8;
    local_b0 = local_80;
    FUN_0117db64(plVar5,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x20;
    local_c0 = "Sip::Shared::failDelayedRequests";
    local_d0 = local_90;
    FUN_0117d7a0(plVar5,&local_c0,&local_d0);
    FUN_0117dc58(plVar5,&local_e0);
    uVar2 = *(uint *)(param_1 + 0x370);
    if (uVar2 < 4) {
      local_a0 = (&PTR_DAT_013e8798)[(int)uVar2];
      uVar14 = *(undefined4 *)(&DAT_002cf310 + (long)(int)uVar2 * 4);
    }
    else {
      uVar14 = 3;
      local_a0 = &DAT_002873af;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar14);
    local_90 = &DAT_0029b1fb;
    uStack_88 = 3;
    iStack_78 = 0x14;
    local_80 = (long *)0x2a353a;
                    /* try { // try from 00e10efc to 00e10f0f has its CatchHandler @ 00e114f0 */
    uVar4 = FUN_008bcf9c(&local_110,&local_80,&local_90,&local_a0);
    local_90 = &DAT_0029b1fb;
    local_b0 = (long *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0x4a8));
    local_80 = (long *)0x2a354f;
    iStack_78 = 0x1a;
    uStack_88 = 3;
                    /* try { // try from 00e10f38 to 00e10f47 has its CatchHandler @ 00e114ec */
    uVar4 = FUN_008e24ac(uVar4,&local_80,&local_90,&local_b0);
    local_90 = &DAT_0029b1fb;
    uStack_88 = 3;
    local_c0 = (char *)CONCAT44(local_c0._4_4_,*(undefined4 *)(param_1 + 0x4b8));
    local_80 = (long *)0x2b2403;
    iStack_78 = 0x1b;
                    /* try { // try from 00e10f6c to 00e10f7b has its CatchHandler @ 00e114e8 */
    uVar4 = FUN_008e24ac(uVar4,&local_80,&local_90,&local_c0);
    local_120 = "Number of Delayed Requests";
    local_118 = 0x1a;
    local_130 = "%{}+%{}";
    local_128 = 7;
    local_80 = (long *)CONCAT44(local_80._4_4_,*(undefined4 *)(param_1 + 0x4c8));
    local_90 = (undefined *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_1 + 0x4d8));
                    /* try { // try from 00e10fb4 to 00e10fc7 has its CatchHandler @ 00e114e4 */
    FUN_00e287bc(uVar4,&local_120,&local_130,&local_80,&local_90);
  }
  FUN_0109275c(&local_110);
  uVar2 = *(uint *)(param_1 + 0x4a8);
  uVar11 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    do {
      uVar17 = uVar11 - 1;
      lVar12 = *(long *)(param_1 + 0x4a0);
      pvVar16 = *(void **)(lVar12 + uVar17 * 8);
      if (pvVar16 != (void *)0x0) {
        FUN_0122c6f4(pvVar16);
        operator_delete(pvVar16);
        lVar12 = *(long *)(param_1 + 0x4a0);
      }
      *(undefined8 *)(lVar12 + uVar17 * 8) = 0;
      bVar1 = 1 < uVar11;
      uVar11 = uVar17;
    } while (bVar1);
  }
  if (uVar2 != 0) {
    local_80 = *(long **)(param_1 + 0x4a0);
    iStack_78 = *(int *)(param_1 + 0x4a8);
    local_110 = local_80 + (int)uVar2;
    local_108 = iStack_78 - uVar2;
    FUN_00cbb34c(&local_80,&local_110);
    *(uint *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) - uVar2;
  }
  iVar10 = *(int *)(param_1 + 0x4b8);
  if (iVar10 != 0) {
    do {
      local_110 = (long *)(*(long *)(param_1 + 0x4b0) + (long)iVar10 * 0x10);
      puVar18 = (undefined *)local_110[-1];
      local_80 = local_110 + -2;
      lVar12 = *local_80;
      iStack_78 = 1;
      local_108 = 0;
      local_90 = puVar18;
      FUN_00e3a890(&local_80,&local_110);
      *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + -1;
                    /* try { // try from 00e110bc to 00e110c7 has its CatchHandler @ 00e115a0 */
      FUN_011331b8(param_1 + 0x598,lVar12);
      if (puVar18 != (undefined *)0x0) {
        FUN_0122c6f4(puVar18);
        operator_delete(puVar18);
      }
      iVar10 = *(int *)(param_1 + 0x4b8);
    } while (iVar10 != 0);
  }
  iVar10 = *(int *)(param_1 + 0x4c8);
  while (iVar10 != 0) {
    plVar21 = *(long **)(*(long *)(param_1 + 0x4c0) + (long)(iVar10 + -1) * 8);
    *(int *)(param_1 + 0x4c8) = iVar10 + -1;
    lVar12 = *plVar21;
    local_110 = plVar21;
                    /* try { // try from 00e11128 to 00e1112f has its CatchHandler @ 00e1158c */
    plVar5 = operator_new(0x58);
    *plVar5 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar5 + 1);
    *plVar5 = (long)&PTR_FUN_013e8600;
    plVar5[8] = 0;
    plVar5[6] = 0;
    plVar5[5] = 0;
    *(undefined8 *)((long)plVar5 + 0x37) = 0;
    plVar5[4] = 0;
    plVar5[3] = 0;
    if ((long *)plVar21[0x14] != (long *)0x0) {
                    /* try { // try from 00e1116c to 00e1116f has its CatchHandler @ 00e11518 */
      lVar6 = (**(code **)(*(long *)plVar21[0x14] + 8))();
      plVar5[8] = lVar6;
    }
    lVar6 = param_2[1];
    plVar5[9] = *param_2;
    plVar5[10] = lVar6;
    if (lVar6 != 0) {
      FUN_013a0a00(1,lVar6 + 8);
    }
    plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar5[2] = 0xcf400000031;
                    /* try { // try from 00e111a0 to 00e111a7 has its CatchHandler @ 00e11564 */
    local_138 = plVar5;
    FUN_0109ecb0(lVar12 + 0x18,&local_138);
    if (local_138 != (long *)0x0) {
      (**(code **)(*local_138 + 8))();
    }
    plVar5 = local_110;
    local_138 = (long *)0xffffffffffffffff;
    if (local_110 != (long *)0x0) {
      FUN_00e3989c(local_110);
      operator_delete(plVar5);
    }
    iVar10 = *(int *)(param_1 + 0x4c8);
  }
  iVar10 = *(int *)(param_1 + 0x4d8);
  while (iVar10 != 0) {
    plVar21 = *(long **)(*(long *)(param_1 + 0x4d0) + (long)(iVar10 + -1) * 8);
    *(int *)(param_1 + 0x4d8) = iVar10 + -1;
    lVar12 = *plVar21;
    local_110 = plVar21;
                    /* try { // try from 00e11224 to 00e1122b has its CatchHandler @ 00e11550 */
    plVar5 = operator_new(0x58);
    *plVar5 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar5 + 1);
    *plVar5 = (long)&PTR_FUN_013e8600;
    plVar5[8] = 0;
    plVar5[6] = 0;
    plVar5[5] = 0;
    *(undefined8 *)((long)plVar5 + 0x37) = 0;
    plVar5[4] = 0;
    plVar5[3] = 0;
    if ((long *)plVar21[0x24] != (long *)0x0) {
                    /* try { // try from 00e11268 to 00e1126b has its CatchHandler @ 00e11508 */
      lVar6 = (**(code **)(*(long *)plVar21[0x24] + 8))();
      plVar5[8] = lVar6;
    }
    lVar6 = param_2[1];
    plVar5[9] = *param_2;
    plVar5[10] = lVar6;
    if (lVar6 != 0) {
      FUN_013a0a00(1,lVar6 + 8);
    }
    plVar5[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
    plVar5[2] = 0xd0000000031;
                    /* try { // try from 00e1129c to 00e112a3 has its CatchHandler @ 00e11528 */
    local_140 = plVar5;
    FUN_0109ecb0(lVar12 + 0x58,&local_140);
    if (local_140 != (long *)0x0) {
      (**(code **)(*local_140 + 8))();
    }
    plVar5 = local_110;
    local_140 = (long *)0xffffffffffffffff;
    if (local_110 != (long *)0x0) {
      FUN_00e37e44(local_110);
      operator_delete(plVar5);
    }
    iVar10 = *(int *)(param_1 + 0x4d8);
  }
  iVar10 = *(int *)(param_1 + 0x518);
  if (iVar10 != 0) {
    iVar19 = -iVar10;
    iVar20 = -iVar10;
    lVar12 = (long)iVar10;
    do {
      iVar20 = iVar20 + 1;
      lVar6 = lVar12 + -1;
      plVar5 = *(long **)(*(long *)(param_1 + 0x510) + lVar6 * 0x18 + 0x10);
      while ((int)plVar5[0x29] != 0) {
        iVar10 = (int)plVar5[0x29] + -1;
        plVar21 = *(long **)(plVar5[0x28] + (long)iVar10 * 8);
        *(int *)(plVar5 + 0x29) = iVar10;
        local_110 = plVar21;
        if ((*plVar5 != 0) && (plVar21[0xe] != 0)) {
          lVar15 = *plVar21;
                    /* try { // try from 00e11358 to 00e1135f has its CatchHandler @ 00e115ec */
          plVar7 = operator_new(0x58);
          *plVar7 = (long)&PTR_LAB_013b4b08;
          FUN_0109b820(plVar7 + 1);
          plVar7[8] = 0;
          *plVar7 = (long)&PTR_FUN_013e8600;
          plVar7[6] = 0;
          plVar7[5] = 0;
          *(undefined8 *)((long)plVar7 + 0x37) = 0;
          plVar7[4] = 0;
          plVar7[3] = 0;
          if ((long *)plVar21[0xe] != (long *)0x0) {
                    /* try { // try from 00e113ac to 00e113af has its CatchHandler @ 00e115b4 */
            lVar8 = (**(code **)(*(long *)plVar21[0xe] + 8))();
            plVar7[8] = lVar8;
          }
          lVar8 = param_2[1];
          plVar7[9] = *param_2;
          plVar7[10] = lVar8;
          if (lVar8 != 0) {
            FUN_013a0a00(1,lVar8 + 8);
          }
          plVar7[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Shared.cpp";
          plVar7[2] = 0xd1300000031;
                    /* try { // try from 00e113e8 to 00e113ef has its CatchHandler @ 00e115c4 */
          local_148 = plVar7;
          FUN_0109ecb0(lVar15 + 0x18,&local_148);
          if (local_148 != (long *)0x0) {
            (**(code **)(*local_148 + 8))();
          }
          local_148 = (long *)0xffffffffffffffff;
        }
        FUN_00e270fc(&local_110);
      }
      if ((*plVar5 == 0 && plVar5[0x33] == 0) && (int)plVar5[0x2b] == 0) {
        lVar15 = *(long *)(param_1 + 0x510);
        iVar13 = *(int *)(param_1 + 0x518);
        iVar10 = iVar13 - (int)lVar12;
        iVar3 = iVar13 - (int)lVar6;
        if (iVar3 <= iVar10) {
          iVar10 = iVar3;
        }
        pvVar16 = *(void **)(lVar15 + lVar6 * 0x18 + 0x10);
        if (iVar10 != 0) {
          lVar15 = lVar15 + lVar12 * 0x18;
          uVar2 = iVar13 + iVar19;
          if (iVar13 + iVar20 <= iVar13 + iVar19) {
            uVar2 = iVar13 + iVar20;
          }
          lVar12 = (ulong)uVar2 * 0x18;
          do {
            FUN_0121cd54(lVar15 + -0x18,lVar15,0,0x7fffffff);
            lVar12 = lVar12 + -0x18;
            *(undefined8 *)(lVar15 + -8) = *(undefined8 *)(lVar15 + 0x10);
            lVar15 = lVar15 + 0x18;
          } while (lVar12 != 0);
          iVar13 = *(int *)(param_1 + 0x518);
          lVar15 = *(long *)(param_1 + 0x510);
        }
        *(int *)(param_1 + 0x518) = (int)((long)iVar13 + -1);
        FUN_0121c4d4(lVar15 + ((long)iVar13 + -1) * 0x18);
        if (pvVar16 != (void *)0x0) {
          FUN_00e38d84(pvVar16);
          operator_delete(pvVar16);
        }
      }
      iVar19 = iVar19 + 1;
      lVar12 = lVar6;
    } while ((int)lVar6 != 0);
  }
  return;
}

