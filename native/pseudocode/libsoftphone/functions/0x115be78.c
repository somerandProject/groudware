// rea decompile_all
// name: FUN_0115be78
// address: 0x115be78
// body: available
// range: 0x115be78-0x115dea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0115be78(long *param_1,undefined4 param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  ulong uVar23;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  
  uVar8 = param_3 - 0x30;
  bVar10 = uVar8 < 10;
  uVar7 = param_3 & 0xfffffffe;
  uVar9 = param_3 - 9;
  plVar1 = param_1 + 1;
  plVar2 = param_1 + 2;
  plVar3 = param_1 + 3;
  bVar11 = param_3 - 0x23 < 0x19;
  bVar16 = (param_3 & 0xffffff80) == 0x80;
  bVar12 = param_3 - 0x2d < 2;
  piVar4 = (int *)((long)param_1 + 0x1c);
  bVar13 = param_3 - 0x41 < 0x1a;
  bVar14 = param_3 - 0x5f < 0x1c;
  piVar5 = (int *)((long)param_1 + 0xc);
  bVar15 = param_3 - 0x3c < 3;
LAB_0115c008:
  lVar19 = *param_1;
  iVar20 = (int)param_1[1];
  lVar17 = (long)iVar20;
  switch(*(undefined4 *)(lVar19 + lVar17 * 4 + -4)) {
  case 0:
    goto switchD_0115c034_caseD_0;
  case 1:
    if (param_3 == 0x23) goto LAB_0115dd94;
    if (param_3 == 0x21) {
LAB_0115dd80:
      param_3 = 0x1f;
      uVar18 = 0x12;
      goto LAB_0115de5c;
    }
    uVar23 = FUN_0115df94(param_3);
    if ((uVar23 & 1) == 0) {
      if (param_3 != 0x3c) goto LAB_0115de4c;
      param_3 = 0x2e;
      uVar18 = 7;
    }
    else {
LAB_0115ddb4:
      param_3 = 0x24;
      uVar18 = 0xc;
    }
    goto LAB_0115de5c;
  case 2:
    if (param_3 == 0x2d) goto LAB_0115de1c;
    if (param_3 != 0x2b) goto switchD_0115c034_caseD_6;
    goto LAB_0115dd3c;
  case 3:
    if (param_3 == 0x23) goto LAB_0115dd94;
    if (param_3 == 0x21) goto LAB_0115dd80;
LAB_0115dda8:
    uVar23 = FUN_0115df94(param_3);
    if ((uVar23 & 1) != 0) goto LAB_0115ddb4;
    goto LAB_0115de4c;
  case 4:
  case 5:
  case 7:
    if (((param_3 < 0x22) && ((1L << ((ulong)param_3 & 0x3f) & 0x300000200U) != 0)) ||
       (bVar16 || (param_3 - 0x5d < 0x22 || (param_3 - 0x3f < 0x1d || (param_3 == 0x3d || bVar11))))
       ) {
      param_3 = 0x1d;
      uVar18 = 4;
    }
    else {
      if (param_3 == 0x3e) {
        if (iVar20 == *piVar5) {
          FUN_00d79220(param_1,lVar17,0,param_2,1);
          lVar19 = *param_1;
          iVar20 = (int)param_1[1];
        }
        else {
          *(undefined4 *)(lVar19 + lVar17 * 4) = param_2;
          iVar20 = (int)*plVar1 + 1;
          *(int *)plVar1 = iVar20;
        }
        lVar17 = (long)(int)*plVar3;
        local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -1) * 4);
        uStack_78 = 0xf;
        uStack_74 = 0;
        if ((int)*plVar3 != *piVar4) goto LAB_0115cab0;
        goto LAB_0115c21c;
      }
      if (param_3 != 0x5c) goto LAB_0115de4c;
      param_3 = 0x31;
      uVar18 = 0x25;
    }
    goto LAB_0115de5c;
  case 6:
    goto switchD_0115c034_caseD_6;
  case 8:
    if (param_3 != 0x23) goto LAB_0115dda8;
