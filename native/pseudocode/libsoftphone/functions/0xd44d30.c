// rea decompile_all
// name: FUN_00d44d30
// address: 0xd44d30
// body: available
// range: 0xd44d30-0xd45297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d44d30(long param_1)

{
  undefined **ppuVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined **ppuVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined **ppuVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined ***pppuVar18;
  undefined4 *puVar19;
  long *plVar20;
  size_t __n;
  long lVar21;
  undefined4 *puVar22;
  undefined **local_b0;
  undefined **local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined **local_90;
  long lStack_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  undefined **local_48;
  
  bVar8 = false;
  local_90 = (undefined **)0x0;
LAB_00d44d74:
  do {
    do {
                    /* try { // try from 00d44d78 to 00d44d7f has its CatchHandler @ 00d45300 */
      FUN_00ccd34c(&local_48,*(undefined8 *)(param_1 + 0x1528));
      ppuVar15 = local_48;
      ppuVar6 = local_90;
      local_48 = (undefined **)0x0;
      local_90 = ppuVar15;
      if ((ppuVar6 != ppuVar15) && (ppuVar6 != (undefined **)0x0)) {
        FUN_0121c4d4(ppuVar6 + 8);
        FUN_0121c4d4(ppuVar6 + 6);
        FUN_0121c4d4(ppuVar6 + 4);
        FUN_0121c4d4(ppuVar6 + 2);
        FUN_0121c4d4(ppuVar6);
        operator_delete(ppuVar6);
        ppuVar6 = local_48;
        if (local_48 != (undefined **)0x0) {
          ppuVar1 = local_48 + 4;
          FUN_0121c4d4(local_48 + 8);
          FUN_0121c4d4(ppuVar6 + 6);
          FUN_0121c4d4(ppuVar1);
          FUN_0121c4d4(ppuVar6 + 2);
          FUN_0121c4d4(ppuVar6);
          operator_delete(ppuVar6);
        }
      }
      if (ppuVar15 == (undefined **)0x0) {
        local_90 = (undefined **)0x0;
        while( true ) {
                    /* try { // try from 00d45118 to 00d4511f has its CatchHandler @ 00d452ec */
          FUN_00ccd2e0(&local_48,*(undefined8 *)(param_1 + 0x1528));
          ppuVar15 = local_48;
          local_48 = (undefined **)0x0;
          FUN_00cd57d8(&local_90,ppuVar15);
          ppuVar15 = local_90;
          FUN_00cc0ecc(&local_48);
          if (ppuVar15 == (undefined **)0x0) break;
          if ((local_90[0xf] != (undefined *)0x0) || (local_90[0x10] != (undefined *)0x0)) {
                    /* try { // try from 00d45158 to 00d4515b has its CatchHandler @ 00d452e8 */
            uVar10 = FUN_0109f52c(local_90 + 2);
            ppuVar15 = local_90;
            local_90 = (undefined **)0x0;
            if ((uVar10 & 1) == 0) {
              local_b0 = ppuVar15;
                    /* try { // try from 00d45100 to 00d4510b has its CatchHandler @ 00d452d8 */
              FUN_00d457a8(param_1,&local_b0);
              pppuVar18 = &local_b0;
            }
            else {
              local_a8 = ppuVar15;
                    /* try { // try from 00d45170 to 00d4517b has its CatchHandler @ 00d452c8 */
              FUN_00d45418(param_1,&local_a8);
              pppuVar18 = &local_a8;
            }
            FUN_00cc0ecc(pppuVar18);
          }
        }
        FUN_00cc0ecc(&local_90);
        lVar21 = *(long *)(param_1 + 0x1528);
        uStack_6c = 0;
        uStack_70 = 0;
        local_90 = &PTR_LAB_013e6350;
        local_80 = FUN_00d44d30;
        uStack_78 = 0;
        lStack_88 = param_1;
        local_68 = &local_90;
                    /* try { // try from 00d451b4 to 00d451bb has its CatchHandler @ 00d452a8 */
        plVar20 = operator_new(0x48);
        *plVar20 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar20 + 1);
        plVar20[8] = 0;
        *plVar20 = (long)&PTR_LAB_013ccaa8;
        plVar20[4] = 0;
        plVar20[3] = 0;
        plVar20[6] = 0;
        plVar20[5] = 0;
        *(undefined8 *)((long)plVar20 + 0x37) = 0;
        if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00d45208 to 00d4520b has its CatchHandler @ 00d45298 */
          lVar12 = (*(code *)(*local_68)[2])();
          plVar20[8] = lVar12;
        }
        plVar20[1] = (long)"/builds/master/acrobits/siplib/src/Rtp.cpp";
        plVar20[2] = 0x13850000002a;
        plVar13 = *(long **)(lVar21 + 0x120);
        *(long **)(lVar21 + 0x120) = plVar20;
        if ((plVar13 != plVar20) && (plVar13 != (long *)0x0)) {
          (**(code **)(*plVar13 + 8))();
        }
        if ((*(int *)(lVar21 + 0x264) != *(int *)(lVar21 + 0x260)) &&
           (*(int *)(lVar21 + 0x27c) != *(int *)(lVar21 + 0x278))) {
          FUN_0109f05c(lVar21 + 0x110);
        }
        if (bVar8) {
          FUN_00d3a0f0(param_1);
        }
        return;
      }
      bVar7 = false;
      local_48 = (undefined **)((ulong)local_48 & 0xffffffff00000000);
      if (*(int *)(ppuVar15 + 5) == 3) {
        psVar2 = (short *)&DAT_002bc31a;
        if ((short *)ppuVar15[4] != (short *)0x0) {
          psVar2 = (short *)ppuVar15[4];
        }
        if (*psVar2 == 0x3030 && (char)psVar2[1] == '0') {
          local_98 = *(undefined4 *)(ppuVar15 + 7);
          local_a0 = &DAT_002bc31a;
          if ((undefined4 *)ppuVar15[6] != (undefined4 *)0x0) {
            local_a0 = (undefined4 *)ppuVar15[6];
          }
                    /* try { // try from 00d44e60 to 00d44e6b has its CatchHandler @ 00d452c0 */
          uVar10 = FUN_00cc4b98(&local_48,&local_a0);
          if ((uVar10 & 1) != 0) {
            bVar7 = (int)local_48 == 200;
            goto LAB_00d44e7c;
          }
        }
        bVar7 = false;
        iVar9 = *(int *)(param_1 + 0x1590);
        if (iVar9 != 0) goto LAB_00d44e94;
LAB_00d44ec0:
        iVar9 = *(int *)(param_1 + 0x15f8);
joined_r0x00d44ec4:
        __n = (size_t)iVar9;
        if (iVar9 == 0) goto LAB_00d44ef8;
LAB_00d44ec8:
        if ((int)__n != *(int *)(ppuVar15 + 1)) goto LAB_00d44ef8;
        puVar22 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0x15f0) != (undefined4 *)0x0) {
          puVar22 = *(undefined4 **)(param_1 + 0x15f0);
        }
        puVar19 = &DAT_002bc31a;
        if ((undefined4 *)*ppuVar15 != (undefined4 *)0x0) {
          puVar19 = (undefined4 *)*ppuVar15;
        }
        iVar9 = memcmp(puVar22,puVar19,__n);
        if (iVar9 != 0) goto LAB_00d44ef8;
        goto LAB_00d44f58;
      }
