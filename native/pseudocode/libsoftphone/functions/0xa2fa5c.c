// rea decompile_all
// name: FUN_00a2fa5c
// address: 0xa2fa5c
// body: available
// range: 0xa2fa5c-0xa30097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2fa5c(long *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined ***pppuVar6;
  undefined8 uVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong unaff_x24;
  int unaff_w26;
  undefined **local_e8;
  long *plStack_e0;
  undefined8 local_d8;
  undefined7 uStack_d0;
  undefined1 local_c9;
  undefined7 uStack_c8;
  undefined ***local_c0;
  undefined **local_b8;
  long *plStack_b0;
  undefined8 local_a8;
  undefined7 uStack_a0;
  undefined1 local_99;
  undefined7 uStack_98;
  undefined ***local_90;
  undefined **local_88;
  long *plStack_80;
  undefined8 local_78;
  undefined7 uStack_70;
  undefined1 local_69;
  undefined7 uStack_68;
  undefined ***local_60;
  long *local_58;
  
  lVar1 = (**(code **)(*param_1 + 0x128))();
  if (lVar1 != 0) {
    FUN_00ac0c38();
  }
  lVar1 = (**(code **)(*param_1 + 0xf0))(param_1);
  if (lVar1 != 0) {
    FUN_00ad012c();
  }
  lVar1 = (**(code **)(*param_1 + 0x118))(param_1);
  if (lVar1 != 0) {
    FUN_00ab404c();
  }
  lVar1 = (**(code **)(*param_1 + 0x138))(param_1);
  if (lVar1 != 0) {
    FUN_00ad2cec();
  }
  lVar1 = (**(code **)(*param_1 + 0x100))(param_1);
  if (lVar1 != 0) {
    FUN_00a96468();
  }
  lVar1 = (**(code **)(*param_1 + 0x148))(param_1);
  if (lVar1 != 0) {
    FUN_00abcff4();
  }
  lVar1 = (**(code **)(*param_1 + 0x168))(param_1);
  if (lVar1 != 0) {
    FUN_00abb354();
  }
  if (param_1[9] == 0) {
LAB_00a2fb58:
    lVar1 = param_1[8];
  }
  else {
    lVar10 = *(long *)(param_1[9] + 0x128);
    lVar1 = FUN_00a31518(param_1);
    plVar2 = (long *)param_1[9];
    if (lVar10 != lVar1) {
      param_1[9] = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
      goto LAB_00a2fb58;
    }
    (**(code **)(*plVar2 + 0x30))(plVar2,param_1[0x61]);
    lVar1 = param_1[8];
  }
  if (lVar1 != 0) {
    lVar10 = *(long *)(lVar1 + 0xa8);
    lVar1 = FUN_00a31b9c(param_1);
    plVar2 = (long *)param_1[8];
    if (lVar10 == lVar1) {
      (**(code **)(*plVar2 + 0x48))(plVar2,param_1[0x61]);
    }
    else {
      param_1[8] = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
    }
  }
  if (param_1[10] != 0) {
    lVar10 = *(long *)(param_1[10] + 0x50);
    lVar1 = FUN_00a31e6c(param_1);
    plVar2 = (long *)param_1[10];
    if (lVar10 == lVar1) {
      (**(code **)(*plVar2 + 0x58))(plVar2,param_1[0x61]);
    }
    else {
      param_1[10] = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
    }
  }
  if (param_1[0xb] == 0) {
    lVar1 = param_1[0x61];
    puVar4 = (undefined8 *)FUN_00a873dc(&DAT_0145b094);
    if (DAT_0145b094 == '\0') {
      FUN_00b67be4(&DAT_0145b094,puVar4);
      piVar8 = (int *)*puVar4;
    }
    else {
      piVar8 = (int *)*puVar4;
    }
    if (piVar8 != (int *)0x0) {
      uVar3 = 0;
      do {
        if ((uVar3 == 0) || (unaff_w26 != *piVar8)) {
          unaff_x24 = uVar3 & 0xffffffff;
          unaff_w26 = *(int *)puVar4[uVar3];
        }
        (**(code **)**(undefined8 **)(piVar8 + 0x24))
                  (&local_58,*(undefined8 **)(piVar8 + 0x24),lVar1);
        if (local_58 != (long *)0x0) {
          plVar2 = local_58;
          if ((int)uVar3 != (int)unaff_x24) {
            uVar9 = -(unaff_x24 >> 0x1f & 1) & 0xfffffff800000000 | (unaff_x24 & 0xffffffff) << 3;
            uVar7 = *(undefined8 *)((long)puVar4 + uVar9);
            *(undefined8 *)((long)puVar4 + uVar9) = puVar4[uVar3];
            puVar4[uVar3] = uVar7;
          }
          goto LAB_00a2fd48;
        }
        local_58 = (long *)0xffffffffffffffff;
        piVar8 = (int *)puVar4[uVar3 + 1];
        uVar3 = uVar3 + 1;
      } while (piVar8 != (int *)0x0);
    }
    plVar2 = (long *)0x0;
LAB_00a2fd48:
    plVar5 = (long *)param_1[0xb];
    local_58 = (long *)0x0;
    param_1[0xb] = (long)plVar2;
    if ((plVar5 != plVar2) && (plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 8))();
      if (local_58 != (long *)0x0) {
        (**(code **)(*local_58 + 8))();
      }
      plVar2 = (long *)param_1[0xb];
    }
    if (plVar2 != (long *)0x0) {
      pppuVar6 = (undefined ***)plVar2[0x230];
      local_78 = 0;
      uStack_70 = 0;
      local_69 = 0;
      uStack_68 = 0;
      local_88 = &PTR_LAB_013d33e0;
      plStack_80 = param_1;
      local_60 = &local_88;
      if (pppuVar6 != &local_88) {
        if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00a2fdc4 to 00a2fe17 has its CatchHandler @ 00a300c4 */
          (*(code *)(*pppuVar6)[3])(pppuVar6,plVar2 + 0x22b);
          plVar2[0x230] = 0;
          if (local_60 == (undefined ***)0x0) goto LAB_00a2fe3c;
        }
        lVar1 = (*(code *)(*local_60)[1])(local_60,plVar2 + 0x22b);
        plVar2[0x230] = lVar1;
        pppuVar6 = local_60;
      }
      if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00a2fe30 to 00a2fe37 has its CatchHandler @ 00a300a0 */
        (*(code *)(*pppuVar6)[3])(pppuVar6,&local_88);
        local_60 = (undefined ***)0x0;
      }
    }
  }
  else {
    lVar1 = param_1[0x61];
    plVar2 = (long *)FUN_00a873dc(&DAT_0145b094);
    if (DAT_0145b094 == '\0') {
      FUN_00b67be4(&DAT_0145b094,plVar2);
      lVar10 = *plVar2;
    }
    else {
      lVar10 = *plVar2;
    }
    while (lVar10 != 0) {
      plVar2 = plVar2 + 1;
      uVar3 = (**(code **)**(undefined8 **)(lVar10 + 0x30))(*(undefined8 **)(lVar10 + 0x30),lVar1);
      if ((uVar3 & 1) != 0) {
        (**(code **)(*(long *)param_1[0xb] + 0x10))((long *)param_1[0xb],param_1[0x61]);
        goto LAB_00a2fe3c;
      }
      lVar10 = *plVar2;
    }
    plVar2 = (long *)param_1[0xb];
    param_1[0xb] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
LAB_00a2fe3c:
  plVar2 = (long *)param_1[0xc];
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,param_1[0x61]);
    return;
  }
  lVar1 = param_1[0x61];
  puVar4 = (undefined8 *)FUN_00a873e8(&DAT_0145b090);
  if (DAT_0145b090 == '\0') {
    FUN_00b67be4(&DAT_0145b090,puVar4);
    piVar8 = (int *)*puVar4;
  }
  else {
    piVar8 = (int *)*puVar4;
  }
  if (piVar8 != (int *)0x0) {
    uVar3 = 0;
    do {
      if ((uVar3 == 0) || (unaff_w26 != *piVar8)) {
        unaff_x24 = uVar3 & 0xffffffff;
        unaff_w26 = *(int *)puVar4[uVar3];
      }
      (**(code **)**(undefined8 **)(piVar8 + 0x24))(&local_58,*(undefined8 **)(piVar8 + 0x24),lVar1)
      ;
      if (local_58 != (long *)0x0) {
        plVar2 = local_58;
        if ((int)uVar3 != (int)unaff_x24) {
          uVar9 = -(unaff_x24 >> 0x1f & 1) & 0xfffffff800000000 | (unaff_x24 & 0xffffffff) << 3;
          uVar7 = *(undefined8 *)((long)puVar4 + uVar9);
          *(undefined8 *)((long)puVar4 + uVar9) = puVar4[uVar3];
          puVar4[uVar3] = uVar7;
        }
        goto LAB_00a2ff10;
      }
      local_58 = (long *)0xffffffffffffffff;
      piVar8 = (int *)puVar4[uVar3 + 1];
      uVar3 = uVar3 + 1;
    } while (piVar8 != (int *)0x0);
  }
  plVar2 = (long *)0x0;
