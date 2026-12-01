// rea decompile_all
// name: FUN_0111e454
// address: 0x111e454
// body: available
// range: 0x111e454-0x112071f inclusive
// range: 0x1120734-0x1120cf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0111e454(long *param_1,undefined4 param_2,uint param_3)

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
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  ulong uVar26;
  undefined8 uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  undefined4 uVar32;
  int iVar33;
  ulong uVar34;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  
  uVar15 = param_3 - 0x21;
  bVar23 = uVar15 == 0;
  uVar28 = (ulong)uVar15;
  uVar9 = param_3 - 0x23;
  uVar10 = param_3 - 0x30;
  plVar1 = param_1 + 1;
  uVar11 = param_3 - 0x2d;
  uVar12 = param_3 - 0x41;
  bVar21 = param_3 - 0x5f < 0x1c;
  bVar24 = param_3 == 0x7e;
  bVar25 = param_3 == 0x3d;
  bVar22 = param_3 - 0x61 < 0x1a;
  bVar16 = bVar23 || uVar9 < 0x17;
  uVar7 = param_3 & 0xfffffffd;
  uVar13 = param_3 - 0x24;
  uVar34 = (ulong)uVar13;
  bVar17 = bVar24 || (bVar21 ||
                     (uVar12 < 0x1b ||
                     (uVar10 < 10 || ((param_3 & 0xfffffffe) == 0x2a || uVar11 < 2))));
  bVar18 = ((bVar23 || uVar13 < 0xb) || (bVar25 || uVar10 < 10)) ||
           (bVar24 || (bVar22 || (param_3 == 0x5f || param_3 - 0x40 < 0x1b)));
  uVar8 = param_3 & 0xffffffdf;
  uVar14 = uVar8 - 0x41;
  bVar19 = bVar22 || (uVar7 == 0x5d || uVar12 < 0x1b);
  bVar24 = (bVar23 || (bVar25 || uVar9 < 0x19)) ||
           (bVar24 || (bVar22 || (param_3 == 0x5f || param_3 - 0x3f < 0x1c)));
  plVar2 = param_1 + 2;
  plVar3 = param_1 + 3;
  piVar4 = (int *)((long)param_1 + 0x1c);
  piVar5 = (int *)((long)param_1 + 0xc);
  bVar20 = (uVar7 == 0x3d || uVar11 < 0xf) || bVar19;
  bVar19 = (uVar7 == 0x3d || uVar11 < 0xe) || bVar19;
