// rea decompile_all
// name: FUN_01123f18
// address: 0x1123f18
// body: available
// range: 0x1123f18-0x11254bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01123f18(long *param_1,undefined4 param_2,uint param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  
  uVar8 = param_3 - 0x30;
  uVar7 = param_3 & 0xffffffdf;
  plVar1 = param_1 + 1;
  plVar2 = param_1 + 2;
  plVar3 = param_1 + 3;
  piVar4 = (int *)((long)param_1 + 0x1c);
  piVar5 = (int *)((long)param_1 + 0xc);
LAB_01124014:
  lVar12 = *param_1;
  iVar13 = (int)param_1[1];
  lVar10 = (long)iVar13;
  switch(*(undefined4 *)(lVar12 + lVar10 * 4 + -4)) {
  case 0:
    goto switchD_01124040_caseD_0;
  case 1:
  case 8:
    uVar9 = FUN_011255a8(param_3);
    if ((uVar9 & 1) != 0) goto LAB_01125264;
    goto switchD_011243e8_caseD_ffffffff;
  case 2:
  case 4:
  case 9:
    if ((param_3 < 0x2f) && ((1L << ((ulong)param_3 & 0x3f) & 0x630000000000U) != 0)) {
      param_3 = 0x12;
      uVar11 = 4;
    }
    else {
      if (9 < uVar8) {
        if ((param_3 == 0x3b) || (param_3 == 0xfffffffe)) {
          if (iVar13 == *piVar5) {
            FUN_00d79220(param_1,lVar10,0,param_2,1);
            lVar12 = *param_1;
            iVar13 = (int)param_1[1];
          }
          else {
            *(undefined4 *)(lVar12 + lVar10 * 4) = param_2;
            iVar13 = (int)*plVar1 + 1;
            *(int *)plVar1 = iVar13;
          }
          lVar10 = (long)(int)*plVar3;
          local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -1) * 4);
          uStack_74 = 0;
          if ((int)*plVar3 == *piVar4) goto LAB_01124240;
LAB_01124180:
          uStack_68 = 0;
          uStack_6c = 0;
          uStack_70 = 0;
          local_64 = 0;
          uStack_78 = 2;
          puVar6 = (undefined8 *)(*plVar2 + lVar10 * 0x20);
          puVar6[1] = CONCAT44(uStack_74,2);
          *puVar6 = CONCAT44(param_2,local_80);
          puVar6[3] = 0;
          puVar6[2] = 0;
          *(int *)plVar3 = (int)*plVar3 + 1;
          uStack_7c = param_2;
          goto LAB_01124254;
        }
        goto switchD_011243e8_caseD_ffffffff;
      }
      param_3 = 0x15;
      uVar11 = 2;
    }
    goto LAB_01125498;
  case 3:
    if (((param_3 != 0x23) && (param_3 != 0x2a)) && (9 < uVar8)) {
      switch(param_3) {
      case 0x28:
      case 0x29:
      case 0x2d:
      case 0x2e:
switchD_011243e8_caseD_28:
        param_3 = 0x12;
        uVar11 = 3;
        break;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        goto switchD_011243e8_caseD_41;
      case 0xfffffffe:
      case 0x3b:
switchD_011243e8_caseD_fffffffe:
        if (iVar13 == *piVar5) {
          FUN_00d79220(param_1,lVar10,0,param_2,1);
          lVar12 = *param_1;
          iVar13 = (int)param_1[1];
        }
        else {
          *(undefined4 *)(lVar12 + lVar10 * 4) = param_2;
          iVar13 = (int)*plVar1 + 1;
          *(int *)plVar1 = iVar13;
        }
        lVar10 = (long)(int)*plVar3;
        local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -1) * 4);
        uStack_74 = 0;
        if ((int)*plVar3 != *piVar4) goto LAB_011241e4;
        goto LAB_01124454;
      default:
        goto switchD_011243e8_caseD_ffffffff;
      }
      goto LAB_01125498;
    }
    goto switchD_011243e8_caseD_41;
  case 5:
    if (((param_3 != 0x23) && (param_3 != 0x2a)) && (9 < uVar8)) {
      switch(param_3) {
      case 0x28:
      case 0x29:
      case 0x2d:
      case 0x2e:
        goto switchD_011243e8_caseD_28;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        goto switchD_011243e8_caseD_41;
      case 0xfffffffe:
      case 0x3b:
        goto switchD_011243e8_caseD_fffffffe;
      }
      goto switchD_011243e8_caseD_ffffffff;
    }
    goto switchD_011243e8_caseD_41;
  case 6:
    if (((0xd < param_3 - 0x2d) &&
        ((0x2b < param_3 || ((1L << ((ulong)param_3 & 0x3f) & 0xff200000000U) == 0)))) &&
       (param_3 != 0x7e &&
        (0x19 < param_3 - 0x61 && ((param_3 & 0xfffffffd) != 0x5d && 0x1a < param_3 - 0x41)))) {
      if ((param_3 + 2 < 0x40) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xa000000000000001U) != 0)
         ) {
        lVar10 = (long)(int)*plVar3;
        *(int *)plVar1 = iVar13 + -2;
        local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -3) * 4);
        uStack_74 = 0;
        if ((int)*plVar3 == *piVar4) goto LAB_01124814;
