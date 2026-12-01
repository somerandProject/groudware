// rea decompile_all
// name: FUN_011267b8
// address: 0x11267b8
// body: available
// range: 0x11267b8-0x11293e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011267b8(long *param_1,undefined4 param_2,uint param_3)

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
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  
  uVar8 = param_3 - 0x20;
  uVar27 = (ulong)uVar8;
  uVar7 = param_3 & 0xffffff80;
  uVar9 = param_3 - 0x41;
  bVar12 = uVar7 == 0x80 || (param_3 == 9 || uVar8 < 0x5f);
  bVar17 = param_3 - 0x2a < 0x12;
  uVar10 = param_3 - 0x30;
  bVar20 = param_3 == 0x3d;
  bVar18 = uVar9 < 0x1b;
  bVar19 = param_3 - 0x5f < 0x1c;
  bVar13 = bVar19 || (bVar18 || (bVar20 || bVar17));
  uVar29 = (ulong)param_3;
  bVar14 = (param_3 & 0xfffffffe) == 0x2a || param_3 - 0x2d < 2;
  bVar15 = bVar18 || (uVar10 < 0xb || bVar14);
  plVar1 = param_1 + 1;
  plVar2 = param_1 + 2;
  bVar14 = uVar9 < 0x1a || (uVar10 < 10 || bVar14);
  plVar3 = param_1 + 3;
  piVar4 = (int *)((long)param_1 + 0x1c);
  piVar5 = (int *)((long)param_1 + 0xc);
  uVar11 = (param_3 & 0xffffffdf) - 0x41;
LAB_01126920:
  lVar23 = *param_1;
  iVar24 = (int)param_1[1];
  lVar21 = (long)iVar24;
  switch(*(undefined4 *)(lVar23 + lVar21 * 4 + -4)) {
  case 0:
    if (param_3 == 0x22) {
      uVar29 = 0x1d;
      uVar22 = 10;
    }
    else if (uVar10 < 10) {
LAB_01129090:
      uVar29 = 0x21;
      uVar22 = 0x3b;
    }
    else if (param_3 == 0x5b) {
LAB_011293d0:
      uVar29 = 0x25;
      uVar22 = 7;
    }
    else if (param_3 == 0x3a) {
LAB_011292f4:
      uVar29 = 0x22;
      uVar22 = 2;
    }
    else {
LAB_01129308:
      if (uVar11 < 0x1a) {
LAB_01129314:
        uVar29 = 0x2b;
        uVar22 = 0x3c;
      }
      else {
LAB_01129328:
        uVar27 = FUN_011294f8(uVar29);
        if ((uVar27 & 1) == 0) {
LAB_0112939c:
          uVar22 = 0x57;
        }
        else {
          uVar29 = 0x37;
          uVar22 = 0x3d;
        }
      }
    }
LAB_011293ac:
    FUN_0112940c(param_1,param_2,uVar29,uVar22);
    return;
  case 1:
    if (uVar10 < 10) goto LAB_01129090;
    if (param_3 == 0x5b) goto LAB_011293d0;
    goto LAB_01129308;
  case 2:
    if (9 < uVar10) {
      if (param_3 != 0x3a) {
        if (0x19 < uVar11) {
          if ((param_3 + 2 < 0x3e) &&
             ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0)) {
            lVar21 = (long)(int)*plVar3;
            *(int *)plVar1 = iVar24 + -2;
            local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
            uStack_78 = 10;
            uStack_74 = 0;
            if ((int)*plVar3 == *piVar4) goto LAB_011280f8;
            goto LAB_01126d64;
          }
          goto LAB_01129328;
        }
        goto LAB_01129314;
      }
      goto LAB_011292f4;
    }
    goto LAB_01129090;
  case 3:
    if (9 < uVar10) {
      if (param_3 != 0x3a) {
        if (0x19 < uVar11) {
          if ((param_3 + 2 < 0x3e) &&
             ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0)) goto LAB_01127680;
          goto LAB_01129328;
        }
        goto LAB_01129314;
      }
      goto LAB_011292f4;
    }
    goto LAB_01129090;
  case 4:
  case 5:
  case 6:
  case 0xc:
  case 0xd:
  case 0x11:
    if (9 < uVar10) goto LAB_01129308;
    goto LAB_01129090;
  case 7:
    goto switchD_0112694c_caseD_7;
  case 8:
  case 9:
  case 0xb:
    if (param_3 == 0x5d) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -2;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_011269d0;
LAB_01126a9c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 5;
      uStack_7c = param_2;
      FUN_011296d0(plVar2,lVar21,0,&local_80,1);
      goto LAB_01126ab0;
    }
switchD_0112694c_caseD_7:
    if (param_3 == 0x3a) {
      uVar29 = 0x22;
      uVar22 = 9;
      goto LAB_011293ac;
    }
    if (param_3 == 0x2e) {
      uVar29 = 0x1f;
      uVar22 = 0xb;
      goto LAB_011293ac;
    }
    if ((9 < uVar10) && ((0x25 < uVar9 || ((1L << ((ulong)uVar9 & 0x3f) & 0x3f0000003fU) == 0))))
    goto LAB_0112939c;
    uVar29 = 0x30;
    uVar22 = 8;
    goto LAB_011293ac;
  case 10:
    if (param_3 == 0x22) {
      if (iVar24 == *piVar5) {
        FUN_00d79220(param_1,lVar21,0,param_2,1);
        lVar23 = *param_1;
        iVar24 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar23 + lVar21 * 4) = param_2;
        iVar24 = (int)*plVar1 + 1;
        *(int *)plVar1 = iVar24;
      }
      lVar21 = (long)(int)*plVar3;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_0112806c;
