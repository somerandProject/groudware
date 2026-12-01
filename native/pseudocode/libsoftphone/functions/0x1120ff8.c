// rea decompile_all
// name: FUN_01120ff8
// address: 0x1120ff8
// body: available
// range: 0x1120ff8-0x1122f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01120ff8(long *param_1,undefined4 param_2,uint param_3)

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
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  undefined4 uVar22;
  int iVar23;
  ulong uVar24;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  
  uVar8 = param_3 - 0x30;
  uVar9 = param_3 - 0x2d;
  bVar13 = param_3 - 0x41 < 0x1b;
  bVar14 = param_3 - 0x5f < 0x1c;
  bVar10 = param_3 == 0x7e ||
           (bVar14 || (bVar13 || (uVar8 < 10 || ((param_3 & 0xfffffffe) == 0x2a || uVar9 < 2))));
  uVar7 = param_3 & 0xfffffffd;
  bVar16 = uVar7 == 0x3d;
  bVar15 = param_3 - 0x61 < 0x1a;
  bVar11 = bVar15 || (uVar7 == 0x5d || bVar13);
  bVar12 = (bVar16 || uVar9 < 0xf) || bVar11;
  uVar24 = (ulong)param_3;
  plVar1 = param_1 + 1;
  plVar2 = param_1 + 2;
  plVar3 = param_1 + 3;
  piVar4 = (int *)((long)param_1 + 0x1c);
  piVar5 = (int *)((long)param_1 + 0xc);
  bVar11 = (bVar16 || uVar9 < 0xe) || bVar11;