LAB_0112438c:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_78 = 7;
        puVar6 = (undefined8 *)(*plVar2 + lVar10 * 0x20);
        puVar6[1] = CONCAT44(uStack_74,7);
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
        goto LAB_01124828;
      }
      goto switchD_011243e8_caseD_ffffffff;
    }
LAB_01125264:
    param_3 = 0xe;
    uVar11 = 6;
    goto LAB_01125498;
  case 7:
    if (((param_3 != 0x23) && (param_3 != 0x2a)) && (9 < uVar8)) {
      switch(param_3) {
      case 0x28:
      case 0x29:
      case 0x2d:
      case 0x2e:
        goto switchD_011243e8_caseD_28;
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x65:
      case 0x66:
        break;
      case 0xfffffffe:
      case 0x3b:
        goto switchD_011243e8_caseD_fffffffe;
      default:
        goto switchD_011243e8_caseD_ffffffff;
      }
    }
switchD_011243e8_caseD_41:
    param_3 = 0x11;
    uVar11 = 5;
    goto LAB_01125498;
  case 10:
    if (((param_3 == 0x23) || (param_3 == 0x2a)) || (uVar8 < 10)) goto LAB_01125388;
    uVar7 = param_3 - 0x28;
    if (0x3e < uVar7) goto switchD_011243e8_caseD_ffffffff;
    if ((1L << ((ulong)uVar7 & 0x3f) & 0x7e0000007e000000U) != 0) goto LAB_01125388;
    if ((1L << ((ulong)uVar7 & 0x3f) & 99U) == 0) goto switchD_011243e8_caseD_ffffffff;
    goto LAB_01125474;
  case 0xb:
  case 0xe:
    if ((param_3 < 0x2f) && ((1L << ((ulong)param_3 & 0x3f) & 0x630000000000U) != 0)) {
      param_3 = 0x12;
      uVar11 = 0xb;
      goto LAB_01125498;
    }
    if (9 < uVar8) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x15;
    uVar11 = 0x11;
    goto LAB_01125498;
  case 0xc:
  case 0xd:
    if (param_3 == 0xfffffffe) {
      if (iVar13 == *piVar5) {
        FUN_00d79220(param_1,lVar10,0,param_2,1);
        lVar12 = *param_1;
        iVar13 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar12 + lVar10 * 4) = param_2;
        iVar13 = (int)*plVar1 + 1;
        *(int *)plVar1 = iVar13;
      }
      lVar10 = (long)(int)*plVar3;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -1) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_0112493c;
