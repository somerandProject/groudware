// rea decompile_all
// name: FUN_0100b65c
// address: 0x100b65c
// body: available
// range: 0x100b65c-0x100c863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0100b65c(long *param_1,char *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  char cVar14;
  char *pcVar15;
  int *piVar16;
  undefined1 *puVar17;
  long *plVar18;
  char *pcVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  long lVar23;
  uint *puVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  long lVar27;
  undefined8 uVar28;
  ulong uVar29;
  undefined8 *puVar30;
  long local_118;
  undefined1 *local_110;
  undefined1 local_108 [16];
  undefined4 *local_f8;
  undefined1 *local_f0;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  
  puVar22 = (undefined8 *)param_1[2];
  local_70 = 0;
  if (puVar22 == (undefined8 *)0x0) {
    return 0;
  }
  iVar11 = param_3;
  if (param_2 == (char *)0x0) {
switchD_0100b6bc_caseD_65:
    cVar14 = '\x1c';
    iVar12 = 0;
LAB_0100b714:
    iVar10 = 0;
    goto LAB_0100b718;
  }
  cVar14 = *param_2;
  iVar10 = param_3;
  switch(cVar14) {
  case '\x13':
  case '`':
    iVar12 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),(long)&local_70 + 4);
    goto LAB_0100b714;
  case '\x14':
  case 'w':
    param_3 = FUN_0100de50(param_1,param_2,0,0);
    break;
  default:
    piVar16 = *(int **)(param_2 + 0x20);
    lVar27 = *(long *)(piVar16 + 2);
    iVar11 = *piVar16;
    uVar7 = FUN_0100d69c(puVar22);
    puVar25 = *(undefined8 **)(param_2 + 0x10);
    if (puVar25 == (undefined8 *)0x0) {
      local_110 = (undefined1 *)0x0;
    }
    else {
      uStack_b8 = (undefined4)puVar25[1];
      uStack_b4 = (undefined4)((ulong)puVar25[1] >> 0x20);
      local_c0 = (undefined4)*puVar25;
      uStack_bc = (uint)((ulong)*puVar25 >> 0x20);
      uStack_98 = puVar25[5];
      local_a0 = puVar25[4];
      uStack_88 = puVar25[7];
      uStack_90 = puVar25[6];
      local_80 = puVar25[8];
      uStack_a8 = puVar25[3];
      local_b0 = puVar25[2];
      uVar8 = FUN_0100d258(param_1,puVar25,(long)&local_70 + 4);
      uStack_98 = CONCAT44(uVar8,(undefined4)uStack_98);
      uStack_90._0_7_ = CONCAT16((undefined1)local_c0,(undefined6)uStack_90);
      local_f8 = &local_c0;
      local_c0 = CONCAT31(local_c0._1_3_,0x9f);
      uStack_bc = uStack_bc & 0xffffefff;
      local_108[0] = 0x4f;
      local_110 = local_108;
      local_70 = local_70 & 0xffffffff;
    }
    lVar20 = (long)iVar11 - 1;
    if (1 < iVar11) {
      lVar23 = 0;
      do {
        *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
        puVar17 = *(undefined1 **)(lVar27 + lVar23 * 0x20);
        if (puVar25 == (undefined8 *)0x0) {
          local_110 = puVar17;
        }
        else {
          local_f0 = puVar17;
        }
        puVar30 = (undefined8 *)puVar22[6];
        uVar9 = *(uint *)(puVar30 + 0xf);
        *(uint *)(puVar30 + 0xf) = uVar9 + 1;
        if ((uVar9 & uVar9 - 1) == 0) {
          uVar26 = *puVar30;
          uVar28 = puVar30[0x10];
          lVar13 = FUN_00fc76fc(uVar26,uVar28,
                                -(ulong)((uVar9 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar9 << 1 | 1) << 2);
          if (lVar13 == 0) {
            FUN_00faf0e0(uVar26,uVar28);
          }
          puVar30[0x10] = lVar13;
        }
        else {
          lVar13 = puVar30[0x10];
        }
        if (lVar13 != 0) {
          *(undefined4 *)(lVar13 + (long)(int)uVar9 * 4) = 0xffffffff;
        }
        FUN_0100f594(param_1,local_110,~uVar9,0x10);
        pcVar15 = *(char **)(lVar27 + (lVar23 * 0x20 | 0x20U));
        if ((pcVar15 == (char *)0x0) || (*pcVar15 != -0x61)) {
          iVar10 = FUN_0100b65c(param_1,pcVar15,param_3);
          if ((iVar10 != param_3) && (param_1[2] != 0)) {
            FUN_00ff4408(param_1[2],0x22,iVar10,param_3,0);
          }
        }
        else {
          FUN_00ff4408(param_1[2],0x21,*(undefined4 *)(pcVar15 + 0x2c),param_3,0);
        }
        FUN_00ff4408(puVar22,0x10,0,uVar7,0);
        lVar13 = 0;
        *(int *)(param_1 + 0xe) = (int)param_1[0xe] + -1;
        do {
          iVar10 = *(int *)((long)param_1 + lVar13 + 0x94);
          if ((iVar10 != 0) && ((int)param_1[0xe] < *(int *)((long)param_1 + lVar13 + 0x90))) {
            if (*(char *)((long)param_1 + lVar13 + 0x8e) != '\0') {
              bVar1 = *(byte *)((long)param_1 + 0x1f);
              if (bVar1 < 8) {
                *(byte *)((long)param_1 + 0x1f) = bVar1 + 1;
                *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24) = iVar10;
              }
              *(undefined1 *)((long)param_1 + lVar13 + 0x8e) = 0;
            }
            *(undefined4 *)((long)param_1 + lVar13 + 0x94) = 0;
          }
          lVar13 = lVar13 + 0x14;
        } while ((int)lVar13 != 200);
        lVar13 = puVar22[6];
        if ((-1 < (int)uVar9) && (lVar21 = *(long *)(lVar13 + 0x80), lVar21 != 0)) {
          *(undefined4 *)(lVar21 + (ulong)uVar9 * 4) = *(undefined4 *)((long)puVar22 + 0x3c);
        }
        lVar23 = lVar23 + 2;
        *(int *)(lVar13 + 100) = *(int *)((long)puVar22 + 0x3c) + -1;
      } while ((int)lVar23 < (int)lVar20);
    }
    if (((long)iVar11 & 1U) == 0) {
      FUN_00ff4408(puVar22,0x1c,0,param_3,0);
    }
    else {
      *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
      FUN_0100a838(param_1,*(undefined8 *)(*(long *)(piVar16 + 2) + lVar20 * 0x20),param_3);
      FUN_0100d794(param_1);
    }
    lVar27 = puVar22[6];
    if (((int)uVar7 < 0) && (lVar20 = *(long *)(lVar27 + 0x80), lVar20 != 0)) {
      uVar7 = ~uVar7;
LAB_0100c098:
      *(undefined4 *)(lVar20 + (long)(int)uVar7 * 4) = *(undefined4 *)((long)puVar22 + 0x3c);
    }
    goto LAB_0100c0a0;
  case '\x18':
  case '_':
  case -0x62:
    param_3 = FUN_0100b65c(param_1,*(undefined8 *)(param_2 + 0x10),param_3);
    break;
  case '&':
    iVar11 = FUN_0100b65c(param_1,*(undefined8 *)(param_2 + 0x10),param_3);
    if (iVar11 != param_3) {
      FUN_00ff4408(puVar22,0x22,iVar11,param_3,0);
    }
    uVar4 = FUN_0100cff8(*(undefined8 *)(param_2 + 8),0);
    FUN_00ff4408(puVar22,0x28,param_3,uVar4,0);
    FUN_0100d1f8(param_1,param_3,1);
    break;
  case '9':
    if (param_1[0x39] == 0) {
      FUN_00fbc9d8(param_1,"RAISE() may only be used within a trigger-program");
      return 0;
    }
    cVar14 = param_2[1];
    if (cVar14 == '\x04') {
      uVar28 = *(undefined8 *)(param_2 + 8);
      uVar26 = 0x18;
      iVar11 = 4;
      goto LAB_0100bbf0;
    }
    if (cVar14 == '\x02') {
      plVar18 = param_1;
      if ((long *)param_1[0x38] != (long *)0x0) {
        plVar18 = (long *)param_1[0x38];
      }
      *(undefined1 *)((long)plVar18 + 0x21) = 1;
    }
    FUN_0100fd58(param_1,0x713,cVar14,*(undefined8 *)(param_2 + 8),0,0);
    break;
  case '>':
    lVar27 = *(long *)(param_2 + 0x40);
    FUN_00ff4408(puVar22,0x84,
                 (int)*(short *)(param_2 + 0x30) +
                 *(int *)(param_2 + 0x2c) +
                 *(int *)(param_2 + 0x2c) * (int)*(short *)(lVar27 + 0x3e) + 1,param_3,0);
    if ((-1 < (short)*(ushort *)(param_2 + 0x30)) &&
       (*(char *)(*(long *)(lVar27 + 8) + (ulong)*(ushort *)(param_2 + 0x30) * 0x30 + 0x29) == 'E'))
    {
      cVar14 = '\'';
      iVar11 = 0;
      iVar12 = param_3;
      goto LAB_0100b714;
    }
    break;
  case 'G':
  case 'H':
  case 'U':
  case 'V':
  case 'W':
  case 'X':
  case 'Y':
  case 'Z':
  case '[':
  case '\\':
  case ']':
  case '^':
    iVar11 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),(long)&local_70 + 4);
    iVar12 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_70);
    goto LAB_0100b718;
  case 'I':
  case -0x6c:
    uVar5 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),(long)&local_70 + 4);
    uVar6 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_70);
    uVar8 = 0x4e;
    if (cVar14 == 'I') {
      uVar8 = 0x4f;
    }
    FUN_0100d510(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),uVar8,uVar5
                 ,uVar6,param_3,0xa0);
    break;
  case 'J':
    uVar26 = *(undefined8 *)(param_2 + 0x10);
    puVar25 = *(undefined8 **)(*(long *)(param_2 + 0x20) + 8);
    uVar28 = *puVar25;
    uVar8 = FUN_0100d258(param_1,uVar26,(long)&local_70 + 4);
    uVar5 = FUN_0100d258(param_1,uVar28,&local_70);
    cVar14 = *(char *)((long)param_1 + 0x1f);
    if (cVar14 == '\0') {
      iVar11 = *(int *)((long)param_1 + 0x54) + 1;
      iVar10 = iVar11;
LAB_0100c2ac:
      iVar10 = iVar10 + 1;
      *(int *)((long)param_1 + 0x54) = iVar10;
    }
    else {
      *(byte *)((long)param_1 + 0x1f) = cVar14 - 1U;
      iVar11 = *(int *)((long)param_1 + (ulong)(byte)(cVar14 - 1U) * 4 + 0x24);
      if (cVar14 == '\x01') {
        iVar10 = *(int *)((long)param_1 + 0x54);
        goto LAB_0100c2ac;
      }
      *(byte *)((long)param_1 + 0x1f) = cVar14 - 2U;
      iVar10 = *(int *)((long)param_1 + (ulong)(byte)(cVar14 - 2U) * 4 + 0x24);
    }
    FUN_0100d510(param_1,uVar26,uVar28,0x53,uVar8,uVar5,iVar11,0x20);
    uVar28 = puVar25[4];
    FUN_0100f4a0(param_1,local_70 & 0xffffffff);
    uVar5 = FUN_0100d258(param_1,uVar28,&local_70);
    FUN_0100d510(param_1,uVar26,uVar28,0x51,uVar8,uVar5,iVar10,0x20);
    FUN_00ff4408(puVar22,0x48,iVar11,iVar10,param_3);
    FUN_0100f4a0(param_1,iVar11);
    FUN_0100f4a0(param_1,iVar10);
    break;
  case 'K':
    uVar9 = FUN_0100d69c(puVar22);
    uVar7 = FUN_0100d69c(puVar22);
    FUN_00ff4408(puVar22,0x1c,0,param_3,0);
    FUN_0100ea00(param_1,param_2,uVar9,uVar7);
    FUN_00ff4408(puVar22,0x19,1,param_3,0);
    lVar27 = puVar22[6];
    if (((int)uVar9 < 0) && (lVar20 = *(long *)(lVar27 + 0x80), lVar20 != 0)) {
      *(undefined4 *)(lVar20 + (long)(int)~uVar9 * 4) = *(undefined4 *)((long)puVar22 + 0x3c);
    }
    *(int *)(lVar27 + 100) = *(int *)((long)puVar22 + 0x3c) + -1;
    FUN_00ff4408(puVar22,0x25,param_3,0,0);
    lVar27 = puVar22[6];
    if (((int)uVar7 < 0) && (lVar20 = *(long *)(lVar27 + 0x80), lVar20 != 0)) {
      uVar7 = ~uVar7;
      goto LAB_0100c098;
    }