LAB_00a2ff10:
  plVar5 = (long *)param_1[0xc];
  local_58 = (long *)0x0;
  param_1[0xc] = (long)plVar2;
  if ((plVar5 != plVar2) && (plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 8))();
    if (local_58 != (long *)0x0) {
      (**(code **)(*local_58 + 8))();
    }
    plVar2 = (long *)param_1[0xc];
  }
  if (plVar2 == (long *)0x0) {
    return;
  }
  pppuVar6 = (undefined ***)plVar2[0x230];
  local_a8 = 0;
  uStack_a0 = 0;
  local_99 = 0;
  uStack_98 = 0;
  local_b8 = &PTR_LAB_013d3420;
  plStack_b0 = param_1;
  local_90 = &local_b8;
  if (pppuVar6 != &local_b8) {
    if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00a2ff8c to 00a2ffdf has its CatchHandler @ 00a300b8 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,plVar2 + 0x22b);
      plVar2[0x230] = 0;
      if (local_90 == (undefined ***)0x0) goto LAB_00a30004;
    }
    lVar1 = (*(code *)(*local_90)[1])(local_90,plVar2 + 0x22b);
    plVar2[0x230] = lVar1;
    pppuVar6 = local_90;
  }
  if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00a2fff8 to 00a2ffff has its CatchHandler @ 00a3009c */
    (*(code *)(*pppuVar6)[3])(pppuVar6,&local_b8);
    local_90 = (undefined ***)0x0;
  }
LAB_00a30004:
  lVar1 = param_1[0xc];
  local_d8 = 0;
  uStack_d0 = 0;
  pppuVar6 = *(undefined ****)(lVar1 + 0x11b0);
  local_c9 = 0;
  uStack_c8 = 0;
  local_e8 = &PTR_LAB_013d3460;
  plStack_e0 = param_1;
  local_c0 = &local_e8;
  if (pppuVar6 != &local_e8) {
    if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00a30044 to 00a3006f has its CatchHandler @ 00a300a4 */
      (*(code *)(*pppuVar6)[3])(pppuVar6,lVar1 + 0x1188);
      *(undefined8 *)(lVar1 + 0x11b0) = 0;
      if (local_c0 == (undefined ***)0x0) {
        return;
      }
    }
    uVar7 = (*(code *)(*local_c0)[1])(local_c0,lVar1 + 0x1188);
    *(undefined8 *)(lVar1 + 0x11b0) = uVar7;
    pppuVar6 = local_c0;
  }
  if (pppuVar6 != (undefined ***)0x0) {
                    /* try { // try from 00a30088 to 00a3008f has its CatchHandler @ 00a30098 */
    (*(code *)(*pppuVar6)[3])(pppuVar6,&local_e8);
  }
  return;
}