LAB_01124ae8:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 10;
      uStack_7c = param_2;
      FUN_011257d4(plVar2,lVar10,0,&local_80,1);
      goto LAB_01124afc;
    }
    if (param_3 != 0x3b) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x17;
    uVar11 = 1;
    goto LAB_01125498;
  case 0xf:
    if (uVar7 != 0x54) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x1d;
    uVar11 = 0x17;
    goto LAB_01125498;
  case 0x10:
    if ((param_3 == 0xfffffffe) || (param_3 == 0x3b)) {
      iVar14 = iVar13 + -2;
      iVar13 = iVar13 + -3;
      uVar11 = 0x100000006;
      goto LAB_011248c4;
    }
    if (param_3 != 0x3d) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x1a;
    uVar11 = 8;
    goto LAB_01125498;
  case 0x11:
    if ((((param_3 < 0x2f) && ((1L << ((ulong)param_3 & 0x3f) & 0x630000000000U) != 0)) ||
        (uVar8 < 10)) || ((param_3 == 0x3b || (param_3 == 0xfffffffe)))) {
      lVar10 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar13 + -2;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_011246a0;
LAB_0112450c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 1;
      uStack_7c = param_2;
      FUN_011257d4(plVar2,lVar10,0,&local_80,1);
      goto LAB_011246bc;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x12:
    uVar9 = FUN_01125610(param_3);
    if ((uVar9 & 1) != 0) {
      lVar10 = param_1[1];
      *(int *)(param_1 + 1) = (int)lVar10 + -2;
      local_80 = *(undefined4 *)(*param_1 + (long)((int)lVar10 + -3) * 4);
      lVar10 = (long)(int)param_1[3];
      uStack_74 = 0;
      if ((int)param_1[3] != *(int *)((long)param_1 + 0x1c)) goto LAB_01124780;
LAB_0112456c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 4;
      uStack_7c = param_2;
      FUN_011257d4(plVar2,lVar10,0,&local_80,1);
      goto LAB_0112479c;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x13:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xa000000000000001U) == 0))
    goto switchD_011243e8_caseD_ffffffff;
    iVar14 = (int)*plVar3;
    *(int *)plVar1 = iVar13 + -2;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 8;
    uStack_74 = 1;
    if (iVar14 == *piVar4) {
      uStack_7c = param_2;
      FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
      puVar6[1] = 0x100000008;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 8;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 8;
    break;
  case 0x14:
    if ((param_3 != 0x3b) && (param_3 != 0xfffffffe)) goto switchD_011243e8_caseD_ffffffff;
    iVar14 = (int)*plVar3;
    *(int *)plVar1 = iVar13 + -2;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 9;
    uStack_74 = 1;
    if (iVar14 == *piVar4) {
      uStack_7c = param_2;
      FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
      puVar6[1] = 0x100000009;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 9;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 9;
    break;
  case 0x15:
  case 0x16:
    if ((param_3 != 0x3b) && (param_3 != 0xfffffffe)) goto switchD_011243e8_caseD_ffffffff;
    iVar14 = (int)*plVar3;
    *(int *)plVar1 = iVar13 + -2;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xb;
    uStack_74 = 1;
    if (iVar14 == *piVar4) {
      uStack_7c = param_2;
      FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
      puVar6[1] = 0x10000000b;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 0xb;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 0xb;
    break;
  case 0x17:
    if (uVar7 != 0x45) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x1b;
    uVar11 = 0x20;
    goto LAB_01125498;
  case 0x18:
    if ((((param_3 < 0x2f) && ((1L << ((ulong)param_3 & 0x3f) & 0x630000000000U) != 0)) ||
        (uVar8 < 10)) || ((param_3 == 0x3b || (param_3 == 0xfffffffe)))) {
      lVar10 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar13 + -5;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_0112450c;
LAB_011246a0:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 1;
      puVar6 = (undefined8 *)(*plVar2 + lVar10 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,1);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_011246bc:
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar12 = *param_1;
        uVar15 = 1;
        break;
      }
      uVar11 = 1;
      goto LAB_01124cc8;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x19:
  case 0x1a:
    if ((param_3 == 0x3b) || (param_3 == 0xfffffffe)) {
      lVar10 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar13 + -5;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_01124180;
LAB_01124240:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 2;
      uStack_7c = param_2;
      FUN_011257d4(plVar2,lVar10,0,&local_80,1);
LAB_01124254:
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar12 = *param_1;
        uVar15 = 2;
        break;
      }
      uVar11 = 2;
LAB_01124cc8:
      FUN_00d79220(param_1,lVar10,0,uVar11,1);
      goto switchD_01124040_default;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x1b:
    if ((param_3 != 0x3b) && (param_3 != 0xfffffffe)) goto switchD_011243e8_caseD_ffffffff;
    iVar14 = (int)*plVar3;
    *(int *)plVar1 = iVar13 + -5;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 3;
    uStack_74 = 2;
    if (iVar14 == *piVar4) {
      uStack_7c = param_2;
      FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
      puVar6[1] = 0x200000003;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 3;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 3;
    break;
  case 0x1c:
    uVar9 = FUN_01125610(param_3);
    if ((uVar9 & 1) != 0) {
      lVar10 = param_1[1];
      *(int *)(param_1 + 1) = (int)lVar10 + -5;
      local_80 = *(undefined4 *)(*param_1 + (long)((int)lVar10 + -6) * 4);
      lVar10 = (long)(int)param_1[3];
      uStack_74 = 1;
      if ((int)param_1[3] == *(int *)((long)param_1 + 0x1c)) goto LAB_0112456c;
LAB_01124780:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 4;
      puVar6 = (undefined8 *)(*plVar2 + lVar10 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,4);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_0112479c:
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar12 = *param_1;
        uVar15 = 4;
        break;
      }
      uVar11 = 4;
      goto LAB_01124cc8;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x1d:
  case 0x1e:
    if ((param_3 == 0x3b) || (param_3 == 0xfffffffe)) {
      lVar10 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar13 + -5;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) {
LAB_01124454:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_78 = 5;
        uStack_7c = param_2;
        FUN_011257d4(plVar2,lVar10,0,&local_80,1);
      }
      else {
LAB_011241e4:
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        local_64 = 0;
        uStack_78 = 5;
        puVar6 = (undefined8 *)(*plVar2 + lVar10 * 0x20);
        puVar6[1] = CONCAT44(uStack_74,5);
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar12 = *param_1;
        uVar15 = 5;
        break;
      }
      uVar11 = 5;
      goto LAB_01124cc8;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x1f:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xa000000000000001U) == 0))
    goto switchD_011243e8_caseD_ffffffff;
    lVar10 = (long)(int)*plVar3;
    *(int *)plVar1 = iVar13 + -5;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -6) * 4);
    uStack_74 = 1;
    if ((int)*plVar3 != *piVar4) goto LAB_0112438c;
