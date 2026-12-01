// rea decompile_all
// name: FUN_00d46b38
// address: 0xd46b38
// body: available
// range: 0xd46b38-0xd475bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d471a0) */
/* WARNING: Removing unreachable block (ram,0x00d46bd4) */
/* WARNING: Removing unreachable block (ram,0x00d46d58) */
/* WARNING: Removing unreachable block (ram,0x00d46ca4) */

void FUN_00d46b38(long param_1,long param_2,long param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined **ppuVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  int iVar15;
  ulong uVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  long lVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined4 *local_110;
  long local_108;
  undefined **local_100;
  undefined4 *local_f8;
  long local_f0;
  undefined4 *local_e8;
  long local_e0;
  undefined4 *local_d8;
  undefined4 *local_d0;
  long local_c8;
  long local_c0;
  undefined **local_b8;
  long *local_b0;
  long *local_a8;
  undefined **local_a0;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined ***local_78;
  undefined4 local_70 [4];
  
  piVar21 = *(int **)(param_3 + 0xd8);
  if (param_4 == (int *)0x0) {
    bVar6 = false;
    bVar5 = false;
    bVar3 = false;
    if (piVar21 == (int *)0x0) goto LAB_00d46d9c;
LAB_00d46da0:
    FUN_010f92c4(param_3 + 0x20);
    iVar9 = *(int *)(param_3 + 0x70);
    if (iVar9 != 0) {
      iVar15 = iVar9;
      while( true ) {
        iVar15 = iVar15 + -1;
        *(int *)(param_3 + 0x70) = (int)((long)iVar9 + -1);
        if (*(long *)(*(long *)(param_3 + 0x68) + ((long)iVar9 + -1) * 8) != 0) {
                    /* try { // try from 00d46dcc to 00d46dcf has its CatchHandler @ 00d47728 */
          FUN_010fbebc();
        }
        if (iVar15 == 0) break;
        iVar9 = *(int *)(param_3 + 0x70);
      }
    }
    iVar9 = *(int *)(param_3 + 0x98);
    *(undefined4 *)(param_3 + 0x78) = 0;
    if (iVar9 != 0) {
      iVar15 = iVar9;
      while( true ) {
        iVar15 = iVar15 + -1;
        *(int *)(param_3 + 0x98) = (int)((long)iVar9 + -1);
        if (*(long *)(*(long *)(param_3 + 0x90) + ((long)iVar9 + -1) * 8) != 0) {
                    /* try { // try from 00d46e08 to 00d46e0b has its CatchHandler @ 00d47724 */
          FUN_010fbebc();
        }
        if (iVar15 == 0) break;
        iVar9 = *(int *)(param_3 + 0x98);
      }
    }
    lVar19 = *(long *)(param_3 + 0xb0);
    lVar11 = *(long *)(param_3 + 0xb8);
    *(undefined8 *)(param_3 + 0xb0) = 0;
    *(undefined8 *)(param_3 + 0xb8) = 0;
    if (lVar11 != 0) {
                    /* try { // try from 00d46e28 to 00d46e2b has its CatchHandler @ 00d476dc */
      FUN_010fbebc();
    }
    if (lVar19 != 0) {
                    /* try { // try from 00d46e30 to 00d46e37 has its CatchHandler @ 00d476d8 */
      FUN_010fbebc(lVar19);
    }
    FUN_00d842e0(*(long *)(param_3 + 0x130) + 8);
  }
  else {
    if (piVar21 == (int *)0x0) {
      bVar6 = false;
      bVar3 = false;
      bVar5 = true;
    }
    else {
      if (*param_4 == *piVar21) {
        bVar5 = piVar21[0x3a] == 0 && piVar21[0x3e] == 0;
      }
      else {
        bVar5 = true;
      }
      if (*piVar21 != *param_4) {
        bVar6 = false;
        bVar3 = false;
        goto LAB_00d46da0;
      }
      iVar9 = piVar21[0x3a];
      puVar20 = &DAT_002bc31a;
      if (*(undefined4 **)(piVar21 + 0x38) != (undefined4 *)0x0) {
        puVar20 = *(undefined4 **)(piVar21 + 0x38);
      }
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_4 + 0x38) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_4 + 0x38);
      }
      if ((iVar9 == param_4[0x3a]) &&
         ((iVar9 == 0 || (iVar9 = memcmp(puVar20,puVar1,(long)iVar9), iVar9 == 0)))) {
        iVar9 = piVar21[0x3e];
        puVar20 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar21 + 0x3c) != (undefined4 *)0x0) {
          puVar20 = *(undefined4 **)(piVar21 + 0x3c);
        }
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(param_4 + 0x3c) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(param_4 + 0x3c);
        }
        if (iVar9 != param_4[0x3e]) goto LAB_00d46c7c;
        if (iVar9 == 0) {
          bVar6 = true;
        }
        else {
          iVar9 = memcmp(puVar20,puVar1,(long)iVar9);
          bVar6 = iVar9 == 0;
        }
      }
      else {
LAB_00d46c7c:
        bVar6 = false;
      }
      iVar9 = piVar21[0x3a];
      iVar15 = piVar21[0x3e];
      if (iVar9 == 0 && iVar15 == 0) {
        bVar3 = false;
        if (!bVar6) {
          bVar6 = false;
          goto LAB_00d46d9c;
        }
      }
      else {
        puVar20 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar21 + 0x38) != (undefined4 *)0x0) {
          puVar20 = *(undefined4 **)(piVar21 + 0x38);
        }
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(param_4 + 0x38) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(param_4 + 0x38);
        }
        if ((iVar9 == param_4[0x3a]) &&
           ((iVar9 == 0 || (iVar9 = memcmp(puVar20,puVar1,(long)iVar9), iVar9 == 0)))) {
          puVar20 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar21 + 0x3c) != (undefined4 *)0x0) {
            puVar20 = *(undefined4 **)(piVar21 + 0x3c);
          }
          puVar1 = &DAT_002bc31a;
          if (*(undefined4 **)(param_4 + 0x3c) != (undefined4 *)0x0) {
            puVar1 = *(undefined4 **)(param_4 + 0x3c);
          }
          if ((iVar15 == param_4[0x3e]) &&
             ((iVar15 == 0 || (iVar9 = memcmp(puVar20,puVar1,(long)iVar15), iVar9 == 0)))) {
            bVar3 = false;
            if (bVar6) goto LAB_00d46d48;
            bVar3 = false;
            bVar6 = false;
            goto LAB_00d46d9c;
          }
        }
        bVar3 = true;
        uVar18 = *(undefined8 *)(param_3 + 0x80);
        uVar22 = *(undefined8 *)(param_3 + 0x88);
        *(undefined8 *)(param_3 + 0x80) = *(undefined8 *)(param_3 + 0x90);
        *(undefined8 *)(param_3 + 0x90) = uVar18;
        *(undefined8 *)(param_3 + 0x88) = *(undefined8 *)(param_3 + 0x98);
        *(undefined8 *)(param_3 + 0x98) = uVar22;
        if (!bVar6) {
          bVar6 = false;
          goto LAB_00d46da0;
        }
      }
