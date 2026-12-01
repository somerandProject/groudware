// rea decompile_all
// name: FUN_00f95ee4
// address: 0xf95ee4
// body: available
// range: 0xf95ee4-0xf96263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f95ee4(long *param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long *plVar8;
  long lVar9;
  undefined4 *puVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  int iVar24;
  ulong uVar25;
  long *unaff_x22;
  long *plVar26;
  undefined8 uVar27;
  long *plVar28;
  long *plVar29;
  ulong unaff_x25;
  long lVar30;
  undefined1 auVar31 [16];
  undefined1 auStack_c8 [24];
  ulong uStack_b0;
  long *plStack_a0;
  long *plStack_98;
  long *plStack_90;
  ulong uStack_88;
  long lStack_80;
  long *plStack_78;
  long lStack_70;
  code *pcStack_68;
  
  lVar30 = (long)register0x00000008 + -0x10;
  lVar16 = param_1[2];
  plVar28 = (long *)param_1[3];
  plVar8 = param_1;
  if ((*plVar28 != 0) && (*(char *)((long)plVar28 + 0x11) != '\0')) {
    uVar6 = FUN_00f97e70(param_1);
    param_3 = (long *)(ulong)*(byte *)(plVar28 + 2);
    FUN_00f981a4(param_1,uVar6);
    plVar8 = (long *)FUN_00f97f5c(param_1,uVar6);
  }
  if (*(char *)((long)plVar28 + 0x12) != '\0') {
    lVar9 = FUN_00f9d410(*(undefined8 *)(lVar16 + 0x38),"break");
    unaff_x22 = *(long **)(lVar16 + 0x58);
    lVar15 = *(long *)(lVar16 + 0x30);
    uVar19 = *(uint *)(lVar15 + 0x20);
    unaff_x25 = (ulong)uVar19;
    iVar24 = (int)unaff_x22[5];
    param_3 = (long *)((long)unaff_x22 + 0x2c);
    if (iVar24 < *(int *)param_3) {
      plVar8 = (long *)unaff_x22[4];
      plVar29 = unaff_x22;
    }
    else {
      plVar8 = (long *)FUN_00f92798(*(undefined8 *)(lVar16 + 0x38),unaff_x22[4],param_3,0x18,0x7fff,
                                    "labels/gotos");
      unaff_x22[4] = (long)plVar8;
      lVar15 = *(long *)(lVar16 + 0x30);
      plVar29 = *(long **)(lVar16 + 0x58);
    }
    plVar26 = plVar8 + (long)iVar24 * 3;
    *plVar26 = lVar9;
    *(undefined4 *)((long)plVar26 + 0xc) = 0;
    uVar5 = *(undefined1 *)(lVar15 + 0x3a);
    *(uint *)(plVar26 + 1) = uVar19;
    *(undefined1 *)(plVar26 + 2) = uVar5;
    *(int *)(unaff_x22 + 5) = iVar24 + 1;
    iVar23 = *(int *)(*(long *)(lVar15 + 0x18) + 0xc);
    iVar12 = (int)plVar29[3];
    if (iVar23 < iVar12) {
      unaff_x25 = 0x18;
      unaff_x22 = (long *)(plVar29[4] + (long)iVar24 * 0x18);
      do {
        while (*(long *)(plVar29[2] + (long)iVar23 * 0x18) != *unaff_x22) {
          iVar23 = iVar23 + 1;
          if (iVar12 <= iVar23) goto LAB_00f9603c;
        }
        param_3 = unaff_x22;
        plVar8 = (long *)FUN_00f97594(lVar16,iVar23);
        iVar12 = (int)plVar29[3];
      } while (iVar23 < iVar12);
    }
  }
