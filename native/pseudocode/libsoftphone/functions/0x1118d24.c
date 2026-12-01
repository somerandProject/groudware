// rea decompile_all
// name: FUN_01118d24
// address: 0x1118d24
// body: available
// range: 0x1118d24-0x111c367 inclusive
// range: 0x111c37c-0x111ca2f inclusive
// range: 0x111ca58-0x111cb97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_01118d24(long *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int *piVar5;
  int *piVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  undefined1 uVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  long lVar38;
  ulong uVar39;
  undefined8 uVar40;
  ulong uVar41;
  long lVar42;
  int iVar43;
  int iVar44;
  undefined4 uVar45;
  ulong uVar46;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  
  uVar16 = param_3 - 9;
  bVar34 = uVar16 == 0;
  uVar41 = (ulong)uVar16;
  uVar10 = param_3 - 0x20;
  uVar46 = (ulong)uVar10;
  uVar11 = param_3 - 0x3f;
  uVar8 = param_3 & 0xffffff80;
  uVar12 = param_3 - 0x30;
  bVar35 = (param_3 & 0xfffffffd) == 0x5d;
  bVar27 = param_3 - 0x61 < 0x1a;
  bVar28 = uVar10 < 0x1c;
  bVar36 = param_3 == 0x3d;
  bVar29 = param_3 - 0x3d < 0x1f;
  bVar37 = param_3 == 0x7e;
  bVar18 = bVar27 || (bVar35 || uVar11 < 0x1d);
  bVar19 = uVar8 == 0x80 || (bVar34 || uVar10 < 0x5f);
  bVar30 = param_3 - 0x2a < 5;
  uVar13 = param_3 - 0x41;
  uVar39 = (ulong)uVar13;
  bVar31 = uVar13 < 0x1b;
  bVar32 = param_3 - 0x5f < 0x1c;
  bVar33 = uVar13 < 0x1a;
  uVar14 = param_3 - 0x2d;
  bVar20 = (param_3 & 0xfffffffe) == 0x2a || uVar14 < 2;
  bVar21 = bVar34 || (bVar36 || bVar28);
  bVar22 = bVar21 || (bVar37 || bVar18);
  bVar21 = bVar21 || bVar18;
  bVar18 = bVar31 || (uVar12 < 0xb || bVar20);
  bVar23 = bVar33 || (param_3 == 0x3c || uVar12 < 10);
  bVar24 = bVar32 || (bVar31 || (bVar30 || uVar12 < 0xe));
  bVar20 = bVar33 || (uVar12 < 10 || bVar20);
  plVar2 = param_1 + 1;
  bVar25 = (bVar34 || bVar28) || (bVar37 || (bVar27 || (bVar35 || bVar29)));
  plVar3 = param_1 + 2;
  plVar4 = param_1 + 3;
  piVar5 = (int *)((long)param_1 + 0x1c);
  piVar6 = (int *)((long)param_1 + 0xc);
  uVar15 = (param_3 & 0xffffffdf) - 0x41;