LAB_00d46d48:
      if (*(int *)(param_3 + 0x78) == 0) {
        bVar6 = true;
        uVar18 = *(undefined8 *)(param_3 + 0x50);
        uVar22 = *(undefined8 *)(param_3 + 0x58);
        *(undefined8 *)(param_3 + 0x50) = *(undefined8 *)(param_3 + 0x68);
        uVar2 = *(undefined4 *)(param_3 + 0x60);
        *(undefined8 *)(param_3 + 0x68) = uVar18;
        *(undefined8 *)(param_3 + 0x58) = *(undefined8 *)(param_3 + 0x70);
        *(undefined8 *)(param_3 + 0x70) = uVar22;
        *(undefined4 *)(param_3 + 0x60) = 0;
        *(undefined4 *)(param_3 + 0x78) = uVar2;
      }
      else {
        bVar6 = true;
      }
    }
LAB_00d46d9c:
    if (bVar3) goto LAB_00d46da0;
  }
  bVar7 = param_4 == (int *)0x0;
  bVar8 = param_2 == 0;
  if (!bVar8 && !bVar7) {
    FUN_010f9278(param_3 + 0x20,*(long *)(*(long *)(param_2 + 0x130) + (long)*param_4 * 8) + 0xc0);
  }
  bVar3 = (bool)(bVar3 | bVar5);
  if ((bVar3) || (!bVar6)) {
    local_98 = CONCAT44(local_98._4_4_,(int)local_98);
    if (bVar3) goto LAB_00d46e9c;
  }
  else if (*(int *)(param_3 + 0x78) == 0) {
LAB_00d46e9c:
    FUN_010fd368(&local_a8,param_3 + 0x40,param_4 + 0x40,*(undefined4 *)(param_1 + 0x1638));
    local_a0 = (undefined **)0x0;
    local_98._0_4_ = 0;
    local_98._4_4_ = 0;
    uStack_90 = 0;
    if (local_a8 != (long *)0x0) {
      local_a0 = (undefined **)*local_a8;
      local_98._0_4_ = (int)local_a8[1];
      *local_a8 = 0;
      *(undefined4 *)(local_a8 + 1) = 0;
      local_98._4_4_ = (int)*(undefined8 *)((long)local_a8 + 0xc);
      uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)local_a8 + 0xc) >> 0x20);
      *(undefined4 *)((long)local_a8 + 0xc) = 0;
      *(undefined4 *)(local_a8 + 2) = 0;
    }
    FUN_00d54c00(param_3 + 0x68,&local_a0);
    *(undefined4 *)(param_3 + 0x78) = uStack_90;
    if ((int)local_98 != 0) {
      iVar9 = (int)local_98;
      do {
        iVar9 = iVar9 + -1;
        lVar19 = (long)(int)local_98;
        local_98._0_4_ = (int)(lVar19 + -1);
        if (local_a0[lVar19 + -1] != (undefined *)0x0) {
                    /* try { // try from 00d46f24 to 00d46f27 has its CatchHandler @ 00d47720 */
          FUN_010fbebc();
        }
      } while (iVar9 != 0);
    }
    if (local_98._4_4_ != 0) {
      memset(local_a0,0,(long)local_98._4_4_ << 3);
    }
    if (local_a0 != (undefined **)0x0) {
      operator_delete__(local_a0);
    }
    local_a0 = (undefined **)0xffffffffffffffff;
    local_98._0_4_ = 0x7fffffff;
    local_98._4_4_ = 0x3fffffff;
    if (local_a8 != (long *)0x0) {
      FUN_00d54b70(local_a8);
      operator_delete(local_a8);
    }
    local_a8 = (long *)0xffffffffffffffff;
    iVar9 = *(int *)(param_1 + 0x520);
    if (*(int *)(param_3 + 0x70) <= *(int *)(param_1 + 0x520)) {
      iVar9 = *(int *)(param_3 + 0x70);
    }
    FUN_00d4785c(param_3 + 0x68,iVar9);
    local_98 = CONCAT44(local_98._4_4_,(int)local_98);
    if ((bVar3) &&
       (local_98 = CONCAT44(local_98._4_4_,(int)local_98), *(int *)(param_3 + 0x70) != 0)) {
      local_98 = param_1 + 0x1630;
      lVar19 = *(long *)(param_3 + 0x130);
      uStack_7c = 0;
      local_a0 = &PTR_LAB_013e6558;
      local_78 = &local_a0;
      uStack_80 = 0;
      uStack_90 = 0xd47948;
      uStack_8c = 0;
      uStack_88 = 0;
                    /* try { // try from 00d46fe4 to 00d46feb has its CatchHandler @ 00d4770c */
      plVar10 = operator_new(0x50);
      *plVar10 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar10 + 1);
      plVar10[8] = 0;
      *plVar10 = (long)&PTR_LAB_013e6530;
      plVar10[4] = 0;
      plVar10[3] = 0;
      plVar10[6] = 0;
      plVar10[5] = 0;
      *(undefined8 *)((long)plVar10 + 0x37) = 0;
      if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 00d47038 to 00d4703b has its CatchHandler @ 00d476c8 */
        lVar11 = (*(code *)(*local_78)[2])();
        plVar10[8] = lVar11;
      }
      lVar19 = lVar19 + 8;
      plVar10[9] = lVar19;
      plVar10[1] = (long)"/builds/master/acrobits/siplib/src/Rtp.cpp";
      plVar10[2] = 0x16a90000002a;
                    /* try { // try from 00d47060 to 00d47067 has its CatchHandler @ 00d476e0 */
      local_b0 = plVar10;
      FUN_00d83d48(lVar19,&local_b0);
      if (local_b0 != (long *)0x0) {
        (**(code **)(*local_b0 + 8))();
      }
      local_b0 = (long *)0xffffffffffffffff;
    }
  }
  if (!bVar6) {
    if (bVar8 || bVar7) {
      return;
    }
    goto LAB_00d47584;
  }
  if (*(int *)(param_3 + 0x78) == 0) {
    FUN_010fd7f8(param_3 + 0x68,param_3 + 0x90,param_3 + 0x50,0);
  }
  if (bVar8 || bVar7) {
    return;
  }
  if ((*(int *)(param_1 + 0x1638) != 1) || (*(long *)(param_4 + 0x44) == 0)) goto LAB_00d47584;
  piVar21 = param_4 + 0x46;
  FUN_00d47b70(&local_b8,param_3 + 0x68,1,*(long *)(param_4 + 0x44),piVar21);
  if (local_b8 == (undefined **)0x0) {
    uVar13 = (ulong)*(uint *)(param_3 + 0x48);
    plVar10 = (long *)(param_3 + 0x40);
    if (*(uint *)(param_3 + 0x48) == 0) {
LAB_00d471a8:
                    /* try { // try from 00d471a8 to 00d471bb has its CatchHandler @ 00d4761c */
      local_c0 = 0;
      FUN_00d47d20(&local_a0,plVar10,1,0);
                    /* try { // try from 00d471c4 to 00d471cb has its CatchHandler @ 00d47610 */
      FUN_010fa5bc(&local_c8,local_a0,*(undefined8 *)(param_4 + 0x44));
      lVar19 = local_c8;
      local_c8 = 0;
      local_c0 = lVar19;
      FUN_00d47dbc(&local_c8);
      FUN_00d47dbc(&local_a0);
    }
    else {
      uVar16 = 0;
      uVar18 = *(undefined8 *)(param_4 + 0x44);
      do {
        piVar14 = *(int **)(*plVar10 + uVar16 * 8);
        if (*piVar14 == 1) {
          uVar12 = FUN_009fa6cc(piVar14 + 8,uVar18);
          uVar13 = (ulong)*(uint *)(param_3 + 0x48);
          if ((uVar12 & 1) != 0) break;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar13);
      local_c0 = 0;
      if (((int)uVar13 <= (int)uVar16) ||
         (lVar19 = *(long *)(*plVar10 +
                            (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 | (uVar16 & 0xffffffff) << 3
                            )), lVar19 == 0)) goto LAB_00d471a8;
                    /* try { // try from 00d47158 to 00d4715f has its CatchHandler @ 00d475c8 */
      FUN_010fa9b8(lVar19);
      local_c0 = lVar19;
    }
    uVar13 = (ulong)(uint)param_4[0x42];
    if (param_4[0x42] == 0) {
LAB_00d47260:
                    /* try { // try from 00d47260 to 00d4729b has its CatchHandler @ 00d47688 */
      local_d0 = (undefined4 *)0x0;
      FUN_00d47ddc(&local_d8);
      puVar20 = local_d8;
      local_d8 = (undefined4 *)0x0;
      local_d0 = puVar20;
      FUN_00d47dbc(&local_d8);
      *puVar20 = 1;
      uVar18 = FUN_00d3fff8(puVar20 + 8,piVar21);
    }
    else {
      uVar16 = 0;
      do {
        piVar14 = *(int **)(*(long *)(param_4 + 0x40) + uVar16 * 8);
        if (*piVar14 == 1) {
          uVar12 = FUN_009fa6cc(piVar14 + 8,piVar21);
          uVar13 = (ulong)(uint)param_4[0x42];
          if ((uVar12 & 1) != 0) break;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar13);
      local_d0 = (undefined4 *)0x0;
      if (((int)uVar13 <= (int)uVar16) ||
         (puVar20 = *(undefined4 **)
                     (*(long *)(param_4 + 0x40) +
                     (-(uVar16 >> 0x1f & 1) & 0xfffffff800000000 | (uVar16 & 0xffffffff) << 3)),
         puVar20 == (undefined4 *)0x0)) goto LAB_00d47260;
                    /* try { // try from 00d47244 to 00d4724b has its CatchHandler @ 00d475c4 */
      uVar18 = FUN_010fa9b8(puVar20);
      local_d0 = puVar20;
    }
    local_e0 = lVar19;
    if (lVar19 != 0) {
      uVar18 = FUN_010fa9b8(lVar19);
    }
    puVar20 = local_d0;
    local_e8 = local_d0;
    if (local_d0 != (undefined4 *)0x0) {
                    /* try { // try from 00d472a8 to 00d472af has its CatchHandler @ 00d47608 */
      uVar18 = FUN_010fa9b8(local_d0);
    }
    local_70[0] = *(undefined4 *)(param_1 + 0x1638);
                    /* try { // try from 00d472b8 to 00d472cb has its CatchHandler @ 00d47648 */
    FUN_00d54d40(&local_a0,uVar18,&local_e0,&local_e8,local_70);
    ppuVar17 = local_a0;
    local_a0 = (undefined **)0x0;
    if (ppuVar17 != (undefined **)0x0) {
                    /* try { // try from 00d472d8 to 00d472df has its CatchHandler @ 00d475f8 */
      FUN_010fbeac(ppuVar17);
    }
    FUN_00d54e14(local_a0);
    ppuVar4 = local_b8;
    local_b8 = ppuVar17;
    if (ppuVar4 != (undefined **)0x0) {
                    /* try { // try from 00d472fc to 00d472ff has its CatchHandler @ 00d475f4 */
      FUN_010fbebc();
    }
    if (local_e8 != (undefined4 *)0x0) {
                    /* try { // try from 00d47308 to 00d4730b has its CatchHandler @ 00d475f0 */
      FUN_010fa9c8();
    }
    if (local_e0 != 0) {
                    /* try { // try from 00d47314 to 00d47317 has its CatchHandler @ 00d475ec */
      FUN_010fa9c8();
    }
    if (puVar20 != (undefined4 *)0x0) {
                    /* try { // try from 00d4731c to 00d47323 has its CatchHandler @ 00d475e8 */
      FUN_010fa9c8(puVar20);
    }
    if (lVar19 != 0) {
                    /* try { // try from 00d47328 to 00d4732f has its CatchHandler @ 00d475e4 */
      FUN_010fa9c8(lVar19);
    }
    ppuVar17 = local_b8;
    if (local_b8 != (undefined **)0x0) goto LAB_00d47338;
  }
  else {
LAB_00d47338:
                    /* try { // try from 00d47338 to 00d4733f has its CatchHandler @ 00d476b0 */
    ppuVar17 = local_b8;
    FUN_010fbeac(local_b8);
  }
  lVar19 = *(long *)(param_3 + 0xb0);
  *(undefined ***)(param_3 + 0xb0) = ppuVar17;
  if (lVar19 != 0) {
                    /* try { // try from 00d4734c to 00d4734f has its CatchHandler @ 00d47684 */
    FUN_010fbebc();
  }
  lVar19 = *(long *)(param_4 + 0x44);
  if ((((((*(int *)(lVar19 + 0x40) == 0 && *(int *)(lVar19 + 0x48) == 0) &&
         (*(short *)(lVar19 + 0x4c) == 0)) && (*(short *)(lVar19 + 0x4e) == 0)) &&
       ((*(short *)(lVar19 + 0x50) == 0 && (*(short *)(lVar19 + 0x52) == 0)))) &&
      ((*(short *)(lVar19 + 0x54) == 0 &&
       ((*(short *)(lVar19 + 0x56) == 0 && (*(short *)(lVar19 + 0x58) == 0)))))) &&
     (*(short *)(lVar19 + 0x5a) == 0)) {
    lVar19 = *(long *)(param_3 + 0xb8);
    *(undefined8 *)(param_3 + 0xb8) = 0;
    if (lVar19 != 0) {
                    /* try { // try from 00d473f8 to 00d473fb has its CatchHandler @ 00d475c0 */
      FUN_010fbebc();
    }
  }
  else {
    piVar21 = param_4 + 0x54;
                    /* try { // try from 00d47408 to 00d4741b has its CatchHandler @ 00d476b4 */
    FUN_00d47b70(&local_a0,param_3 + 0x68,2,lVar19 + 0x38,piVar21);
    if (local_a0 == (undefined **)0x0) {
                    /* try { // try from 00d47430 to 00d4743f has its CatchHandler @ 00d47644 */
      FUN_00d47c60(&local_c0,param_3 + 0x40,2,*(long *)(param_4 + 0x44) + 0x38);
      if (local_c0 == 0) {
                    /* try { // try from 00d47448 to 00d4745b has its CatchHandler @ 00d475d4 */
        FUN_00d47d20(&local_d0,param_3 + 0x40,2,0);
                    /* try { // try from 00d47468 to 00d4746f has its CatchHandler @ 00d475d0 */
        FUN_010fa5bc(&local_f0,local_d0,*(long *)(param_4 + 0x44) + 0x38);
        lVar19 = local_c0;
        local_c0 = local_f0;
        local_f0 = lVar19;
        FUN_00d47dbc(&local_f0);
        FUN_00d47dbc(&local_d0);
      }
                    /* try { // try from 00d47494 to 00d474a3 has its CatchHandler @ 00d4763c */
      FUN_00d47c60(&local_d0,param_4 + 0x40,2,piVar21);
      if (local_d0 == (undefined4 *)0x0) {
                    /* try { // try from 00d474ac to 00d474ef has its CatchHandler @ 00d47660 */
        FUN_00d47ddc(&local_f8);
        puVar20 = local_d0;
        local_d0 = local_f8;
        local_f8 = puVar20;
        FUN_00d47dbc(&local_f8);
        *local_d0 = 2;
        FUN_00d3fff8(local_d0 + 8,piVar21);
      }
      local_108 = local_c0;
      if (local_c0 != 0) {
        FUN_010fa9b8();
      }
      local_110 = local_d0;
      if (local_d0 != (undefined4 *)0x0) {
                    /* try { // try from 00d474fc to 00d474ff has its CatchHandler @ 00d475dc */
        FUN_010fa9b8();
      }
                    /* try { // try from 00d47504 to 00d47513 has its CatchHandler @ 00d47624 */
      FUN_00d47ea8(&local_100,&local_108,&local_110,*(undefined4 *)(param_1 + 0x1638));
      ppuVar17 = local_a0;
      local_a0 = local_100;
      local_100 = ppuVar17;
      FUN_00d47f18(&local_100);
      FUN_00d47dbc(&local_110);
      FUN_00d47dbc(&local_108);
      FUN_00d47dbc(&local_d0);
      FUN_00d47dbc(&local_c0);
      ppuVar17 = local_a0;
      if (local_a0 != (undefined **)0x0) goto LAB_00d47554;
    }
    else {
LAB_00d47554:
                    /* try { // try from 00d47554 to 00d4755b has its CatchHandler @ 00d476a0 */
      ppuVar17 = local_a0;
      FUN_010fbeac(local_a0);
    }
    lVar19 = *(long *)(param_3 + 0xb8);
    *(undefined ***)(param_3 + 0xb8) = ppuVar17;
    if (lVar19 != 0) {
                    /* try { // try from 00d47568 to 00d4756b has its CatchHandler @ 00d4767c */
      FUN_010fbebc();
    }
    if (local_a0 != (undefined **)0x0) {
                    /* try { // try from 00d47574 to 00d47577 has its CatchHandler @ 00d47678 */
      FUN_010fbebc();
    }
  }
  if (local_b8 != (undefined **)0x0) {
                    /* try { // try from 00d47580 to 00d47583 has its CatchHandler @ 00d47680 */
    FUN_010fbebc();
  }
LAB_00d47584:
  FUN_00d49a68(param_1,*(undefined8 *)(*(long *)(param_2 + 0x130) + (long)*param_4 * 8),param_3,1);
  return;
}