LAB_00f9603c:
  iVar24 = (int)param_3;
  lVar9 = *plVar28;
  bVar18 = *(byte *)((long)param_1 + 0x3a);
  uVar19 = (uint)bVar18;
  param_1[3] = lVar9;
  plVar29 = *(long **)(param_1[2] + 0x58);
  bVar11 = *(byte *)(plVar28 + 2);
  uVar20 = (uint)bVar18;
  *(uint *)(plVar29 + 1) = (bVar11 - uVar20) + (int)plVar29[1];
  if (bVar11 < uVar20) {
    uVar13 = (uint)bVar11;
    iVar24 = (int)param_1[4];
    lVar15 = *plVar29;
    iVar23 = *(int *)((long)param_1 + 0x34);
    lVar17 = *(long *)(*param_1 + 0x50);
    uVar20 = (uVar20 + ~uVar13 & 0xff) + 1;
    if ((uVar20 < 2) ||
       (uVar21 = (uint)bVar18, iVar12 = iVar23 + (uVar21 - 1 & 0xff),
       iVar12 < (int)(iVar12 - ((uVar21 - 1) - uVar13 & 0xff)))) {
LAB_00f960f8:
      do {
        uVar19 = uVar19 - 1;
        *(int *)(lVar17 + (long)*(short *)(lVar15 + (long)(int)(iVar23 + (uVar19 & 0xff)) * 2) *
                          0x10 + 0xc) = iVar24;
      } while (uVar13 < (uVar19 & 0xff));
    }
    else {
      uVar4 = uVar20 & 0x1fe;
      uVar19 = uVar21 - uVar4;
      uVar21 = uVar21 + 0xfe;
      uVar7 = uVar4;
      do {
        uVar3 = uVar21 + 1;
        uVar1 = uVar21 & 0xff;
        uVar7 = uVar7 - 2;
        uVar21 = uVar21 - 2;
        param_3 = (long *)(lVar17 + (long)*(short *)(lVar15 + (long)(int)(iVar23 + uVar1) * 2) *
                                    0x10);
        *(int *)(lVar17 + (long)*(short *)(lVar15 + (long)(int)(iVar23 + (uVar3 & 0xff)) * 2) * 0x10
                + 0xc) = iVar24;
        *(int *)((long)param_3 + 0xc) = iVar24;
      } while (uVar7 != 0);
      plVar8 = (long *)0x0;
      if (uVar20 != uVar4) goto LAB_00f960f8;
    }
    iVar24 = (int)param_3;
    *(byte *)((long)param_1 + 0x3a) = bVar11;
    bVar18 = bVar11;
  }
  *(byte *)((long)param_1 + 0x3c) = bVar18;
  lVar15 = *(long *)(lVar16 + 0x58);
  *(int *)(lVar15 + 0x28) = (int)plVar28[1];
  uVar19 = *(uint *)((long)plVar28 + 0xc);
  uVar25 = (ulong)uVar19;
  if (lVar9 != 0) {
    if ((int)plVar29[3] <= (int)uVar19) {
      return plVar8;
    }
    do {
      iVar24 = (int)uVar25;
      lVar30 = (long)iVar24;
      pbVar22 = (byte *)(plVar29[2] + (long)iVar24 * 0x18 + 0x10);
      if (bVar11 < *pbVar22) {
        if (*(char *)((long)plVar28 + 0x11) != '\0') {
          FUN_00f981a4(param_1,*(undefined4 *)(plVar29[2] + lVar30 * 0x18 + 8));
          bVar11 = *(byte *)(plVar28 + 2);
        }
        *pbVar22 = bVar11;
      }
      lVar9 = param_1[2];
      plVar8 = *(long **)(lVar9 + 0x30);
      lVar16 = *(long *)(lVar9 + 0x58);
      iVar23 = *(int *)(plVar8[3] + 8);
      if (iVar23 < *(int *)(lVar16 + 0x28)) {
        lVar15 = *(long *)(lVar16 + 0x10);
        plVar26 = (long *)(*(long *)(lVar16 + 0x20) + (long)iVar23 * 0x18);
        lVar16 = (long)*(int *)(lVar16 + 0x28) - (long)iVar23;
        do {
          if (*plVar26 == *(long *)(lVar15 + lVar30 * 0x18)) {
            if (*(byte *)(plVar26 + 2) < *(byte *)(lVar15 + lVar30 * 0x18 + 0x10)) {
              FUN_00f981a4(plVar8,*(undefined4 *)(lVar15 + lVar30 * 0x18 + 8));
            }
            plVar8 = (long *)FUN_00f97594(lVar9,uVar25,plVar26);
            goto LAB_00f96210;
          }
          lVar16 = lVar16 + -1;
          plVar26 = plVar26 + 3;
        } while (lVar16 != 0);
      }
      uVar25 = (ulong)(iVar24 + 1);
LAB_00f96210:
      if ((int)plVar29[3] <= (int)uVar25) {
        return plVar8;
      }
      bVar11 = *(byte *)(plVar28 + 2);
    } while( true );
  }
  if (*(int *)(lVar15 + 0x18) <= (int)uVar19) {
    return plVar8;
  }
  auVar31 = FUN_00f97538(lVar16,*(long *)(lVar15 + 0x10) + (long)(int)uVar19 * 0x18);
  puVar10 = auVar31._8_8_;
  lVar9 = auVar31._0_8_;
  pcStack_68 = FUN_00f96264;
  uVar2 = *(short *)(*(long *)(lVar9 + 0x38) + 0xc6) + 1;
  *(ushort *)(*(long *)(lVar9 + 0x38) + 0xc6) = uVar2;
  uStack_b0 = unaff_x25;
  plStack_a0 = plVar29;
  plStack_98 = plVar28;
  plStack_90 = unaff_x22;
  uStack_88 = uVar25;
  lStack_80 = lVar16;
  plStack_78 = param_1;
  lStack_70 = lVar30;
  if (200 < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_00f94b8c(*(undefined8 *)(lVar9 + 0x30),200,"C levels");
  }
  iVar23 = *(int *)(lVar9 + 0x10);
  if (iVar23 < 0x7e) {
    if (iVar23 == 0x23) {
      uVar27 = 3;
    }
    else {
      if (iVar23 != 0x2d) {
        if (iVar23 != 0x7b) goto switchD_00f962d8_caseD_108;
        FUN_00f965f8(lVar9,puVar10);
        goto LAB_00f96438;
      }
      uVar27 = 0;
    }
switchD_00f962d8_caseD_10f:
    uVar6 = *(undefined4 *)(lVar9 + 4);
    FUN_00f9a79c(lVar9);
    FUN_00f96264(lVar9,puVar10,0xc);
    FUN_00f99518(*(undefined8 *)(lVar9 + 0x30),uVar27,puVar10,uVar6);
    goto LAB_00f96438;
  }
  uVar27 = 2;
  switch(iVar23) {
  case 0x107:
    uVar6 = 3;
    break;
  case 0x108:
  case 0x10a:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x110:
  case 0x111:
  case 0x112:
  case 0x113:
  case 0x115:
  case 0x116:
  case 0x117:
  case 0x118:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x121:
  case 0x124:
    goto switchD_00f962d8_caseD_108;
  case 0x109:
    FUN_00f9a79c(lVar9);
    FUN_00f96850(lVar9,puVar10,0,*(undefined4 *)(lVar9 + 4));
    goto LAB_00f96438;
  case 0x10e:
    uVar6 = 1;
    break;
  case 0x10f:
    goto switchD_00f962d8_caseD_10f;
  case 0x114:
    uVar6 = 2;
    break;
  case 0x119:
    if (*(char *)(**(long **)(lVar9 + 0x30) + 0xb) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00f9a530(lVar9,"cannot use \'...\' outside a vararg function");
    }
    uVar6 = FUN_00f97d70(*(long **)(lVar9 + 0x30),0x2d,0,1,0);
    uVar14 = 0xe;
    goto LAB_00f96424;
  case 0x122:
    uVar6 = 5;
    goto LAB_00f963f8;
  case 0x123:
    uVar6 = 6;
LAB_00f963f8:
    *(undefined8 *)(puVar10 + 4) = 0xffffffffffffffff;
    *puVar10 = uVar6;
    puVar10[2] = 0;
    *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(lVar9 + 0x18);
    goto LAB_00f96430;
  case 0x125:
    uVar6 = FUN_00f983e8(*(undefined8 *)(lVar9 + 0x30),*(undefined8 *)(lVar9 + 0x18));
    uVar14 = 4;
LAB_00f96424:
    *(undefined8 *)(puVar10 + 4) = 0xffffffffffffffff;
    *puVar10 = uVar14;
    puVar10[2] = uVar6;
    goto LAB_00f96430;
  default:
    if (iVar23 == 0x7e) {
      uVar27 = 1;
      goto switchD_00f962d8_caseD_10f;
    }
    goto switchD_00f962d8_caseD_108;
  }
  *(undefined8 *)(puVar10 + 4) = 0xffffffffffffffff;
  *puVar10 = uVar6;
  puVar10[2] = 0;