LAB_01124814:
    local_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_78 = 7;
    uStack_7c = param_2;
    FUN_011257d4(plVar2,lVar10,0,&local_80,1);
LAB_01124828:
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 7;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 7;
    break;
  case 0x20:
    if (uVar7 != 0x4c) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x1c;
    uVar11 = 0x24;
    goto LAB_01125498;
  case 0x21:
    if ((param_3 == 0x3b) || (param_3 == 0xfffffffe)) {
      iVar14 = (int)*plVar3;
      *(int *)plVar1 = iVar13 + -8;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -9) * 4);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0;
      uStack_74 = 2;
      if (iVar14 == *piVar4) {
        uStack_7c = param_2;
        FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
        puVar6[1] = 0x200000000;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar11 = 0;
        goto LAB_01124cc8;
      }
      *(undefined4 *)(*param_1 + lVar10 * 4) = 0;
      goto LAB_01124cec;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x22:
    if ((param_3 == 0x3b) || (param_3 == 0xfffffffe)) {
      iVar14 = iVar13 + -8;
      iVar13 = iVar13 + -9;
      uVar11 = 0x200000006;
LAB_011248c4:
      *(int *)plVar1 = iVar14;
      local_80 = *(undefined4 *)(lVar12 + (long)iVar13 * 4);
      uStack_78 = (undefined4)uVar11;
      uStack_74 = (undefined4)((ulong)uVar11 >> 0x20);
      iVar13 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar13 == *piVar4) {
        uStack_7c = param_2;
        FUN_011257d4(plVar2,(long)iVar13,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar13 * 0x20);
        puVar6[1] = uVar11;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar12 = *param_1;
        uVar15 = 6;
        break;
      }
      uVar11 = 6;
      goto LAB_01124cc8;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x23:
    if (param_3 == 0xfffffffe) {
      lVar10 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar13 + -8;
      local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -9) * 4);
      uStack_74 = 2;
      if ((int)*plVar3 == *piVar4) goto LAB_01124ae8;