LAB_0115dd94:
    param_3 = 0x22;
    uVar18 = 0x13;
    goto LAB_0115de5c;
  case 9:
    if ((param_3 + 2 < 0x3d) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x1000400400000801U) != 0))
    goto LAB_0115c3d4;
    goto switchD_0115c034_caseD_6;
  case 10:
    if ((param_3 + 2 < 0x3d) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x1000400400000801U) != 0))
    goto LAB_0115cbb4;
    goto switchD_0115c034_caseD_6;
  case 0xb:
    if ((param_3 + 2 < 0x3d) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x1001400400000801U) != 0))
    {
      lVar17 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar20 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 == *piVar4) goto LAB_0115c2e8;
LAB_0115c874:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 2;
      puVar6 = (undefined8 *)(*plVar2 + lVar17 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,2);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0115c890;
    }
switchD_0115c034_caseD_6:
    if (uVar8 < 10) goto LAB_0115dd5c;
    goto LAB_0115de4c;
  case 0xc:
    if ((0x2e < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x400400000801U) == 0))
    goto LAB_0115dda8;
    lVar17 = (long)(int)*plVar3;
    *(int *)plVar1 = iVar20 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
    uStack_74 = 0;
    if ((int)*plVar3 == *piVar4) goto LAB_0115c358;
LAB_0115cb50:
    local_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_78 = 0x14;
    puVar6 = (undefined8 *)(*plVar2 + lVar17 * 0x20);
    puVar6[1] = CONCAT44(uStack_74,0x14);
    *puVar6 = CONCAT44(param_2,local_80);
    puVar6[3] = 0;
    puVar6[2] = 0;
    *(int *)plVar3 = (int)*plVar3 + 1;
    uStack_7c = param_2;
    goto LAB_0115cb6c;
  case 0xd:
    uVar23 = (ulong)(param_3 + 2);
    if (0x3c < param_3 + 2) goto LAB_0115de4c;
    if ((1L << (uVar23 & 0x3f) & 0x1000400400000801U) != 0) {
      iVar21 = iVar20 + -2;
      iVar20 = iVar20 + -3;
      uVar18 = 0x100000008;
      goto LAB_0115cdb0;
    }
LAB_0115de30:
    if (uVar23 != 0x30) goto LAB_0115de4c;
    param_3 = 0x2b;
    uVar18 = 0x1c;
    goto LAB_0115de5c;
  case 0xe:
    uVar23 = (ulong)(param_3 + 2);
    if (param_3 + 2 < 0x3d) {
      if ((1L << (uVar23 & 0x3f) & 0x1000400400000801U) == 0) goto LAB_0115de30;
LAB_0115c3d4:
      iVar21 = iVar20 + -5;
      iVar20 = iVar20 + -6;
      uVar18 = 0x200000008;
      goto LAB_0115cdb0;
    }
    goto LAB_0115de4c;
  case 0xf:
  case 0x10:
  case 0x18:
    if ((int)param_3 < 0x20) {
      if (param_3 == 0xfffffffe) goto LAB_0115c4ac;
LAB_0115dbf8:
      if (param_3 == 9) goto LAB_0115dc0c;
      goto LAB_0115de4c;
    }
    if (param_3 == 0x2c) goto LAB_0115c4ac;
    if (param_3 != 0x20) goto LAB_0115de4c;
    goto LAB_0115dc0c;
  case 0x11:
    if (param_3 < 0x28) {
      uVar23 = 0xaa00000000;
LAB_0115c414:
      if ((1L << ((ulong)param_3 & 0x3f) & uVar23) != 0) goto LAB_0115c4ac;
      if ((1L << ((ulong)param_3 & 0x3f) & 0x100000200U) != 0) goto LAB_0115dc0c;
    }
    goto LAB_0115c438;
  case 0x12:
    if (param_3 < 0x28) {
      uVar23 = 0xa800000000;
      goto LAB_0115c414;
    }
