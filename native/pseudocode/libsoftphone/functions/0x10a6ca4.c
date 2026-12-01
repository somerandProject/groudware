// rea decompile_all
// name: FUN_010a6ca4
// address: 0x10a6ca4
// body: available
// range: 0x10a6ca4-0x10a72bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a6ca4(undefined8 *param_1,undefined8 *param_2,long *param_3,long param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  short sVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  undefined4 *puVar14;
  ulong uVar15;
  short *psVar16;
  ulong uVar17;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  long *local_128;
  long *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  long *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  long *local_98;
  long *local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined8 *local_48;
  
  if (*(char *)((long)param_2 + 0x23b) != '\x03') {
    plVar7 = *(long **)((long)param_2 + 0x22bU & 0xfffffffffffffff8);
    puVar14 = *(undefined4 **)*param_3;
    local_70 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      local_70 = puVar14;
    }
    local_68 = puVar14[-1];
    (**(code **)(*plVar7 + 0x10))(plVar7,&local_70,param_5);
  }
  local_48 = (undefined8 *)0x0;
  if (*(char *)((long)param_2 + 0x223) == '\x03') {
LAB_010a6da4:
    puVar14 = *(undefined4 **)*param_3;
    local_88 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      local_88 = puVar14;
    }
    local_80 = puVar14[-1];
                    /* try { // try from 010a6dc0 to 010a6dcf has its CatchHandler @ 010a7338 */
    FUN_010a7390(param_2,&local_48,&local_88);
    if (local_48 == (undefined8 *)0x0) {
      if (*(int *)(param_2 + 0xd) != 0) {
        local_98 = (long *)*param_3;
        *param_3 = 0;
        plVar7 = *(long **)(param_4 + 0x28);
        local_a8 = (long *)0x0;
        uStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        local_b1 = 0;
        uStack_b0 = 0;
        if (plVar7 != (long *)0x0) {
                    /* try { // try from 010a6f4c to 010a6f53 has its CatchHandler @ 010a7300 */
          local_a8 = (long *)(**(code **)(*plVar7 + 0x10))(plVar7,&local_d0);
          *(undefined8 *)(param_4 + 0x28) = 0;
        }
                    /* try { // try from 010a6f60 to 010a6f6f has its CatchHandler @ 010a7308 */
        FUN_010a7878(param_1,param_2 + 0x4f,&local_98,&local_d0);
        if (local_a8 != (long *)0x0) {
                    /* try { // try from 010a6f80 to 010a6f87 has its CatchHandler @ 010a72fc */
          (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
          local_a8 = (long *)0x0;
        }
        plVar7 = local_98;
        if (local_98 != (long *)0x0) {
          if (*(int *)(*local_98 + -4) != 0) {
            pvVar11 = (void *)(*local_98 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar11);
            if (iVar6 == 1) {
              operator_delete__(pvVar11);
            }
          }
          operator_delete(plVar7);
        }
        local_98 = (long *)0xffffffffffffffff;
        goto LAB_010a6ebc;
      }
      plVar9 = (long *)*param_3;
                    /* try { // try from 010a6fd8 to 010a6fdf has its CatchHandler @ 010a72f8 */
      plVar7 = operator_new(0x10);
      lVar10 = *plVar9;
      if (*(int *)(lVar10 + -4) != 0) {
        FUN_013a0a00(1,lVar10 + -8);
      }
      *plVar7 = lVar10;
      plVar12 = *(long **)(param_4 + 0x28);
      uStack_f0 = 0;
      plVar7[1] = plVar9[1];
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      local_f1 = 0;
      uStack_100 = 0;
      local_e8 = (long *)0x0;
      local_d8 = plVar7;
                    /* try { // try from 010a702c to 010a7033 has its CatchHandler @ 010a72d0 */
      if ((plVar12 != (long *)0x0) &&
         (local_e8 = (long *)(**(code **)(*plVar12 + 8))(plVar12,&local_110),
         local_e8 != (long *)0x0)) {
                    /* try { // try from 010a7044 to 010a704b has its CatchHandler @ 010a72c0 */
        (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
        local_e8 = (long *)0x0;
      }
      if (*(int *)(*plVar7 + -4) != 0) {
        pvVar11 = (void *)(*plVar7 + -8);
        iVar6 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar6 == 1) {
          operator_delete__(pvVar11);
        }
      }
      operator_delete(plVar7);
      local_d8 = (long *)0xffffffffffffffff;
      if (*(int *)(param_2 + 0x4d) != 0) {
        iVar6 = *(int *)(param_2 + 0x4d) + -1;
        lVar10 = param_2[0x4c] + (long)iVar6 * 0x38;
        *(int *)(param_2 + 0x4d) = iVar6;
        FUN_0121c4d4(lVar10 + 0x28);
        FUN_0121c4d4(lVar10);
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          lVar10 = param_2[0x4c] + ((long)*(int *)(param_2 + 0x4d) + -1) * 0x38;
          *(int *)(param_2 + 0x4d) = (int)((long)*(int *)(param_2 + 0x4d) + -1);
          FUN_0121c4d4(lVar10 + 0x28);
          FUN_0121c4d4(lVar10);
        }
      }
      uVar4 = *(uint *)(param_2 + 0x4d);
                    /* try { // try from 010a70f4 to 010a71fb has its CatchHandler @ 010a7320 */
      FUN_0131215c(param_2,param_2 + 0x4c);
      iVar6 = *(int *)(param_2 + 0x4d);
      uVar13 = (long)iVar6 - (long)(int)uVar4;
      if ((int)uVar13 != 0) {
        lVar10 = param_2[0x4c];
        if (iVar6 + ~uVar4 == 0) {
LAB_010a7198:
          psVar16 = (short *)(lVar10 + (uVar13 + (long)(int)uVar4) * 0x38 + -0x14);
          do {
            if (*psVar16 == 0) {
              *psVar16 = 0x35;
            }
            uVar4 = (int)uVar13 - 1;
            uVar13 = (ulong)uVar4;
            psVar16 = psVar16 + -0x1c;
          } while (uVar4 != 0);
        }
        else {
          uVar1 = (ulong)(iVar6 + ~uVar4) + 1;
          uVar15 = uVar1 & 0x1fffffffe;
          uVar13 = uVar13 - uVar15;
          psVar16 = (short *)(lVar10 + (long)iVar6 * 0x38 + -0x4c);
          uVar17 = uVar15;
          do {
            if (psVar16[0x1c] == 0) {
              psVar16[0x1c] = 0x35;
              sVar3 = *psVar16;
            }
            else {
              sVar3 = *psVar16;
            }
            if (sVar3 == 0) {
              *psVar16 = 0x35;
            }
            uVar17 = uVar17 - 2;
            psVar16 = psVar16 + -0x38;
          } while (uVar17 != 0);
          if (uVar1 != uVar15) goto LAB_010a7198;
        }
        iVar6 = *(int *)(param_2 + 0x4d);
      }
      if (iVar6 == 0) {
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
      local_118 = (long *)*param_3;
      *param_3 = 0;
      plVar7 = *(long **)(param_4 + 0x28);
      local_128 = (long *)0x0;
      uStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      uStack_140 = 0;
      local_131 = 0;
      uStack_130 = 0;
      if (plVar7 != (long *)0x0) {
                    /* try { // try from 010a7228 to 010a722f has its CatchHandler @ 010a72c8 */
        local_128 = (long *)(**(code **)(*plVar7 + 0x10))(plVar7,&local_150);
        *(undefined8 *)(param_4 + 0x28) = 0;
      }
                    /* try { // try from 010a7238 to 010a724b has its CatchHandler @ 010a72e0 */
      FUN_010a7878(&local_70,param_2 + 0x4f,&local_118,&local_150);
      puVar14 = local_70;
      local_70 = (undefined4 *)0xffffffffffffffff;
      if (local_128 != (long *)0x0) {
                    /* try { // try from 010a7268 to 010a726f has its CatchHandler @ 010a72c4 */
        (**(code **)(*local_128 + 0x18))(local_128,&local_150);
        local_128 = (long *)0x0;
      }
      plVar7 = local_118;
      if (local_118 != (long *)0x0) {
        if (*(int *)(*local_118 + -4) != 0) {
          pvVar11 = (void *)(*local_118 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar6 == 1) {
            operator_delete__(pvVar11);
          }
        }
        operator_delete(plVar7);
      }
      *param_1 = puVar14;
      local_118 = (long *)0xffffffffffffffff;
      goto LAB_010a6ebc;
    }
  }
  else {
    plVar7 = *(long **)((long)param_2 + 0x213U & 0xfffffffffffffff8);
    puVar14 = *(undefined4 **)*param_3;
    local_70 = &DAT_002bc31a;
    if (puVar14 != (undefined4 *)0x0) {
      local_70 = puVar14;
    }
    local_68 = puVar14[-1];
                    /* try { // try from 010a6d8c to 010a6d97 has its CatchHandler @ 010a7334 */
    (**(code **)(*plVar7 + 0x18))(&local_78,plVar7,&local_70);
    local_48 = local_78;
    if (local_78 == (undefined8 *)0x0) goto LAB_010a6da4;
  }
                    /* try { // try from 010a6dd8 to 010a6ddf has its CatchHandler @ 010a737c */
  puVar8 = operator_new(0x18);
  uVar2 = *param_2;
  lVar10 = param_2[1];
  *puVar8 = &PTR_LAB_013f3330;
  puVar8[1] = uVar2;
  puVar8[2] = lVar10;
  if (lVar10 != 0) {
    FUN_013a0a00(1,lVar10 + 8);
  }
                    /* try { // try from 010a6e08 to 010a6e0f has its CatchHandler @ 010a7364 */
  plVar7 = operator_new(0x58);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar9 = *(long **)(param_4 + 0x28);
  plVar7[8] = 0;
  *plVar7 = (long)&PTR_FUN_013f3350;
  plVar7[4] = 0;
  plVar7[3] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  *(undefined8 *)((long)plVar7 + 0x37) = 0;
  if (plVar9 != (long *)0x0) {
                    /* try { // try from 010a6e5c to 010a6e5f has its CatchHandler @ 010a7324 */
    lVar10 = (**(code **)(*plVar9 + 8))();
    plVar7[8] = lVar10;
  }
  puVar5 = local_48;
  lVar10 = *param_3;
  *param_3 = 0;
  local_48 = (undefined8 *)0x0;
  plVar7[9] = lVar10;
  plVar7[10] = (long)puVar5;
  plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp";
  plVar7[2] = 0x70c00000039;
                    /* try { // try from 010a6e94 to 010a6e9b has its CatchHandler @ 010a733c */
  local_90 = plVar7;
  FUN_0109ecb0(puVar8 + 1,&local_90);
  if (local_90 != (long *)0x0) {
    (**(code **)(*local_90 + 8))();
  }
  *param_1 = puVar8;
  local_90 = (long *)0xffffffffffffffff;
LAB_010a6ebc:
  puVar8 = local_48;
  if (local_48 != (undefined8 *)0x0) {
    *(undefined4 *)(local_48 + 1) = 0;
    pvVar11 = (void *)*local_48;
    if (*(int *)((long)local_48 + 0xc) != 0) {
      memset(pvVar11,0,(long)*(int *)((long)local_48 + 0xc) * 0x28);
      pvVar11 = (void *)*puVar8;
    }
    if (pvVar11 != (void *)0x0) {
      operator_delete__(pvVar11);
    }
    operator_delete(puVar8);
  }
  return;
}