LAB_0112493c:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 10;
      puVar6 = (undefined8 *)(*plVar2 + lVar10 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,10);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_01124afc:
      lVar10 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar12 = *param_1;
        uVar15 = 10;
        break;
      }
      uVar11 = 10;
      goto LAB_01124cc8;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x24:
    if (param_3 != 0x3a) goto switchD_011243e8_caseD_ffffffff;
    param_3 = 0x16;
    uVar11 = 0x26;
    goto LAB_01125498;
  case 0x25:
    if (param_3 != 0xfffffffe) goto switchD_011243e8_caseD_ffffffff;
    iVar14 = (int)*plVar3;
    *(int *)plVar1 = iVar13 + -8;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xd;
    uStack_74 = 3;
    if (iVar14 == *piVar4) {
      uStack_7c = param_2;
      FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
      puVar6[1] = 0x30000000d;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 0xd;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 0xd;
    break;
  case 0x26:
    if (5 < uVar7 - 0x41 &&
        (9 < uVar8 && (1 < param_3 - 0x2d && (param_3 != 0x23 && (param_3 & 0xfffffffc) != 0x28))))
    goto switchD_011243e8_caseD_ffffffff;
    iVar14 = (int)*plVar3;
    *(int *)plVar1 = iVar13 + -0xb;
    local_80 = *(undefined4 *)(lVar12 + (long)(iVar13 + -0xc) * 4);
    uStack_78 = 0xc;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar14 == *piVar4) {
      uStack_7c = param_2;
      FUN_011257d4(plVar2,(long)iVar14,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar14 * 0x20);
      puVar6[1] = 0xc;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar10 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar11 = 0xc;
      goto LAB_01124cc8;
    }
    lVar12 = *param_1;
    uVar15 = 0xc;
    break;
  case 0x27:
    if (param_3 == 0xfffffffe) {
      return;
    }
    goto switchD_011243e8_caseD_ffffffff;
  case 0x28:
    goto switchD_01124040_caseD_28;
  default:
    goto switchD_01124040_default;
  }
  *(undefined4 *)(lVar12 + lVar10 * 4) = uVar15;