LAB_0115c438:
    if (param_3 == 0x7e || (bVar14 || (bVar13 || (bVar10 || (uVar7 == 0x2a || bVar12)))))
    goto LAB_0115c4ac;
    goto LAB_0115de4c;
  case 0x13:
    if (uVar9 < 0x25) {
                    /* WARNING: Could not recover jumptable at 0x0115c468. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031c282 + (ulong)uVar9 * 2) * 4 + 0x115c46c))();
      return;
    }
    if (bVar10 || bVar15) goto LAB_0115c4ac;
    goto LAB_0115de4c;
  case 0x14:
    if (param_3 == 0x3a) goto LAB_0115c4ac;
    if (param_3 != 0x20) goto LAB_0115dbf8;
    goto LAB_0115dc0c;
  case 0x15:
  case 0x16:
    if ((param_3 != 0x20) && (param_3 != 9)) goto LAB_0115c0f4;
LAB_0115dc0c:
    param_3 = 0x16;
    uVar18 = 0x26;
    goto LAB_0115de5c;
  case 0x17:
    if (uVar9 < 0x25) {
                    /* WARNING: Could not recover jumptable at 0x0115c4a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031c238 + (ulong)uVar9 * 2) * 4 + 0x115c0f4))();
      return;
    }
LAB_0115c0f4:
    if (uVar8 < 10) {
LAB_0115c4ac:
      if (iVar20 == *piVar5) {
        FUN_00d79220(param_1,lVar17,0,param_2,1);
        lVar19 = *param_1;
        iVar20 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar19 + lVar17 * 4) = param_2;
        iVar20 = (int)*plVar1 + 1;
        *(int *)plVar1 = iVar20;
      }
      iVar21 = (int)*plVar3;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -1) * 4);
LAB_0115c4fc:
      uStack_78 = 0x10;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = 0x10;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x10;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 0x10;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x19:
    if (param_3 != 0x3a) goto LAB_0115de4c;
    param_3 = 0x2d;
    uVar18 = 0x1b;
    goto LAB_0115de5c;
  case 0x1a:
    if (param_3 == 0xfffffffe) {
      iVar21 = iVar20 + -2;
      iVar20 = iVar20 + -3;
      uVar18 = 0x100000012;
      goto LAB_0115ce4c;
    }
    if (param_3 != 0x2c) goto LAB_0115de4c;
    param_3 = 0x28;
    uVar18 = 0x11;
    goto LAB_0115de5c;
  case 0x1b:
    if (((param_3 < 0x2e) && ((1L << ((ulong)param_3 & 0x3f) & 0x280100000200U) != 0)) ||
       (uVar8 < 10)) {
      iVar21 = (int)*plVar3;
      *(int *)plVar1 = iVar20 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = 0;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0;
        break;
      }
      *(undefined4 *)(*param_1 + lVar17 * 4) = 0;
      goto LAB_0115d304;
    }
    goto LAB_0115de4c;
  case 0x1c:
    if (((0x2c < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x100100000200U) == 0)) &&
       (param_3 != 0xfffffffe && 10 < uVar8)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
    uStack_78 = 1;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 1;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 1;
      goto LAB_0115d300;
    }
    uVar18 = 1;
    break;
  case 0x1d:
    if (((0x2d < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x280100000200U) == 0)) &&
       (9 < uVar8)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
    uStack_78 = 3;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 3;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 3;
      goto LAB_0115d300;
    }
    uVar18 = 3;
    break;
  case 0x1e:
    if (param_3 != 0x3d) goto LAB_0115de4c;
    param_3 = 0x2f;
    uVar18 = 0x2b;
    goto LAB_0115de5c;
  case 0x1f:
    if (param_3 != 0x3d) goto LAB_0115de4c;
    param_3 = 0x2f;
    uVar18 = 0x2c;
    goto LAB_0115de5c;
  case 0x20:
    if (((param_3 != 9) && (param_3 != 0x20)) && (9 < uVar8)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
    uStack_78 = 6;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 6;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 6;
      goto LAB_0115d300;
    }
    uVar18 = 6;
    break;
  case 0x21:
  case 0x22:
  case 0x23:
    if (((param_3 < 0x2e) && ((1L << ((ulong)param_3 & 0x3f) & 0x280100000200U) != 0)) ||
       (uVar8 < 10)) {
      iVar21 = iVar20 + -2;
      iVar20 = iVar20 + -3;
      uVar18 = 0x10000000a;
      goto LAB_0115cbfc;
    }
    goto LAB_0115de4c;
  case 0x24:
    if (((param_3 != 9) && (param_3 != 0x20)) && (9 < uVar8)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
    uStack_78 = 0xb;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0xb;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 0xb;
      goto LAB_0115d300;
    }
    uVar18 = 0xb;
    break;
  case 0x25:
    if (((9 < param_3) && (param_3 == 10 || 0xc < param_3)) && (0x71 < param_3 - 0xe))
    goto LAB_0115de4c;
    param_3 = 0x15;
    uVar18 = 0x2e;
    goto LAB_0115de5c;
  case 0x26:
    if ((((param_3 < 0x28) && ((1L << ((ulong)param_3 & 0x3f) & 0xaa00000000U) != 0)) ||
        (bVar14 || (bVar13 || (bVar15 || (param_3 - 0x2a < 5 || 10 >= uVar8))))) ||
       ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      iVar21 = (int)*plVar3;
      *(int *)plVar1 = iVar20 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
      goto LAB_0115c4fc;
    }
    goto LAB_0115de4c;
  case 0x27:
    if ((param_3 == 0x2c) || (param_3 == 0xfffffffe)) {
      iVar21 = iVar20 + -2;
      iVar20 = iVar20 + -3;
      uVar18 = 0x100000011;
      goto LAB_0115ccf4;
    }
    goto LAB_0115de4c;
  case 0x28:
  case 0x29:
    if (param_3 != 0xfffffffe) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x13;
    uStack_74 = 1;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0x100000013;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 0x13;
      goto LAB_0115d300;
    }
    uVar18 = 0x13;
    break;
  case 0x2a:
    if ((param_3 + 2 < 0x3d) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x1001400400000801U) != 0))
    {
      lVar17 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar20 + -5;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_0115c874;
LAB_0115c2e8:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 2;
      uStack_7c = param_2;
      FUN_011604e0(plVar2,lVar17,0,&local_80,1);
LAB_0115c890:
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 2;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 2;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x2b:
    if (((0x2d < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x280100000200U) == 0)) &&
       (9 < uVar8)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
    uStack_78 = 4;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 4;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 4;
      goto LAB_0115d300;
    }
    uVar18 = 4;
    break;
  case 0x2c:
    if (((0x2d < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x280100000200U) == 0)) &&
       (9 < uVar8)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
    uStack_78 = 5;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 5;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 5;
      goto LAB_0115d300;
    }
    uVar18 = 5;
    break;
  case 0x2d:
    if (((0x27 < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0xa800000000U) == 0)) &&
       (param_3 != 0x7e && (!bVar14 && (!bVar13 && (!bVar10 && (uVar7 != 0x2a && !bVar12))))))
    goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 7;
    uStack_74 = 1;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0x100000007;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 7;
      goto LAB_0115d300;
    }
    uVar18 = 7;
    break;
  case 0x2e:
    if (!bVar16 && (0x41 < param_3 - 0x3d && (!bVar11 && (uVar9 != 0 && uVar7 != 0x20))))
    goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
    uStack_78 = 0xc;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0xc;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 0xc;
      goto LAB_0115d300;
    }
    uVar18 = 0xc;
    break;
  case 0x2f:
  case 0x30:
    if (9 < uVar8) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xd;
    uStack_74 = 2;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0x20000000d;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 0xd;
      goto LAB_0115d300;
    }
    uVar18 = 0xd;
    break;
  case 0x31:
    if (param_3 != 0x3e) goto LAB_0115de4c;
    param_3 = 0x30;
    uVar18 = 0x39;
    goto LAB_0115de5c;
  case 0x32:
    if (param_3 == 0x3e) {
      uVar18 = 0x20000000f;
      goto LAB_0115ca8c;
    }
    goto LAB_0115de4c;
  case 0x33:
    if (param_3 == 0x3e) {
      uVar18 = 0x10000000f;
LAB_0115ca8c:
      *(int *)plVar1 = iVar20 + -5;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      lVar17 = (long)(int)*plVar3;
      if ((int)*plVar3 == *piVar4) {
LAB_0115c21c:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_7c = param_2;
        FUN_011604e0(plVar2,lVar17,0,&local_80,1);
      }
      else {
LAB_0115cab0:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        puVar6 = (undefined8 *)(*plVar2 + lVar17 * 0x20);
        puVar6[1] = CONCAT44(uStack_74,uStack_78);
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0xf;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 0xf;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x34:
  case 0x35:
    if ((param_3 == 0x2c) || (param_3 == 0xfffffffe)) {
      iVar21 = iVar20 + -5;
      iVar20 = iVar20 + -6;
      uVar18 = 0x200000011;
      goto LAB_0115ccf4;
    }
    goto LAB_0115de4c;
  case 0x36:
    if ((param_3 + 2 < 0x2f) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x400400000801U) != 0)) {
      lVar17 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar20 + -5;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_0115cb50;
LAB_0115c358:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x14;
      uStack_7c = param_2;
      FUN_011604e0(plVar2,lVar17,0,&local_80,1);
LAB_0115cb6c:
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x14;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 0x14;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x37:
    if ((param_3 + 2 < 0x3d) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x1000400400000801U) != 0))
    {
LAB_0115cbb4:
      iVar21 = iVar20 + -8;
      iVar20 = iVar20 + -9;
      uVar18 = 0x300000008;
      goto LAB_0115cdb0;
    }
    goto LAB_0115de4c;
  case 0x38:
    if (((param_3 < 0x2e) && ((1L << ((ulong)param_3 & 0x3f) & 0x280100000200U) != 0)) ||
       (uVar8 < 10)) {
      iVar21 = iVar20 + -8;
      iVar20 = iVar20 + -9;
      uVar18 = 0x30000000a;
LAB_0115cbfc:
      *(int *)plVar1 = iVar21;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar20 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar20 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar20 == *piVar4) {
        uStack_7c = param_2;
        FUN_011604e0(plVar2,(long)iVar20,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar20 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 10;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 10;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x39:
    if (param_3 != 0xfffffffe) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -8;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xe;
    uStack_74 = 1;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0x10000000e;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 0xe;
      goto LAB_0115d300;
    }
    uVar18 = 0xe;
    break;
  case 0x3a:
    if ((param_3 == 0x2c) || (param_3 == 0xfffffffe)) {
      iVar21 = iVar20 + -8;
      iVar20 = iVar20 + -9;
      uVar18 = 0x300000011;
LAB_0115ccf4:
      *(int *)plVar1 = iVar21;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar20 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar20 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar20 == *piVar4) {
        uStack_7c = param_2;
        FUN_011604e0(plVar2,(long)iVar20,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar20 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x11;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 0x11;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x3b:
    if ((param_3 + 2 < 0x3d) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x1000400400000801U) != 0))
    {
      iVar21 = iVar20 + -0xb;
      iVar20 = iVar20 + -0xc;
      uVar18 = 0x400000008;
LAB_0115cdb0:
      *(int *)plVar1 = iVar21;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar20 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar20 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar20 == *piVar4) {
        uStack_7c = param_2;
        FUN_011604e0(plVar2,(long)iVar20,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar20 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 8;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 8;
LAB_0115d300:
      *(undefined4 *)(lVar19 + lVar17 * 4) = uVar22;
LAB_0115d304:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      goto switchD_0115c034_default;
    }
    goto LAB_0115de4c;
  case 0x3c:
    if (param_3 == 0xfffffffe) {
      iVar21 = iVar20 + -0xb;
      iVar20 = iVar20 + -0xc;
      uVar18 = 0x300000012;
LAB_0115ce4c:
      *(int *)plVar1 = iVar21;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar20 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar20 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar20 == *piVar4) {
        uStack_7c = param_2;
        FUN_011604e0(plVar2,(long)iVar20,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar20 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar17 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x12;
        break;
      }
      lVar19 = *param_1;
      uVar22 = 0x12;
      goto LAB_0115d300;
    }
    goto LAB_0115de4c;
  case 0x3d:
    if ((param_3 != 0x2c) && (param_3 != 0xfffffffe)) goto LAB_0115de4c;
    iVar21 = (int)*plVar3;
    *(int *)plVar1 = iVar20 + -0x11;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar20 + -0x12) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 9;
    uStack_74 = 5;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_011604e0(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = 0x500000009;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar17 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar19 = *param_1;
      uVar22 = 9;
      goto LAB_0115d300;
    }
    uVar18 = 9;
    break;
  case 0x3e:
    if (param_3 == 0xfffffffe) {
      return;
    }
    goto LAB_0115de4c;
  case 0x3f:
    return;
  default:
    goto switchD_0115c034_default;
  }
  FUN_00d79220(param_1,lVar17,0,uVar18,1);
switchD_0115c034_default:
  iVar20 = (int)param_1[1];
  lVar17 = (long)iVar20;
  lVar19 = *param_1;
  switch(*(undefined4 *)(lVar19 + lVar17 * 4 + -0xc)) {
  case 0:
    switch(*(undefined4 *)(lVar19 + (long)(iVar20 + -1) * 4)) {
    case 2:
switchD_0115d3f8_caseD_2:
      if (iVar20 != *piVar5) {
        uVar22 = 0xd;
LAB_0115db9c:
        *(undefined4 *)(lVar19 + lVar17 * 4) = uVar22;
        goto LAB_0115dba0;
      }
      uVar18 = 0xd;
      break;
    case 3:
      if (iVar20 != *piVar5) {
        uVar22 = 0x21;
        goto LAB_0115db9c;
      }
      uVar18 = 0x21;
      break;
    case 4:
      if (iVar20 != *piVar5) {
        uVar22 = 0x22;
        goto LAB_0115db9c;
      }
      uVar18 = 0x22;
      break;
    case 5:
      if (iVar20 != *piVar5) {
        uVar22 = 0x23;
        goto LAB_0115db9c;
      }
      uVar18 = 0x23;
      break;
    case 6:
switchD_0115d3f8_caseD_6:
      if (iVar20 != *piVar5) {
        uVar22 = 0x15;
        goto LAB_0115db9c;
      }
      uVar18 = 0x15;
      break;
    default:
      goto switchD_0115d33c_default;
    case 8:
      if (iVar20 != *piVar5) {
        uVar22 = 0x14;
        goto LAB_0115db9c;
      }
      uVar18 = 0x14;
      break;
    case 10:
      if (iVar20 != *piVar5) {
        uVar22 = 0x17;
        goto LAB_0115db9c;
      }
      uVar18 = 0x17;
      break;
    case 0xb:
switchD_0115d3f8_caseD_b:
      if (iVar20 != *piVar5) {
        uVar22 = 0x16;
        goto LAB_0115db9c;
      }
      uVar18 = 0x16;
      break;
    case 0xd:
switchD_0115d3f8_caseD_d:
      if (iVar20 != *piVar5) {
        uVar22 = 6;
        goto LAB_0115db9c;
      }
      uVar18 = 6;
    }
    break;
  case 1:
    switch(*(undefined4 *)(lVar19 + (long)(iVar20 + -1) * 4)) {
    case 7:
switchD_0115d440_caseD_7:
      if (iVar20 != *piVar5) {
        uVar22 = 8;
        goto LAB_0115db9c;
      }
      uVar18 = 8;
      break;
    default:
      goto switchD_0115d33c_default;
    case 9:
switchD_0115d440_caseD_9:
      if (iVar20 != *piVar5) {
        uVar22 = 0x27;
        goto LAB_0115db9c;
      }
      uVar18 = 0x27;
      break;
    case 0xe:
      if (iVar20 != *piVar5) {
        uVar22 = 0x28;
        goto LAB_0115db9c;
      }
      uVar18 = 0x28;
      break;
    case 0x11:
switchD_0115d440_caseD_11:
      if (iVar20 != *piVar5) {
        uVar22 = 0x1a;
        goto LAB_0115db9c;
      }
      uVar18 = 0x1a;
      break;
    case 0x12:
      if (iVar20 != *piVar5) {
        uVar22 = 0x29;
        goto LAB_0115db9c;
      }
      uVar18 = 0x29;
      break;
    case 0x13:
      if (iVar20 != *piVar5) {
        uVar22 = 0x3e;
        goto LAB_0115db9c;
      }
      uVar18 = 0x3e;
      break;
    case 0x14:
switchD_0115d440_caseD_14:
      if (iVar20 != *piVar5) {
        uVar22 = 0xf;
        goto LAB_0115db9c;
      }
      uVar18 = 0xf;
    }
    break;
  case 2:
    switch(*(undefined4 *)(lVar19 + (long)(iVar20 + -1) * 4)) {
    case 2:
      goto switchD_0115d3f8_caseD_2;
    default:
      goto switchD_0115d33c_default;
    case 6:
      goto switchD_0115d3f8_caseD_6;
    case 8:
      if (iVar20 != *piVar5) {
        uVar22 = 0x18;
        goto LAB_0115db9c;
      }
      uVar18 = 0x18;
      break;
    case 0xb:
      goto switchD_0115d3f8_caseD_b;
    case 0xd:
      goto switchD_0115d3f8_caseD_d;
    }
    break;
  case 3:
    switch(*(undefined4 *)(lVar19 + (long)(iVar20 + -1) * 4)) {
    case 7:
      goto switchD_0115d440_caseD_7;
    default:
      goto switchD_0115d33c_default;
    case 9:
      goto switchD_0115d440_caseD_9;
    case 0x11:
      goto switchD_0115d440_caseD_11;
    case 0x12:
      if (iVar20 != *piVar5) {
        uVar22 = 0x3c;
        goto LAB_0115db9c;
      }
      uVar18 = 0x3c;
      break;
    case 0x14:
      goto switchD_0115d440_caseD_14;
    }
    break;
  case 4:
    iVar21 = *(int *)(lVar19 + (long)(iVar20 + -1) * 4);
    if (iVar21 == 0xf) {
      if (iVar20 != *piVar5) {
        uVar22 = 0x33;
        goto LAB_0115db9c;
      }
      uVar18 = 0x33;
    }
    else {
LAB_0115d4f4:
      if (iVar21 != 0xc) {
switchD_0115d33c_default:
        FUN_0115bc24(param_1,0x3f);
        return;
      }
      if (iVar20 != *piVar5) {
        uVar22 = 5;
        goto LAB_0115db9c;
      }
      uVar18 = 5;
    }
    break;
  case 5:
    iVar21 = *(int *)(lVar19 + (long)(iVar20 + -1) * 4);
    if (iVar21 != 0xf) goto LAB_0115d4f4;
    if (iVar20 != *piVar5) {
      uVar22 = 0x32;
      goto LAB_0115db9c;
    }
    uVar18 = 0x32;
    break;
  case 6:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 2) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0xe;
      goto LAB_0115db9c;
    }
    uVar18 = 0xe;
    break;
  case 7:
    iVar21 = *(int *)(lVar19 + (long)(iVar20 + -1) * 4);
    if (iVar21 != 0xf) goto LAB_0115d4f4;
    if (iVar20 != *piVar5) {
      uVar22 = 0x31;
      goto LAB_0115db9c;
    }
    uVar18 = 0x31;
    break;
  case 8:
    iVar21 = *(int *)(lVar19 + (long)(iVar20 + -1) * 4);
    if (iVar21 == 0x14) {
      if (iVar20 != *piVar5) {
        uVar22 = 0x10;
        goto LAB_0115db9c;
      }
      uVar18 = 0x10;
    }
    else {
      if (iVar21 != 9) goto switchD_0115d33c_default;
      if (iVar20 != *piVar5) {
        uVar22 = 0x34;
        goto LAB_0115db9c;
      }
      uVar18 = 0x34;
    }
    break;
  case 9:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 2) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x37;
      goto LAB_0115db9c;
    }
    uVar18 = 0x37;
    break;
  case 10:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 2) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x3b;
      goto LAB_0115db9c;
    }
    uVar18 = 0x3b;
    break;
  case 0xb:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 2) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x2a;
      goto LAB_0115db9c;
    }
    uVar18 = 0x2a;
    break;
  case 0xc:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x14) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x36;
      goto LAB_0115db9c;
    }
    uVar18 = 0x36;
    break;
  case 0xd:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 1) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 9;
      goto LAB_0115db9c;
    }
    uVar18 = 9;
    break;
  case 0xe:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 1) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 10;
      goto LAB_0115db9c;
    }
    uVar18 = 10;
    break;
  case 0xf:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x35;
      goto LAB_0115db9c;
    }
    uVar18 = 0x35;
    break;
  case 0x10:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x3a;
      goto LAB_0115db9c;
    }
    uVar18 = 0x3a;
    break;
  case 0x11:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 3;
      goto LAB_0115db9c;
    }
    uVar18 = 3;
    break;
  case 0x12:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x2d;
      goto LAB_0115db9c;
    }
    uVar18 = 0x2d;
    break;
  case 0x13:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 == *piVar5) {
      uVar18 = 0;
      break;
    }
    *(undefined4 *)(lVar19 + lVar17 * 4) = 0;
LAB_0115dba0:
    *(int *)plVar1 = (int)*plVar1 + 1;
    goto LAB_0115c008;
  case 0x14:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x19;
      goto LAB_0115db9c;
    }
    uVar18 = 0x19;
    break;
  case 0x15:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x2f;
      goto LAB_0115db9c;
    }
    uVar18 = 0x2f;
    break;
  case 0x16:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x30;
      goto LAB_0115db9c;
    }
    uVar18 = 0x30;
    break;
  case 0x17:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 2;
      goto LAB_0115db9c;
    }
    uVar18 = 2;
    break;
  case 0x18:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0x10) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x3d;
      goto LAB_0115db9c;
    }
    uVar18 = 0x3d;
    break;
  case 0x19:
    if (*(int *)(lVar19 + (long)(iVar20 + -1) * 4) != 0) goto switchD_0115d33c_default;
    if (iVar20 != *piVar5) {
      uVar22 = 0x38;
      goto LAB_0115db9c;
    }
    uVar18 = 0x38;
    break;
  default:
    goto switchD_0115d33c_default;
  }
  FUN_00d79220(param_1,lVar17,0,uVar18,1);
  goto LAB_0115c008;
switchD_0115c034_caseD_0:
  if (param_3 == 0x2d) {
LAB_0115de1c:
    param_3 = 0x2a;
    uVar18 = 0x20;
  }
  else if (param_3 == 0x2b) {
LAB_0115dd3c:
    param_3 = 0x25;
    uVar18 = 0x24;
  }
  else if (uVar8 < 10) {
LAB_0115dd5c:
    param_3 = 0x2c;
    uVar18 = 0xb;
  }
  else if (param_3 == 0x3e) {
    param_3 = 0x30;
    uVar18 = 0x1e;
  }
  else if (param_3 == 0x3d) {
    param_3 = 0x2f;
    uVar18 = 0x1d;
  }
  else if (param_3 == 0x3c) {
    param_3 = 0x2e;
    uVar18 = 0x1f;
  }
  else {
LAB_0115de4c:
    uVar18 = 0x3f;
  }
LAB_0115de5c:
  FUN_0115dea8(param_1,param_2,param_3,uVar18);
  return;
}