LAB_01118f58:
  lVar42 = *param_1;
  iVar43 = (int)param_1[1];
  lVar38 = (long)iVar43;
  switch(*(undefined4 *)(lVar42 + lVar38 * 4 + -4)) {
  case 0:
    if (param_3 == 0x2a) {
      param_3 = 0x28;
      uVar40 = 8;
    }
    else {
LAB_0111c704:
      if (param_3 == 0x22) {
switchD_011197bc_caseD_22:
        param_3 = 0x26;
        uVar40 = 0x19;
      }
      else if (uVar12 < 10) {
        param_3 = 0x2b;
        uVar40 = 0x1c;
      }
      else if ((uVar14 < 2) || (param_3 == 0x2b)) {
        param_3 = 0x36;
        uVar40 = 0x1d;
      }
      else if (param_3 == 0x3c) {
        param_3 = 0x2e;
        uVar40 = 0x2f;
      }
      else if (uVar15 < 0x1a) {
        param_3 = 0x38;
        uVar40 = 9;
      }
      else if (((param_3 - 0x21 < 0x40) &&
               ((1L << ((ulong)(param_3 - 0x21) & 0x3f) & 0xc000000000000051U) != 0)) ||
              (param_3 == 0x7e)) {
        param_3 = 0x41;
        uVar40 = 0x1e;
      }
      else {
LAB_0111c984:
        uVar40 = 0x88;
      }
    }
LAB_0111c994:
    FUN_0111cb98(param_1,param_2,param_3,uVar40);
    return;
  case 1:
    if (param_3 == 0x22) goto switchD_011197bc_caseD_22;
    if (uVar12 < 10) {
LAB_0111c4e8:
      param_3 = 0x2b;
      uVar40 = 0x47;
    }
    else if (param_3 == 0x5b) {
      param_3 = 0x31;
      uVar40 = 0x10;
    }
    else {
      if (param_3 != 0x3a) goto LAB_0111c6bc;
LAB_0111c6a8:
      param_3 = 0x2c;
      uVar40 = 5;
    }
    goto LAB_0111c994;
  case 2:
    if (param_3 != 0x2a) goto LAB_0111c704;
    param_3 = 0x28;
    uVar40 = 0x1b;
    goto LAB_0111c994;
  case 3:
  case 4:
  case 6:
    if (param_3 == 0x2a) {
LAB_0111c2f8:
      param_3 = 0x28;
      uVar40 = 0x18;
      goto LAB_0111c994;
    }
    if (uVar12 < 10) {
LAB_0111c418:
      param_3 = 0x2b;
      uVar40 = 6;
      goto LAB_0111c994;
    }
    if (param_3 == 0x3c) goto switchD_0111981c_caseD_3c;
joined_r0x0111c380:
    if (param_3 < 0x3b) {
      if ((1L << ((ulong)param_3 & 0x3f) & 0x680000000000U) != 0) {
        param_3 = 0x36;
        uVar40 = 4;
        goto LAB_0111c994;
      }
      if ((1L << ((ulong)param_3 & 0x3f) & 0x100000200U) != 0) {
LAB_0111c3b4:
        param_3 = 0x35;
        uVar40 = 0x15;
        goto LAB_0111c994;
      }
      if (param_3 == 0x3a) goto LAB_0111c5f0;
    }
    if (uVar15 < 0x1a) {
      param_3 = 0x38;
      uVar40 = 3;
      goto LAB_0111c994;
    }
LAB_0111c624:
    if (((0x3f < param_3 - 0x21) ||
        ((1L << ((ulong)(param_3 - 0x21) & 0x3f) & 0xc000000000000051U) == 0)) && (param_3 != 0x7e))
    goto LAB_0111c984;
    param_3 = 0x41;
    uVar40 = 0x11;
    goto LAB_0111c994;
  case 5:
    if (uVar12 < 10) goto LAB_0111c4e8;
    if (param_3 == 0x3a) goto LAB_0111c6a8;
    if (uVar15 < 0x1a) goto LAB_0111c6c8;
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) == 0))
    goto LAB_0111c6dc;
    lVar38 = (long)(int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_78 = 0x12;
    uStack_74 = 0;
    if ((int)*plVar4 != *piVar5) goto LAB_0111af38;
    goto LAB_0111a5d0;
  case 7:
    if (uVar12 < 10) goto LAB_0111c4e8;
    if (param_3 == 0x3a) goto LAB_0111c6a8;
    if (uVar15 < 0x1a) goto LAB_0111c6c8;
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) == 0))
    goto LAB_0111c6dc;
    iVar44 = iVar43 + -5;
    iVar43 = iVar43 + -6;
    goto LAB_0111af0c;
  case 8:
    if (param_3 == 0x2a) goto LAB_0111c2f8;
    if (uVar12 < 10) {
LAB_0111c30c:
      param_3 = 0x2b;
      uVar40 = 0x17;
    }
    else {
      switch(param_3) {
      case 9:
      case 0x20:
switchD_0111981c_caseD_9:
        param_3 = 0x35;
        uVar40 = 0xc;
        break;
      case 0x2b:
      case 0x2d:
      case 0x2e:
switchD_0111981c_caseD_2b:
        param_3 = 0x36;
        uVar40 = 0x14;
        break;
      case 0x3c:
        goto switchD_0111981c_caseD_3c;
      case 0xfffffffe:
        goto switchD_01119748_caseD_fffffffe;
      default:
        goto switchD_0111981c_caseD_ffffffff;
      }
    }
    goto LAB_0111c994;
  case 9:
    if (param_3 == 0x2a) goto LAB_0111c2f8;
    if (uVar12 < 10) goto LAB_0111c418;
    if (param_3 != 0x3c) goto joined_r0x0111c380;
    goto switchD_0111981c_caseD_3c;
  case 10:
    if (param_3 != 0x3e) {
      if (uVar16 < 0x1d) {
                    /* WARNING: Could not recover jumptable at 0x0111c364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_0111c368 + (ulong)*(ushort *)(&DAT_0031a3e4 + uVar41 * 2) * 4))();
        return;
      }
      goto LAB_0111c744;
    }
    iVar9 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    iVar44 = *piVar5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uVar40 = 0x10000001f;
    goto LAB_0111a370;
  case 0xb:
    switch(param_3) {
    case 9:
    case 0x20:
      param_3 = 0x35;
      uVar40 = 0x52;
      break;
    case 0x22:
      goto switchD_011197bc_caseD_22;
    case 0x23:
    case 0x5b:
    case 0x5d:
      param_3 = 0x3a;
      uVar40 = 0x53;
      break;
    case 0x24:
    case 0x26:
    case 0x2b:
    case 0x2f:
    case 0x3a:
    case 0x3d:
      goto switchD_011197bc_caseD_24;
    case 0x25:
      param_3 = 0x27;
      uVar40 = 0x3b;
      break;
    case 0xfffffffe:
    case 0x2c:
    case 0x3b:
      iVar9 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      iVar44 = *piVar5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uVar40 = 0x100000020;
      goto LAB_0111a3e4;
    default:
      goto switchD_011197bc_caseD_ffffffff;
    }
    goto LAB_0111c994;
  case 0xc:
    if (param_3 != 0x2a) {
      if (9 < uVar12) {
        switch(param_3) {
        case 9:
        case 0x20:
          goto switchD_0111981c_caseD_9;
        case 0x2b:
        case 0x2d:
        case 0x2e:
          goto switchD_0111981c_caseD_2b;
        case 0x3c:
          goto switchD_0111981c_caseD_3c;
        case 0xfffffffe:
          goto switchD_0111981c_caseD_fffffffe;
        default:
          goto switchD_0111981c_caseD_ffffffff;
        }
      }
      goto LAB_0111c30c;
    }
    goto LAB_0111c2f8;
  case 0xd:
    if (uVar16 < 0x1d) {
                    /* WARNING: Could not recover jumptable at 0x0111c740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0111c368 + (ulong)*(ushort *)(&DAT_0031a26c + uVar41 * 2) * 4))();
      return;
    }
LAB_0111c744:
    if ((param_3 == 0x5b) || (param_3 == 0x5d)) {
      param_3 = 0x3a;
      uVar40 = 0x4d;
      goto LAB_0111c994;
    }
    if (((param_3 & 0xfffffffd) == 0x24) ||
       (((param_3 < 0x3e && ((1L << ((ulong)param_3 & 0x3f) & 0x2c00980000000000U) != 0)) ||
        (uVar11 < 2)))) {
      param_3 = 0x48;
      uVar40 = 0x4e;
      goto LAB_0111c994;
    }
    if (((9 < uVar12) &&
        ((0x2e < param_3 || ((1L << ((ulong)param_3 & 0x3f) & 0x678200000000U) == 0)))) &&
       ((0x19 < uVar15 && ((param_3 != 0x7e && (param_3 != 0x5f)))))) goto LAB_0111c984;
    param_3 = 0x4b;
    uVar40 = 0x4f;
    goto LAB_0111c994;
  case 0xe:
    if (uVar16 < 0x55) {
                    /* WARNING: Could not recover jumptable at 0x0111c7cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)(byte)(&DAT_0031a216)[uVar41] * 4 + 0x111c70c))();
      return;
    }
switchD_011197bc_caseD_ffffffff:
    if (uVar11 < 2) {
switchD_011197bc_caseD_24:
      param_3 = 0x47;
      uVar40 = 0x54;
      goto LAB_0111c994;
    }
    if (((9 < uVar12) &&
        (((0x2e < param_3 || ((1L << ((ulong)param_3 & 0x3f) & 0x678200000000U) == 0)) &&
         (0x19 < uVar15)))) && ((param_3 != 0x7e && (param_3 != 0x5f)))) goto LAB_0111c984;
    param_3 = 0x4b;
    uVar40 = 0x55;
    goto LAB_0111c994;
  case 0xf:
  case 0x21:
    if (uVar12 < 10) goto LAB_0111c4e8;
LAB_0111c6bc:
    if (uVar15 < 0x1a) {
LAB_0111c6c8:
      param_3 = 0x38;
      uVar40 = 0x48;
    }
    else {
LAB_0111c6dc:
      uVar39 = FUN_0111cc84(param_3);
      if ((uVar39 & 1) == 0) goto LAB_0111c984;
      param_3 = 0x46;
      uVar40 = 0x49;
    }
    goto LAB_0111c994;
  case 0x10:
    goto switchD_01118f84_caseD_10;
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
    if (param_3 == 0x2a) goto LAB_0111c2f8;
    if (uVar12 < 10) goto LAB_0111c30c;
    if (param_3 == 0x3c) {
switchD_0111981c_caseD_3c:
      if (iVar43 == *piVar6) {
        FUN_00d79220(param_1,lVar38,0,param_2,1);
        lVar42 = *param_1;
        iVar43 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar42 + lVar38 * 4) = param_2;
        iVar43 = (int)*plVar2 + 1;
        *(int *)plVar2 = iVar43;
      }
      iVar44 = (int)*plVar4;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4);
      uStack_78 = 7;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar44 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
        puVar7[1] = 7;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
LAB_011198dc:
        lVar42 = *param_1;
        uVar45 = 7;
        break;
      }
      uVar40 = 7;
      goto LAB_0111b160;
    }
    if (param_3 < 0x2f) {
      if ((1L << ((ulong)param_3 & 0x3f) & 0x680000000000U) != 0) goto switchD_0111981c_caseD_2b;
      if ((1L << ((ulong)param_3 & 0x3f) & 0x100000200U) != 0) goto LAB_0111c3b4;
    }
switchD_0111981c_caseD_ffffffff:
    if (0x19 < uVar15) goto LAB_0111c624;
    param_3 = 0x38;
    uVar40 = 0x12;
    goto LAB_0111c994;
  case 0x13:
  case 0x16:
  case 0x1a:
    if (param_3 == 0x5d) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 != *piVar5) goto LAB_01119164;
LAB_01119298:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xc;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
      goto LAB_011192ac;
    }
switchD_01118f84_caseD_10:
    if (param_3 == 0x3a) {
      param_3 = 0x2c;
      uVar40 = 0x16;
      goto LAB_0111c994;
    }
    if (param_3 == 0x2e) {
      param_3 = 0x2a;
      uVar40 = 0x1a;
      goto LAB_0111c994;
    }
    if ((9 < uVar12) && ((0x25 < uVar13 || ((1L << (uVar39 & 0x3f) & 0x3f0000003fU) == 0))))
    goto LAB_0111c984;
    param_3 = 0x3c;
    uVar40 = 0x13;
    goto LAB_0111c994;
  case 0x19:
    if (param_3 == 0x22) {
      if (iVar43 == *piVar6) {
        FUN_00d79220(param_1,lVar38,0,param_2,1);
        lVar42 = *param_1;
        iVar43 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar42 + lVar38 * 4) = param_2;
        iVar43 = (int)*plVar2 + 1;
        *(int *)plVar2 = iVar43;
      }
      lVar38 = (long)(int)*plVar4;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 != *piVar5) goto LAB_0111aeac;
LAB_01119d94:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 0x17;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
      goto LAB_0111aec8;
    }
LAB_0111c3fc:
    if (param_3 == 0x5c) {
      param_3 = 0x32;
      uVar40 = 0x41;
      goto LAB_0111c994;
    }
    if ((((uVar8 != 0x80) && (0x21 < param_3 - 0x5d)) && (0x38 < param_3 - 0x23)) &&
       ((param_3 != 9 && ((param_3 & 0xfffffffe) != 0x20)))) goto LAB_0111c984;
    param_3 = 0x40;
    uVar40 = 0x43;
    goto LAB_0111c994;
  case 0x1f:
    if (param_3 != 0x22) goto LAB_0111c3fc;
    iVar9 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    iVar44 = *piVar5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uVar40 = 0x100000016;
    goto LAB_0111a254;
  case 0x20:
    if (uVar12 < 10) goto LAB_0111c4e8;
    if (uVar15 < 0x1a) goto LAB_0111c6c8;
    if ((param_3 + 2 < 0x40) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xb000400400000801U) != 0))
    {
      iVar9 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      iVar44 = *piVar5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uVar40 = 0x10000001c;
      goto LAB_0111a31c;
    }
    goto LAB_0111c6dc;
  case 0x22:
    if (uVar10 < 0x1e) {
                    /* WARNING: Could not recover jumptable at 0x011199d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031a1da + uVar46 * 2) * 4 + 0x111b0c8))();
      return;
    }
    if (param_3 == 0xfffffffe) goto switchD_01119748_caseD_fffffffe;
    if (param_3 != 9) goto LAB_0111c984;
LAB_0111c4c8:
    param_3 = 0x35;
    uVar40 = 0x2e;
    goto LAB_0111c994;
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x28:
    if (uVar12 < 10) {
      param_3 = 0x2b;
      uVar40 = 0x27;
      goto LAB_0111c994;
    }
    if ((uVar14 < 2) || (param_3 == 0x2b)) {
      param_3 = 0x36;
      uVar40 = 0x24;
      goto LAB_0111c994;
    }
    if (param_3 == 0x3a) {
LAB_0111c5f0:
      param_3 = 0x2c;
      uVar40 = 0x58;
    }
    else {
      if (0x19 < uVar15) goto LAB_0111c984;
      param_3 = 0x38;
      uVar40 = 0x23;
    }
    goto LAB_0111c994;
  case 0x25:
  case 0x26:
  case 0x2d:
    uVar1 = param_3 + 2;
    if (uVar1 < 0x3e) {
      if ((1L << ((ulong)uVar1 & 0x3f) & 0x2000400000000001U) != 0)
      goto switchD_01119748_caseD_fffffffe;
      if ((1L << ((ulong)uVar1 & 0x3f) & 0x400000800U) != 0) goto LAB_0111c4c8;
    }
    goto LAB_0111c984;
  case 0x29:
    if (param_3 == 0x3c) goto switchD_01119748_caseD_fffffffe;
    if ((param_3 == 9) || (param_3 == 0x20)) goto LAB_0111c4c8;
    goto LAB_0111c984;
  case 0x2a:
    uVar26 = bVar20;
    if (param_3 < 0x28) {
      if ((1L << ((ulong)param_3 & 0x3f) & 0xa200000000U) != 0)
      goto switchD_01119748_caseD_fffffffe;
joined_r0x01119aa4:
      if ((1L << ((ulong)param_3 & 0x3f) & 0x100000200U) != 0) goto LAB_0111c4c8;
    }
    goto joined_r0x01119aac;
  case 0x2b:
    uVar26 = bVar23;
    if (0x2e < param_3) goto joined_r0x01119aac;
    uVar17 = 1L << ((ulong)param_3 & 0x3f) & 0x6ca600000000;
joined_r0x01119a8c:
    if (uVar17 == 0) goto joined_r0x01119aa4;
    goto switchD_01119748_caseD_fffffffe;
  case 0x2c:
    uVar26 = bVar18;
    if (param_3 < 0x28) {
      uVar17 = 1L << ((ulong)param_3 & 0x3f) & 0xa600000000;
      goto joined_r0x01119a8c;
    }
joined_r0x01119aac:
    if (bVar37 || (bVar32 || (bool)uVar26)) {
switchD_01119748_caseD_fffffffe:
      if (iVar43 == *piVar6) {
        FUN_00d79220(param_1,lVar38,0,param_2,1);
        lVar42 = *param_1;
        iVar43 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar42 + lVar38 * 4) = param_2;
        iVar43 = (int)*plVar2 + 1;
        *(int *)plVar2 = iVar43;
      }
      lVar38 = (long)(int)*plVar4;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 == *piVar5) {
LAB_0111b130:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_78 = 0x19;
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
      }
      else {
LAB_01119e00:
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        local_64 = 0;
        uStack_78 = 0x19;
        puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
        puVar7[1] = CONCAT44(uStack_74,0x19);
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x19;
        break;
      }
      uVar40 = 0x19;
LAB_0111b160:
      FUN_00d79220(param_1,lVar38,0,uVar40,1);
      goto switchD_01118f84_default;
    }
    goto LAB_0111c984;
  case 0x2e:
    if (param_3 < 0x28) {
      if ((1L << ((ulong)param_3 & 0x3f) & 0xa600000000U) == 0) {
        if ((1L << ((ulong)param_3 & 0x3f) & 0x100000200U) != 0) goto LAB_0111c4c8;
        goto LAB_0111c1f4;
      }
    }
    else {
LAB_0111c1f4:
      if (((!bVar32 && (!bVar31 && (!bVar30 && uVar12 >= 0xe))) && (param_3 != 0x7e)) &&
         (param_3 != 0xfffffffe)) goto LAB_0111c984;
    }
switchD_0111981c_caseD_fffffffe:
    lVar38 = (long)(int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_74 = 0;
    if ((int)*plVar4 != *piVar5) goto LAB_0111a150;
LAB_01119b08:
    local_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_78 = 0xe;
    uStack_7c = param_2;
    FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
    goto LAB_0111a16c;
  case 0x2f:
  case 0x30:
    if (0x19 < uVar15) goto LAB_0111c984;
    param_3 = 0x38;
    uVar40 = 0x28;
    goto LAB_0111c994;
  case 0x31:
  case 0x32:
  case 0x33:
    if ((param_3 == 0xfffffffe) || (param_3 == 0x2c)) {
      if (iVar43 == *piVar6) {
        FUN_00d79220(param_1,lVar38,0,param_2,1);
        lVar42 = *param_1;
        iVar43 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar42 + lVar38 * 4) = param_2;
        iVar43 = (int)*plVar2 + 1;
        *(int *)plVar2 = iVar43;
      }
      lVar38 = (long)(int)*plVar4;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 != *piVar5) goto LAB_0111a6e4;
LAB_01119628:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 10;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
      goto LAB_0111a700;
    }
    if (param_3 != 0x3b) goto LAB_0111c984;
    param_3 = 0x2d;
    uVar40 = 0x2a;
    goto LAB_0111c994;
  case 0x34:
    if (uVar10 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x01119b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031a1a2 + uVar46 * 2) * 4 + 0x111af04))();
      return;
    }
    if ((param_3 == 0xfffffffe) || (param_3 == 9)) {
      iVar44 = iVar43 + -2;
      iVar43 = iVar43 + -3;
LAB_0111af0c:
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = 0x12;
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) {
LAB_0111a5d0:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
      }
      else {
LAB_0111af38:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
        puVar7[1] = CONCAT44(uStack_74,uStack_78);
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x12;
        break;
      }
      uVar40 = 0x12;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x35:
    if (param_3 == 0xfffffffe) {
      iVar44 = iVar43 + -2;
      iVar43 = iVar43 + -3;
      uVar40 = 0x100000004;
      goto LAB_0111a664;
    }
    if (param_3 != 0x2c) goto LAB_0111c984;
    param_3 = 0x29;
    uVar40 = 0x2b;
    goto LAB_0111c994;
  case 0x36:
    if (uVar10 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x01119b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&DAT_0031a16a + uVar46 * 2) * 4 + 0x111af90))();
      return;
    }
    if ((param_3 == 0xfffffffe) || (param_3 == 9)) goto LAB_0111af90;
    goto LAB_0111c984;
  case 0x37:
    if ((int)param_3 < 0x3b) {
      if ((param_3 != 0xfffffffe) && (param_3 != 0x2c)) goto LAB_0111c984;
    }
    else if (param_3 != 0x3b) {
      if (param_3 != 0x3d) goto LAB_0111c984;
      param_3 = 0x2f;
      uVar40 = 0x2c;
      goto LAB_0111c994;
    }
    iVar44 = iVar43 + -5;
    iVar43 = iVar43 + -6;
    uVar40 = 0x200000009;
    goto LAB_0111b03c;
  case 0x38:
  case 0x39:
    if (param_3 != 0xfffffffe) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 2;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000002;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 2;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 2;
    break;
  case 0x3a:
    if (param_3 == 0x3c) {
      iVar44 = iVar43 + -2;
      iVar43 = iVar43 + -3;
      uVar40 = 0x100000005;
      goto LAB_0111a0c0;
    }
    goto LAB_0111c984;
  case 0x3b:
    if ((9 < uVar12) && ((0x25 < uVar13 || ((1L << (uVar39 & 0x3f) & 0x3f0000003fU) == 0))))
    goto LAB_0111c984;
    param_3 = 0x3c;
    uVar40 = 0x69;
    goto LAB_0111c994;
  case 0x3c:
    if (param_3 != 0x5d) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xb;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x10000000b;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0xb;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0xb;
    break;
  case 0x3d:
    if (param_3 != 0x3c) goto LAB_0111c984;
    param_3 = 0x2e;
    uVar40 = 0x30;
    goto LAB_0111c994;
  case 0x3e:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xa000400400000801U) == 0))
    goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x10;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000010;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x10;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x10;
    break;
  case 0x3f:
  case 0x40:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
LAB_0111af90:
      iVar44 = iVar43 + -2;
      iVar43 = iVar43 + -3;
      uVar40 = 0x100000011;
LAB_0111afa0:
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      iVar43 = (int)*plVar4;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar43 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar43,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar43 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x11;
        break;
      }
      uVar40 = 0x11;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x41:
    if (0xff < param_3) goto LAB_0111c984;
    param_3 = 0x25;
    uVar40 = 0x71;
    goto LAB_0111c994;
  case 0x42:
    if (bVar19) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 != *piVar5) goto LAB_01119d1c;
LAB_01119cc8:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 0x15;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
      goto LAB_01119d38;
    }
    goto LAB_0111c984;
  case 0x43:
    if (bVar19) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 == *piVar5) goto LAB_01119cc8;
LAB_01119d1c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x15;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0x15);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
LAB_01119d38:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x15;
        break;
      }
      uVar40 = 0x15;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x44:
    if (param_3 == 0x22) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) goto LAB_01119d94;
LAB_0111aeac:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x17;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0x17);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
LAB_0111aec8:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x17;
        break;
      }
      uVar40 = 0x17;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x45:
    if ((((param_3 < 0x28) && ((1L << ((ulong)param_3 & 0x3f) & 0xa600000000U) != 0)) || (bVar24))
       || ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) goto LAB_0111b130;
      goto LAB_01119e00;
    }
    goto LAB_0111c984;
  case 0x46:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xb000400400000801U) == 0))
    goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x1a;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x10000001a;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x1a;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x1a;
    break;
  case 0x47:
  case 0x48:
  case 0x49:
    if (((0x27 < param_3) || ((1L << ((ulong)param_3 & 0x3f) & 0xa300000200U) == 0)) &&
       ((!bVar30 && (!bVar32 && (!bVar33 && (!bVar36 && 0xb < uVar12))) &&
        ((param_3 != 0x7e && (param_3 != 0xfffffffe)))))) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_78 = 0x1b;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x1b;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x1b;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x1b;
    break;
  case 0x4a:
  case 0x4b:
    if (bVar25) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) goto LAB_0111908c;
LAB_0111946c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x1d;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0x1d);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
      goto LAB_01119488;
    }
    goto LAB_0111c984;
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    if (bVar25) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 != *piVar5) goto LAB_0111946c;
LAB_0111908c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x1d;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
LAB_01119488:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x1d;
        break;
      }
      uVar40 = 0x1d;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x50:
  case 0x51:
    if (((bVar21) || (param_3 == 0x7e)) || (param_3 == 0xfffffffe)) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) goto LAB_011190f0;
LAB_01119500:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x1e;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0x1e);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
      goto LAB_0111951c;
    }
    goto LAB_0111c984;
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
    if (((bVar21) || (param_3 == 0x7e)) || (param_3 == 0xfffffffe)) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 != *piVar5) goto LAB_01119500;
LAB_011190f0:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x1e;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
LAB_0111951c:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x1e;
        break;
      }
      uVar40 = 0x1e;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x56:
    if (param_3 != 0x3e) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x21;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000021;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x21;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x21;
    break;
  case 0x57:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) == 0))
    goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -2;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x22;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000022;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x22;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x22;
    break;
  case 0x58:
    if (bVar22) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -2;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar4 == *piVar5) goto LAB_01119308;
LAB_01119f98:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x24;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0x24);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
      goto LAB_01119fb4;
    }
    goto LAB_0111c984;
  case 0x59:
    if (param_3 == 0x3e) {
      iVar44 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      uStack_78 = 0;
      uStack_74 = 2;
      if (iVar44 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
        puVar7[1] = 0x200000000;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 == *piVar6) {
        uVar40 = 0;
        goto LAB_0111b160;
      }
      *(undefined4 *)(*param_1 + lVar38 * 4) = 0;
      goto LAB_0111b178;
    }
    goto LAB_0111c984;
  case 0x5a:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) == 0))
    goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 1;
    uStack_74 = 2;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x200000001;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 1;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 1;
    break;
  case 0x5b:
  case 0x5c:
    if ((param_3 != 0x2c) && (param_3 != 0xfffffffe)) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 3;
    uStack_74 = 2;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x200000003;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 3;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 3;
    break;
  case 0x5d:
    if (param_3 == 0x3c) {
      iVar44 = iVar43 + -5;
      iVar43 = iVar43 + -6;
      uVar40 = 0x200000005;
LAB_0111a0c0:
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      iVar43 = (int)*plVar4;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar43 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar43,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar43 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 5;
        break;
      }
      uVar40 = 5;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
    if (param_3 != 0x3c) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uStack_78 = 6;
    uStack_74 = 1;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000006;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 6;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 6;
    break;
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
    if (param_3 == 0x3c) {
      iVar44 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uStack_78 = 7;
      uStack_74 = 1;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar44 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
        puVar7[1] = 0x100000007;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 == *piVar6) {
        uVar40 = 7;
        goto LAB_0111b160;
      }
      goto LAB_011198dc;
    }
    goto LAB_0111c984;
  case 0x69:
    if ((9 < uVar12) && ((0x25 < uVar13 || ((1L << (uVar39 & 0x3f) & 0x3f0000003fU) == 0))))
    goto LAB_0111c984;
    param_3 = 0x3c;
    uVar40 = 0x7c;
    goto LAB_0111c994;
  case 0x6a:
  case 0x6b:
  case 0x6c:
    if (param_3 == 0x5d) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) goto LAB_01119298;
LAB_01119164:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xc;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0xc);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
LAB_011192ac:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0xc;
        break;
      }
      uVar40 = 0xc;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x6d:
    if (param_3 != 0x5d) goto LAB_0111c984;
    param_3 = 0x33;
    uVar40 = 0x7d;
    goto LAB_0111c994;
  case 0x6e:
    if ((((param_3 < 0x28) && ((1L << ((ulong)param_3 & 0x3f) & 0xa600000000U) != 0)) || (bVar24))
       || ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 == *piVar5) goto LAB_01119b08;
LAB_0111a150:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0xe;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,0xe);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
LAB_0111a16c:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0xe;
        break;
      }
      uVar40 = 0xe;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x6f:
    if (param_3 != 0x3e) goto LAB_0111c984;
    param_3 = 0x30;
    uVar40 = 0x25;
    goto LAB_0111c994;
  case 0x70:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
      iVar44 = iVar43 + -5;
      iVar43 = iVar43 + -6;
      uVar40 = 0x100000012;
      goto LAB_0111a5ac;
    }
    goto LAB_0111c984;
  case 0x71:
    if (uVar8 != 0x80 && (!bVar34 && uVar10 >= 0x5f)) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uStack_78 = 0x13;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x13;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x13;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x13;
    break;
  case 0x72:
    if (param_3 != 0x22) goto LAB_0111c984;
    param_3 = 0x26;
    uVar40 = 0x81;
    goto LAB_0111c994;
  case 0x73:
    if (param_3 == 0x22) {
      iVar9 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      iVar44 = *piVar5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uVar40 = 0x200000016;
LAB_0111a254:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      if (iVar9 == iVar44) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar9,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar9 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x16;
        break;
      }
      uVar40 = 0x16;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x74:
    if (param_3 != 0xfffffffe) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x18;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000018;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x18;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x18;
    break;
  case 0x75:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xb000400400000801U) == 0))
    goto LAB_0111c984;
    iVar9 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    iVar44 = *piVar5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uVar40 = 0x20000001c;
LAB_0111a31c:
    local_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_78 = (undefined4)uVar40;
    uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
    if (iVar9 == iVar44) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar9,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar9 * 0x20);
      puVar7[1] = uVar40;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x1c;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x1c;
    break;
  case 0x76:
    if (param_3 == 0x3e) {
      iVar9 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      iVar44 = *piVar5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uVar40 = 0x20000001f;
LAB_0111a370:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      if (iVar9 == iVar44) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar9,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar9 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x1f;
        break;
      }
      uVar40 = 0x1f;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x77:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) != 0))
    {
      iVar9 = (int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      iVar44 = *piVar5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uVar40 = 0x200000020;
LAB_0111a3e4:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      if (iVar9 == iVar44) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar9,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar9 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x20;
        break;
      }
      uVar40 = 0x20;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x78:
    if ((!bVar34 && (!bVar36 && !bVar28)) && (!bVar37 && (!bVar27 && (!bVar35 && uVar11 >= 0x1d))))
    goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -5;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x23;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000023;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x23;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x23;
    break;
  case 0x79:
  case 0x7a:
  case 0x7b:
    if (bVar22) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -5;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar4 != *piVar5) goto LAB_01119f98;
LAB_01119308:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 0x24;
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,lVar38,0,&local_80,1);
LAB_01119fb4:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0x24;
        break;
      }
      uVar40 = 0x24;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x7c:
    if ((((!bVar34 && !bVar28) && (!bVar27 && (!bVar35 && !bVar29))) && (param_3 != 0x7e)) &&
       (param_3 != 0xfffffffe)) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -8;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -9) * 4);
    uStack_78 = 8;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 8;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 8;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 8;
    break;
  case 0x7d:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x3000400400000801U) == 0))
    goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -8;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xd;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x10000000d;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0xd;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0xd;
    break;
  case 0x7e:
    if (param_3 != 0x3e) goto LAB_0111c984;
    param_3 = 0x30;
    uVar40 = 0x26;
    goto LAB_0111c994;
  case 0x7f:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
      iVar44 = iVar43 + -8;
      iVar43 = iVar43 + -9;
      uVar40 = 0x200000011;
      goto LAB_0111afa0;
    }
    goto LAB_0111c984;
  case 0x80:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
      iVar44 = iVar43 + -8;
      iVar43 = iVar43 + -9;
      uVar40 = 0x200000012;
LAB_0111a5ac:
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      lVar38 = (long)(int)*plVar4;
      if ((int)*plVar4 != *piVar5) goto LAB_0111af38;
      goto LAB_0111a5d0;
    }
    goto LAB_0111c984;
  case 0x81:
    if (((!bVar34 && (!bVar27 && (!bVar35 && 0x3b < uVar10))) && (param_3 != 0x7e)) &&
       (param_3 != 0xfffffffe)) goto LAB_0111c984;
    iVar44 = (int)*plVar4;
    *(int *)plVar2 = iVar43 + -8;
    local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x14;
    uStack_74 = 1;
    if (iVar44 == *piVar5) {
      uStack_7c = param_2;
      FUN_0111cf3c(plVar3,(long)iVar44,0,&local_80,1);
    }
    else {
      puVar7 = (undefined8 *)(*plVar3 + (long)iVar44 * 0x20);
      puVar7[1] = 0x100000014;
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
    }
    lVar38 = (long)(int)*plVar2;
    if ((int)*plVar2 == *piVar6) {
      uVar40 = 0x14;
      goto LAB_0111b160;
    }
    lVar42 = *param_1;
    uVar45 = 0x14;
    break;
  case 0x82:
    if (param_3 == 0xfffffffe) {
      iVar44 = iVar43 + -0xb;
      iVar43 = iVar43 + -0xc;
      uVar40 = 0x300000004;
LAB_0111a664:
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      iVar43 = (int)*plVar4;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar43 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar43,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar43 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 4;
        break;
      }
      uVar40 = 4;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x83:
    if ((param_3 == 0x2c) || (param_3 == 0xfffffffe)) {
      lVar38 = (long)(int)*plVar4;
      *(int *)plVar2 = iVar43 + -0xb;
      local_80 = *(undefined4 *)(lVar42 + (long)(iVar43 + -0xc) * 4);
      uStack_74 = 3;
      if ((int)*plVar4 == *piVar5) goto LAB_01119628;
LAB_0111a6e4:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 10;
      puVar7 = (undefined8 *)(*plVar3 + lVar38 * 0x20);
      puVar7[1] = CONCAT44(uStack_74,10);
      *puVar7 = CONCAT44(param_2,local_80);
      puVar7[3] = 0;
      puVar7[2] = 0;
      *(int *)plVar4 = (int)*plVar4 + 1;
      uStack_7c = param_2;
LAB_0111a700:
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 10;
        break;
      }
      uVar40 = 10;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x84:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) != 0))
    {
      iVar44 = iVar43 + -0xb;
      iVar43 = iVar43 + -0xc;
      uVar40 = 0x20000000f;
      goto LAB_0111a7a0;
    }
    goto LAB_0111c984;
  case 0x85:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) != 0))
    {
      iVar44 = iVar43 + -0xe;
      iVar43 = iVar43 + -0xf;
      uVar40 = 0x30000000f;
LAB_0111a7a0:
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      iVar43 = (int)*plVar4;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar43 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar43,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar43 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 0xf;
        break;
      }
      uVar40 = 0xf;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x86:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) != 0))
    {
      iVar44 = iVar43 + -0x11;
      iVar43 = iVar43 + -0x12;
      uVar40 = 0x500000009;
LAB_0111b03c:
      *(int *)plVar2 = iVar44;
      local_80 = *(undefined4 *)(lVar42 + (long)iVar43 * 4);
      uStack_78 = (undefined4)uVar40;
      uStack_74 = (undefined4)((ulong)uVar40 >> 0x20);
      iVar43 = (int)*plVar4;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar43 == *piVar5) {
        uStack_7c = param_2;
        FUN_0111cf3c(plVar3,(long)iVar43,0,&local_80,1);
      }
      else {
        puVar7 = (undefined8 *)(*plVar3 + (long)iVar43 * 0x20);
        puVar7[1] = uVar40;
        *puVar7 = CONCAT44(param_2,local_80);
        puVar7[3] = 0;
        puVar7[2] = 0;
        *(int *)plVar4 = (int)*plVar4 + 1;
        uStack_7c = param_2;
      }
      lVar38 = (long)(int)*plVar2;
      if ((int)*plVar2 != *piVar6) {
        lVar42 = *param_1;
        uVar45 = 9;
        break;
      }
      uVar40 = 9;
      goto LAB_0111b160;
    }
    goto LAB_0111c984;
  case 0x87:
    if (param_3 == 0xfffffffe) {
      return;
    }
    goto LAB_0111c984;
  case 0x88:
    return;
  default:
    goto switchD_01118f84_default;
  }
  *(undefined4 *)(lVar42 + lVar38 * 4) = uVar45;
LAB_0111b178:
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
switchD_01118f84_default:
  iVar43 = (int)param_1[1];
  lVar38 = (long)iVar43;
  lVar42 = *param_1;
  switch(*(undefined4 *)(lVar42 + lVar38 * 4 + -0xc)) {
  case 0:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 1:
switchD_0111b26c_caseD_1:
      if (iVar43 != *piVar6) {
        uVar45 = 0x32;
        break;
      }
      uVar40 = 0x32;
      goto LAB_01118f50;
    case 2:
      if (iVar43 == *piVar6) {
        uVar40 = 0x87;
        goto LAB_01118f50;
      }
      uVar45 = 0x87;
      break;
    case 3:
switchD_0111b26c_caseD_3:
      if (iVar43 == *piVar6) {
        uVar40 = 0x35;
        goto LAB_01118f50;
      }
      uVar45 = 0x35;
      break;
    case 4:
      if (iVar43 == *piVar6) {
        uVar40 = 0x38;
        goto LAB_01118f50;
      }
      uVar45 = 0x38;
      break;
    case 5:
switchD_0111b26c_caseD_5:
      if (iVar43 == *piVar6) {
        uVar40 = 0x3d;
        goto LAB_01118f50;
      }
      uVar45 = 0x3d;
      break;
    case 6:
switchD_0111b26c_caseD_6:
      if (iVar43 == *piVar6) {
        uVar40 = 0x3a;
        goto LAB_01118f50;
      }
      uVar45 = 0x3a;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0xf:
switchD_0111b26c_caseD_f:
      if (iVar43 == *piVar6) {
        uVar40 = 0x33;
        goto LAB_01118f50;
      }
      uVar45 = 0x33;
      break;
    case 0x14:
switchD_0111b26c_caseD_14:
      if (iVar43 == *piVar6) {
        uVar40 = 0x29;
        goto LAB_01118f50;
      }
      uVar45 = 0x29;
      break;
    case 0x18:
      if (iVar43 == *piVar6) {
        uVar40 = 0x39;
        goto LAB_01118f50;
      }
      uVar45 = 0x39;
      break;
    case 0x23:
switchD_0111b26c_caseD_23:
      if (iVar43 == *piVar6) {
        uVar40 = 0xe;
        goto LAB_01118f50;
      }
      uVar45 = 0xe;
    }
    break;
  case 1:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 0xd:
      if (iVar43 == *piVar6) {
        uVar40 = 0x36;
        goto LAB_01118f50;
      }
      uVar45 = 0x36;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x11:
      if (iVar43 == *piVar6) {
        uVar40 = 0x2d;
        goto LAB_01118f50;
      }
      uVar45 = 0x2d;
      break;
    case 0x12:
      if (iVar43 == *piVar6) {
        uVar40 = 0x3f;
        goto LAB_01118f50;
      }
      uVar45 = 0x3f;
      break;
    case 0x14:
      if (iVar43 == *piVar6) {
        uVar40 = 0x40;
        goto LAB_01118f50;
      }
      uVar45 = 0x40;
      break;
    case 0x1a:
switchD_0111b350_caseD_1a:
      if (iVar43 == *piVar6) {
        uVar40 = 0x34;
        goto LAB_01118f50;
      }
      uVar45 = 0x34;
      break;
    case 0x1b:
switchD_0111b524_caseD_1b:
      if (iVar43 == *piVar6) {
        uVar40 = 0x20;
        goto LAB_01118f50;
      }
      uVar45 = 0x20;
      break;
    case 0x1c:
switchD_0111b524_caseD_1c:
      if (iVar43 == *piVar6) {
        uVar40 = 0x46;
        goto LAB_01118f50;
      }
      uVar45 = 0x46;
    }
    break;
  case 2:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 1:
      goto switchD_0111b26c_caseD_1;
    default:
      goto switchD_0111b1b0_default;
    case 3:
      goto switchD_0111b26c_caseD_3;
    case 4:
      if (iVar43 == *piVar6) {
        uVar40 = 0x82;
        goto LAB_01118f50;
      }
      uVar45 = 0x82;
      break;
    case 5:
      goto switchD_0111b26c_caseD_5;
    case 6:
      goto switchD_0111b26c_caseD_6;
    case 0xf:
      goto switchD_0111b26c_caseD_f;
    case 0x14:
      goto switchD_0111b26c_caseD_14;
    case 0x23:
      goto switchD_0111b26c_caseD_23;
    }
    break;
  case 3:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x24) goto joined_r0x0111b5b0;
    goto LAB_0111b904;
  case 4:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x24) goto joined_r0x0111b608;
    goto LAB_0111b930;
  case 5:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 0x12:
      if (iVar43 == *piVar6) {
        uVar40 = 0x70;
        goto LAB_01118f50;
      }
      uVar45 = 0x70;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x1a:
      goto switchD_0111b350_caseD_1a;
    case 0x1b:
      goto switchD_0111b524_caseD_1b;
    case 0x1c:
      goto switchD_0111b524_caseD_1c;
    }
    break;
  case 6:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x24) goto joined_r0x0111b68c;
    goto LAB_0111b9b4;
  case 7:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 0x12:
      if (iVar43 == *piVar6) {
        uVar40 = 0x80;
        goto LAB_01118f50;
      }
      uVar45 = 0x80;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x1a:
      goto switchD_0111b350_caseD_1a;
    case 0x1b:
      goto switchD_0111b524_caseD_1b;
    case 0x1c:
      goto switchD_0111b524_caseD_1c;
    }
    break;
  case 8:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 == 0x19) {
      if (iVar43 == *piVar6) {
        uVar40 = 0x74;
        goto LAB_01118f50;
      }
      uVar45 = 0x74;
    }
    else {
      if (iVar44 != 0xe) goto joined_r0x0111b758;
LAB_0111bac4:
      if (iVar43 == *piVar6) {
        uVar40 = 0x45;
        goto LAB_01118f50;
      }
      uVar45 = 0x45;
    }
    break;
  case 9:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 == 0x24) goto LAB_0111b9e0;
    if (iVar44 != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x61;
      goto LAB_01118f50;
    }
    uVar45 = 0x61;
    break;
  case 10:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 8:
switchD_0111b494_caseD_8:
      if (iVar43 == *piVar6) {
        uVar40 = 0x4a;
        goto LAB_01118f50;
      }
      uVar45 = 0x4a;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x14:
switchD_0111b494_caseD_14:
      if (iVar43 == *piVar6) {
        uVar40 = 0x4b;
        goto LAB_01118f50;
      }
      uVar45 = 0x4b;
      break;
    case 0x1d:
switchD_0111b494_caseD_1d:
      if (iVar43 == *piVar6) {
        uVar40 = 10;
        goto LAB_01118f50;
      }
      uVar45 = 10;
      break;
    case 0x1f:
      if (iVar43 == *piVar6) {
        uVar40 = 0x76;
        goto LAB_01118f50;
      }
      uVar45 = 0x76;
    }
    break;
  case 0xb:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 8:
switchD_0111b4dc_caseD_8:
      if (iVar43 == *piVar6) {
        uVar40 = 0x50;
        goto LAB_01118f50;
      }
      uVar45 = 0x50;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x14:
switchD_0111b4dc_caseD_14:
      if (iVar43 == *piVar6) {
        uVar40 = 0x51;
        goto LAB_01118f50;
      }
      uVar45 = 0x51;
      break;
    case 0x1e:
switchD_0111b4dc_caseD_1e:
      if (iVar43 == *piVar6) {
        uVar40 = 0xb;
        goto LAB_01118f50;
      }
      uVar45 = 0xb;
      break;
    case 0x20:
      if (iVar43 == *piVar6) {
        uVar40 = 0x77;
        goto LAB_01118f50;
      }
      uVar45 = 0x77;
    }
    break;
  case 0xc:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0xe) goto LAB_0111b630;
    goto LAB_0111bae8;
  case 0xd:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 8:
      goto switchD_0111b494_caseD_8;
    default:
      goto switchD_0111b1b0_default;
    case 0x14:
      goto switchD_0111b494_caseD_14;
    case 0x1d:
      goto switchD_0111b494_caseD_1d;
    case 0x1f:
      if (iVar43 == *piVar6) {
        uVar40 = 0x56;
        goto LAB_01118f50;
      }
      uVar45 = 0x56;
      break;
    case 0x21:
      if (iVar43 == *piVar6) {
        uVar40 = 0x59;
        goto LAB_01118f50;
      }
      uVar45 = 0x59;
    }
    break;
  case 0xe:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 8:
      goto switchD_0111b4dc_caseD_8;
    default:
      goto switchD_0111b1b0_default;
    case 0x14:
      goto switchD_0111b4dc_caseD_14;
    case 0x1e:
      goto switchD_0111b4dc_caseD_1e;
    case 0x20:
      if (iVar43 == *piVar6) {
        uVar40 = 0x57;
        goto LAB_01118f50;
      }
      uVar45 = 0x57;
      break;
    case 0x22:
      if (iVar43 == *piVar6) {
        uVar40 = 0x5a;
        goto LAB_01118f50;
      }
      uVar45 = 0x5a;
    }
    break;
  case 0xf:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 9:
      if (iVar43 == *piVar6) {
        uVar40 = 0x31;
        goto LAB_01118f50;
      }
      uVar45 = 0x31;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x10:
      if (iVar43 == *piVar6) {
        uVar40 = 0x22;
        goto LAB_01118f50;
      }
      uVar45 = 0x22;
      break;
    case 0x1a:
      if (iVar43 == *piVar6) {
        uVar40 = 0x3e;
        goto LAB_01118f50;
      }
      uVar45 = 0x3e;
      break;
    case 0x1b:
      goto switchD_0111b524_caseD_1b;
    case 0x1c:
      goto switchD_0111b524_caseD_1c;
    }
    break;
  case 0x10:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 == 0xc) {
      if (iVar43 == *piVar6) {
        uVar40 = 0x3c;
        goto LAB_01118f50;
      }
      uVar45 = 0x3c;
    }
    else {
      if (iVar44 != 0xb) goto switchD_0111b1b0_default;
      if (iVar43 == *piVar6) {
        uVar40 = 0x6d;
        goto LAB_01118f50;
      }
      uVar45 = 0x6d;
    }
    break;
  case 0x11:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x68;
      goto LAB_01118f50;
    }
    uVar45 = 0x68;
    break;
  case 0x12:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
joined_r0x0111b5b0:
    if (iVar44 != 7) {
switchD_0111b1b0_default:
      FUN_01118b00(param_1,0x88);
      return;
    }
    if (iVar43 == *piVar6) {
      uVar40 = 0x67;
      goto LAB_01118f50;
    }
    uVar45 = 0x67;
    break;
  case 0x13:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0xc) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x6c;
      goto LAB_01118f50;
    }
    uVar45 = 0x6c;
    break;
  case 0x14:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
joined_r0x0111b608:
    if (iVar44 != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x66;
      goto LAB_01118f50;
    }
    uVar45 = 0x66;
    break;
  case 0x15:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
LAB_0111b630:
    if (iVar44 != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x65;
      goto LAB_01118f50;
    }
    uVar45 = 0x65;
    break;
  case 0x16:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0xc) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x6b;
      goto LAB_01118f50;
    }
    uVar45 = 0x6b;
    break;
  case 0x17:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
joined_r0x0111b68c:
    if (iVar44 != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 100;
      goto LAB_01118f50;
    }
    uVar45 = 100;
    break;
  case 0x18:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 99;
      goto LAB_01118f50;
    }
    uVar45 = 99;
    break;
  case 0x19:
    switch(*(undefined4 *)(lVar42 + (long)(iVar43 + -1) * 4)) {
    case 0x13:
switchD_0111b700_caseD_13:
      if (iVar43 == *piVar6) {
        uVar40 = 0x42;
        goto LAB_01118f50;
      }
      uVar45 = 0x42;
      break;
    default:
      goto switchD_0111b1b0_default;
    case 0x15:
switchD_0111b700_caseD_15:
      if (iVar43 == *piVar6) {
        uVar40 = 0x1f;
        goto LAB_01118f50;
      }
      uVar45 = 0x1f;
      break;
    case 0x16:
      if (iVar43 == *piVar6) {
        uVar40 = 0x44;
        goto LAB_01118f50;
      }
      uVar45 = 0x44;
      break;
    case 0x17:
      if (iVar43 == *piVar6) {
        uVar40 = 0x72;
        goto LAB_01118f50;
      }
      uVar45 = 0x72;
    }
    break;
  case 0x1a:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0xc) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x6a;
      goto LAB_01118f50;
    }
    uVar45 = 0x6a;
    break;
  case 0x1b:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
joined_r0x0111b758:
    if (iVar44 != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x5e;
      goto LAB_01118f50;
    }
    uVar45 = 0x5e;
    break;
  case 0x1c:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x5f;
      goto LAB_01118f50;
    }
    uVar45 = 0x5f;
    break;
  case 0x1d:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x60;
      goto LAB_01118f50;
    }
    uVar45 = 0x60;
    break;
  case 0x1e:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 7) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x62;
      goto LAB_01118f50;
    }
    uVar45 = 0x62;
    break;
  case 0x1f:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x16) {
      if (iVar44 == 0x15) goto switchD_0111b700_caseD_15;
      if (iVar44 != 0x13) goto switchD_0111b1b0_default;
      goto switchD_0111b700_caseD_13;
    }
    if (iVar43 == *piVar6) {
      uVar40 = 0x73;
      goto LAB_01118f50;
    }
    uVar45 = 0x73;
    break;
  case 0x20:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x1c) {
      if (iVar44 != 0x1b) goto switchD_0111b1b0_default;
      goto switchD_0111b524_caseD_1b;
    }
    if (iVar43 == *piVar6) {
      uVar40 = 0x75;
      goto LAB_01118f50;
    }
    uVar45 = 0x75;
    break;
  case 0x21:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 == 0x1c) goto switchD_0111b524_caseD_1c;
    if (iVar44 == 0x1b) goto switchD_0111b524_caseD_1b;
    if (iVar44 != 0x1a) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x7f;
      goto LAB_01118f50;
    }
    uVar45 = 0x7f;
    break;
  case 0x22:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) {
LAB_0111babc:
      if (iVar44 != 0xe) goto switchD_0111b1b0_default;
      goto LAB_0111bac4;
    }
    if (iVar43 == *piVar6) {
      uVar40 = 0x37;
      goto LAB_01118f50;
    }
    uVar45 = 0x37;
    break;
  case 0x23:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0x24) goto switchD_0111b1b0_default;
LAB_0111b904:
    if (iVar43 != *piVar6) {
      uVar45 = 0x7b;
      break;
    }
    uVar40 = 0x7b;
LAB_01118f50:
    FUN_00d79220(param_1,lVar38,0,uVar40,1);
    goto LAB_01118f58;
  case 0x24:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0x24) goto switchD_0111b1b0_default;
LAB_0111b930:
    if (iVar43 != *piVar6) {
      uVar45 = 0x7a;
      break;
    }
    uVar40 = 0x7a;
    goto LAB_01118f50;
  case 0x25:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 0x84;
      goto LAB_01118f50;
    }
    uVar45 = 0x84;
    break;
  case 0x26:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 0x85;
      goto LAB_01118f50;
    }
    uVar45 = 0x85;
    break;
  case 0x27:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0x24) goto switchD_0111b1b0_default;
LAB_0111b9b4:
    if (iVar43 != *piVar6) {
      uVar45 = 0x79;
      break;
    }
    uVar40 = 0x79;
    goto LAB_01118f50;
  case 0x28:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0x24) goto switchD_0111b1b0_default;
LAB_0111b9e0:
    if (iVar43 == *piVar6) {
      uVar40 = 0x78;
      goto LAB_01118f50;
    }
    uVar45 = 0x78;
    break;
  case 0x29:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 0x5d;
      goto LAB_01118f50;
    }
    uVar45 = 0x5d;
    break;
  case 0x2a:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 0xf;
      goto LAB_01118f50;
    }
    uVar45 = 0xf;
    break;
  case 0x2b:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 2;
      goto LAB_01118f50;
    }
    uVar45 = 2;
    break;
  case 0x2c:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 1;
      goto LAB_01118f50;
    }
    uVar45 = 1;
    break;
  case 0x2d:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 != 0x19) goto LAB_0111babc;
    if (iVar43 == *piVar6) {
      uVar40 = 0x86;
      goto LAB_01118f50;
    }
    uVar45 = 0x86;
    break;
  case 0x2e:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 0xe) goto switchD_0111b1b0_default;
LAB_0111bae8:
    if (iVar43 != *piVar6) {
      uVar45 = 0x6e;
      break;
    }
    uVar40 = 0x6e;
    goto LAB_01118f50;
  case 0x2f:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 == 0x23) {
LAB_0111bbe8:
      if (iVar43 == *piVar6) {
        uVar40 = 0xd;
        goto LAB_01118f50;
      }
      uVar45 = 0xd;
    }
    else {
      if (iVar44 != 0) goto switchD_0111b1b0_default;
      if (iVar43 == *piVar6) {
        uVar40 = 0x6f;
        goto LAB_01118f50;
      }
      uVar45 = 0x6f;
    }
    break;
  case 0x30:
    iVar44 = *(int *)(lVar42 + (long)(iVar43 + -1) * 4);
    if (iVar44 == 0x23) goto LAB_0111bbe8;
    if (iVar44 != 0) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x7e;
      goto LAB_01118f50;
    }
    uVar45 = 0x7e;
    break;
  case 0x31:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 10) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x83;
      goto LAB_01118f50;
    }
    uVar45 = 0x83;
    break;
  case 0x32:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 10) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x5b;
      goto LAB_01118f50;
    }
    uVar45 = 0x5b;
    break;
  case 0x33:
    if (*(int *)(lVar42 + (long)(iVar43 + -1) * 4) != 10) goto switchD_0111b1b0_default;
    if (iVar43 == *piVar6) {
      uVar40 = 0x5c;
      goto LAB_01118f50;
    }
    uVar45 = 0x5c;
    break;
  default:
    goto switchD_0111b1b0_default;
  }
  *(undefined4 *)(lVar42 + lVar38 * 4) = uVar45;
  *(int *)plVar2 = (int)*plVar2 + 1;
  goto LAB_01118f58;
}