LAB_01124cec:
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
switchD_01124040_default:
  iVar13 = (int)param_1[1];
  lVar10 = (long)iVar13;
  lVar12 = *param_1;
  switch(*(undefined4 *)(lVar12 + lVar10 * 4 + -0xc)) {
  case 0:
    switch(*(undefined4 *)(lVar12 + (long)(iVar13 + -1) * 4)) {
    case 0:
      if (iVar13 != *piVar5) {
        uVar15 = 0x15;
LAB_01125188:
        *(undefined4 *)(lVar12 + lVar10 * 4) = uVar15;
        goto LAB_0112518c;
      }
      uVar11 = 0x15;
      break;
    default:
switchD_01124d4c_caseD_1:
      FUN_01123d4c(param_1,0x28);
      return;
    case 3:
      if (iVar13 != *piVar5) {
        uVar15 = 0x16;
        goto LAB_01125188;
      }
      uVar11 = 0x16;
      break;
    case 4:
      if (iVar13 != *piVar5) {
        uVar15 = 7;
        goto LAB_01125188;
      }
      uVar11 = 7;
      break;
    case 0xb:
      if (iVar13 != *piVar5) {
        uVar15 = 0xc;
        goto LAB_01125188;
      }
      uVar11 = 0xc;
    }
    break;
  case 1:
    iVar14 = *(int *)(lVar12 + (long)(iVar13 + -1) * 4);
    if (iVar14 == 8) {
      if (iVar13 != *piVar5) {
        uVar15 = 0x10;
        goto LAB_01125188;
      }
      uVar11 = 0x10;
    }
    else if (iVar14 == 7) {
      if (iVar13 != *piVar5) {
        uVar15 = 0x13;
        goto LAB_01125188;
      }
      uVar11 = 0x13;
    }
    else {
      if (iVar14 != 6) goto switchD_01124d4c_caseD_1;
      if (iVar13 != *piVar5) {
        uVar15 = 0xd;
        goto LAB_01125188;
      }
      uVar11 = 0xd;
    }
    break;
  case 2:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 2) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x1a;
      goto LAB_01125188;
    }
    uVar11 = 0x1a;
    break;
  case 3:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 5) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x1e;
      goto LAB_01125188;
    }
    uVar11 = 0x1e;
    break;
  case 4:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 2) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x19;
      goto LAB_01125188;
    }
    uVar11 = 0x19;
    break;
  case 5:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 5) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x1d;
      goto LAB_01125188;
    }
    uVar11 = 0x1d;
    break;
  case 6:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 7) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x1f;
      goto LAB_01125188;
    }
    uVar11 = 0x1f;
    break;
  case 7:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 5) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x1b;
      goto LAB_01125188;
    }
    uVar11 = 0x1b;
    break;
  case 8:
    iVar14 = *(int *)(lVar12 + (long)(iVar13 + -1) * 4);
    if (iVar14 == 9) {
      if (iVar13 != *piVar5) {
        uVar15 = 0x22;
        goto LAB_01125188;
      }
      uVar11 = 0x22;
    }
    else {
      if (iVar14 != 7) goto switchD_01124d4c_caseD_1;
      if (iVar13 != *piVar5) {
        uVar15 = 0x14;
        goto LAB_01125188;
      }
      uVar11 = 0x14;
    }
    break;
  case 9:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 2) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x21;
      goto LAB_01125188;
    }
    uVar11 = 0x21;
    break;
  case 10:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 4) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x1c;
      goto LAB_01125188;
    }
    uVar11 = 0x1c;
    break;
  case 0xb:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 1) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x18;
      goto LAB_01125188;
    }
    uVar11 = 0x18;
    break;
  case 0xc:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 10) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x25;
      goto LAB_01125188;
    }
    uVar11 = 0x25;
    break;
  case 0xd:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 10) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 0x23;
      goto LAB_01125188;
    }
    uVar11 = 0x23;
    break;
  case 0xe:
    iVar14 = *piVar5;
    if (*(int *)(lVar12 + (long)(iVar13 + -1) * 4) != 1) goto LAB_011252b0;
    if (iVar13 != iVar14) {
      uVar15 = 9;
      goto LAB_01125188;
    }
    uVar11 = 9;
    break;
  case 0xf:
    iVar14 = *(int *)(lVar12 + (long)(iVar13 + -1) * 4);
    if (iVar14 == 0xd) {
      if (iVar13 != *piVar5) {
        uVar15 = 0x27;
        goto LAB_01125188;
      }
      uVar11 = 0x27;
      break;
    }
    if (iVar14 != 0xc) goto switchD_01124d4c_caseD_1;
    if (iVar13 == *piVar5) {
      uVar11 = 0;
      break;
    }
    *(undefined4 *)(lVar12 + lVar10 * 4) = 0;
LAB_0112518c:
    *(int *)plVar1 = (int)*plVar1 + 1;
    goto LAB_01124014;
  default:
    iVar14 = *piVar5;
LAB_011252b0:
    if (iVar13 == iVar14) {
      FUN_00d79220(param_1,lVar10,0,0x28,1);
      return;
    }
    *(undefined4 *)(lVar12 + lVar10 * 4) = 0x28;
    *(int *)plVar1 = (int)*plVar1 + 1;
    return;
  }
  FUN_00d79220(param_1,lVar10,0,uVar11,1);
  goto LAB_01124014;
switchD_01124040_caseD_0:
  if (((param_3 == 0x23) || (param_3 == 0x2a)) || (uVar8 < 10)) {
LAB_01125388:
    param_3 = 0x11;
    uVar11 = 0x12;
  }
  else {
    uVar9 = (ulong)(param_3 - 0x28);
    if (param_3 - 0x28 < 0x3f) {
      if ((1L << (uVar9 & 0x3f) & 0x7e0000007e000000U) != 0) goto LAB_01125388;
      if ((1L << (uVar9 & 0x3f) & 99U) != 0) {
LAB_01125474:
        param_3 = 0x12;
        uVar11 = 10;
        goto LAB_01125498;
      }
      if (uVar9 == 3) {
        param_3 = 0x14;
        uVar11 = 0xe;
        goto LAB_01125498;
      }
    }
switchD_011243e8_caseD_ffffffff:
    uVar11 = 0x28;
  }
LAB_01125498:
  FUN_011254bc(param_1,param_2,param_3,uVar11);
switchD_01124040_caseD_28:
  return;
}