LAB_0100c0a0:
    *(int *)(lVar27 + 100) = *(int *)((long)puVar22 + 0x3c) + -1;
    break;
  case 'L':
  case 'M':
    FUN_00ff4408(puVar22,0x19,1,param_3,0);
    uVar8 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),(long)&local_70 + 4);
    uVar7 = FUN_00ff4408(puVar22,cVar14,uVar8,0,0);
    FUN_00ff4408(puVar22,0x19,0,param_3,0);
    uVar9 = *(uint *)((long)puVar22 + 0x3c);
    if (uVar7 < uVar9) {
      *(uint *)(puVar22[1] + (ulong)uVar7 * 0x18 + 8) = uVar9;
    }
    *(uint *)(puVar22[6] + 100) = uVar9 - 1;
    break;
  case 'N':
  case 'O':
  case 'P':
  case 'Q':
  case 'R':
  case 'S':
    uVar8 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),(long)&local_70 + 4);
    uVar5 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x18),&local_70);
    FUN_0100d510(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18),cVar14,
                 uVar8,uVar5,param_3,0x20);
    break;
  case 'a':
    uVar28 = *(undefined8 *)(param_2 + 8);
    uVar26 = 0x61;
LAB_0100bbf0:
    uVar8 = FUN_00ff4408(puVar22,uVar26,0,iVar11,0);
    FUN_00fbcdd4(puVar22,uVar8,uVar28,0);
    break;
  case 'e':
    goto switchD_0100b6bc_caseD_65;
  case -0x7c:
    uVar26 = 0;