LAB_01121130:
  iVar21 = (int)param_1[1];
  lVar19 = *param_1;
  switch(*(undefined4 *)(lVar19 + (long)(iVar21 + -1) * 4)) {
  case 0:
    uVar17 = FUN_01122f70(uVar24);
    if ((uVar17 & 1) == 0) {
      if (uVar8 < 10) {
LAB_01122dcc:
        uVar24 = 0x1f;
        uVar18 = 0x2a;
      }
      else if ((param_3 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_01122ee4:
        uVar24 = 0x29;
        uVar18 = 0x2b;
      }
      else if (param_3 == 0x5b) {
        uVar24 = 0x2d;
        uVar18 = 0xd;
      }
      else {
LAB_01122f3c:
        uVar18 = 0x41;
      }
    }
    else {
LAB_01122c34:
      uVar24 = 0x18;
      uVar18 = 0x29;
    }
LAB_01122f4c:
    FUN_01120df8(param_1,param_2,uVar24,uVar18);
    return;
  case 1:
  case 2:
    uVar17 = FUN_01122fa4(uVar24);
    if ((uVar17 & 1) != 0) goto switchD_011215bc_caseD_21;
    if ((0x39 < param_3 - 0x24) ||
       ((1L << ((ulong)(param_3 - 0x24) & 0x3f) & 0x280000008400883U) == 0))
    goto switchD_011215bc_caseD_ffffffff;
switchD_011215bc_caseD_24:
    uVar24 = 0x1a;
    uVar18 = 0x1f;
    goto LAB_01122f4c;
  case 3:
  case 0xb:
    uVar17 = FUN_01122fa4(uVar24);
    if ((uVar17 & 1) != 0) goto switchD_011215bc_caseD_21;
    if ((param_3 - 0x24 < 0x3a) &&
       ((1L << ((ulong)(param_3 - 0x24) & 0x3f) & 0x280000000400887U) != 0)) {
switchD_01121458_caseD_24:
      uVar24 = 0x1b;
      uVar18 = 0x26;
      goto LAB_01122f4c;
    }
    if (uVar8 < 10) {
LAB_01122f04:
      uVar24 = 0x1f;
      uVar18 = 0x27;
    }
    else {
LAB_01122f18:
      if (0x19 < (param_3 & 0xffffffdf) - 0x41) goto LAB_01122f3c;
      uVar24 = 0x29;
      uVar18 = 0x28;
    }
    goto LAB_01122f4c;
  case 4:
    switch(param_3) {
    case 0x21:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2d:
    case 0x2e:
    case 0x5f:
    case 0x7e:
      goto switchD_011215bc_caseD_21;
    default:
      if (uVar8 < 10) goto LAB_01122f04;
      if (((0x3f < param_3) || ((1L << (uVar24 & 0x3f) & 0xa800000000000000U) == 0)) &&
         (param_3 != 0xfffffffe)) goto LAB_01122f18;
      iVar23 = iVar21 + -2;
      iVar21 = iVar21 + -3;
      uVar18 = 0x10000000c;
      goto LAB_011219a0;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x5b:
    case 0x5d:
      goto switchD_01121458_caseD_24;
    }
  case 5:
    switch(param_3) {
    case 0x21:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2d:
    case 0x2e:
    case 0x5f:
    case 0x7e:
      goto switchD_011215bc_caseD_21;
    default:
      if (uVar8 < 10) goto LAB_01122f04;
      if (((param_3 != 0xfffffffe) && (param_3 != 0x3f)) && (param_3 != 0x3b)) goto LAB_01122f18;
      iVar23 = iVar21 + -2;
      iVar21 = iVar21 + -3;
      uVar18 = 0x10000000d;
      goto LAB_01121a04;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x5b:
    case 0x5d:
      goto switchD_01121458_caseD_24;
    }
  case 6:
    switch(param_3) {
    case 0x21:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2d:
    case 0x2e:
    case 0x5f:
    case 0x7e:
      goto switchD_011215bc_caseD_21;
    default:
      if (9 < uVar8) {
        if (param_3 == 0x3d) {
          iVar23 = iVar21 + -2;
          iVar21 = iVar21 + -3;
          uVar18 = 0x100000002;
          goto LAB_011218d0;
        }
        goto LAB_01122d9c;
      }
LAB_01122d88:
      uVar24 = 0x1f;
      uVar18 = 0x20;
      break;
    case 0x24:
    case 0x25:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x3f:
    case 0x5b:
    case 0x5d:
      goto switchD_011215bc_caseD_24;
    }
    goto LAB_01122f4c;
  case 7:
    if (param_3 != 0x2e) {
      if (uVar8 < 10) goto LAB_01122e08;
      if (param_3 != 0x5d) goto LAB_01122dec;
LAB_011214fc:
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 == *piVar4) goto LAB_011212b8;
LAB_01121530:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 7;
      puVar6 = (undefined8 *)(*plVar2 + lVar20 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,7);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0112154c;
    }
    goto LAB_01122c50;
  case 8:
    switch(param_3) {
    case 0x21:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2d:
    case 0x2e:
    case 0x5f:
    case 0x7e:
      goto switchD_011215bc_caseD_21;
    case 0x24:
    case 0x25:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x3f:
    case 0x5b:
    case 0x5d:
      goto switchD_011215bc_caseD_24;
    case 0xfffffffe:
    case 0x26:
switchD_011215bc_caseD_fffffffe:
      uVar18 = 3;
      goto LAB_011215cc;
    }
switchD_011215bc_caseD_ffffffff:
    if (uVar8 < 10) goto LAB_01122d88;
LAB_01122d9c:
    if (0x19 < (param_3 & 0xffffffdf) - 0x41) goto LAB_01122f3c;
    uVar24 = 0x29;
    uVar18 = 0x21;
    goto LAB_01122f4c;
  case 9:
  case 10:
    if (param_3 == 0x2e) goto LAB_01122c50;
    if (9 < uVar8) {
      if (param_3 == 0x5d) goto LAB_011214fc;
LAB_01122dec:
      param_3 = param_3 - 0x3a;
      if (0x2c < param_3) goto LAB_01122f3c;
      if ((1L << ((ulong)param_3 & 0x3f) & 0x1f8000001f80U) == 0) {
        if ((ulong)param_3 != 0) goto LAB_01122f3c;
        uVar24 = 0x21;
        uVar18 = 7;
        goto LAB_01122f4c;
      }
    }
LAB_01122e08:
    uVar24 = 0x20;
    uVar18 = 9;
    goto LAB_01122f4c;
  case 0xc:
    switch(param_3) {
    case 0x21:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2d:
    case 0x2e:
    case 0x5f:
    case 0x7e:
      goto switchD_011215bc_caseD_21;
    case 0x24:
    case 0x25:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x3f:
    case 0x5b:
    case 0x5d:
      goto switchD_011215bc_caseD_24;
    case 0xfffffffe:
    case 0x26:
      goto switchD_011215bc_caseD_fffffffe;
    default:
      goto switchD_011215bc_caseD_ffffffff;
    }
  case 0xd:
    if (param_3 != 0x2e) {
      if (9 < uVar8) goto LAB_01122dec;
      goto LAB_01122e08;
    }
LAB_01122c50:
    uVar24 = 0x1e;
    uVar18 = 10;
    goto LAB_01122f4c;
  case 0xe:
    uVar17 = FUN_01122f70(uVar24);
    if ((uVar17 & 1) != 0) goto LAB_01122c34;
    if (uVar8 < 10) goto LAB_01122dcc;
    if (((param_3 < 0x40) && ((1L << (uVar24 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      lVar19 = param_1[1];
      uVar18 = 0x100000015;
      iVar23 = (int)param_1[3];
      iVar21 = *(int *)((long)param_1 + 0x1c);
      *(int *)(param_1 + 1) = (int)lVar19 + -2;
      local_80 = *(undefined4 *)(*param_1 + (long)((int)lVar19 + -3) * 4);
      goto LAB_01121b18;
    }
    if (0x19 < (param_3 & 0xffffffdf) - 0x41) goto LAB_01122f3c;
    goto LAB_01122ee4;
  case 0xf:
    if ((param_3 & 0xffffffdf) != 0x53) goto LAB_01122f3c;
    uVar24 = 0x2c;
    uVar18 = 0x18;
    goto LAB_01122f4c;
  case 0x10:
    if (uVar8 < 10) goto LAB_01122bc0;
    if (((param_3 < 0x40) && ((1L << (uVar24 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 == *piVar4) goto LAB_01121a9c;
LAB_011216ac:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x11;
      puVar6 = (undefined8 *)(*plVar2 + lVar20 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0x11);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_01121ab0;
    }
    goto LAB_01122f3c;
  case 0x11:
  case 0x13:
    if ((param_3 == 0xfffffffe) || (param_3 == 0x3f)) {
      uVar18 = 0xe;
LAB_011215cc:
      FUN_01120ee4(param_1,param_2,uVar18,0);
      goto switchD_0112115c_default;
    }
    if (param_3 != 0x3b) goto LAB_01122f3c;
    uVar24 = 0x23;
    uVar18 = 3;
    goto LAB_01122f4c;
  case 0x12:
  case 0x15:
    if (9 < uVar8) goto LAB_01122f3c;
LAB_01122bc0:
    uVar24 = 0x1f;
    uVar18 = 0x10;
    goto LAB_01122f4c;
  case 0x14:
    if ((int)param_3 < 0x3b) {
      if (param_3 != 0xfffffffe) {
        if (param_3 != 0x3a) goto LAB_01122f3c;
        uVar24 = 0x21;
        uVar18 = 0x12;
        goto LAB_01122f4c;
      }
    }
    else if ((param_3 != 0x3b) && (param_3 != 0x3f)) goto LAB_01122f3c;
    iVar23 = iVar21 + -2;
    iVar21 = iVar21 + -3;
    uVar18 = 0x100000006;
    goto LAB_01122300;
  case 0x16:
    if (param_3 == 0xfffffffe) {
      iVar23 = iVar21 + -2;
      iVar21 = iVar21 + -3;
      uVar18 = 0x100000004;
      goto LAB_01121bb8;
    }
    if (param_3 != 0x26) goto LAB_01122f3c;
    uVar24 = 0x1c;
    uVar18 = 2;
    goto LAB_01122f4c;
  case 0x17:
    if ((int)param_3 < 0x3d) {
      if ((param_3 != 0xfffffffe) && (param_3 != 0x3b)) goto LAB_01122f3c;
    }
    else if (param_3 != 0x3f) {
      if (param_3 != 0x3d) goto LAB_01122f3c;
      uVar24 = 0x26;
      uVar18 = 0xb;
      goto LAB_01122f4c;
    }
    iVar23 = iVar21 + -2;
    iVar21 = iVar21 + -3;
    uVar18 = 0x10000000a;
    goto LAB_01122264;
  case 0x18:
    if ((param_3 & 0xffffffdf) != 0x49) goto LAB_01122f3c;
    uVar24 = 0x2a;
    uVar18 = 0x19;
    goto LAB_01122f4c;
  case 0x19:
    if ((param_3 & 0xffffffdf) != 0x50) goto LAB_01122f3c;
    uVar24 = 0x2b;
    uVar18 = 0x1b;
    goto LAB_01122f4c;
  case 0x1a:
    if ((int)param_3 < 0x3b) {
      if (param_3 != 0xfffffffe) {
        if (param_3 != 0x3a) goto LAB_01122f3c;
        uVar24 = 0x21;
        uVar18 = 0x15;
        goto LAB_01122f4c;
      }
    }
    else if ((param_3 != 0x3b) && (param_3 != 0x3f)) goto LAB_01122f3c;
    iVar23 = iVar21 + -8;
    iVar21 = iVar21 + -9;
    uVar18 = 0x200000006;
    goto LAB_01122300;
  case 0x1b:
    if (param_3 == 0x3a) {
      uVar24 = 0x21;
      uVar18 = 0x3b;
    }
    else {
      if ((param_3 & 0xffffffdf) != 0x53) goto LAB_01122f3c;
      uVar24 = 0x2c;
      uVar18 = 0x3c;
    }
    goto LAB_01122f4c;
  case 0x1c:
    if (param_3 == 0xfffffffe) {
      iVar23 = iVar21 + -8;
      iVar21 = iVar21 + -9;
      uVar18 = 0x300000014;
      goto LAB_01121ddc;
    }
    if (param_3 != 0x3f) goto LAB_01122f3c;
    uVar24 = 0x27;
    uVar18 = 1;
    goto LAB_01122f4c;
  case 0x1d:
    if (param_3 != 0x3d) goto LAB_01122f3c;
    uVar24 = 0x26;
    uVar18 = 0xc;
    goto LAB_01122f4c;
  case 0x1e:
    if (((param_3 - 0x24 < 8) || (param_3 == 0x21)) ||
       ((bVar11 || ((param_3 == 0x7e || (param_3 == 0xfffffffe)))))) {
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_011211a0;
LAB_01121794:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 1;
      puVar6 = (undefined8 *)(*plVar2 + lVar20 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,1);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_011217b0;
    }
    goto LAB_01122f3c;
  case 0x1f:
  case 0x20:
  case 0x21:
    if ((((param_3 - 0x24 < 8) || (param_3 == 0x21)) || (bVar11)) ||
       ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_01121794;
LAB_011211a0:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 1;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar20,0,&local_80,1);
LAB_011217b0:
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 1;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 1;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x22:
  case 0x23:
    if (((0x3f < param_3) || ((1L << (uVar24 & 0x3f) & 0x8c00000000000000U) == 0)) &&
       (param_3 != 0xfffffffe)) goto LAB_01122f3c;
    iVar23 = (int)*plVar3;
    *(int *)plVar1 = iVar21 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 5;
    uStack_74 = 1;
    if (iVar23 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
      puVar6[1] = 0x100000005;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 5;
      goto LAB_01122388;
    }
    uVar18 = 5;
    break;
  case 0x24:
    if ((((7 < param_3 - 0x24) && (param_3 != 0x21)) &&
        ((!bVar16 && uVar9 >= 0xf) && (!bVar15 && (uVar7 != 0x5d && !bVar13)))) &&
       ((param_3 != 0x7e && (param_3 != 0xfffffffe)))) goto LAB_01122f3c;
    iVar23 = (int)*plVar3;
    *(int *)plVar1 = iVar21 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
    uStack_78 = 9;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar23 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
      puVar6[1] = 9;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 9;
      goto LAB_01122388;
    }
    uVar18 = 9;
    break;
  case 0x25:
    if (((param_3 - 0x24 < 8) || (param_3 == 0x21)) ||
       ((bVar12 || ((param_3 == 0x7e || (param_3 == 0xfffffffe)))))) {
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_011211f8;
LAB_01121874:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xb;
      puVar6 = (undefined8 *)(*plVar2 + lVar20 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0xb);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_01121890;
    }
    goto LAB_01122f3c;
  case 0x26:
  case 0x27:
  case 0x28:
    if ((((param_3 - 0x24 < 8) || (param_3 == 0x21)) || (bVar12)) ||
       ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -2;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_01121874;
LAB_011211f8:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xb;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar20,0,&local_80,1);
LAB_01121890:
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0xb;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 0xb;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x29:
  case 0x2a:
  case 0x2b:
    if (((0x2e < param_3) || ((1L << (uVar24 & 0x3f) & 0x6ca200000000U) == 0)) &&
       ((!bVar14 && (0x19 < param_3 - 0x41 && (param_3 != 0x3f && 0xb < uVar8)) &&
        ((param_3 != 0x7e && (param_3 != 0xfffffffe)))))) goto LAB_01122f3c;
    iVar23 = (int)*plVar3;
    *(int *)plVar1 = iVar21 + -2;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -3) * 4);
    uStack_78 = 0x16;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar23 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
      puVar6[1] = 0x16;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 0x16;
      goto LAB_01122388;
    }
    uVar18 = 0x16;
    break;
  case 0x2c:
    if (param_3 != 0x3d) goto LAB_01122f3c;
    iVar23 = iVar21 + -5;
    iVar21 = iVar21 + -6;
    uVar18 = 0x200000002;
LAB_011218d0:
    *(int *)plVar1 = iVar23;
    local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
    uStack_78 = (undefined4)uVar18;
    uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
    iVar21 = (int)*plVar3;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = uVar18;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 2;
      goto LAB_01122388;
    }
    uVar18 = 2;
    break;
  case 0x2d:
    if ((param_3 != 0x26) && (param_3 != 0xfffffffe)) goto LAB_01122f3c;
    iVar23 = (int)*plVar3;
    *(int *)plVar1 = iVar21 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 3;
    uStack_74 = 2;
    if (iVar23 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
      puVar6[1] = 0x200000003;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 3;
      goto LAB_01122388;
    }
    uVar18 = 3;
    break;
  case 0x2e:
  case 0x2f:
  case 0x30:
    if (param_3 != 0x5d) goto LAB_01122f3c;
    lVar20 = (long)(int)*plVar3;
    *(int *)plVar1 = iVar21 + -5;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -6) * 4);
    uStack_74 = 1;
    if ((int)*plVar3 != *piVar4) goto LAB_01121530;
LAB_011212b8:
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    local_64 = 0;
    uStack_78 = 7;
    uStack_7c = param_2;
    FUN_01122fe4(plVar2,lVar20,0,&local_80,1);
LAB_0112154c:
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 7;
      goto LAB_01122388;
    }
    uVar18 = 7;
    break;
  case 0x31:
    if (param_3 != 0x5d) goto LAB_01122f3c;
    uVar24 = 0x2e;
    uVar18 = 0x38;
    goto LAB_01122f4c;
  case 0x32:
    if (((param_3 < 0x40) && ((1L << (uVar24 & 0x3f) & 0xa800000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      iVar23 = iVar21 + -5;
      iVar21 = iVar21 + -6;
      uVar18 = 0x20000000c;
LAB_011219a0:
      *(int *)plVar1 = iVar23;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar21 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0xc;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 0xc;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x33:
    if (((param_3 != 0xfffffffe) && (param_3 != 0x3f)) && (param_3 != 0x3b)) goto LAB_01122f3c;
    iVar23 = iVar21 + -5;
    iVar21 = iVar21 + -6;
    uVar18 = 0x20000000d;
LAB_01121a04:
    *(int *)plVar1 = iVar23;
    local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
    uStack_78 = (undefined4)uVar18;
    uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
    iVar21 = (int)*plVar3;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar21 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
      puVar6[1] = uVar18;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 0xd;
      goto LAB_01122388;
    }
    uVar18 = 0xd;
    break;
  case 0x34:
    if (((param_3 < 0x40) && ((1L << (uVar24 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      lVar20 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar21 + -5;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_011216ac;
LAB_01121a9c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x11;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar20,0,&local_80,1);
LAB_01121ab0:
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x11;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 0x11;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x35:
    if (((param_3 < 0x40) && ((1L << (uVar24 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      iVar23 = (int)*plVar3;
      *(int *)plVar1 = iVar21 + -5;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -6) * 4);
      uVar18 = 0x200000015;
      iVar21 = *piVar4;
LAB_01121b18:
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar23 == iVar21) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x15;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 0x15;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x36:
    if ((param_3 == 0x26) || (param_3 == 0xfffffffe)) {
      iVar23 = (int)*plVar3;
      *(int *)plVar1 = iVar21 + -8;
      local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -9) * 4);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0;
      uStack_74 = 2;
      if (iVar23 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
        puVar6[1] = 0x200000000;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0;
        break;
      }
      *(undefined4 *)(*param_1 + lVar19 * 4) = 0;
      goto LAB_0112238c;
    }
    goto LAB_01122f3c;
  case 0x37:
    if (param_3 == 0xfffffffe) {
      iVar23 = iVar21 + -8;
      iVar21 = iVar21 + -9;
      uVar18 = 0x200000004;
LAB_01121bb8:
      *(int *)plVar1 = iVar23;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar21 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 4;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 4;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x38:
    if (((0x3f < param_3) || ((1L << (uVar24 & 0x3f) & 0x8c00000000000000U) == 0)) &&
       (param_3 != 0xfffffffe)) goto LAB_01122f3c;
    iVar23 = (int)*plVar3;
    *(int *)plVar1 = iVar21 + -8;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 8;
    uStack_74 = 1;
    if (iVar23 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
      puVar6[1] = 0x100000008;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 8;
      goto LAB_01122388;
    }
    uVar18 = 8;
    break;
  case 0x39:
    if (((param_3 == 0xfffffffe) || (param_3 == 0x3f)) || (param_3 == 0x3b)) {
      iVar23 = iVar21 + -8;
      iVar21 = iVar21 + -9;
      uVar18 = 0x20000000a;
LAB_01122264:
      *(int *)plVar1 = iVar23;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar21 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 10;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 10;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x3a:
    if ((param_3 != 0x3f) && (param_3 != 0xfffffffe)) goto LAB_01122f3c;
    iVar23 = (int)*plVar3;
    *(int *)plVar1 = iVar21 + -8;
    local_80 = *(undefined4 *)(lVar19 + (long)(iVar21 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xe;
    uStack_74 = 2;
    if (iVar23 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
      puVar6[1] = 0x20000000e;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar19 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar20 = *param_1;
      uVar22 = 0xe;
      goto LAB_01122388;
    }
    uVar18 = 0xe;
    break;
  case 0x3b:
    if (((param_3 < 0x28) && ((1L << (uVar24 & 0x3f) & 0xa200000000U) != 0)) || (bVar10)) {
      iVar23 = iVar21 + -0xb;
      iVar21 = iVar21 + -0xc;
      goto LAB_01121d80;
    }
    goto LAB_01122f3c;
  case 0x3c:
    if (param_3 != 0x3a) goto LAB_01122f3c;
    uVar24 = 0x21;
    uVar18 = 0x3e;
    goto LAB_01122f4c;
  case 0x3d:
    if (((param_3 == 0xfffffffe) || (param_3 == 0x3f)) || (param_3 == 0x3b)) {
      iVar23 = iVar21 + -0xe;
      iVar21 = iVar21 + -0xf;
      uVar18 = 0x300000006;
LAB_01122300:
      *(int *)plVar1 = iVar23;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar21 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 6;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 6;
LAB_01122388:
      *(undefined4 *)(lVar20 + lVar19 * 4) = uVar22;
LAB_0112238c:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      goto switchD_0112115c_default;
    }
    goto LAB_01122f3c;
  case 0x3e:
    if (((param_3 < 0x28) && ((1L << (uVar24 & 0x3f) & 0xa200000000U) != 0)) || (bVar10)) {
      iVar23 = iVar21 + -0xe;
      iVar21 = iVar21 + -0xf;
LAB_01121d80:
      *(int *)plVar1 = iVar23;
      iVar23 = (int)*plVar3;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0x12;
      if (iVar23 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar23,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar23 * 0x20);
        puVar6[1] = 0x12;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x12;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 0x12;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x3f:
    if (param_3 == 0xfffffffe) {
      iVar23 = iVar21 + -0xe;
      iVar21 = iVar21 + -0xf;
      uVar18 = 0x400000014;
LAB_01121ddc:
      *(int *)plVar1 = iVar23;
      local_80 = *(undefined4 *)(lVar19 + (long)iVar21 * 4);
      uStack_78 = (undefined4)uVar18;
      uStack_74 = (undefined4)((ulong)uVar18 >> 0x20);
      iVar21 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar21 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar21,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar21 * 0x20);
        puVar6[1] = uVar18;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar19 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar18 = 0x14;
        break;
      }
      lVar20 = *param_1;
      uVar22 = 0x14;
      goto LAB_01122388;
    }
    goto LAB_01122f3c;
  case 0x40:
    if (param_3 == 0xfffffffe) {
      return;
    }
    goto LAB_01122f3c;
  case 0x41:
    return;
  default:
    goto switchD_0112115c_default;
  }
  FUN_00d79220(param_1,lVar19,0,uVar18,1);
switchD_0112115c_default:
  iVar21 = (int)param_1[1];
  lVar19 = (long)iVar21;
  lVar20 = *param_1;
  switch(*(undefined4 *)(lVar20 + lVar19 * 4 + -0xc)) {
  case 0:
    switch(*(undefined4 *)(lVar20 + (long)(iVar21 + -1) * 4)) {
    case 5:
      if (iVar21 != *piVar5) {
        uVar22 = 0x14;
LAB_01122abc:
        *(undefined4 *)(lVar20 + lVar19 * 4) = uVar22;
        goto LAB_01122ac0;
      }
      uVar18 = 0x14;
      break;
    case 6:
      if (iVar21 != *piVar5) {
        uVar22 = 0x11;
        goto LAB_01122abc;
      }
      uVar18 = 0x11;
      break;
    default:
      goto switchD_011223c4_caseD_14;
    case 8:
      if (iVar21 != *piVar5) {
        uVar22 = 0x22;
        goto LAB_01122abc;
      }
      uVar18 = 0x22;
      break;
    case 0x15:
      if (iVar21 != *piVar5) {
        uVar22 = 0x23;
        goto LAB_01122abc;
      }
      uVar18 = 0x23;
      break;
    case 0x16:
switchD_011223f0_caseD_16:
      if (iVar21 != *piVar5) {
        uVar22 = 0xe;
        goto LAB_01122abc;
      }
      uVar18 = 0xe;
    }
    break;
  case 1:
    switch(*(undefined4 *)(lVar20 + (long)(iVar21 + -1) * 4)) {
    case 0:
switchD_01122478_caseD_0:
      if (iVar21 != *piVar5) {
        uVar22 = 0x16;
        goto LAB_01122abc;
      }
      uVar18 = 0x16;
      break;
    case 1:
switchD_01122478_caseD_1:
      if (iVar21 != *piVar5) {
        uVar22 = 6;
        goto LAB_01122abc;
      }
      uVar18 = 6;
      break;
    case 2:
switchD_01122478_caseD_2:
      if (iVar21 != *piVar5) {
        uVar22 = 0x1d;
        goto LAB_01122abc;
      }
      uVar18 = 0x1d;
      break;
    default:
      goto switchD_011223c4_caseD_14;
    case 4:
      if (iVar21 != *piVar5) {
        uVar22 = 0x3f;
        goto LAB_01122abc;
      }
      uVar18 = 0x3f;
      break;
    case 9:
switchD_01122478_caseD_9:
      if (iVar21 != *piVar5) {
        uVar22 = 0x1e;
        goto LAB_01122abc;
      }
      uVar18 = 0x1e;
    }
    break;
  case 2:
    switch(*(undefined4 *)(lVar20 + (long)(iVar21 + -1) * 4)) {
    case 0:
      goto switchD_01122478_caseD_0;
    case 1:
      goto switchD_01122478_caseD_1;
    case 2:
      goto switchD_01122478_caseD_2;
    default:
      goto switchD_011223c4_caseD_14;
    case 4:
      if (iVar21 != *piVar5) {
        uVar22 = 0x37;
        goto LAB_01122abc;
      }
      uVar18 = 0x37;
      break;
    case 9:
      goto switchD_01122478_caseD_9;
    }
    break;
  case 3:
    switch(*(undefined4 *)(lVar20 + (long)(iVar21 + -1) * 4)) {
    case 9:
switchD_011224c0_caseD_9:
      if (iVar21 != *piVar5) {
        uVar22 = 0x25;
        goto LAB_01122abc;
      }
      uVar18 = 0x25;
      break;
    case 10:
      if (iVar21 != *piVar5) {
        uVar22 = 0x13;
        goto LAB_01122abc;
      }
      uVar18 = 0x13;
      break;
    case 0xb:
switchD_011224c0_caseD_b:
      if (iVar21 != *piVar5) {
        uVar22 = 4;
        goto LAB_01122abc;
      }
      uVar18 = 4;
      break;
    case 0xc:
      if (iVar21 != *piVar5) {
        uVar22 = 0x17;
        goto LAB_01122abc;
      }
      uVar18 = 0x17;
      break;
    default:
      goto switchD_011223c4_caseD_14;
    }
    break;
  case 4:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 != 0xc) {
      if (iVar23 != 0xb) goto joined_r0x01122648;
      goto switchD_011224c0_caseD_b;
    }
    if (iVar21 != *piVar5) {
      uVar22 = 0x32;
      goto LAB_01122abc;
    }
    uVar18 = 0x32;
    break;
  case 5:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 == 0xd) {
      if (iVar21 != *piVar5) {
        uVar22 = 0x33;
        goto LAB_01122abc;
      }
      uVar18 = 0x33;
    }
    else {
      if (iVar23 != 0xb) goto joined_r0x01122648;
LAB_01122844:
      if (iVar21 != *piVar5) {
        uVar22 = 5;
        goto LAB_01122abc;
      }
      uVar18 = 5;
    }
    break;
  case 6:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 == 9) goto switchD_01122478_caseD_9;
    if (iVar23 != 2) {
      if (iVar23 != 1) goto switchD_011223c4_caseD_14;
      goto switchD_01122478_caseD_1;
    }
    if (iVar21 != *piVar5) {
      uVar22 = 0x2c;
      goto LAB_01122abc;
    }
    uVar18 = 0x2c;
    break;
  case 7:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 7) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x30;
      goto LAB_01122abc;
    }
    uVar18 = 0x30;
    break;
  case 8:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 == 9) goto switchD_01122478_caseD_9;
    if (iVar23 == 3) {
      if (iVar21 != *piVar5) {
        uVar22 = 0x2d;
        goto LAB_01122abc;
      }
      uVar18 = 0x2d;
    }
    else {
LAB_01122680:
      if (iVar23 != 1) goto switchD_011223c4_caseD_14;
      if (iVar21 != *piVar5) {
        uVar22 = 8;
        goto LAB_01122abc;
      }
      uVar18 = 8;
    }
    break;
  case 9:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 7) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x2f;
      goto LAB_01122abc;
    }
    uVar18 = 0x2f;
    break;
  case 10:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 7) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x2e;
      goto LAB_01122abc;
    }
    uVar18 = 0x2e;
    break;
  case 0xb:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 != 0xd) {
      if (iVar23 == 0xb) goto LAB_01122844;
joined_r0x01122648:
      if (iVar23 != 9) {
switchD_011223c4_caseD_14:
        FUN_01120dbc(param_1,0x41);
        return;
      }
      goto switchD_011224c0_caseD_9;
    }
    if (iVar21 != *piVar5) {
      uVar22 = 0x39;
      goto LAB_01122abc;
    }
    uVar18 = 0x39;
    break;
  case 0xc:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 == 9) goto switchD_01122478_caseD_9;
    if (iVar23 != 3) goto LAB_01122680;
    if (iVar21 != *piVar5) {
      uVar22 = 0x36;
      goto LAB_01122abc;
    }
    uVar18 = 0x36;
    break;
  case 0xd:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 7) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x31;
      goto LAB_01122abc;
    }
    uVar18 = 0x31;
    break;
  case 0xe:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 == 0x16) goto switchD_011223f0_caseD_16;
    if (iVar23 != 0x15) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x35;
      goto LAB_01122abc;
    }
    uVar18 = 0x35;
    break;
  case 0xf:
    iVar23 = *(int *)(lVar20 + (long)(iVar21 + -1) * 4);
    if (iVar23 == 0x14) {
      if (iVar21 != *piVar5) {
        uVar22 = 0x40;
        goto LAB_01122abc;
      }
      uVar18 = 0x40;
      break;
    }
    if (iVar23 != 0x12) goto switchD_011223c4_caseD_14;
    if (iVar21 == *piVar5) {
      uVar18 = 0;
      break;
    }
    *(undefined4 *)(lVar20 + lVar19 * 4) = 0;
LAB_01122ac0:
    *(int *)plVar1 = (int)*plVar1 + 1;
    goto LAB_01121130;
  case 0x10:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 0x11) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x34;
      goto LAB_01122abc;
    }
    uVar18 = 0x34;
    break;
  case 0x11:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 0xe) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x1c;
      goto LAB_01122abc;
    }
    uVar18 = 0x1c;
    break;
  case 0x12:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 0x11) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x1a;
      goto LAB_01122abc;
    }
    uVar18 = 0x1a;
    break;
  case 0x13:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 0xe) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x3a;
      goto LAB_01122abc;
    }
    uVar18 = 0x3a;
    break;
  default:
    goto switchD_011223c4_caseD_14;
  case 0x15:
    if (*(int *)(lVar20 + (long)(iVar21 + -1) * 4) != 0x11) goto switchD_011223c4_caseD_14;
    if (iVar21 != *piVar5) {
      uVar22 = 0x3d;
      goto LAB_01122abc;
    }
    uVar18 = 0x3d;
  }
  FUN_00d79220(param_1,lVar19,0,uVar18,1);
  goto LAB_01121130;
switchD_011215bc_caseD_21:
  uVar24 = 0x19;
  uVar18 = 0x24;
  goto LAB_01122f4c;
}