LAB_00f96430:
  FUN_00f9a79c(lVar9);
LAB_00f96438:
  plVar28 = (long *)0x15;
  plVar8 = (long *)0x0;
  switch(*(undefined4 *)(lVar9 + 0x10)) {
  case 0x25:
    plVar8 = (long *)0x3;
    break;
  case 0x26:
    plVar8 = (long *)0x7;
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2c:
  case 0x2e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7d:
    goto switchD_00f96464_caseD_27;
  case 0x2a:
    plVar8 = (long *)0x2;
    break;
  case 0x2b:
    break;
  case 0x2d:
    plVar8 = (long *)0x1;
    break;
  case 0x2f:
    plVar8 = (long *)0x5;
    break;
  case 0x3c:
    plVar8 = (long *)0xe;
    break;
  case 0x3e:
    plVar8 = (long *)0x11;
    break;
  case 0x5e:
    plVar8 = (long *)0x4;
    break;
  case 0x7c:
    plVar8 = (long *)&DAT_00000008;
    break;
  case 0x7e:
    plVar8 = (long *)0x9;
    break;
  default:
    switch(*(undefined4 *)(lVar9 + 0x10)) {
    case 0x101:
      plVar8 = (long *)0x13;
      break;
    default:
      goto switchD_00f96464_caseD_27;
    case 0x110:
      plVar8 = (long *)0x14;
      break;
    case 0x117:
      plVar8 = (long *)0x6;
      break;
    case 0x118:
      plVar8 = (long *)0xc;
      break;
    case 0x11a:
      plVar8 = (long *)0xd;
      break;
    case 0x11b:
      plVar8 = (long *)0x12;
      break;
    case 0x11c:
      plVar8 = (long *)0xf;
      break;
    case 0x11d:
      plVar8 = (long *)&DAT_00000010;
      break;
    case 0x11e:
      plVar8 = (long *)0xa;
      break;
    case 0x11f:
      plVar8 = (long *)0xb;
    }
  }
  plVar28 = plVar8;
  do {
    if ((int)(uint)(byte)(&DAT_002fc716)[(long)plVar28 * 2] <= iVar24) break;
    uVar6 = *(undefined4 *)(lVar9 + 4);
    FUN_00f9a79c(lVar9);
    FUN_00f999dc(*(undefined8 *)(lVar9 + 0x30),plVar28,puVar10);
    uVar19 = FUN_00f96264(lVar9,auStack_c8,(&UNK_002fc717)[(long)plVar28 * 2]);
    FUN_00f99afc(*(undefined8 *)(lVar9 + 0x30),plVar28,puVar10,auStack_c8,uVar6);
    plVar28 = (long *)(ulong)uVar19;
  } while (uVar19 != 0x15);
switchD_00f96464_caseD_27:
  *(short *)(*(long *)(lVar9 + 0x38) + 0xc6) = *(short *)(*(long *)(lVar9 + 0x38) + 0xc6) + -1;
  return plVar28;
switchD_00f962d8_caseD_108:
  FUN_00f96c60(lVar9,puVar10);
  goto LAB_00f96438;
}