LAB_00d44e7c:
      iVar9 = *(int *)(param_1 + 0x1590);
      if (iVar9 == 0) goto LAB_00d44ec0;
LAB_00d44e94:
      if (iVar9 != *(int *)(ppuVar15 + 1)) goto LAB_00d44ec0;
      puVar19 = *(undefined4 **)(param_1 + 0x1588);
      puVar22 = &DAT_002bc31a;
      if (puVar19 != (undefined4 *)0x0) {
        puVar22 = puVar19;
      }
      puVar16 = &DAT_002bc31a;
      if ((undefined4 *)*ppuVar15 != (undefined4 *)0x0) {
        puVar16 = (undefined4 *)*ppuVar15;
      }
      iVar9 = memcmp(puVar22,puVar16,(long)iVar9);
      if (iVar9 != 0) goto LAB_00d44ec0;
      *(undefined4 *)(param_1 + 0x1590) = 0;
      *(undefined1 *)puVar19 = 0;
      uVar3 = *(uint *)(param_1 + 0x1580);
      uVar4 = *(uint *)(param_1 + 0x1578);
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar3 / uVar4;
      }
      uVar4 = uVar3 - uVar5 * uVar4;
      uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
      *(uint *)(param_1 + 0x1580) = uVar3 + 1;
      uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x1570) + uVar10);
      *(undefined8 *)(*(long *)(param_1 + 0x1570) + uVar10) = 0;
      FUN_00cc30d4(uVar11);
      ppuVar15 = local_90;
      uVar11 = 0;
      if (bVar7 == false) {
        uVar11 = 4;
      }
                    /* try { // try from 00d4501c to 00d45027 has its CatchHandler @ 00d452bc */
      FUN_00d45314(param_1,local_90 + 2,bVar7,uVar11);
      if (!bVar8) {
        bVar8 = *(int *)(param_1 + 0x1584) != *(int *)(param_1 + 0x1580);
        iVar9 = *(int *)(param_1 + 0x15f8);
        goto joined_r0x00d44ec4;
      }
      bVar8 = true;
      __n = (size_t)*(int *)(param_1 + 0x15f8);
      if (*(int *)(param_1 + 0x15f8) != 0) goto LAB_00d44ec8;