LAB_011273bc:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 0x12;
      uStack_7c = param_2;
      FUN_011296d0(plVar2,lVar21,0,&local_80,1);
      goto LAB_01128088;
    }
LAB_011290b8:
    if (param_3 == 0x5c) {
      uVar29 = 0x26;
      uVar22 = 0x35;
      goto LAB_011293ac;
    }
    if ((((uVar7 != 0x80) && (0x21 < param_3 - 0x5d)) && (0x38 < param_3 - 0x23)) &&
       ((param_3 != 9 && ((param_3 & 0xfffffffe) != 0x20)))) goto LAB_0112939c;
    uVar29 = 0x34;
    uVar22 = 0x37;
    goto LAB_011293ac;
  case 0xe:
    if (param_3 != 0x22) goto LAB_011290b8;
    iVar25 = iVar24 + -2;
    iVar24 = iVar24 + -3;
    uVar22 = 0x100000011;
    goto LAB_011276fc;
  case 0xf:
    if (9 < uVar10) {
      if (0x19 < uVar11) {
        if ((param_3 + 2 < 0x40) &&
           ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xb002400400000801U) != 0)) {
          iVar25 = iVar24 + -2;
          iVar24 = iVar24 + -3;
          uVar22 = 0x100000018;
          goto LAB_01127770;
        }
        goto LAB_01129328;
      }
      goto LAB_01129314;
    }
    goto LAB_01129090;
  case 0x10:
  case 0x13:
    if (param_3 + 2 < 0x3e) {
      uVar28 = 0x3000400000000001;
      goto LAB_01126b3c;
    }
    goto LAB_0112939c;
  case 0x12:
  case 0x1a:
    if (9 < uVar10) goto switchD_0112694c_caseD_23;
    goto LAB_01126b44;
  case 0x14:
    if (uVar8 < 0x1e) {
                    /* WARNING: Could not recover jumptable at 0x01126e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&LAB_0031bba4 + uVar27 * 2) * 4 + 0x1126b44))();
      return;
    }
    if (param_3 == 0xfffffffe) goto LAB_01126b44;
LAB_01129130:
    if (param_3 == 9) goto LAB_01129154;
    goto LAB_0112939c;
  case 0x15:
  case 0x18:
  case 0x1b:
  case 0x1d:
    bVar16 = bVar14;
    if (param_3 < 0x28) {
      if ((1L << (uVar29 & 0x3f) & 0xa200000000U) != 0) goto LAB_01126b44;
joined_r0x01126ed0:
      if ((1L << (uVar29 & 0x3f) & 0x100000200U) != 0) goto LAB_01129154;
    }
    goto joined_r0x01126ed8;
  case 0x16:
  case 0x20:
    if (uVar10 < 10) goto LAB_01129174;
    goto LAB_0112939c;
  case 0x17:
  case 0x19:
    if (param_3 == 0x2f) goto LAB_01126b44;
    if ((param_3 == 9) || (param_3 == 0x20)) goto LAB_01129154;
    goto LAB_0112939c;
  case 0x1c:
  case 0x1f:
    if (param_3 + 2 < 0x3e) {
      uVar28 = 0x2000400000000001;
LAB_01126b3c:
      if ((1L << ((ulong)(param_3 + 2) & 0x3f) & uVar28) != 0) {
LAB_01126b44:
        if (iVar24 == *piVar5) {
          FUN_00d79220(param_1,lVar21,0,param_2,1);
          lVar23 = *param_1;
          iVar24 = (int)param_1[1];
        }
        else {
          *(undefined4 *)(lVar23 + lVar21 * 4) = param_2;
          iVar24 = (int)*plVar1 + 1;
          *(int *)plVar1 = iVar24;
        }
        lVar21 = (long)(int)*plVar3;
        local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4);
        uStack_74 = 0;
        if ((int)*plVar3 == *piVar4) {
LAB_01126bac:
          local_64 = 0;
          uStack_68 = 0;
          uStack_6c = 0;
          uStack_70 = 0;
          uStack_78 = 0x15;
          uStack_7c = param_2;
          FUN_011296d0(plVar2,lVar21,0,&local_80,1);
        }
        else {
LAB_01127428:
          local_64 = 0;
          uStack_68 = 0;
          uStack_6c = 0;
          uStack_70 = 0;
          uStack_78 = 0x15;
          puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
          puVar6[1] = CONCAT44(uStack_74,0x15);
          *puVar6 = CONCAT44(param_2,local_80);
          puVar6[3] = 0;
          puVar6[2] = 0;
          *(int *)plVar3 = (int)*plVar3 + 1;
          uStack_7c = param_2;
        }
        lVar21 = (long)(int)*plVar1;
        if ((int)*plVar1 == *piVar5) {
          uVar22 = 0x15;
          break;
        }
        lVar23 = *param_1;
        uVar26 = 0x15;
        goto LAB_01128334;
      }
      if ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x400000800U) != 0) goto LAB_01129154;
    }
    goto LAB_0112939c;
  case 0x1e:
    bVar16 = bVar15;
    if (param_3 < 0x28) {
      if ((1L << (uVar29 & 0x3f) & 0xa600000000U) == 0) goto joined_r0x01126ed0;
      goto LAB_01126b44;
    }
joined_r0x01126ed8:
    if (param_3 == 0x7e || (bVar19 || bVar16)) goto LAB_01126b44;
    goto LAB_0112939c;
  case 0x21:
    if (9 < uVar10) {
      if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x3000400400000801U) != 0)
         ) {
        lVar21 = (long)(int)*plVar3;
        *(int *)plVar1 = iVar24 + -2;
        local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
        uStack_74 = 0;
        if ((int)*plVar3 == *piVar4) goto LAB_0112759c;
LAB_01126f44:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_78 = 0;
        puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
        puVar6[1] = (ulong)uStack_74 << 0x20;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
        goto LAB_011275b0;
      }
      goto LAB_0112939c;
    }
LAB_01129174:
    uVar29 = 0x21;
    uVar22 = 0x21;
    goto LAB_011293ac;
  case 0x22:
    if (param_3 < 0x28) {
      if ((1L << (uVar29 & 0x3f) & 0xa600000000U) == 0) {
        if ((1L << (uVar29 & 0x3f) & 0x100000200U) != 0) goto LAB_01129154;
        goto LAB_01129034;
      }
    }
    else {
LAB_01129034:
      if (((!bVar19 && (!bVar18 && (!bVar20 && !bVar17))) && (param_3 != 0x7e)) &&
         (param_3 != 0xfffffffe)) goto LAB_0112939c;
    }
    lVar21 = (long)(int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_74 = 0;
    if ((int)*plVar3 != *piVar4) goto LAB_01126fb8;
LAB_01127624:
    local_64 = 0;
    uStack_68 = 0;
    uStack_6c = 0;
    uStack_70 = 0;
    uStack_78 = 7;
    uStack_7c = param_2;
    FUN_011296d0(plVar2,lVar21,0,&local_80,1);
    goto LAB_01127638;
  case 0x23:
switchD_0112694c_caseD_23:
    if (param_3 != 0x20) goto LAB_01129130;
LAB_01129154:
    uVar29 = 0x29;
    uVar22 = 0x22;
    goto LAB_011293ac;
  case 0x24:
  case 0x25:
    if ((param_3 == 0xfffffffe) || (param_3 == 0x2c)) {
      if (iVar24 == *piVar5) {
        FUN_00d79220(param_1,lVar21,0,param_2,1);
        lVar23 = *param_1;
        iVar24 = (int)param_1[1];
      }
      else {
        *(undefined4 *)(lVar23 + lVar21 * 4) = param_2;
        iVar24 = (int)*plVar1 + 1;
        *(int *)plVar1 = iVar24;
      }
      lVar21 = (long)(int)*plVar3;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 != *piVar4) goto LAB_01127950;
LAB_01127b90:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 2;
      uStack_7c = param_2;
      FUN_011296d0(plVar2,lVar21,0,&local_80,1);
      goto LAB_01127ba4;
    }
    if (param_3 != 0x3b) goto LAB_0112939c;
    uVar29 = 0x23;
    uVar22 = 0x1d;
    goto LAB_011293ac;
  case 0x26:
    if (uVar8 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x01126ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&LAB_0031bb6c + uVar27 * 2) * 4 + 0x11280c4))();
      return;
    }
    if ((param_3 == 0xfffffffe) || (param_3 == 9)) {
      iVar25 = iVar24 + -2;
      iVar24 = iVar24 + -3;
      goto LAB_011280d0;
    }
    goto LAB_0112939c;
  case 0x27:
    if ((int)param_3 < 0x3a) {
      if ((param_3 != 0xfffffffe) && (param_3 != 0x2c)) goto LAB_0112939c;
    }
    else if (param_3 != 0x3b) {
      if (param_3 != 0x3a) goto LAB_0112939c;
      uVar29 = 0x22;
      uVar22 = 0x12;
      goto LAB_011293ac;
    }
    iVar25 = iVar24 + -5;
    iVar24 = iVar24 + -6;
    uVar22 = 0x200000013;
    goto LAB_011282ac;
  case 0x28:
    if (uVar8 < 0x1c) {
                    /* WARNING: Could not recover jumptable at 0x01127040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((ulong)*(ushort *)(&LAB_0031bb34 + uVar27 * 2) * 4 + 0x1128148))();
      return;
    }
    if ((param_3 == 0xfffffffe) || (param_3 == 9)) goto LAB_01128148;
    goto LAB_0112939c;
  case 0x29:
    if (param_3 == 0xfffffffe) {
      iVar25 = iVar24 + -2;
      iVar24 = iVar24 + -3;
      uVar22 = 0x10000001a;
      goto LAB_01127988;
    }
    if (param_3 != 0x2c) goto LAB_0112939c;
    uVar29 = 0x1e;
    uVar22 = 0x15;
    goto LAB_011293ac;
  case 0x2a:
    if ((int)param_3 < 0x3b) {
      if ((param_3 != 0xfffffffe) && (param_3 != 0x2c)) goto LAB_0112939c;
    }
    else if (param_3 != 0x3b) {
      if (param_3 != 0x3d) goto LAB_0112939c;
      uVar29 = 0x24;
      uVar22 = 0x1e;
      goto LAB_011293ac;
    }
    iVar25 = iVar24 + -5;
    iVar24 = iVar24 + -6;
    uVar22 = 0x200000001;
    goto LAB_01128210;
  case 0x2b:
    if ((int)param_3 < 0x3a) {
      if ((param_3 != 0xfffffffe) && (param_3 != 0x2c)) goto LAB_0112939c;
    }
    else if (param_3 != 0x3b) {
      if (param_3 != 0x3a) goto LAB_0112939c;
      uVar29 = 0x22;
      uVar22 = 0x1a;
      goto LAB_011293ac;
    }
    iVar25 = iVar24 + -0x11;
    iVar24 = iVar24 + -0x12;
    uVar22 = 0x500000013;
    goto LAB_011282ac;
  case 0x2c:
  case 0x2d:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x3000400400000801U) == 0))
    goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 3;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x100000003;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 3;
      goto LAB_01128334;
    }
    uVar22 = 3;
    break;
  case 0x2e:
    if (param_3 != 0x5d) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 4;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x100000004;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 4;
      goto LAB_01128334;
    }
    uVar22 = 4;
    break;
  case 0x2f:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xa000400400000801U) == 0))
    goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 8;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x100000008;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 8;
      goto LAB_01128334;
    }
    uVar22 = 8;
    break;
  case 0x30:
  case 0x31:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
LAB_01128148:
      iVar25 = iVar24 + -2;
      iVar24 = iVar24 + -3;
      uVar22 = 0x100000009;
LAB_01128158:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      iVar24 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar24 == *piVar4) {
        uStack_7c = param_2;
        FUN_011296d0(plVar2,(long)iVar24,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar24 * 0x20);
        puVar6[1] = uVar22;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 9;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 9;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x32:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x3000400400000801U) == 0))
    goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xb;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x10000000b;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0xb;
      goto LAB_01128334;
    }
    uVar22 = 0xb;
    break;
  case 0x33:
    if ((0x2f < param_3) || ((1L << (uVar29 & 0x3f) & 0x800100000200U) == 0)) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xc;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x10000000c;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0xc;
      goto LAB_01128334;
    }
    uVar22 = 0xc;
    break;
  case 0x34:
    if ((0x2f < param_3) || ((1L << (uVar29 & 0x3f) & 0x800100000200U) == 0)) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xd;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x10000000d;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0xd;
      goto LAB_01128334;
    }
    uVar22 = 0xd;
    break;
  case 0x35:
    if (0xff < param_3) goto LAB_0112939c;
    uVar29 = 0x1c;
    uVar22 = 0x46;
    goto LAB_011293ac;
  case 0x36:
    if (bVar12) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -2;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_01127344;
LAB_011272f0:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 0x10;
      uStack_7c = param_2;
      FUN_011296d0(plVar2,lVar21,0,&local_80,1);
      goto LAB_01127360;
    }
    goto LAB_0112939c;
  case 0x37:
    if (bVar12) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -2;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
      uStack_74 = 0;
      if ((int)*plVar3 == *piVar4) goto LAB_011272f0;
LAB_01127344:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x10;
      puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0x10);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_01127360:
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0x10;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 0x10;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x38:
    if (param_3 == 0x22) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -2;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_011273bc;
LAB_0112806c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0x12;
      puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,0x12);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_01128088:
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0x12;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 0x12;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x39:
    if ((((param_3 < 0x28) && ((1L << (uVar29 & 0x3f) & 0xa600000000U) != 0)) || (bVar13)) ||
       ((param_3 == 0x7e || (param_3 == 0xfffffffe)))) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -2;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_01126bac;
      goto LAB_01127428;
    }
    goto LAB_0112939c;
  case 0x3a:
    if ((0x3f < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xb002400400000801U) == 0))
    goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x16;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x100000016;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0x16;
      goto LAB_01128334;
    }
    uVar22 = 0x16;
    break;
  case 0x3b:
  case 0x3c:
  case 0x3d:
    if ((((0x27 < param_3) || ((1L << (uVar29 & 0x3f) & 0xa300000200U) == 0)) &&
        (!bVar19 && (uVar9 >= 0x1a && (!bVar20 && !bVar17)))) &&
       ((param_3 != 0x7e && (param_3 != 0xfffffffe)))) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_78 = 0x17;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x17;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0x17;
      goto LAB_01128334;
    }
    uVar22 = 0x17;
    break;
  case 0x3e:
    if ((param_3 != 0x20) && (param_3 != 9)) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -2;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -3) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x19;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x100000019;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0x19;
      goto LAB_01128334;
    }
    uVar22 = 0x19;
    break;
  case 0x3f:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x3000400400000801U) != 0))
    {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -5;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 != *piVar4) goto LAB_01126f44;
LAB_0112759c:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 0;
      uStack_7c = param_2;
      FUN_011296d0(plVar2,lVar21,0,&local_80,1);
LAB_011275b0:
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0;
        break;
      }
      *(undefined4 *)(*param_1 + lVar21 * 4) = 0;
      goto LAB_01128338;
    }
    goto LAB_0112939c;
  case 0x40:
  case 0x41:
  case 0x42:
    if (param_3 == 0x5d) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -5;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_01126a9c;
LAB_011269d0:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 5;
      puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,5);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_01126ab0:
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 5;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 5;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x43:
    if (param_3 != 0x5d) goto LAB_0112939c;
    uVar29 = 0x27;
    uVar22 = 0x4b;
    goto LAB_011293ac;
  case 0x44:
    if (((param_3 < 0x28) && ((1L << (uVar29 & 0x3f) & 0xa600000000U) != 0)) ||
       (((bVar13 || (param_3 == 0x7e)) || (param_3 == 0xfffffffe)))) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -5;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -6) * 4);
      uStack_74 = 1;
      if ((int)*plVar3 == *piVar4) goto LAB_01127624;
LAB_01126fb8:
      local_64 = 0;
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      uStack_78 = 7;
      puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,7);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_01127638:
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 7;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 7;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x45:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
LAB_01127680:
      iVar25 = iVar24 + -5;
      iVar24 = iVar24 + -6;
LAB_011280d0:
      uVar22 = 0x10000000a;
LAB_011280d4:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      lVar21 = (long)(int)*plVar3;
      if ((int)*plVar3 == *piVar4) {
LAB_011280f8:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        uStack_7c = param_2;
        FUN_011296d0(plVar2,lVar21,0,&local_80,1);
      }
      else {
LAB_01126d64:
        local_64 = 0;
        uStack_68 = 0;
        uStack_6c = 0;
        uStack_70 = 0;
        puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
        puVar6[1] = CONCAT44(uStack_74,uStack_78);
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 10;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 10;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x46:
    if (uVar7 != 0x80 && (param_3 != 9 && uVar8 >= 0x5f)) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -5;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -6) * 4);
    uStack_78 = 0xe;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0xe;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0xe;
      goto LAB_01128334;
    }
    uVar22 = 0xe;
    break;
  case 0x47:
    if (param_3 != 0x22) goto LAB_0112939c;
    uVar29 = 0x1d;
    uVar22 = 0x4e;
    goto LAB_011293ac;
  case 0x48:
    if (param_3 == 0x22) {
      iVar25 = iVar24 + -5;
      iVar24 = iVar24 + -6;
      uVar22 = 0x200000011;
LAB_011276fc:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      iVar24 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar24 == *piVar4) {
        uStack_7c = param_2;
        FUN_011296d0(plVar2,(long)iVar24,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar24 * 0x20);
        puVar6[1] = uVar22;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0x11;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 0x11;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x49:
    if (param_3 != 0x2f) goto LAB_0112939c;
    uVar29 = 0x20;
    uVar22 = 0x18;
    goto LAB_011293ac;
  case 0x4a:
    if ((param_3 + 2 < 0x40) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0xb002400400000801U) != 0))
    {
      iVar25 = iVar24 + -5;
      iVar24 = iVar24 + -6;
      uVar22 = 0x200000018;
LAB_01127770:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      iVar24 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar24 == *piVar4) {
        uStack_7c = param_2;
        FUN_011296d0(plVar2,(long)iVar24,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar24 * 0x20);
        puVar6[1] = uVar22;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0x18;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 0x18;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x4b:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x3000400400000801U) == 0))
    goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -8;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 6;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x100000006;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 6;
      goto LAB_01128334;
    }
    uVar22 = 6;
    break;
  case 0x4c:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
      iVar25 = iVar24 + -8;
      iVar24 = iVar24 + -9;
      uVar22 = 0x200000009;
      goto LAB_01128158;
    }
    goto LAB_0112939c;
  case 0x4d:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) != 0))
    {
      iVar25 = iVar24 + -8;
      iVar24 = iVar24 + -9;
      uVar22 = 0x20000000a;
      goto LAB_011280d4;
    }
    goto LAB_0112939c;
  case 0x4e:
    if ((0x3d < param_3 + 2) || ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400400000801U) == 0))
    goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -8;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -9) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0xf;
    uStack_74 = 1;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x10000000f;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0xf;
      goto LAB_01128334;
    }
    uVar22 = 0xf;
    break;
  case 0x4f:
    if ((param_3 == 0x2c) || (param_3 == 0xfffffffe)) {
      lVar21 = (long)(int)*plVar3;
      *(int *)plVar1 = iVar24 + -0xb;
      local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -0xc) * 4);
      uStack_74 = 3;
      if ((int)*plVar3 == *piVar4) goto LAB_01127b90;
LAB_01127950:
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = 0;
      local_64 = 0;
      uStack_78 = 2;
      puVar6 = (undefined8 *)(*plVar2 + lVar21 * 0x20);
      puVar6[1] = CONCAT44(uStack_74,2);
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
LAB_01127ba4:
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 2;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 2;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x50:
    if (param_3 == 0xfffffffe) {
      iVar25 = iVar24 + -0xb;
      iVar24 = iVar24 + -0xc;
      uVar22 = 0x30000001a;
LAB_01127988:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      iVar24 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar24 == *piVar4) {
        uStack_7c = param_2;
        FUN_011296d0(plVar2,(long)iVar24,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar24 * 0x20);
        puVar6[1] = uVar22;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0x1a;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 0x1a;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x51:
    if ((param_3 != 0x2c) && (param_3 != 0xfffffffe)) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -0xb;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -0xc) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x1b;
    uStack_74 = 4;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x40000001b;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0x1b;
      goto LAB_01128334;
    }
    uVar22 = 0x1b;
    break;
  case 0x52:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) != 0))
    {
      iVar25 = iVar24 + -0x11;
      iVar24 = iVar24 + -0x12;
      uVar22 = 0x500000001;
LAB_01128210:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      iVar24 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar24 == *piVar4) {
        uStack_7c = param_2;
        FUN_011296d0(plVar2,(long)iVar24,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar24 * 0x20);
        puVar6[1] = uVar22;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 1;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 1;
      goto LAB_01128334;
    }
    goto LAB_0112939c;
  case 0x53:
    if (param_3 != 0x2f) goto LAB_0112939c;
    uVar29 = 0x20;
    uVar22 = 0x1b;
    goto LAB_011293ac;
  case 0x54:
    if ((param_3 != 0x20) && (param_3 != 9)) goto LAB_0112939c;
    iVar25 = (int)*plVar3;
    *(int *)plVar1 = iVar24 + -0x1a;
    local_80 = *(undefined4 *)(lVar23 + (long)(iVar24 + -0x1b) * 4);
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_78 = 0x14;
    uStack_74 = 7;
    if (iVar25 == *piVar4) {
      uStack_7c = param_2;
      FUN_011296d0(plVar2,(long)iVar25,0,&local_80,1);
    }
    else {
      puVar6 = (undefined8 *)(*plVar2 + (long)iVar25 * 0x20);
      puVar6[1] = 0x700000014;
      *puVar6 = CONCAT44(param_2,local_80);
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(int *)plVar3 = (int)*plVar3 + 1;
      uStack_7c = param_2;
    }
    lVar21 = (long)(int)*plVar1;
    if ((int)*plVar1 != *piVar5) {
      lVar23 = *param_1;
      uVar26 = 0x14;
      goto LAB_01128334;
    }
    uVar22 = 0x14;
    break;
  case 0x55:
    if ((param_3 + 2 < 0x3e) && ((1L << ((ulong)(param_3 + 2) & 0x3f) & 0x2000400000000001U) != 0))
    {
      iVar25 = iVar24 + -0x1d;
      iVar24 = iVar24 + -0x1e;
      uVar22 = 0x800000013;
LAB_011282ac:
      *(int *)plVar1 = iVar25;
      local_80 = *(undefined4 *)(lVar23 + (long)iVar24 * 4);
      uStack_78 = (undefined4)uVar22;
      uStack_74 = (uint)((ulong)uVar22 >> 0x20);
      iVar24 = (int)*plVar3;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      local_64 = 0;
      if (iVar24 == *piVar4) {
        uStack_7c = param_2;
        FUN_011296d0(plVar2,(long)iVar24,0,&local_80,1);
      }
      else {
        puVar6 = (undefined8 *)(*plVar2 + (long)iVar24 * 0x20);
        puVar6[1] = uVar22;
        *puVar6 = CONCAT44(param_2,local_80);
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(int *)plVar3 = (int)*plVar3 + 1;
        uStack_7c = param_2;
      }
      lVar21 = (long)(int)*plVar1;
      if ((int)*plVar1 == *piVar5) {
        uVar22 = 0x13;
        break;
      }
      lVar23 = *param_1;
      uVar26 = 0x13;
LAB_01128334:
      *(undefined4 *)(lVar23 + lVar21 * 4) = uVar26;
LAB_01128338:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      goto switchD_0112694c_default;
    }
    goto LAB_0112939c;
  case 0x56:
    if (param_3 == 0xfffffffe) {
      return;
    }
    goto LAB_0112939c;
  case 0x57:
    return;
  default:
    goto switchD_0112694c_default;
  }
  FUN_00d79220(param_1,lVar21,0,uVar22,1);
switchD_0112694c_default:
  iVar24 = (int)param_1[1];
  lVar21 = (long)iVar24;
  lVar23 = *param_1;
  switch(*(undefined4 *)(lVar23 + lVar21 * 4 + -0xc)) {
  case 0:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 6:
      if (iVar24 != *piVar5) {
        uVar26 = 0x28;
LAB_01128a68:
        *(undefined4 *)(lVar23 + lVar21 * 4) = uVar26;
        goto LAB_01128a6c;
      }
      uVar22 = 0x28;
      break;
    default:
      goto switchD_01128370_default;
    case 9:
      if (iVar24 != *piVar5) {
        uVar26 = 0x1f;
        goto LAB_01128a68;
      }
      uVar22 = 0x1f;
      break;
    case 10:
      if (iVar24 != *piVar5) {
        uVar26 = 0x30;
        goto LAB_01128a68;
      }
      uVar22 = 0x30;
      break;
    case 0xf:
      if (iVar24 != *piVar5) {
        uVar26 = 0x31;
        goto LAB_01128a68;
      }
      uVar22 = 0x31;
      break;
    case 0x16:
switchD_01128474_caseD_16:
      if (iVar24 != *piVar5) {
        uVar26 = 0x26;
        goto LAB_01128a68;
      }
      uVar22 = 0x26;
      break;
    case 0x17:
switchD_011286dc_caseD_17:
      if (iVar24 != *piVar5) {
        uVar26 = 0xf;
        goto LAB_01128a68;
      }
      uVar22 = 0xf;
      break;
    case 0x18:
switchD_011286dc_caseD_18:
      if (iVar24 != *piVar5) {
        uVar26 = 0x3a;
        goto LAB_01128a68;
      }
      uVar22 = 0x3a;
    }
    break;
  case 1:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 3:
      if (iVar24 != *piVar5) {
        uVar26 = 0x10;
        goto LAB_01128a68;
      }
      uVar22 = 0x10;
      break;
    default:
      goto switchD_01128370_default;
    case 6:
      if (iVar24 != *piVar5) {
        uVar26 = 0x2c;
        goto LAB_01128a68;
      }
      uVar22 = 0x2c;
      break;
    case 0x13:
      if (iVar24 != *piVar5) {
        uVar26 = 0x24;
        goto LAB_01128a68;
      }
      uVar22 = 0x24;
      break;
    case 0x16:
      if (iVar24 != *piVar5) {
        uVar26 = 0x2d;
        goto LAB_01128a68;
      }
      uVar22 = 0x2d;
      break;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    }
    break;
  case 2:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 10:
      if (iVar24 != *piVar5) {
        uVar26 = 0x45;
        goto LAB_01128a68;
      }
      uVar22 = 0x45;
      break;
    default:
      goto switchD_01128370_default;
    case 0x16:
      goto switchD_01128474_caseD_16;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    }
    break;
  case 3:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 10:
      if (iVar24 != *piVar5) {
        uVar26 = 0x4d;
        goto LAB_01128a68;
      }
      uVar22 = 0x4d;
      break;
    default:
      goto switchD_01128370_default;
    case 0x16:
      goto switchD_01128474_caseD_16;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    }
    break;
  case 4:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 0xc:
      if (iVar24 != *piVar5) {
LAB_01128f1c:
        uVar26 = 0x17;
        goto LAB_01128a68;
      }
      uVar22 = 0x17;
      break;
    default:
      goto switchD_01128370_default;
    case 0x14:
switchD_01128504_caseD_14:
      if (iVar24 != *piVar5) {
        uVar26 = 0x23;
        goto LAB_01128a68;
      }
      uVar22 = 0x23;
      break;
    case 0x16:
switchD_01128504_caseD_16:
      if (iVar24 != *piVar5) {
        uVar26 = 0x33;
        goto LAB_01128a68;
      }
      uVar22 = 0x33;
      break;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    case 0x1a:
      if (iVar24 != *piVar5) {
        uVar26 = 0x50;
        goto LAB_01128a68;
      }
      uVar22 = 0x50;
      break;
    case 0x1b:
switchD_01128504_caseD_1b:
      if (iVar24 != *piVar5) {
        uVar26 = 0x29;
        goto LAB_01128a68;
      }
      uVar22 = 0x29;
    }
    break;
  case 5:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 0xc:
      if (iVar24 != *piVar5) goto LAB_01128f1c;
      uVar22 = 0x17;
      break;
    default:
      goto switchD_01128370_default;
    case 0x14:
      goto switchD_01128504_caseD_14;
    case 0x16:
      goto switchD_01128504_caseD_16;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    case 0x1a:
      if (iVar24 != *piVar5) {
        uVar26 = 0x56;
        goto LAB_01128a68;
      }
      uVar22 = 0x56;
      break;
    case 0x1b:
      goto switchD_01128504_caseD_1b;
    }
    break;
  case 6:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 1:
      if (iVar24 != *piVar5) {
        uVar26 = 0x25;
        goto LAB_01128a68;
      }
      uVar22 = 0x25;
      break;
    default:
      goto switchD_01128370_default;
    case 8:
      if (iVar24 != *piVar5) {
        uVar26 = 0x14;
        goto LAB_01128a68;
      }
      uVar22 = 0x14;
      break;
    case 0x16:
      if (iVar24 != *piVar5) {
        uVar26 = 0x2f;
        goto LAB_01128a68;
      }
      uVar22 = 0x2f;
      break;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    }
    break;
  case 7:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 == 5) {
      if (iVar24 != *piVar5) {
        uVar26 = 0x2e;
        goto LAB_01128a68;
      }
      uVar22 = 0x2e;
    }
    else {
      if (iVar25 != 4) goto switchD_01128370_default;
      if (iVar24 != *piVar5) {
        uVar26 = 0x43;
        goto LAB_01128a68;
      }
      uVar22 = 0x43;
    }
    break;
  case 8:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 5) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x42;
      goto LAB_01128a68;
    }
    uVar22 = 0x42;
    break;
  case 9:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 5) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x41;
      goto LAB_01128a68;
    }
    uVar22 = 0x41;
    break;
  case 10:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 0xe:
switchD_01128620_caseD_e:
      if (iVar24 != *piVar5) {
        uVar26 = 0x36;
        goto LAB_01128a68;
      }
      uVar22 = 0x36;
      break;
    default:
      goto switchD_01128370_default;
    case 0x10:
switchD_01128620_caseD_10:
      if (iVar24 != *piVar5) {
        uVar26 = 0xe;
        goto LAB_01128a68;
      }
      uVar22 = 0xe;
      break;
    case 0x11:
      if (iVar24 != *piVar5) {
        uVar26 = 0x38;
        goto LAB_01128a68;
      }
      uVar22 = 0x38;
      break;
    case 0x12:
      if (iVar24 != *piVar5) {
        uVar26 = 0x47;
        goto LAB_01128a68;
      }
      uVar22 = 0x47;
    }
    break;
  case 0xb:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 5) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x40;
      goto LAB_01128a68;
    }
    uVar22 = 0x40;
    break;
  case 0xc:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 0xd:
      if (iVar24 != *piVar5) {
        uVar26 = 0x19;
        goto LAB_01128a68;
      }
      uVar22 = 0x19;
      break;
    default:
      goto switchD_01128370_default;
    case 0x16:
      if (iVar24 != *piVar5) {
        uVar26 = 0x34;
        goto LAB_01128a68;
      }
      uVar22 = 0x34;
      break;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    }
    break;
  case 0xd:
    switch(*(undefined4 *)(lVar23 + (long)(iVar24 + -1) * 4)) {
    case 0x16:
      if (iVar24 != *piVar5) {
        uVar26 = 0x3e;
        goto LAB_01128a68;
      }
      uVar22 = 0x3e;
      break;
    case 0x17:
      goto switchD_011286dc_caseD_17;
    case 0x18:
      goto switchD_011286dc_caseD_18;
    case 0x19:
      if (iVar24 != *piVar5) {
        uVar26 = 0x54;
        goto LAB_01128a68;
      }
      uVar22 = 0x54;
      break;
    default:
      goto switchD_01128370_default;
    }
    break;
  case 0xe:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x11) {
      if (iVar25 == 0x10) goto switchD_01128620_caseD_10;
      if (iVar25 != 0xe) goto switchD_01128370_default;
      goto switchD_01128620_caseD_e;
    }
    if (iVar24 != *piVar5) {
      uVar26 = 0x48;
      goto LAB_01128a68;
    }
    uVar22 = 0x48;
    break;
  case 0xf:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x18) {
      if (iVar25 != 0x17) goto switchD_01128370_default;
      goto switchD_011286dc_caseD_17;
    }
    if (iVar24 != *piVar5) {
      uVar26 = 0x4a;
      goto LAB_01128a68;
    }
    uVar22 = 0x4a;
    break;
  case 0x10:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 == 0x15) {
      if (iVar24 != *piVar5) {
        uVar26 = 0x27;
        goto LAB_01128a68;
      }
      uVar22 = 0x27;
    }
    else {
LAB_01128a50:
      if (iVar25 != 7) {
switchD_01128370_default:
        FUN_011265ec(param_1,0x57);
        return;
      }
      if (iVar24 != *piVar5) {
        uVar26 = 0x39;
        goto LAB_01128a68;
      }
      uVar22 = 0x39;
    }
    break;
  case 0x11:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 == 0x18) goto switchD_011286dc_caseD_18;
    if (iVar25 == 0x17) goto switchD_011286dc_caseD_17;
    if (iVar25 != 0x16) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x4c;
      goto LAB_01128a68;
    }
    uVar22 = 0x4c;
    break;
  case 0x12:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x16;
      goto LAB_01128a68;
    }
    uVar22 = 0x16;
    break;
  case 0x13:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x2b;
      goto LAB_01128a68;
    }
    uVar22 = 0x2b;
    break;
  case 0x14:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x2a;
      goto LAB_01128a68;
    }
    uVar22 = 0x2a;
    break;
  case 0x15:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 4;
      goto LAB_01128a68;
    }
    uVar22 = 4;
    break;
  case 0x16:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 == 0xb) {
      if (iVar24 != *piVar5) {
        uVar26 = 0x13;
        goto LAB_01128a68;
      }
      uVar22 = 0x13;
    }
    else {
LAB_01128a8c:
      if (iVar25 != 0) goto switchD_01128370_default;
      if (iVar24 != *piVar5) {
        uVar26 = 0x32;
        goto LAB_01128a68;
      }
      uVar22 = 0x32;
    }
    break;
  case 0x17:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x49;
      goto LAB_01128a68;
    }
    uVar22 = 0x49;
    break;
  case 0x18:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0xc;
      goto LAB_01128a68;
    }
    uVar22 = 0xc;
    break;
  case 0x19:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x53;
      goto LAB_01128a68;
    }
    uVar22 = 0x53;
    break;
  case 0x1a:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x20;
      goto LAB_01128a68;
    }
    uVar22 = 0x20;
    break;
  case 0x1b:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0xd;
      goto LAB_01128a68;
    }
    uVar22 = 0xd;
    break;
  case 0x1c:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x55;
      goto LAB_01128a68;
    }
    uVar22 = 0x55;
    break;
  case 0x1d:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 6;
      goto LAB_01128a68;
    }
    uVar22 = 6;
    break;
  case 0x1e:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 == *piVar5) {
      uVar22 = 0;
      break;
    }
    *(undefined4 *)(lVar23 + lVar21 * 4) = 0;
LAB_01128a6c:
    *(int *)plVar1 = (int)*plVar1 + 1;
    goto LAB_01126920;
  case 0x1f:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0x15) goto LAB_01128a50;
    if (iVar24 != *piVar5) {
      uVar26 = 0x52;
      goto LAB_01128a68;
    }
    uVar22 = 0x52;
    break;
  case 0x20:
    iVar25 = *(int *)(lVar23 + (long)(iVar24 + -1) * 4);
    if (iVar25 != 0xb) goto LAB_01128a8c;
    if (iVar24 != *piVar5) {
      uVar26 = 0x1c;
      goto LAB_01128a68;
    }
    uVar22 = 0x1c;
    break;
  case 0x21:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 0) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x3f;
      goto LAB_01128a68;
    }
    uVar22 = 0x3f;
    break;
  case 0x22:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 7) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x44;
      goto LAB_01128a68;
    }
    uVar22 = 0x44;
    break;
  case 0x23:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 7) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 1;
      goto LAB_01128a68;
    }
    uVar22 = 1;
    break;
  case 0x24:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 2) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x51;
      goto LAB_01128a68;
    }
    uVar22 = 0x51;
    break;
  case 0x25:
    if (*(int *)(lVar23 + (long)(iVar24 + -1) * 4) != 2) goto switchD_01128370_default;
    if (iVar24 != *piVar5) {
      uVar26 = 0x4f;
      goto LAB_01128a68;
    }
    uVar22 = 0x4f;
    break;
  default:
    goto switchD_01128370_default;
  }
  FUN_00d79220(param_1,lVar21,0,uVar22,1);
  goto LAB_01126920;
}