LAB_0100bda8:
    FUN_0100cb50(param_1,param_2,uVar26,param_3);
    break;
  case -0x7b:
    uVar26 = *(undefined8 *)(param_2 + 8);
    uVar28 = 0;
LAB_0100c250:
    FUN_0100cd14(puVar22,uVar26,uVar28,param_3);
    break;
  case -0x7a:
    uVar9 = 0xffffffff;
    pcVar15 = (char *)(*(long *)(param_2 + 8) + 2);
    do {
      cVar14 = *pcVar15;
      uVar9 = uVar9 + 1;
      pcVar15 = pcVar15 + 1;
    } while (cVar14 != '\0');
    uVar7 = (uVar9 & 0x3fffffff) - 1;
    uVar26 = FUN_0100ce0c(*puVar22,(char *)(*(long *)(param_2 + 8) + 2),uVar7);
    uVar9 = uVar9 & 0x3fffffff;
    if (-1 < (int)uVar7) {
      uVar9 = uVar7;
    }
    uVar8 = FUN_00ff4408(puVar22,0x1e,(int)uVar9 >> 1,param_3,0);
    FUN_00fbcdd4(puVar22,uVar8,uVar26,0xffffffff);
    break;
  case -0x79:
    FUN_00ff4408(puVar22,0x1f,(long)*(short *)(param_2 + 0x30),param_3,0);
    if (*(char *)(*(long *)(param_2 + 8) + 1) != '\0') {
      FUN_00fbcdd4(puVar22,0xffffffff,
                   *(undefined8 *)(param_1[0x41] + (long)*(short *)(param_2 + 0x30) * 8 + -8),
                   0xfffffffe);
    }
    break;
  case -0x67:
    lVar27 = *param_1;
    if (((byte)param_2[5] >> 6 & 1) == 0) {
      puVar24 = *(uint **)(param_2 + 0x20);
      if (puVar24 == (uint *)0x0) goto LAB_0100bdd4;
      uVar9 = *puVar24;
      bVar3 = false;
    }
    else {
      puVar24 = (uint *)0x0;
LAB_0100bdd4:
      uVar9 = 0;
      bVar3 = true;
    }
    pcVar15 = *(char **)(param_2 + 8);
    if (pcVar15 == (char *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0xffffffff;
      pcVar19 = pcVar15;
      do {
        cVar14 = *pcVar19;
        uVar7 = uVar7 + 1;
        pcVar19 = pcVar19 + 1;
      } while (cVar14 != '\0');
      uVar7 = uVar7 & 0x3fffffff;
    }
    lVar20 = FUN_00fc3334(lVar27,pcVar15,uVar7,uVar9,*(undefined1 *)(lVar27 + 0x4e),0);
    if ((lVar20 == 0) || (*(long *)(lVar20 + 0x18) == 0)) {
      FUN_00fbc9d8(param_1,"unknown function: %.*s()",uVar7,pcVar15);
    }
    else {
      uVar2 = *(ushort *)(lVar20 + 2);
      if ((uVar2 >> 9 & 1) != 0) {
        uVar7 = FUN_0100d69c(puVar22);
        FUN_0100a838(param_1,**(undefined8 **)(puVar24 + 2),param_3);
        if (1 < (int)uVar9) {
          uVar29 = 1;
          do {
            FUN_00ff4408(puVar22,0x4d,param_3,uVar7,0);
            lVar27 = 0;
            do {
              if (*(int *)((long)param_1 + lVar27 + 0x94) == param_3) {
                if (*(char *)((long)param_1 + lVar27 + 0x8e) != '\0') {
                  bVar1 = *(byte *)((long)param_1 + 0x1f);
                  if (bVar1 < 8) {
                    *(byte *)((long)param_1 + 0x1f) = bVar1 + 1;
                    *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24) = param_3;
                  }
                  *(undefined1 *)((long)param_1 + lVar27 + 0x8e) = 0;
                }
                *(undefined4 *)((long)param_1 + lVar27 + 0x94) = 0;
              }
              lVar27 = lVar27 + 0x14;
            } while ((int)lVar27 != 200);
            *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
            pcVar15 = *(char **)(*(long *)(puVar24 + 2) + uVar29 * 0x20);
            if ((pcVar15 == (char *)0x0) || (*pcVar15 != -0x61)) {
              iVar11 = FUN_0100b65c(param_1,pcVar15,param_3);
              if ((iVar11 != param_3) && (lVar27 = param_1[2], lVar27 != 0)) {
                uVar26 = 0x22;
                goto LAB_0100c46c;
              }
            }
            else {
              lVar27 = param_1[2];
              iVar11 = *(int *)(pcVar15 + 0x2c);
              uVar26 = 0x21;
LAB_0100c46c:
              FUN_00ff4408(lVar27,uVar26,iVar11,param_3,0);
            }
            lVar27 = 0;
            *(int *)(param_1 + 0xe) = (int)param_1[0xe] + -1;
            do {
              iVar11 = *(int *)((long)param_1 + lVar27 + 0x94);
              if ((iVar11 != 0) && ((int)param_1[0xe] < *(int *)((long)param_1 + lVar27 + 0x90))) {
                if (*(char *)((long)param_1 + lVar27 + 0x8e) != '\0') {
                  bVar1 = *(byte *)((long)param_1 + 0x1f);
                  if (bVar1 < 8) {
                    *(byte *)((long)param_1 + 0x1f) = bVar1 + 1;
                    *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24) = iVar11;
                  }
                  *(undefined1 *)((long)param_1 + lVar27 + 0x8e) = 0;
                }
                *(undefined4 *)((long)param_1 + lVar27 + 0x94) = 0;
              }
              lVar27 = lVar27 + 0x14;
            } while ((int)lVar27 != 200);
            uVar29 = uVar29 + 1;
          } while (uVar29 != uVar9);
        }
        lVar27 = puVar22[6];
        if (((int)uVar7 < 0) && (lVar20 = *(long *)(lVar27 + 0x80), lVar20 != 0)) {
          uVar7 = ~uVar7;
          goto LAB_0100c098;
        }
        goto LAB_0100c0a0;
      }
      if ((uVar2 >> 10 & 1) == 0) {
        if ((int)uVar9 < 1) {
          if (!bVar3) {
            local_118 = 0;
LAB_0100c6e4:
            uVar7 = 0;
            if (*(int *)((long)param_1 + 0x44) < (int)uVar9) goto LAB_0100c6f8;
            iVar11 = (int)param_1[9];
            *(uint *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - uVar9;
            *(uint *)(param_1 + 9) = iVar11 + uVar9;
            goto LAB_0100c71c;
          }
          iVar11 = 0;
          uVar7 = 0;
          if ((uVar2 >> 5 & 1) != 0) goto LAB_0100c7d4;
        }
        else {
          uVar29 = 0;
          local_118 = 0;
          uVar7 = 0;
          do {
            if (uVar29 < 0x20) {
              local_a0 = 0x100000000;
              local_c0 = 0x1010a64;
              uStack_bc = 0;
              uStack_b8 = 0x1010b14;
              uStack_b4 = 0;
              FUN_01010b24(&local_c0,*(undefined8 *)(*(long *)(puVar24 + 2) + uVar29 * 0x20));
              if (local_a0._4_1_ != '\0') {
                uVar7 = 1 << (ulong)((uint)uVar29 & 0x1f) | uVar7;
              }
            }
            if (((*(ushort *)(lVar20 + 2) >> 5 & 1) != 0) && (local_118 == 0)) {
              local_118 = FUN_0100d808(param_1,*(undefined8 *)
                                                (*(long *)(puVar24 + 2) + uVar29 * 0x20));
            }
            uVar29 = uVar29 + 1;
          } while (uVar29 != uVar9);
          if (bVar3) {
            iVar11 = 0;
          }
          else {
            if (uVar7 == 0) goto LAB_0100c6e4;
LAB_0100c6f8:
            iVar11 = *(int *)((long)param_1 + 0x54) + 1;
            *(uint *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + uVar9;
LAB_0100c71c:
            if ((*(ushort *)(lVar20 + 2) & 0xc0) != 0) {
              cVar14 = *(char *)**(undefined8 **)(puVar24 + 2);
              if ((cVar14 == -100) || (cVar14 == -0x66)) {
                ((char *)**(undefined8 **)(puVar24 + 2))[0x36] =
                     (byte)*(ushort *)(lVar20 + 2) & 0xc0;
              }
            }
            *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
            FUN_0100da6c(param_1,puVar24,iVar11,3);
            FUN_0100d794(param_1);
          }
          if ((int)uVar9 < 2) {
            if (uVar9 == 1) goto LAB_0100c798;
          }
          else {
            if (param_2[4] < '\0') {
              lVar23 = 1;
            }
            else {
LAB_0100c798:
              lVar23 = 0;
            }
            lVar20 = FUN_0100dc34(lVar27,lVar20,uVar9,
                                  *(undefined8 *)(*(long *)(puVar24 + 2) + lVar23 * 0x20));
          }
          if ((*(ushort *)(lVar20 + 2) >> 5 & 1) != 0) {
            if (local_118 == 0) {
LAB_0100c7d4:
              local_118 = *(long *)(lVar27 + 0x10);
            }
            uVar8 = FUN_00ff4408(puVar22,0x24,0,0,0);
            FUN_00fbcdd4(puVar22,uVar8,local_118,0xfffffffc);
          }
        }
        uVar8 = FUN_00ff4408(puVar22,1,uVar7,iVar11,param_3);
        FUN_00fbcdd4(puVar22,uVar8,lVar20,0xfffffffb);
        if (puVar22[1] != 0) {
          *(char *)(puVar22[1] + (long)*(int *)((long)puVar22 + 0x3c) * 0x18 + -0x15) = (char)uVar9;
        }
        if ((uVar9 != 0) && (uVar7 == 0)) {
          FUN_0100dde0(param_1,iVar11,uVar9);
        }
      }
      else {
        FUN_0100a838(param_1,**(undefined8 **)(puVar24 + 2),param_3);
      }
    }
    break;
  case -0x66:
switchD_0100b6bc_caseD_9a:
    iVar11 = *(int *)(param_2 + 0x2c);
    if (iVar11 < 0) {
      if (0 < (int)param_1[0xd]) {
        param_3 = (int)param_1[0xd] + (int)*(short *)(param_2 + 0x30);
        break;
      }
      iVar11 = *(int *)((long)param_1 + 0x6c);
    }
    param_3 = FUN_0100c864(param_1,*(undefined8 *)(param_2 + 0x40),(long)*(short *)(param_2 + 0x30),
                           iVar11,param_3,param_2[0x36]);
    break;
  case -0x65:
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_00fbc9d8(param_1,"misuse of aggregate: %s()",*(undefined8 *)(param_2 + 8));
    }
    else {
      param_3 = *(int *)(*(long *)(*(long *)(param_2 + 0x38) + 0x30) +
                         (long)*(short *)(param_2 + 0x32) * 0x18 + 0x10);
    }
    break;
  case -100:
    pcVar15 = *(char **)(param_2 + 0x38);
    if (*pcVar15 != '\0') {
      if (pcVar15[1] == '\0') goto switchD_0100b6bc_caseD_9a;
      iVar12 = *(int *)(pcVar15 + 8);
      cVar14 = '/';
      iVar11 = *(int *)(*(long *)(pcVar15 + 0x20) + (long)*(short *)(param_2 + 0x32) * 0x20 + 0x10);
      goto LAB_0100b718;
    }
    param_3 = *(int *)(*(long *)(pcVar15 + 0x20) + (long)*(short *)(param_2 + 0x32) * 0x20 + 0x14);
    break;
  case -99:
    pcVar15 = *(char **)(param_2 + 0x10);
    if (*pcVar15 == -0x7b) {
      uVar26 = *(undefined8 *)(pcVar15 + 8);
      uVar28 = 1;
      goto LAB_0100c250;
    }
    if (*pcVar15 == -0x7c) {
      uVar26 = 1;
      param_2 = pcVar15;
      goto LAB_0100bda8;
    }
    local_c0 = CONCAT31(local_c0._1_3_,0x84);
    uStack_bc = 0x4400;
    uStack_b8 = 0;
    iVar11 = FUN_0100d258(param_1,&local_c0,(long)&local_70 + 4);
    iVar12 = FUN_0100d258(param_1,*(undefined8 *)(param_2 + 0x10),&local_70);
    cVar14 = 'Z';
