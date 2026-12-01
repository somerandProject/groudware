// rea decompile_all
// name: FUN_00d3d818
// address: 0xd3d818
// body: available
// range: 0xd3d818-0xd3e257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d3d818(long param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  long *plVar16;
  long lVar17;
  void *pvVar18;
  ulong uVar19;
  int iVar20;
  void *pvVar21;
  int iVar22;
  long lVar23;
  long *local_3b0;
  undefined1 auStack_3a8 [320];
  long local_268;
  int *local_260;
  int *local_258;
  long local_250 [33];
  undefined1 auStack_148 [40];
  long local_120;
  undefined *local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *local_100;
  ulong uStack_f8;
  char *local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined6 uStack_96;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  long *local_88;
  char *local_80;
  int iStack_78;
  undefined4 uStack_74;
  
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_250,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x9170000002a,param_1 + 0x10,0
               ,uVar5);
  if (local_250[0] != 0) {
    uVar1 = *(uint *)(param_1 + 0x988);
    if (uVar1 < 7) {
      local_c0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar1];
      uVar13 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar1 * 4);
    }
    else {
      uVar13 = 3;
      local_c0 = &DAT_002873af;
    }
    uStack_b8 = CONCAT44(uStack_b8._4_4_,uVar13);
    iStack_78 = 3;
    local_b0 = 0x2c6e94;
    uStack_ac = 0;
    uStack_a8 = 5;
    local_80 = "%{}";
                    /* try { // try from 00d3d8dc to 00d3d97b has its CatchHandler @ 00d3e2f0 */
    FUN_008bcf9c(local_250,&local_b0,&local_80,&local_c0);
    local_100 = &DAT_0029b1fb;
    local_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_f8 = CONCAT44(uStack_f8._4_4_,3);
    local_80 = (char *)0x0;
    iStack_78 = 0;
    uStack_b8 = uStack_f8;
    local_c0 = &DAT_0029b1fb;
    FUN_0117da1c(&local_b0,&local_80,&local_100,&local_c0);
    uStack_c8 = CONCAT44(uStack_a4,uStack_a8);
    local_d0 = (char *)CONCAT44(uStack_ac,local_b0);
    lVar7 = local_250[0] + 0x40;
    FUN_0117db64(lVar7,&local_d0);
    uStack_e8 = CONCAT44(uStack_74,iStack_78);
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0x1d);
    local_e0 = "Rtp::Session::finishOurAnswer";
    local_f0 = local_80;
    FUN_0117d7a0(lVar7,&local_e0,&local_f0);
    FUN_0117dc58(lVar7,&local_100);
  }
  FUN_0109275c(local_250);
  pvVar18 = *(void **)(param_1 + 0xef0);
  *(undefined8 *)(param_1 + 0xef0) = 0;
  if (pvVar18 != (void *)0x0) {
    FUN_00d2e524(pvVar18);
    operator_delete(pvVar18);
  }
  lVar17 = param_1 + 0x1038;
  FUN_0120b790(local_250,lVar17);
  lVar7 = param_1 + 0xef8;
  local_260 = (int *)0x0;
  local_258 = (int *)0x0;
  local_268 = 0;
                    /* try { // try from 00d3d9c4 to 00d3d9cf has its CatchHandler @ 00d3e304 */
  FUN_0120b790(auStack_3a8,lVar7);
                    /* try { // try from 00d3d9d0 to 00d3d9ef has its CatchHandler @ 00d3e2d0 */
  FUN_00d360dc(param_1,local_250,&local_258,&local_260,&local_268,auStack_3a8);
  FUN_00d2e524(auStack_3a8);
  if (((local_258 == (int *)0x0) && (local_260 == (int *)0x0)) && (local_268 == 0)) {
                    /* try { // try from 00d3da10 to 00d3da3b has its CatchHandler @ 00d3e2cc */
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_b0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x92d0000002a,param_1 + 0x10
                 ,0,uVar5);
    if (CONCAT44(uStack_ac,local_b0) != 0) {
      uVar1 = *(uint *)(param_1 + 0x988);
      if (uVar1 < 7) {
        local_d0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar1];
        uVar13 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar1 * 4);
      }
      else {
        uVar13 = 3;
        local_d0 = "!!!";
      }
      uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar13);
      uStack_b8._0_4_ = 3;
      local_80 = "State";
      iStack_78 = 5;
      local_c0 = &DAT_0029b1fb;
                    /* try { // try from 00d3db4c to 00d3dc77 has its CatchHandler @ 00d3e2e0 */
      FUN_008bcf9c(&local_b0,&local_80,&local_c0,&local_d0);
      local_110 = &DAT_0029b1fb;
      lVar7 = CONCAT44(uStack_ac,local_b0);
      local_80 = (char *)0x0;
      iStack_78 = 0;
      uStack_108 = 3;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_c0 = (undefined *)0x0;
      uStack_b8 = (ulong)uStack_b8._4_4_ << 0x20;
      local_d0 = "%{}";
      FUN_0117da1c(&local_80,&local_c0,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_74,iStack_78);
      lVar7 = lVar7 + 0x40;
      local_e0 = local_80;
      FUN_0117db64(lVar7,&local_e0);
      uStack_e8._0_4_ = 0x1d;
      local_f0 = "Rtp::Session::finishOurAnswer";
      uStack_f8 = uStack_b8;
      local_100 = local_c0;
      FUN_0117d7a0(lVar7,&local_f0,&local_100);
      FUN_0117dc58(lVar7,&local_110);
      local_110 = &DAT_0029b1fb;
      lVar7 = CONCAT44(uStack_ac,local_b0);
      local_80 = (char *)0x0;
      iStack_78 = 0;
      uStack_108 = 3;
      uStack_c8._0_4_ = 3;
      uStack_c8._4_4_ = uStack_104;
      local_c0 = (undefined *)0x0;
      uStack_b8 = uStack_b8 & 0xffffffff00000000;
      local_d0 = "%{}";
      FUN_0117da1c(&local_80,&local_c0,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_74,iStack_78);
      lVar7 = lVar7 + 0x40;
      local_e0 = local_80;
      FUN_0117db64(lVar7,&local_e0);
      uStack_e8 = CONCAT44(uStack_e8._4_4_,0x21);
      local_f0 = "\nCannot start/update RTP session.";
      uStack_f8 = uStack_b8;
      local_100 = local_c0;
      FUN_0117d7a0(lVar7,&local_f0,&local_100);
      FUN_0117dc58(lVar7,&local_110);
      local_c0 = &DAT_0029b1fb;
      uStack_c8 = CONCAT44(uStack_c8._4_4_,0x32);
      local_d0 = "No acceptable audio, video or text message stream.";
      local_80 = "Reason";
      uStack_b8 = CONCAT44(uStack_b8._4_4_,3);
      iStack_78 = 6;
                    /* try { // try from 00d3dcac to 00d3dcbf has its CatchHandler @ 00d3e270 */
      FUN_008e22fc(&local_b0,&local_80,&local_c0,&local_d0);
    }
    FUN_0109275c(&local_b0);
    pvVar18 = *(void **)(param_1 + 0xef0);
    *(undefined8 *)(param_1 + 0xef0) = 0;
    if (pvVar18 != (void *)0x0) {
      FUN_00d2e524(pvVar18);
      operator_delete(pvVar18);
    }
    if (*(int *)(param_1 + 0x988) != 4) {
      if (*(int *)(param_1 + 0x988) - 1U < 2) {
        plVar6 = *(long **)(param_1 + 0xa68);
        *(undefined8 *)(param_1 + 0xa68) = 0;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 8))();
        }
        plVar6 = *(long **)(param_1 + 0xa70);
        *(undefined8 *)(param_1 + 0xa70) = 0;
        if (plVar6 != (long *)0x0) {
          (**(code **)(*plVar6 + 8))();
        }
      }
      *(undefined4 *)(param_1 + 0x988) = 4;
                    /* try { // try from 00d3dd3c to 00d3dd5f has its CatchHandler @ 00d3e304 */
      FUN_0109f05c(param_1 + 0x9a0);
      if (*(int *)(param_1 + 0x988) - 3U < 2) {
        FUN_00d44a24(param_1);
        FUN_00d436dc(param_1);
      }
    }
    goto LAB_00d3e1d4;
  }
  if (*(char *)(param_1 + 0x4d) != '\0') {
                    /* try { // try from 00d3da88 to 00d3da9f has its CatchHandler @ 00d3e304 */
    FUN_012263bc(param_1 + 0x508);
    FUN_012263bc(param_1 + 0x5bc);
    FUN_012263bc(param_1 + 0x784);
    uStack_a8 = 3;
    local_b0 = 0x2a8e48;
    uStack_ac = 0;
                    /* try { // try from 00d3dabc to 00d3dac3 has its CatchHandler @ 00d3e2c8 */
    plVar6 = (long *)FUN_00d3e330(auStack_148,&local_b0);
    iVar22 = (int)plVar6[1];
    if (iVar22 < 2) {
      if (iVar22 != 1) {
        if (*(int *)((long)plVar6 + 0xc) < 1) {
                    /* try { // try from 00d3dd78 to 00d3ddd7 has its CatchHandler @ 00d3e2c8 */
          FUN_007470d0(plVar6,1);
          iVar22 = (int)plVar6[1];
          if (iVar22 == 1) goto LAB_00d3ddc0;
        }
        iVar9 = iVar22 + -1;
        do {
          bVar4 = iVar9 != -1;
          iVar9 = iVar9 + 1;
          puVar8 = (undefined8 *)(*plVar6 + (long)iVar22 * 0x10);
          puVar8[1] = 0;
          *(undefined1 *)((long)puVar8 + 0xc) = 0;
          *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
          iVar22 = (int)plVar6[1] + 1;
          *(int *)(plVar6 + 1) = iVar22;
        } while (bVar4);
      }
    }
    else {
      *(uint *)(plVar6 + 1) = iVar22 - 1U;
      FUN_0121c4d4(*plVar6 + (ulong)(iVar22 - 1U) * 0x10);
      for (iVar22 = iVar22 + -2; iVar22 != 0; iVar22 = iVar22 + -1) {
        lVar10 = (long)(int)plVar6[1] + -1;
        *(int *)(plVar6 + 1) = (int)lVar10;
        FUN_0121c4d4(*plVar6 + lVar10 * 0x10);
      }
    }
LAB_00d3ddc0:
    puVar8 = (undefined8 *)*plVar6;
    *(undefined4 *)(puVar8 + 1) = 0;
    *(undefined1 *)*puVar8 = 0;
    FUN_01226458(param_1 + 0x508);
    if (*(int *)(param_1 + 0xa38) == 0) {
      if ((local_258 != (int *)0x0) && ((*(byte *)(param_1 + 0xa58) & 1) != 0)) {
                    /* try { // try from 00d3e224 to 00d3e227 has its CatchHandler @ 00d3e25c */
        FUN_00d3e7bc(param_1,*(undefined8 *)(local_120 + (long)*local_258 * 8),param_1 + 0x5a8);
      }
      if ((local_260 != (int *)0x0) && ((*(byte *)(param_1 + 0xa58) >> 2 & 1) != 0)) {
                    /* try { // try from 00d3e250 to 00d3e253 has its CatchHandler @ 00d3e258 */
        FUN_00d3e7bc(param_1,*(undefined8 *)(local_120 + (long)*local_260 * 8),param_1 + 0x770);
      }
    }
  }
                    /* try { // try from 00d3dde4 to 00d3ddef has its CatchHandler @ 00d3e304 */
  FUN_0120c228(lVar17,local_250);
                    /* try { // try from 00d3ddf0 to 00d3ddf7 has its CatchHandler @ 00d3e2c4 */
  pvVar18 = operator_new(0x140);
                    /* try { // try from 00d3ddfc to 00d3de03 has its CatchHandler @ 00d3e2b4 */
  FUN_0120b790(pvVar18,lVar17);
  pvVar21 = *(void **)(param_1 + 0xef0);
  *(void **)(param_1 + 0xef0) = pvVar18;
  if ((pvVar21 != pvVar18) && (pvVar21 != (void *)0x0)) {
    FUN_00d2e524(pvVar21);
    operator_delete(pvVar21);
  }
                    /* try { // try from 00d3de2c to 00d3de4f has its CatchHandler @ 00d3e304 */
  FUN_01215688(lVar17);
  piVar3 = local_258;
  piVar15 = local_260;
  FUN_00d38b3c(param_1,*(undefined8 *)(param_1 + 0xef0),local_258,local_260,lVar7);
  if (piVar3 != (int *)0x0) {
    FUN_00d3ea78(param_1,lVar17,*(undefined8 *)(param_1 + 0xef0),piVar3,lVar7);
    piVar15 = local_260;
  }
  if (piVar15 != (int *)0x0) {
    FUN_00d3ea78(param_1,lVar17,*(undefined8 *)(param_1 + 0xef0),piVar15,lVar7);
  }
  if (local_268 != 0) {
    *(undefined4 *)(local_268 + 4) = 1;
  }
  uStack_8c = 0;
  uStack_90 = 0;
  local_b0 = 0x13e64c8;
  uStack_ac = 0;
  uStack_a8 = (undefined4)param_1;
  uStack_a4 = (undefined4)((ulong)param_1 >> 0x20);
  local_88 = (long *)&local_b0;
  uStack_a0 = 0x9440;
  uStack_9e = 0xd3;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_96 = 0;
                    /* try { // try from 00d3decc to 00d3ded3 has its CatchHandler @ 00d3e2a4 */
  plVar6 = operator_new(0x60);
  *plVar6 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar6 + 1);
  plVar6[8] = 0;
  *plVar6 = (long)&PTR_FUN_013e64a0;
  plVar6[4] = 0;
  plVar6[3] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  *(undefined8 *)((long)plVar6 + 0x37) = 0;
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00d3df20 to 00d3df23 has its CatchHandler @ 00d3e260 */
    lVar7 = (**(code **)(*local_88 + 0x10))();
    plVar6[8] = lVar7;
  }
  piVar3 = local_258;
  piVar15 = local_260;
  lVar7 = local_268;
  local_260 = (int *)0x0;
  local_258 = (int *)0x0;
  local_268 = 0;
  plVar6[9] = (long)piVar3;
  plVar6[10] = (long)piVar15;
  plVar6[0xb] = lVar7;
  plVar6[1] = (long)"/builds/master/acrobits/siplib/src/Rtp.cpp";
  plVar6[2] = 0x97f0000002a;
                    /* try { // try from 00d3df58 to 00d3df5f has its CatchHandler @ 00d3e27c */
  local_3b0 = plVar6;
  FUN_0109ecb0(param_1 + 0x16c0,&local_3b0);
  if (local_3b0 != (long *)0x0) {
    (**(code **)(*local_3b0 + 8))();
  }
  uVar11 = (ulong)*(uint *)(param_1 + 0x1030);
  local_3b0 = (long *)0xffffffffffffffff;
  if (*(uint *)(param_1 + 0x1030) != 0) {
    uVar19 = 0;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x1028) + uVar19 * 8);
      uVar1 = *(uint *)(lVar7 + 0x2e0);
      uVar12 = (ulong)uVar1;
      if (uVar1 != 0) {
        piVar15 = (int *)(*(long *)(lVar7 + 0x2d8) + 8);
        do {
          if (9 < *piVar15) {
            plVar6 = (long *)&DAT_002bc31a;
            if (*(long **)(piVar15 + -2) != (long *)0x0) {
              plVar6 = *(long **)(piVar15 + -2);
            }
            if (*plVar6 == 0x7361682d7074727a && (short)plVar6[1] == 0x3a68) goto LAB_00d3dfb0;
          }
          piVar15 = piVar15 + 4;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0xef0) + 0x130) + uVar19 * 8);
      iVar22 = *(int *)(lVar7 + 0x2e0);
      if (iVar22 != 0) {
        iVar9 = -iVar22;
        iVar20 = -iVar22;
        lVar17 = (long)iVar22;
        do {
          iVar20 = iVar20 + 1;
          lVar10 = *(long *)(lVar7 + 0x2d8);
          lVar23 = lVar17 + -1;
          puVar8 = (undefined8 *)(lVar10 + lVar23 * 0x10);
          if (9 < *(int *)(puVar8 + 1)) {
            plVar16 = (long *)*puVar8;
            plVar6 = (long *)&DAT_002bc31a;
            if (plVar16 != (long *)0x0) {
              plVar6 = plVar16;
            }
            if (*plVar6 == 0x7361682d7074727a && (short)plVar6[1] == 0x3a68) {
              iVar14 = *(int *)(lVar7 + 0x2e0);
              iVar22 = iVar14 - (int)lVar17;
              iVar2 = iVar14 - (int)lVar23;
              if (iVar2 <= iVar22) {
                iVar22 = iVar2;
              }
              if (iVar22 != 0) {
                lVar10 = lVar10 + lVar17 * 0x10;
                uVar1 = iVar14 + iVar9;
                if (iVar14 + iVar20 <= iVar14 + iVar9) {
                  uVar1 = iVar14 + iVar20;
                }
                lVar17 = (ulong)uVar1 << 4;
                do {
                  FUN_0121cd54(lVar10 + -0x10,lVar10,0,0x7fffffff);
                  lVar17 = lVar17 + -0x10;
                  lVar10 = lVar10 + 0x10;
                } while (lVar17 != 0);
                iVar14 = *(int *)(lVar7 + 0x2e0);
                lVar10 = *(long *)(lVar7 + 0x2d8);
              }
              *(int *)(lVar7 + 0x2e0) = (int)((long)iVar14 + -1);
              FUN_0121c4d4(lVar10 + ((long)iVar14 + -1) * 0x10);
            }
          }
          iVar9 = iVar9 + 1;
          lVar17 = lVar23;
        } while ((int)lVar23 != 0);
        uVar11 = (ulong)*(uint *)(param_1 + 0x1030);
      }