LAB_00d44ef8:
      uVar3 = *(uint *)(param_1 + 0x15e8);
    } while (*(uint *)(param_1 + 0x15ec) == uVar3);
    uVar4 = *(uint *)(param_1 + 0x15e0);
    iVar9 = *(int *)(ppuVar15 + 3);
    uVar5 = 0;
    if (uVar4 != 0) {
      uVar5 = uVar3 / uVar4;
    }
    puVar22 = &DAT_002bc31a;
    if ((undefined4 *)ppuVar15[2] != (undefined4 *)0x0) {
      puVar22 = (undefined4 *)ppuVar15[2];
    }
    puVar14 = *(undefined8 **)
               (**(long **)(*(long *)(param_1 + 0x15d8) + (long)(int)(uVar3 - uVar5 * uVar4) * 8) +
               0x20);
    puVar16 = (undefined4 *)*puVar14;
    puVar19 = &DAT_002bc31a;
    if (puVar16 != (undefined4 *)0x0) {
      puVar19 = puVar16;
    }
  } while ((*(int *)(puVar14 + 1) != iVar9) ||
          ((iVar9 != 0 && (iVar9 = memcmp(puVar19,puVar22,(long)iVar9), iVar9 != 0))));
LAB_00d44f58:
  if (bVar7 == false) {
    puVar22 = *(undefined4 **)(param_1 + 0x15f0);
  }
  else {
    puVar22 = *(undefined4 **)(param_1 + 0x15f0);
    puVar19 = &DAT_002bc31a;
    if ((undefined4 *)*ppuVar15 != (undefined4 *)0x0) {
      puVar19 = (undefined4 *)*ppuVar15;
    }
    puVar16 = &DAT_002bc31a;
    if (puVar22 != (undefined4 *)0x0) {
      puVar16 = puVar22;
    }
    if (((int)__n != *(int *)(ppuVar15 + 1)) ||
       (((int)__n != 0 && (iVar9 = memcmp(puVar16,puVar19,__n), iVar9 != 0)))) goto LAB_00d4509c;
  }
  uVar3 = *(uint *)(param_1 + 0x15e0);
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = *(uint *)(param_1 + 0x15e8) / uVar3;
  }
  plVar20 = *(long **)(*(long *)(param_1 + 0x15d8) +
                      (long)(int)(*(uint *)(param_1 + 0x15e8) - uVar4 * uVar3) * 8);
  *(undefined4 *)(param_1 + 0x15f8) = 0;
  *(undefined1 *)puVar22 = 0;
  if (bVar7 == false) {
LAB_00d4503c:
                    /* try { // try from 00d4503c to 00d450eb has its CatchHandler @ 00d452c4 */
    FUN_00cc2138(plVar20);
  }
  else {
    if ((int)plVar20[0x10] != 1) {
      if ((int)plVar20[0x10] == 0) {
                    /* try { // try from 00d44fcc to 00d44fd3 has its CatchHandler @ 00d452c4 */
        FUN_00cc1e08(plVar20);
        goto LAB_00d4509c;
      }
      goto LAB_00d4503c;
    }
    FUN_00cc20ec(plVar20);
  }
  uVar11 = 0;
  if (bVar7 == false) {
    uVar11 = 4;
  }
  FUN_00d45314(param_1,*(undefined8 *)(*plVar20 + 0x20),bVar7,uVar11);
  uVar3 = *(uint *)(param_1 + 0x15e8);
  uVar4 = *(uint *)(param_1 + 0x15e0);
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar5 = uVar3 / uVar4;
  }
  uVar4 = uVar3 - uVar5 * uVar4;
  uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3;
  *(uint *)(param_1 + 0x15e8) = uVar3 + 1;
  pvVar17 = *(void **)(*(long *)(param_1 + 0x15d8) + uVar10);
  *(undefined8 *)(*(long *)(param_1 + 0x15d8) + uVar10) = 0;
  if (pvVar17 != (void *)0x0) {
    FUN_00cc1fd4(pvVar17);
    operator_delete(pvVar17);
  }
LAB_00d4509c:
  if (bVar8) {
    bVar8 = true;
  }
  else if (*(int *)(param_1 + 0x15ec) == *(int *)(param_1 + 0x15e8)) {
    bVar8 = false;
  }
  else {
    bVar8 = *(int *)(param_1 + 0x15f8) == 0;
  }
  goto LAB_00d44d74;
}