LAB_0100b718:
    FUN_00ff4408(puVar22,cVar14,iVar12,iVar11,iVar10);
    break;
  case -0x61:
    param_3 = *(int *)(param_2 + 0x2c);
  }
  if (local_70._4_4_ != 0) {
    bVar1 = *(byte *)((long)param_1 + 0x1f);
    if (bVar1 < 8) {
      if (*(int *)((long)param_1 + 0x94) == local_70._4_4_) {
        plVar18 = param_1 + 0x11;
      }
      else if ((int)param_1[0x15] == local_70._4_4_) {
        plVar18 = (long *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == local_70._4_4_) {
        plVar18 = param_1 + 0x16;
      }
      else if ((int)param_1[0x1a] == local_70._4_4_) {
        plVar18 = (long *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == local_70._4_4_) {
        plVar18 = param_1 + 0x1b;
      }
      else if ((int)param_1[0x1f] == local_70._4_4_) {
        plVar18 = (long *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == local_70._4_4_) {
        plVar18 = param_1 + 0x20;
      }
      else if ((int)param_1[0x24] == local_70._4_4_) {
        plVar18 = (long *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == local_70._4_4_) {
        plVar18 = param_1 + 0x25;
      }
      else {
        if ((int)param_1[0x29] != local_70._4_4_) {
          *(byte *)((long)param_1 + 0x1f) = bVar1 + 1;
          *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24) = local_70._4_4_;
          goto joined_r0x0100c580;
        }
        plVar18 = (long *)((long)param_1 + 0x13c);
      }
      *(undefined1 *)((long)plVar18 + 6) = 1;
    }
  }
joined_r0x0100c580:
  if ((int)local_70 != 0) {
    bVar1 = *(byte *)((long)param_1 + 0x1f);
    if (bVar1 < 8) {
      if (*(int *)((long)param_1 + 0x94) == (int)local_70) {
        param_1 = param_1 + 0x11;
      }
      else if ((int)param_1[0x15] == (int)local_70) {
        param_1 = (long *)((long)param_1 + 0x9c);
      }
      else if (*(int *)((long)param_1 + 0xbc) == (int)local_70) {
        param_1 = param_1 + 0x16;
      }
      else if ((int)param_1[0x1a] == (int)local_70) {
        param_1 = (long *)((long)param_1 + 0xc4);
      }
      else if (*(int *)((long)param_1 + 0xe4) == (int)local_70) {
        param_1 = param_1 + 0x1b;
      }
      else if ((int)param_1[0x1f] == (int)local_70) {
        param_1 = (long *)((long)param_1 + 0xec);
      }
      else if (*(int *)((long)param_1 + 0x10c) == (int)local_70) {
        param_1 = param_1 + 0x20;
      }
      else if ((int)param_1[0x24] == (int)local_70) {
        param_1 = (long *)((long)param_1 + 0x114);
      }
      else if (*(int *)((long)param_1 + 0x134) == (int)local_70) {
        param_1 = param_1 + 0x25;
      }
      else {
        if ((int)param_1[0x29] != (int)local_70) {
          *(byte *)((long)param_1 + 0x1f) = bVar1 + 1;
          *(int *)((long)param_1 + (ulong)bVar1 * 4 + 0x24) = (int)local_70;
          return param_3;
        }
        param_1 = (long *)((long)param_1 + 0x13c);
      }
      *(undefined1 *)((long)param_1 + 6) = 1;
    }
  }
  return param_3;
}