LAB_0111e648:
  iVar31 = (int)param_1[1];
  lVar29 = *param_1;
  switch(*(undefined4 *)(lVar29 + (long)(iVar31 + -1) * 4)) {
  case 0:
    uVar28 = FUN_01120cf4(param_3);
    if ((uVar28 & 1) == 0) {
      if (uVar10 < 10) {
LAB_01120ab0:
        param_3 = 0x2a;
        uVar27 = 0x33;
      }
      else if (uVar14 < 0x1a) {
LAB_01120c18:
        param_3 = 0x36;
        uVar27 = 0x34;
      }
      else if (param_3 == 0x5b) {
        param_3 = 0x3a;
        uVar27 = 0x11;
      }
      else {
LAB_01120c90:
        uVar27 = 0x53;
      }
    }
    else {
LAB_011208c0:
      param_3 = 0x21;
      uVar27 = 0x32;
    }
LAB_01120c98:
    FUN_0111e254(param_1,param_2,param_3,uVar27);
    return;
  case 1:
  case 2:
    uVar28 = FUN_01120d28(param_3);
    if ((uVar28 & 1) != 0) goto switchD_0111ec74_caseD_21;
    if ((uVar13 < 0x3a) && ((1L << (uVar34 & 0x3f) & 0x280000008400883U) != 0))
    goto switchD_0111ec74_caseD_24;
    if (uVar10 < 10) goto LAB_01120a50;
    if (uVar14 < 0x1a) goto LAB_01120a78;
    goto LAB_01120c90;
  case 3:
    uVar28 = FUN_01120d28(param_3);
    if ((uVar28 & 1) != 0) goto switchD_0111ec74_caseD_21;
    if ((uVar9 < 4) ||
       ((param_3 < 0x40 && ((1L << ((ulong)param_3 & 0x3f) & 0xa800980000000000U) != 0)))) {
LAB_01120910:
      param_3 = 0x23;
      uVar27 = 0x36;
      goto LAB_01120c98;
    }
    if (uVar10 < 10) {
LAB_01120cc8:
      param_3 = 0x2a;
      uVar27 = 0x37;
    }
    else {
      if (0x19 < uVar14) goto LAB_01120c90;
LAB_01120bd0:
      param_3 = 0x36;
      uVar27 = 0x38;
    }
    goto LAB_01120c98;
  case 4:
    uVar28 = FUN_01120d28(param_3);
    if ((uVar28 & 1) != 0) goto switchD_0111ec74_caseD_21;
    if ((uVar13 < 0x3a) && ((1L << (uVar34 & 0x3f) & 0x280000000400887U) != 0)) {
LAB_01120aec:
      param_3 = 0x25;
      uVar27 = 0x2b;
      goto LAB_01120c98;
    }
    if (uVar10 < 10) goto LAB_01120c54;
    if (0x19 < uVar14) goto LAB_01120c90;
LAB_01120c7c:
    param_3 = 0x36;
    uVar27 = 0x2d;
    goto LAB_01120c98;
  case 5:
    if (uVar15 < 0x5e) {
                    /* WARNING: Could not recover jumptable at 0x0111e9ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031add0 + uVar28 * 2) * 4 + 0x111e9b0))();
      return;
    }
    if (uVar10 < 10) {
LAB_01120c54:
      param_3 = 0x2a;
      uVar27 = 0x2c;
      goto LAB_01120c98;
    }
    if (((param_3 < 0x40) && ((1L << ((ulong)param_3 & 0x3f) & 0xa800000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      iVar33 = iVar31 + -2;
      iVar31 = iVar31 + -3;
      uVar27 = 0x10000000c;
      goto LAB_0111f16c;
    }
LAB_01120c68:
    if (uVar14 < 0x1a) goto LAB_01120c7c;
    goto LAB_01120c90;
  case 6:
    if (uVar15 < 0x5e) {
                    /* WARNING: Could not recover jumptable at 0x0111ea18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031ad14 + uVar28 * 2) * 4 + 0x111ea1c))();
      return;
    }
    if (uVar10 < 10) goto LAB_01120c54;
    if (((param_3 != 0xfffffffe) && (param_3 != 0x3f)) && (param_3 != 0x3b)) goto LAB_01120c68;
    iVar33 = iVar31 + -2;
    iVar31 = iVar31 + -3;
    uVar27 = 0x10000000d;
    goto LAB_0111f1d0;
  case 7:
    if (uVar15 < 0x5e) {
                    /* WARNING: Could not recover jumptable at 0x0111ea74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031ac58 + uVar28 * 2) * 4 + 0x111ea78))();
      return;
    }
    if (uVar10 < 10) {
LAB_01120a50:
      param_3 = 0x2a;
      uVar27 = 0x25;
    }
    else {
      if (param_3 == 0x3d) {
        iVar33 = iVar31 + -2;
        iVar31 = iVar31 + -3;
        uVar27 = 0x100000002;
        goto LAB_0111f09c;
      }
LAB_01120a64:
      if (0x19 < uVar14) goto LAB_01120c90;
LAB_01120a78:
      param_3 = 0x36;
      uVar27 = 0x26;
    }
    goto LAB_01120c98;
  case 8:
    if (((uVar15 < 0x3f) && ((1L << (uVar28 & 0x3f) & 0x40000000000033c1U) != 0)) ||
       (param_3 == 0x7e)) goto switchD_0111ec74_caseD_21;
    if ((uVar9 < 4) ||
       ((param_3 < 0x40 && ((1L << ((ulong)param_3 & 0x3f) & 0xa800980000000000U) != 0))))
    goto LAB_01120910;
    if (uVar10 < 10) goto LAB_01120cc8;
    if ((param_3 == 0x40) || (param_3 == 0x3a)) {
      iVar33 = iVar31 + -2;
      iVar31 = iVar31 + -3;
      uVar27 = 0x100000017;
      goto LAB_0111f384;
    }
    if (uVar14 < 0x1a) goto LAB_01120bd0;
    goto LAB_01120c90;
  case 9:
    if (param_3 != 0x2e) {
      if (uVar10 < 10) goto LAB_01120b28;
      if (param_3 != 0x5d) goto LAB_01120b0c;
LAB_0111eb48:
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 == *piVar4) goto LAB_0111e878;
LAB_0111eb7c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 7;
      puVar6 = (undefined8 *)(*plVar2 + lVar30 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,7);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0111eb98;
    }
    goto LAB_011209a4;
  case 10:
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
      goto switchD_0111ec74_caseD_21;
    case 0x24:
    case 0x25:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x3f:
    case 0x5b:
    case 0x5d:
switchD_0111ec74_caseD_24:
      param_3 = 0x24;
      uVar27 = 0x24;
      break;
    case 0xfffffffe:
    case 0x26:
switchD_0111ec74_caseD_fffffffe:
      uVar27 = 3;
      goto LAB_0111ec84;
    default:
switchD_0111ec74_caseD_ffffffff:
      if (9 < uVar10) goto LAB_01120a64;
      goto LAB_01120a50;
    }
    goto LAB_01120c98;
  case 0xb:
  case 0xe:
    if (param_3 == 0x2e) goto LAB_011209a4;
    if (9 < uVar10) {
      if (param_3 == 0x5d) goto LAB_0111eb48;
LAB_01120b0c:
      uVar7 = param_3 - 0x3a;
      if (0x2c < uVar7) goto LAB_01120c90;
      if ((1L << ((ulong)uVar7 & 0x3f) & 0x1f8000001f80U) == 0) {
        if ((ulong)uVar7 != 0) goto LAB_01120c90;
        param_3 = 0x2c;
        uVar27 = 9;
        goto LAB_01120c98;
      }
    }
LAB_01120b28:
    param_3 = 0x2b;
    uVar27 = 0xb;
    goto LAB_01120c98;
  case 0xc:
    if (uVar15 < 0x5e) {
                    /* WARNING: Could not recover jumptable at 0x0111ec08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031aa9a + uVar28 * 2) * 4 + 0x111ec30))();
      return;
    }
    goto LAB_0111ec30;
  case 0xd:
    if (uVar15 < 0x5e) {
                    /* WARNING: Could not recover jumptable at 0x0111ec2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031a9de + uVar28 * 2) * 4 + 0x111ec30))();
      return;
    }
LAB_0111ec30:
    if (uVar10 < 10) {
      param_3 = 0x2a;
      uVar27 = 0x30;
    }
    else {
      if (param_3 == 0x40) {
        uVar27 = 0xf;
LAB_0111ec84:
        FUN_0111e340(param_1,param_2,uVar27,0);
        goto switchD_0111e674_default;
      }
      if (0x19 < uVar14) goto LAB_01120c90;
      param_3 = 0x36;
      uVar27 = 0x31;
    }
    goto LAB_01120c98;
  case 0xf:
    uVar28 = FUN_01120d28(param_3);
    if ((uVar28 & 1) == 0) {
      if ((uVar13 < 0x3a) && ((1L << (uVar34 & 0x3f) & 0x280000000400887U) != 0)) goto LAB_01120aec;
      if (9 < uVar10) goto LAB_01120c68;
      goto LAB_01120c54;
    }
switchD_0111ec74_caseD_21:
    param_3 = 0x22;
    uVar27 = 0x29;
    goto LAB_01120c98;
  case 0x10:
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
      goto switchD_0111ec74_caseD_21;
    case 0x24:
    case 0x25:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x3f:
    case 0x5b:
    case 0x5d:
      goto switchD_0111ec74_caseD_24;
    case 0xfffffffe:
    case 0x26:
      goto switchD_0111ec74_caseD_fffffffe;
    default:
      goto switchD_0111ec74_caseD_ffffffff;
    }
  case 0x11:
    if (param_3 != 0x2e) {
      if (9 < uVar10) goto LAB_01120b0c;
      goto LAB_01120b28;
    }
LAB_011209a4:
    param_3 = 0x29;
    uVar27 = 0xe;
    goto LAB_01120c98;
  case 0x12:
    uVar26 = FUN_01120cf4(param_3);
    if ((uVar26 & 1) != 0) goto LAB_011208c0;
    if (uVar10 < 10) goto LAB_01120ab0;
    if (((param_3 < 0x40) && ((1L << ((ulong)param_3 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      lVar29 = param_1[1];
      uVar27 = 0x100000015;
      iVar33 = (int)param_1[3];
      iVar31 = *(int *)((long)param_1 + 0x1c);
      *(int *)(param_1 + 1) = (int)lVar29 + -2;
      local_80 = *(undefined4 *)(*param_1 + (long)((int)lVar29 + -3) * 4);
      goto LAB_0111f338;
    }
    if (0x19 < uVar14) goto LAB_01120c90;
    goto LAB_01120c18;
  case 0x13:
    if (uVar8 != 0x53) goto LAB_01120c90;
    param_3 = 0x39;
    uVar27 = 0x1c;
    goto LAB_01120c98;
  case 0x14:
    if (uVar10 < 10) goto LAB_01120740;
    if (((param_3 < 0x40) && ((1L << ((ulong)param_3 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 == *piVar4) goto LAB_0111f2bc;
LAB_0111ed64:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x11;
      puVar6 = (undefined8 *)(*plVar2 + lVar30 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0x11);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0111f2d0;
    }
    goto LAB_01120c90;
  case 0x15:
  case 0x17:
    if ((param_3 == 0xfffffffe) || (param_3 == 0x3f)) {
      uVar27 = 0xe;
      goto LAB_0111ec84;
    }
    if (param_3 != 0x3b) goto LAB_01120c90;
    param_3 = 0x2f;
    uVar27 = 4;
    goto LAB_01120c98;
  case 0x16:
  case 0x19:
    if (9 < uVar10) goto LAB_01120c90;
LAB_01120740:
    param_3 = 0x2a;
    uVar27 = 0x14;
    goto LAB_01120c98;
  case 0x18:
    if ((int)param_3 < 0x3b) {
      if (param_3 != 0xfffffffe) {
        if (param_3 != 0x3a) goto LAB_01120c90;
        param_3 = 0x2c;
        uVar27 = 0x16;
        goto LAB_01120c98;
      }
    }
    else if ((param_3 != 0x3b) && (param_3 != 0x3f)) goto LAB_01120c90;
    iVar33 = iVar31 + -2;
    iVar31 = iVar31 + -3;
    uVar27 = 0x100000006;
    goto LAB_0111fd04;
  case 0x1a:
    if (param_3 == 0xfffffffe) {
      iVar33 = iVar31 + -2;
      iVar31 = iVar31 + -3;
      uVar27 = 0x100000004;
      goto LAB_0111f470;
    }
    if (param_3 != 0x26) goto LAB_01120c90;
    param_3 = 0x27;
    uVar27 = 2;
    goto LAB_01120c98;
  case 0x1b:
    if ((int)param_3 < 0x3d) {
      if ((param_3 != 0xfffffffe) && (param_3 != 0x3b)) goto LAB_01120c90;
    }
    else if (param_3 != 0x3f) {
      if (param_3 != 0x3d) goto LAB_01120c90;
      param_3 = 0x32;
      uVar27 = 0xf;
      goto LAB_01120c98;
    }
    iVar33 = iVar31 + -2;
    iVar31 = iVar31 + -3;
    uVar27 = 0x10000000a;
    goto LAB_0111fc68;
  case 0x1c:
    if (uVar8 != 0x49) goto LAB_01120c90;
    param_3 = 0x37;
    uVar27 = 0x1e;
    goto LAB_01120c98;
  case 0x1d:
    if (param_3 == 0x40) {
      param_3 = 0x35;
      uVar27 = 0x45;
    }
    else {
      if (param_3 != 0x3a) goto LAB_01120c90;
      param_3 = 0x2c;
      uVar27 = 0xc;
    }
    goto LAB_01120c98;
  case 0x1e:
    if (uVar8 != 0x50) goto LAB_01120c90;
    param_3 = 0x38;
    uVar27 = 0x20;
    goto LAB_01120c98;
  case 0x1f:
    if ((int)param_3 < 0x3b) {
      if (param_3 != 0xfffffffe) {
        if (param_3 != 0x3a) goto LAB_01120c90;
        param_3 = 0x2c;
        uVar27 = 0x19;
        goto LAB_01120c98;
      }
    }
    else if ((param_3 != 0x3b) && (param_3 != 0x3f)) goto LAB_01120c90;
    iVar33 = iVar31 + -8;
    iVar31 = iVar31 + -9;
    uVar27 = 0x200000006;
    goto LAB_0111fd04;
  case 0x20:
    if (param_3 == 0x3a) {
      param_3 = 0x2c;
      uVar27 = 0x4c;
    }
    else {
      if (uVar8 != 0x53) goto LAB_01120c90;
      param_3 = 0x39;
      uVar27 = 0x4d;
    }
    goto LAB_01120c98;
  case 0x21:
    if (param_3 == 0xfffffffe) {
      iVar33 = iVar31 + -0xb;
      iVar31 = iVar31 + -0xc;
      uVar27 = 0x400000013;
      goto LAB_0111f708;
    }
    if (param_3 != 0x3f) goto LAB_01120c90;
    param_3 = 0x33;
    uVar27 = 1;
    goto LAB_01120c98;
  case 0x22:
    if (param_3 != 0x3d) goto LAB_01120c90;
    param_3 = 0x32;
    uVar27 = 0x10;
    goto LAB_01120c98;
  case 0x23:
    if ((((uVar13 < 8) || (param_3 == 0x21)) || (bVar19)) ||
       ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_0111e6b8;
LAB_0111ee4c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 1;
      puVar6 = (undefined8 *)(*plVar2 + lVar30 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,1);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0111ee68;
    }
    goto LAB_01120c90;
  case 0x24:
  case 0x25:
  case 0x26:
    if (((uVar13 < 8) || (param_3 == 0x21)) ||
       ((bVar19 || ((param_3 == 0x7e || (param_3 == 0xfffffffe)))))) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_0111ee4c;
LAB_0111e6b8:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 1;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar30,0,&local_80,1);
LAB_0111ee68:
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 1;
        break;
      }
      uVar27 = 1;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x27:
  case 0x28:
    if (((0x3f < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x8c00000000000000U) == 0)) &&
       (param_3 != 0xfffffffe)) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -2;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 5;
    uStack_74 = 1;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 0x100000005;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 5;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 5;
    break;
  case 0x29:
    if ((((!bVar23 && (!bVar25 && uVar9 >= 0x19)) &&
          (!bVar22 && (uVar7 != 0x5d && 0x1c < param_3 - 0x3f))) && (param_3 != 0x7e)) &&
       (param_3 != 0xfffffffe)) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -2;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
    uStack_78 = 9;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 9;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 9;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 9;
    break;
  case 0x2a:
    if ((((uVar13 < 8) || (param_3 == 0x21)) || (bVar20)) ||
       ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_0111e710;
LAB_0111ef38:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xb;
      puVar6 = (undefined8 *)(*plVar2 + lVar30 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0xb);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0111ef54;
    }
    goto LAB_01120c90;
  case 0x2b:
  case 0x2c:
  case 0x2d:
    if (((uVar13 < 8) || (param_3 == 0x21)) ||
       ((bVar20 || ((param_3 == 0x7e || (param_3 == 0xfffffffe)))))) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_0111ef38;
LAB_0111e710:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xb;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar30,0,&local_80,1);
LAB_0111ef54:
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0xb;
        break;
      }
      uVar27 = 0xb;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x2e:
    if (bVar18) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_0111e764;
LAB_0111efbc:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x10;
      puVar6 = (undefined8 *)(*plVar2 + lVar30 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0x10);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0111efd8;
    }
    goto LAB_01120c90;
  case 0x2f:
  case 0x30:
  case 0x31:
    if (bVar18) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_0111efbc;
LAB_0111e764:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x10;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar30,0,&local_80,1);
LAB_0111efd8:
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x10;
        break;
      }
      uVar27 = 0x10;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x32:
  case 0x33:
  case 0x34:
    if ((((0x2e < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x6ca200000000U) == 0)) &&
        (!bVar21 && (0x19 < uVar12 && (param_3 != 0x3f && 0xb < uVar10)))) &&
       ((param_3 != 0x7e && (param_3 != 0xfffffffe)))) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -2;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
    uStack_78 = 0x16;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 0x16;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 0x16;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 0x16;
    break;
  case 0x35:
    if (bVar24) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_0111e824;
LAB_0111f040:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x18;
      puVar6 = (undefined8 *)(*plVar2 + lVar30 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0x18);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
      goto LAB_0111f05c;
    }
    goto LAB_01120c90;
  case 0x36:
  case 0x37:
  case 0x38:
    if (bVar24) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -2;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_0111f040;
LAB_0111e824:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x18;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar30,0,&local_80,1);
LAB_0111f05c:
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x18;
        break;
      }
      uVar27 = 0x18;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x39:
    if (param_3 == 0x3d) {
      iVar33 = iVar31 + -5;
      iVar31 = iVar31 + -6;
      uVar27 = 0x200000002;
LAB_0111f09c:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 2;
        break;
      }
      uVar27 = 2;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x3a:
    if ((param_3 != 0x26) && (param_3 != 0xfffffffe)) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -5;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 3;
    uStack_74 = 2;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 0x200000003;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 3;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 3;
    break;
  case 0x3b:
  case 0x3c:
  case 0x3d:
    if (param_3 != 0x5d) goto LAB_01120c90;
    lVar30 = (long)(int)*plVar3;
    *(int *)plVar1 = iVar31 + -5;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -6) * 4);
    uStack_74 = 1;
    if ((int)*plVar3 != *piVar4) goto LAB_0111eb7c;
LAB_0111e878:
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    local_64 = 0;
    uStack_78 = 7;
    uStack_7c = param_2;
    FUN_01122fe4(plVar2,lVar30,0,&local_80,1);
LAB_0111eb98:
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 7;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 7;
    break;
  case 0x3e:
    if (param_3 != 0x5d) goto LAB_01120c90;
    param_3 = 0x3b;
    uVar27 = 0x48;
    goto LAB_01120c98;
  case 0x3f:
    if (((param_3 < 0x40) && ((1L << ((ulong)param_3 & 0x3f) & 0xa800000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      iVar33 = iVar31 + -5;
      iVar31 = iVar31 + -6;
      uVar27 = 0x20000000c;
LAB_0111f16c:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0xc;
        break;
      }
      uVar27 = 0xc;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x40:
    if (((param_3 == 0xfffffffe) || (param_3 == 0x3f)) || (param_3 == 0x3b)) {
      iVar33 = iVar31 + -5;
      iVar31 = iVar31 + -6;
      uVar27 = 0x20000000d;
LAB_0111f1d0:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0xd;
        break;
      }
      uVar27 = 0xd;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x41:
    if (param_3 != 0x40) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -5;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xf;
    uStack_74 = 2;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 0x20000000f;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 0xf;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 0xf;
    break;
  case 0x42:
    if (((param_3 < 0x40) && ((1L << ((ulong)param_3 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      lVar30 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar31 + -5;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_0111ed64;
LAB_0111f2bc:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x11;
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,lVar30,0,&local_80,1);
LAB_0111f2d0:
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x11;
        break;
      }
      uVar27 = 0x11;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x43:
    if (((param_3 < 0x40) && ((1L << ((ulong)param_3 & 0x3f) & 0x8c00000000000000U) != 0)) ||
       (param_3 == 0xfffffffe)) {
      iVar33 = (int)*plVar3;
      *(int *)plVar1 = iVar31 + -5;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -6) * 4);
      uVar27 = 0x200000015;
      iVar31 = *piVar4;
LAB_0111f338:
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar33 == iVar31) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x15;
        break;
      }
      uVar27 = 0x15;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x44:
    if ((param_3 != 0x40) && (param_3 != 0x3a)) goto LAB_01120c90;
    iVar33 = iVar31 + -5;
    iVar31 = iVar31 + -6;
    uVar27 = 0x200000017;
LAB_0111f384:
    *(int *)plVar1 = iVar33;
    local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
    uStack_78 = (undefined4)uVar27;
    uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
    iVar31 = (int)*plVar3;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar31 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
      puVar6[1] = uVar27;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 0x17;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 0x17;
    break;
  case 0x45:
    if (((param_3 < 0x28) && ((1L << ((ulong)param_3 & 0x3f) & 0xa200000000U) != 0)) || (bVar17)) {
      iVar33 = iVar31 + -5;
      iVar31 = iVar31 + -6;
      uVar27 = 0x100000019;
      goto LAB_0111f614;
    }
    goto LAB_01120c90;
  case 0x46:
    if ((param_3 == 0x26) || (param_3 == 0xfffffffe)) {
      iVar33 = (int)*plVar3;
      *(int *)plVar1 = iVar31 + -8;
      local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -9) * 4);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0;
      uStack_74 = 2;
      if (iVar33 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
        puVar6[1] = 0x200000000;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar27 = 0;
        goto LAB_0111fd78;
      }
      *(undefined4 *)(*param_1 + lVar29 * 4) = 0;
      goto LAB_0111fd90;
    }
    goto LAB_01120c90;
  case 0x47:
    if (param_3 == 0xfffffffe) {
      iVar33 = iVar31 + -8;
      iVar31 = iVar31 + -9;
      uVar27 = 0x200000004;
LAB_0111f470:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 4;
        break;
      }
      uVar27 = 4;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x48:
    if (((0x3f < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0x8c00000000000000U) == 0)) &&
       (param_3 != 0xfffffffe)) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -8;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 8;
    uStack_74 = 1;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 0x100000008;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 8;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 8;
    break;
  case 0x49:
    if (((param_3 == 0xfffffffe) || (param_3 == 0x3f)) || (param_3 == 0x3b)) {
      iVar33 = iVar31 + -8;
      iVar31 = iVar31 + -9;
      uVar27 = 0x20000000a;
LAB_0111fc68:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 10;
        break;
      }
      uVar27 = 10;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x4a:
    if ((param_3 != 0x3f) && (param_3 != 0xfffffffe)) goto LAB_01120c90;
    iVar33 = (int)*plVar3;
    *(int *)plVar1 = iVar31 + -8;
    local_80 = *(undefined4 *)(lVar29 + (long)(iVar31 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xe;
    uStack_74 = 2;
    if (iVar33 == *piVar4) {
      uStack_7c = param_2;
      FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
      puVar6[1] = 0x20000000e;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar29 = (long)(int)*plVar1;
    if ((int)*plVar1 == *piVar5) {
      uVar27 = 0xe;
      goto LAB_0111fd78;
    }
    lVar30 = *param_1;
    uVar32 = 0xe;
    break;
  case 0x4b:
    if (param_3 != 0x40) goto LAB_01120c90;
    param_3 = 0x35;
    uVar27 = 0x4e;
    goto LAB_01120c98;
  case 0x4c:
    if ((((bVar16) ||
         ((param_3 < 0x40 && ((1L << ((ulong)param_3 & 0x3f) & 0xa800000000000000U) != 0)))) ||
        (uVar14 < 0x1a)) || ((param_3 == 0x7e || (param_3 == 0x5f)))) {
      iVar33 = iVar31 + -0xb;
      iVar31 = iVar31 + -0xc;
      goto LAB_0111f6ac;
    }
    goto LAB_01120c90;
  case 0x4d:
    if (param_3 != 0x3a) goto LAB_01120c90;
    param_3 = 0x2c;
    uVar27 = 0x50;
    goto LAB_01120c98;
  case 0x4e:
    if (((param_3 < 0x28) && ((1L << ((ulong)param_3 & 0x3f) & 0xa200000000U) != 0)) || (bVar17)) {
      iVar33 = iVar31 + -0xb;
      iVar31 = iVar31 + -0xc;
      uVar27 = 0x200000019;
LAB_0111f614:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x19;
        break;
      }
      uVar27 = 0x19;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x4f:
    if (((param_3 == 0xfffffffe) || (param_3 == 0x3f)) || (param_3 == 0x3b)) {
      iVar33 = iVar31 + -0xe;
      iVar31 = iVar31 + -0xf;
      uVar27 = 0x300000006;
LAB_0111fd04:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 6;
        break;
      }
      uVar27 = 6;
LAB_0111fd78:
      FUN_00d79220(param_1,lVar29,0,uVar27,1);
      goto switchD_0111e674_default;
    }
    goto LAB_01120c90;
  case 0x50:
    if ((bVar16) ||
       ((((param_3 < 0x40 && ((1L << ((ulong)param_3 & 0x3f) & 0xa800000000000000U) != 0)) ||
         (uVar14 < 0x1a)) || ((param_3 == 0x7e || (param_3 == 0x5f)))))) {
      iVar33 = iVar31 + -0xe;
      iVar31 = iVar31 + -0xf;
LAB_0111f6ac:
      *(int *)plVar1 = iVar33;
      iVar33 = (int)*plVar3;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0x12;
      if (iVar33 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar33,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar33 * 0x20);
        puVar6[1] = 0x12;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x12;
        break;
      }
      uVar27 = 0x12;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x51:
    if (param_3 == 0xfffffffe) {
      iVar33 = iVar31 + -0x11;
      iVar31 = iVar31 + -0x12;
      uVar27 = 0x500000013;
LAB_0111f708:
      *(int *)plVar1 = iVar33;
      local_80 = *(undefined4 *)(lVar29 + (long)iVar31 * 4);
      uStack_78 = (undefined4)uVar27;
      uStack_74 = (undefined4)((ulong)uVar27 >> 0x20);
      iVar31 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar31 == *piVar4) {
        uStack_7c = param_2;
        FUN_01122fe4(plVar2,(long)iVar31,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar31 * 0x20);
        puVar6[1] = uVar27;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar29 = (long)(int)*plVar1;
      if ((int)*plVar1 != *piVar5) {
        lVar30 = *param_1;
        uVar32 = 0x13;
        break;
      }
      uVar27 = 0x13;
      goto LAB_0111fd78;
    }
    goto LAB_01120c90;
  case 0x52:
    if (param_3 == 0xfffffffe) {
      return;
    }
    goto LAB_01120c90;
  case 0x53:
    return;
  default:
    goto switchD_0111e674_default;
  }
  *(undefined4 *)(lVar30 + lVar29 * 4) = uVar32;
LAB_0111fd90:
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
switchD_0111e674_default:
  iVar31 = (int)param_1[1];
  lVar29 = (long)iVar31;
  lVar30 = *param_1;
  switch(*(undefined4 *)(lVar30 + lVar29 * 4 + -0xc)) {
  case 0:
    switch(*(undefined4 *)(lVar30 + (long)(iVar31 + -1) * 4)) {
    case 5:
      if (iVar31 != *piVar5) {
        uVar32 = 0x18;
        break;
      }
      uVar27 = 0x18;
LAB_0111e640:
      FUN_00d79220(param_1,lVar29,0,uVar27,1);
      goto LAB_0111e648;
    case 6:
      if (iVar31 == *piVar5) {
        uVar27 = 0x15;
        goto LAB_0111e640;
      }
      uVar32 = 0x15;
      break;
    default:
      goto switchD_0111fdc8_caseD_18;
    case 8:
      if (iVar31 == *piVar5) {
        uVar27 = 0x27;
        goto LAB_0111e640;
      }
      uVar32 = 0x27;
      break;
    case 0x15:
      if (iVar31 == *piVar5) {
        uVar27 = 0x28;
        goto LAB_0111e640;
      }
      uVar32 = 0x28;
      break;
    case 0x16:
switchD_0111fdf4_caseD_16:
      if (iVar31 == *piVar5) {
        uVar27 = 0x12;
        goto LAB_0111e640;
      }
      uVar32 = 0x12;
    }
    break;
  case 1:
    switch(*(undefined4 *)(lVar30 + (long)(iVar31 + -1) * 4)) {
    case 0:
switchD_0111fe7c_caseD_0:
      if (iVar31 == *piVar5) {
        uVar27 = 0x1a;
        goto LAB_0111e640;
      }
      uVar32 = 0x1a;
      break;
    case 1:
switchD_0111fe7c_caseD_1:
      if (iVar31 == *piVar5) {
        uVar27 = 7;
        goto LAB_0111e640;
      }
      uVar32 = 7;
      break;
    case 2:
switchD_0111fe7c_caseD_2:
      if (iVar31 == *piVar5) {
        uVar27 = 0x22;
        goto LAB_0111e640;
      }
      uVar32 = 0x22;
      break;
    default:
      goto switchD_0111fdc8_caseD_18;
    case 4:
      if (iVar31 == *piVar5) {
        uVar27 = 0x51;
        goto LAB_0111e640;
      }
      uVar32 = 0x51;
      break;
    case 9:
switchD_0111fe7c_caseD_9:
      if (iVar31 == *piVar5) {
        uVar27 = 0x23;
        goto LAB_0111e640;
      }
      uVar32 = 0x23;
    }
    break;
  case 2:
    switch(*(undefined4 *)(lVar30 + (long)(iVar31 + -1) * 4)) {
    case 0:
      goto switchD_0111fe7c_caseD_0;
    case 1:
      goto switchD_0111fe7c_caseD_1;
    case 2:
      goto switchD_0111fe7c_caseD_2;
    default:
      goto switchD_0111fdc8_caseD_18;
    case 4:
      if (iVar31 == *piVar5) {
        uVar27 = 0x47;
        goto LAB_0111e640;
      }
      uVar32 = 0x47;
      break;
    case 9:
      goto switchD_0111fe7c_caseD_9;
    }
    break;
  case 3:
    switch(*(undefined4 *)(lVar30 + (long)(iVar31 + -1) * 4)) {
    case 9:
switchD_0111fec4_caseD_9:
      if (iVar31 == *piVar5) {
        uVar27 = 0x35;
        goto LAB_0111e640;
      }
      uVar32 = 0x35;
      break;
    default:
      goto switchD_0111fdc8_caseD_18;
    case 0x17:
      if (iVar31 == *piVar5) {
        uVar27 = 0x1d;
        goto LAB_0111e640;
      }
      uVar32 = 0x1d;
      break;
    case 0x18:
switchD_0111fec4_caseD_18:
      if (iVar31 == *piVar5) {
        uVar27 = 8;
        goto LAB_0111e640;
      }
      uVar32 = 8;
      break;
    case 0x19:
      if (iVar31 == *piVar5) {
        uVar27 = 0;
        goto LAB_0111e640;
      }
      *(undefined4 *)(lVar30 + lVar29 * 4) = 0;
      goto LAB_01120678;
    }
    break;
  case 4:
    switch(*(undefined4 *)(lVar30 + (long)(iVar31 + -1) * 4)) {
    case 9:
switchD_0111ff0c_caseD_9:
      if (iVar31 == *piVar5) {
        uVar27 = 0x2a;
        goto LAB_0111e640;
      }
      uVar32 = 0x2a;
      break;
    case 10:
      if (iVar31 == *piVar5) {
        uVar27 = 0x17;
        goto LAB_0111e640;
      }
      uVar32 = 0x17;
      break;
    case 0xb:
switchD_0111ff0c_caseD_b:
      if (iVar31 == *piVar5) {
        uVar27 = 5;
        goto LAB_0111e640;
      }
      uVar32 = 5;
      break;
    case 0xc:
      if (iVar31 == *piVar5) {
        uVar27 = 0x1b;
        goto LAB_0111e640;
      }
      uVar32 = 0x1b;
      break;
    default:
      goto switchD_0111fdc8_caseD_18;
    }
    break;
  case 5:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 != 0xc) {
      if (iVar33 == 0xb) goto switchD_0111ff0c_caseD_b;
LAB_01120144:
      if (iVar33 != 9) {
switchD_0111fdc8_caseD_18:
        FUN_0111e218(param_1,0x53);
        return;
      }
      goto switchD_0111ff0c_caseD_9;
    }
    if (iVar31 == *piVar5) {
      uVar27 = 0x3f;
      goto LAB_0111e640;
    }
    uVar32 = 0x3f;
    break;
  case 6:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 0xd) {
      if (iVar31 == *piVar5) {
        uVar27 = 0x40;
        goto LAB_0111e640;
      }
      uVar32 = 0x40;
    }
    else {
LAB_0112013c:
      if (iVar33 != 0xb) goto LAB_01120144;
      if (iVar31 == *piVar5) {
        uVar27 = 6;
        goto LAB_0111e640;
      }
      uVar32 = 6;
    }
    break;
  case 7:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 9) goto switchD_0111fe7c_caseD_9;
    if (iVar33 != 2) {
      if (iVar33 != 1) goto switchD_0111fdc8_caseD_18;
      goto switchD_0111fe7c_caseD_1;
    }
    if (iVar31 == *piVar5) {
      uVar27 = 0x39;
      goto LAB_0111e640;
    }
    uVar32 = 0x39;
    break;
  case 8:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 0x18) goto switchD_0111fec4_caseD_18;
    if (iVar33 != 0x17) {
      if (iVar33 != 9) goto switchD_0111fdc8_caseD_18;
      goto switchD_0111fec4_caseD_9;
    }
    if (iVar31 == *piVar5) {
      uVar27 = 0x44;
      goto LAB_0111e640;
    }
    uVar32 = 0x44;
    break;
  case 9:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 7) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x3d;
      goto LAB_0111e640;
    }
    uVar32 = 0x3d;
    break;
  case 10:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 9) goto switchD_0111fe7c_caseD_9;
    if (iVar33 == 3) {
      if (iVar31 == *piVar5) {
        uVar27 = 0x3a;
        goto LAB_0111e640;
      }
      uVar32 = 0x3a;
    }
    else {
LAB_01120180:
      if (iVar33 != 1) goto switchD_0111fdc8_caseD_18;
      if (iVar31 == *piVar5) {
        uVar27 = 10;
        goto LAB_0111e640;
      }
      uVar32 = 10;
    }
    break;
  case 0xb:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 7) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x3c;
      goto LAB_0111e640;
    }
    uVar32 = 0x3c;
    break;
  case 0xc:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 0x10) {
LAB_01120344:
      if (iVar31 == *piVar5) {
        uVar27 = 0xd;
        goto LAB_0111e640;
      }
      uVar32 = 0xd;
    }
    else if (iVar33 == 0xf) {
      if (iVar31 == *piVar5) {
        uVar27 = 0x4b;
        goto LAB_0111e640;
      }
      uVar32 = 0x4b;
    }
    else {
LAB_011200dc:
      if (iVar33 != 9) goto switchD_0111fdc8_caseD_18;
      if (iVar31 == *piVar5) {
        uVar27 = 0x2e;
        goto LAB_0111e640;
      }
      uVar32 = 0x2e;
    }
    break;
  case 0xd:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 0x10) goto LAB_01120344;
    if (iVar33 != 0xf) goto LAB_011200dc;
    if (iVar31 == *piVar5) {
      uVar27 = 0x41;
      goto LAB_0111e640;
    }
    uVar32 = 0x41;
    break;
  case 0xe:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 7) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x3b;
      goto LAB_0111e640;
    }
    uVar32 = 0x3b;
    break;
  case 0xf:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 != 0xd) goto LAB_0112013c;
    if (iVar31 == *piVar5) {
      uVar27 = 0x49;
      goto LAB_0111e640;
    }
    uVar32 = 0x49;
    break;
  case 0x10:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 9) goto switchD_0111fe7c_caseD_9;
    if (iVar33 != 3) goto LAB_01120180;
    if (iVar31 == *piVar5) {
      uVar27 = 0x46;
      goto LAB_0111e640;
    }
    uVar32 = 0x46;
    break;
  case 0x11:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 7) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x3e;
      goto LAB_0111e640;
    }
    uVar32 = 0x3e;
    break;
  case 0x12:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 0x16) goto switchD_0111fdf4_caseD_16;
    if (iVar33 != 0x15) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x43;
      goto LAB_0111e640;
    }
    uVar32 = 0x43;
    break;
  case 0x13:
    iVar33 = *(int *)(lVar30 + (long)(iVar31 + -1) * 4);
    if (iVar33 == 0x13) {
      if (iVar31 == *piVar5) {
        uVar27 = 0x52;
        goto LAB_0111e640;
      }
      uVar32 = 0x52;
    }
    else {
      if (iVar33 != 0x12) goto switchD_0111fdc8_caseD_18;
      if (iVar31 == *piVar5) {
        uVar27 = 3;
        goto LAB_0111e640;
      }
      uVar32 = 3;
    }
    break;
  case 0x14:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 0x11) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x42;
      goto LAB_0111e640;
    }
    uVar32 = 0x42;
    break;
  case 0x15:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 0xe) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x21;
      goto LAB_0111e640;
    }
    uVar32 = 0x21;
    break;
  case 0x16:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 0x11) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x1f;
      goto LAB_0111e640;
    }
    uVar32 = 0x1f;
    break;
  case 0x17:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 0xe) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x4a;
      goto LAB_0111e640;
    }
    uVar32 = 0x4a;
    break;
  default:
    goto switchD_0111fdc8_caseD_18;
  case 0x19:
    if (*(int *)(lVar30 + (long)(iVar31 + -1) * 4) != 0x11) goto switchD_0111fdc8_caseD_18;
    if (iVar31 == *piVar5) {
      uVar27 = 0x4f;
      goto LAB_0111e640;
    }
    uVar32 = 0x4f;
  }
  *(undefined4 *)(lVar30 + lVar29 * 4) = uVar32;
LAB_01120678:
  *(int *)plVar1 = (int)*plVar1 + 1;
  goto LAB_0111e648;
}

