// rea decompile_all
// name: FUN_0122cbcc
// address: 0x122cbcc
// body: available
// range: 0x122cbcc-0x122d047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0122cbcc(undefined8 param_1,long *param_2,undefined8 param_3,int param_4,int param_5,
                 uint param_6)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long **pplVar16;
  undefined *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  long *local_108;
  int local_100;
  long *aplStack_f8 [2];
  long *local_e8;
  int local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  undefined *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  undefined *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  if ((*(int *)(*param_2 + -4) == 0) &&
     ((*(int *)(param_2[1] + -4) == 0 && (int)param_2[3] == 0) && (int)param_2[5] == 0)) {
    return;
  }
  uVar4 = FUN_0121d138(param_1,0x20,param_5);
  uVar4 = FUN_0121d138(uVar4,0x3c,1);
  puVar7 = (undefined4 *)*param_2;
  local_78 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_78 = puVar7;
  }
  local_70 = puVar7[-1];
  FUN_0121d03c(uVar4,&local_78);
  iVar6 = (int)param_2[5];
  lVar8 = (long)iVar6;
  if (iVar6 == 0) {
    uVar10 = (uint)(0x3c < param_5);
  }
  else {
    iVar12 = 0;
    if (iVar6 - 1U == 0) {
LAB_0122cd08:
      do {
        plVar9 = *(long **)(param_2[4] + -8 + lVar8 * 8);
        lVar8 = lVar8 + -1;
        iVar12 = iVar12 + *(int *)(*plVar9 + -4) + *(int *)(plVar9[1] + -4) + 2;
      } while ((int)lVar8 != 0);
    }
    else {
      uVar2 = (ulong)(iVar6 - 1U) + 1;
      lVar1 = lVar8 * 8;
      uVar11 = uVar2 & 0x1fffffffe;
      iVar13 = 0;
      lVar8 = lVar8 - uVar11;
      puVar14 = (undefined8 *)(param_2[4] + lVar1 + -8);
      uVar15 = uVar11;
      do {
        plVar9 = puVar14 + -1;
        plVar3 = (long *)*puVar14;
        uVar15 = uVar15 - 2;
        puVar14 = puVar14 + -2;
        iVar13 = iVar13 + *(int *)(*(long *)*plVar9 + -4) + *(int *)(((long *)*plVar9)[1] + -4) + 2;
        iVar12 = iVar12 + *(int *)(*plVar3 + -4) + *(int *)(plVar3[1] + -4) + 2;
      } while (uVar15 != 0);
      iVar12 = iVar13 + iVar12;
      if (uVar2 != uVar11) goto LAB_0122cd08;
    }
    iVar12 = iVar12 + param_5;
    uVar10 = (uint)(0x3c < iVar12);
    if (0 < iVar6) {
      uVar10 = (uint)(0x3c < iVar12);
      lVar8 = 0;
      do {
        if (iVar12 < 0x3d) {
          iVar6 = 1;
          uVar4 = param_1;
        }
        else {
          uVar4 = FUN_0121d138(param_1,10,1);
          iVar6 = param_5 + param_4;
        }
        FUN_0121d138(uVar4,0x20,iVar6);
        puVar7 = (undefined4 *)**(undefined8 **)(param_2[4] + lVar8 * 8);
        local_88 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_88 = puVar7;
        }
        local_80 = puVar7[-1];
        uVar4 = FUN_0121d03c(param_1,&local_88);
        local_98 = &DAT_002a3d04;
        local_90 = 2;
        uVar4 = FUN_0121d03c(uVar4,&local_98);
        puVar7 = *(undefined4 **)(*(long *)(param_2[4] + lVar8 * 8) + 8);
        local_b8 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          local_b8 = puVar7;
        }
        local_b0 = puVar7[-1];
        FUN_0122d380(auStack_a8,param_3,&local_b8);
        uVar4 = FUN_0121d03c(uVar4,auStack_a8);
        FUN_0121d138(uVar4,0x22,1);
        lVar8 = lVar8 + 1;
      } while (lVar8 < (int)param_2[5]);
    }
  }
  if ((((param_6 & 1) != 0) && ((int)param_2[3] == 0)) && (*(int *)(param_2[1] + -4) == 0)) {
    ppuVar5 = &local_c8;
    local_c0 = 3;
    local_c8 = &DAT_002bc01b;
    goto LAB_0122d024;
  }
  if ((int)param_2[3] == 0) {
    uVar4 = 0x3e;
    iVar6 = 1;
LAB_0122ceb0:
    FUN_0121d138(param_1,uVar4,iVar6);
  }
  else {
    local_d8 = &DAT_00286390;
    local_d0 = 2;
    FUN_0121d03c(param_1,&local_d8);
    if (*(int *)(param_2[1] + -4) != 0) {
      iVar6 = (param_4 << (ulong)uVar10) + param_5;
      uVar4 = 0x20;
      goto LAB_0122ceb0;
    }
  }
  plVar9 = (long *)param_2[1];
  iVar6 = *(int *)((long)plVar9 + -4);
  if (iVar6 != 0) {
    if ((iVar6 < 9) || (*plVar9 != 0x41544144435b213c || (char)plVar9[1] != '[')) {
      pplVar16 = aplStack_f8;
      local_108 = plVar9;
      local_100 = iVar6;
      FUN_0122d380(aplStack_f8,param_3,&local_108);
    }
    else {
      pplVar16 = &local_e8;
      local_e8 = plVar9;
      local_e0 = iVar6;
    }
    FUN_0121d03c(param_1,pplVar16);
  }
  if ((0 < (int)param_2[3]) &&
     ((*(int *)(param_2[1] + -4) == 0 || (FUN_0121d138(param_1,10,1), 0 < (int)param_2[3])))) {
    lVar8 = 0;
    do {
      FUN_0122cbcc(param_1,*(undefined8 *)(param_2[2] + lVar8 * 8),param_3,param_4,
                   (param_4 << (ulong)uVar10) + param_5,param_6 & 1);
      lVar8 = lVar8 + 1;
    } while (lVar8 < (int)param_2[3]);
    if (0 < (int)param_2[3]) {
      FUN_0121d138(param_1,0x20,param_5);
    }
  }
  local_110 = 2;
  local_118 = &DAT_0029aed1;
  uVar4 = FUN_0121d03c(param_1,&local_118);
  puVar7 = (undefined4 *)*param_2;
  local_128 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_128 = puVar7;
  }
  local_120 = puVar7[-1];
  param_1 = FUN_0121d03c(uVar4,&local_128);
  ppuVar5 = &local_138;
  local_138 = &DAT_00286390;
  local_130 = 2;
LAB_0122d024:
  FUN_0121d03c(param_1,ppuVar5);
  return;
}