LAB_00d3dfb0:
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar11);
  }
                    /* try { // try from 00d3e0fc to 00d3e0ff has its CatchHandler @ 00d3e304 */
  FUN_01215688(*(undefined8 *)(param_1 + 0xef0));
  uStack_a4 = 0;
  uStack_a0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  *(int *)(param_1 + 0x11b0) = *(int *)(param_1 + 0x11b0) + 1;
  local_b0 = 1;
                    /* try { // try from 00d3e12c to 00d3e133 has its CatchHandler @ 00d3e278 */
  FUN_0104f834(&local_b0);
  local_80 = (char *)((ulong)&local_b0 | 4);
  iStack_78 = local_b0 + -1;
                    /* try { // try from 00d3e150 to 00d3e157 has its CatchHandler @ 00d3e274 */
  FUN_0121cc9c(*(long *)(param_1 + 0xef0) + 0x30,&local_80);
  if (*(int *)(param_1 + 0x988) != 4) {
    if (*(int *)(param_1 + 0x988) - 1U < 2) {
      plVar6 = *(long **)(param_1 + 0xa68);
      *(undefined8 *)(param_1 + 0xa68) = 0;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 8))();
      }
      plVar6 = *(long **)(param_1 + 0xa70);
      *(undefined8 *)(param_1 + 0xa70) = 0;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 8))();
      }
    }
    *(undefined4 *)(param_1 + 0x988) = 4;
                    /* try { // try from 00d3e1b0 to 00d3e1d3 has its CatchHandler @ 00d3e304 */
    FUN_0109f05c(param_1 + 0x9a0);
    if (*(int *)(param_1 + 0x988) - 3U < 2) {
      FUN_00d44a24(param_1);
      FUN_00d436dc(param_1);
    }
  }
LAB_00d3e1d4:
  FUN_00d2e524(local_250);
  return;
}

