// rea decompile_all
// name: FUN_00fb8884
// address: 0xfb8884
// body: available
// range: 0xfb8884-0xfb982f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fb8884(long *param_1)

{
  long *plVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  char *pcVar12;
  int *__src;
  char *pcVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  uint uVar17;
  char *pcVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  long *plVar23;
  byte *pbVar24;
  long lVar25;
  int iVar26;
  undefined8 uVar27;
  long lVar28;
  long *plVar29;
  long lVar30;
  undefined8 *puVar31;
  int iVar32;
  double local_1a0 [38];
  long *local_68;
  
  if (param_1 == (long *)0x0) {
    pcVar18 = "API called with NULL prepared statement";
LAB_00fb96d0:
    FUN_00fb2bac(0x15,pcVar18);
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x10fb4,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0x15;
  }
  lVar14 = *param_1;
  if (lVar14 == 0) {
    pcVar18 = "API called with finalized prepared statement";
    goto LAB_00fb96d0;
  }
  if (*(long *)(lVar14 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  iVar32 = 0;
  plVar1 = param_1 + 9;
  *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) & 0xfdff;
LAB_00fb8904:
  if (*(int *)((long)param_1 + 0x44) != -0x420df25d) {
    if (*(long *)(*param_1 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    iVar7 = FUN_00fb7710(param_1);
    lVar10 = *param_1;
    param_1[0x10] = 0xffffffff;
    *(undefined2 *)((long)param_1 + 0x8a) = 0xff02;
    *(undefined4 *)((long)param_1 + 0x44) = 0xbdf20da3;
    *(undefined4 *)(param_1 + 0x12) = 0;
    *(undefined4 *)((long)param_1 + 0x7c) = 1;
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
    param_1[0x19] = 0;
    if ((iVar7 == 0xc0a) || (*(char *)(lVar10 + 0x51) != '\0')) {
      FUN_00fd8828();
      lVar10 = *param_1;
    }
    if (*(long *)(lVar10 + 0x18) != 0) {
      (*DAT_0141bc70)();
    }
  }
  puVar31 = (undefined8 *)*param_1;
  if (*(char *)((long)puVar31 + 0x51) != '\0') {
    uVar8 = 7;
    goto LAB_00fb97c4;
  }
  if ((int)param_1[0x10] < 1) {
    if ((*(ushort *)((long)param_1 + 0x8c) >> 3 & 1) == 0) {
      if ((int)param_1[0x10] < 0) {
        if (*(int *)((long)puVar31 + 0xa4) == 0) {
          *(undefined4 *)(puVar31 + 0x29) = 0;
        }
        if ((puVar31[0x1b] != 0) && (*(char *)((long)puVar31 + 0xa1) == '\0')) {
          piVar11 = (int *)*puVar31;
          if ((*piVar11 < 2) || (*(code **)(piVar11 + 0x22) == (code *)0x0)) {
            (**(code **)(piVar11 + 0x1e))(piVar11,local_1a0);
            param_1[0x17] = (long)(local_1a0[0] * 86400000.0);
          }
          else {
            (**(code **)(piVar11 + 0x22))(piVar11,param_1 + 0x17);
          }
        }
        *(int *)((long)puVar31 + 0xa4) = *(int *)((long)puVar31 + 0xa4) + 1;
        uVar4 = *(ushort *)((long)param_1 + 0x8c);
        if ((uVar4 >> 6 & 1) == 0) {
          *(int *)((long)puVar31 + 0xac) = *(int *)((long)puVar31 + 0xac) + 1;
          uVar4 = *(ushort *)((long)param_1 + 0x8c);
        }
        if ((uVar4 >> 7 & 1) != 0) {
          *(int *)(puVar31 + 0x15) = *(int *)(puVar31 + 0x15) + 1;
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      goto LAB_00fb8994;
    }
    uVar8 = 1;
    uVar17 = 0x11;
    goto LAB_00fb8e7c;
  }
LAB_00fb8994:
  if ((*(ushort *)((long)param_1 + 0x8c) & 3) == 0) {
    *(int *)(puVar31 + 0x16) = *(int *)(puVar31 + 0x16) + 1;
    uVar8 = FUN_00fdd020(param_1);
    *(int *)(puVar31 + 0x16) = *(int *)(puVar31 + 0x16) + -1;
    if (uVar8 != 100) goto LAB_00fb8c70;
    goto LAB_00fb8e30;
  }
  lVar10 = param_1[2];
  lVar28 = *param_1;
  lVar30 = *(long *)(lVar10 + 0x60);
  if (*(long *)(lVar30 + 0x328) == 0) {
    lVar16 = 0;
    uVar2 = *(undefined1 *)(lVar30 + 0x51);
    do {
      lVar25 = lVar10 + lVar16;
      if ((*(ushort *)(lVar25 + 0x40) & 0x2460) == 0) {
        if (*(int *)(lVar25 + 0x58) != 0) {
          FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + lVar16 + 0x50));
          *(undefined4 *)(lVar25 + 0x58) = 0;
        }
      }
      else {
        FUN_00fdb6ec(lVar25 + 0x38);
      }
      lVar16 = lVar16 + 0x38;
      *(undefined2 *)(lVar25 + 0x40) = 0x80;
    } while (lVar16 != 0x1c0);
    *(undefined1 *)(lVar30 + 0x51) = uVar2;
  }
  else {
    if (*(int *)(lVar10 + 0x58) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0x50));
    }
    if (*(int *)(lVar10 + 0x90) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0x88));
    }
    if (*(int *)(lVar10 + 200) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0xc0));
    }
    if (*(int *)(lVar10 + 0x100) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0xf8));
    }
    if (*(int *)(lVar10 + 0x138) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0x130));
    }
    if (*(int *)(lVar10 + 0x170) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0x168));
    }
    if (*(int *)(lVar10 + 0x1a8) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0x1a0));
    }
    if (*(int *)(lVar10 + 0x1e0) != 0) {
      FUN_00faf0e0(lVar30,*(undefined8 *)(lVar10 + 0x1d8));
    }
  }
  param_1[5] = 0;
  if (*(int *)((long)param_1 + 0x84) == 7) {
    uVar8 = 1;
    *(undefined1 *)(lVar28 + 0x51) = 1;
    goto LAB_00fb8c70;
  }
  iVar9 = *(int *)((long)param_1 + 0x3c);
  uVar4 = *(ushort *)((long)param_1 + 0x8c) & 3;
  iVar7 = iVar9;
  if (uVar4 == 1) {
    lVar16 = param_1[2];
    lVar30 = lVar16 + 0x1f8;
    if ((*(ushort *)(lVar16 + 0x200) >> 4 & 1) == 0) goto LAB_00fb8bc4;
    uVar17 = *(uint *)(lVar16 + 0x204);
    puVar15 = *(undefined8 **)(lVar16 + 0x208);
    uVar8 = (int)uVar17 >> 3;
    if (7 < (int)uVar17) {
      if (0xf < uVar17) {
        uVar19 = 0;
        iVar7 = 0;
        uVar22 = (ulong)uVar8 & 0xfffffffe;
        iVar26 = iVar9;
        do {
          plVar29 = puVar15 + uVar19;
          uVar19 = uVar19 + 2;
          iVar26 = *(int *)(*plVar29 + 8) + iVar26;
          iVar7 = *(int *)(plVar29[1] + 8) + iVar7;
        } while (uVar22 != uVar19);
        iVar7 = iVar7 + iVar26;
        goto joined_r0x00fb9194;
      }
      uVar22 = 0;
      do {
        plVar29 = puVar15 + uVar22;
        uVar22 = uVar22 + 1;
        iVar7 = *(int *)(*plVar29 + 8) + iVar7;
joined_r0x00fb9194:
      } while (uVar22 != uVar8);
    }
  }
  else {
    lVar30 = 0;
LAB_00fb8bc4:
    puVar15 = (undefined8 *)0x0;
    uVar8 = 0;
  }
  iVar26 = (int)param_1[0x10];
  lVar16 = (long)iVar26;
  plVar29 = (long *)(lVar10 + 0x38);
  if (iVar7 <= iVar26) {
    iVar7 = iVar26;
  }
  lVar25 = lVar16 * 0x18;
  lVar6 = lVar16;
  do {
    lVar21 = lVar6;
    iVar26 = iVar26 + 1;
    if (iVar7 == lVar21) {
      uVar8 = 0x65;
      *(int *)(param_1 + 0x10) = iVar7 + 1;
      *(undefined4 *)((long)param_1 + 0x84) = 0;
      goto LAB_00fb8c70;
    }
    if (uVar4 != 2) {
      lVar21 = lVar16;
      break;
    }
    pcVar18 = (char *)(param_1[1] + lVar25);
    lVar25 = lVar25 + 0x18;
    lVar6 = lVar21 + 1;
  } while (*pcVar18 != -99);
  iVar7 = (int)lVar21;
  *(int *)(param_1 + 0x10) = iVar26;
  if (*(int *)(lVar28 + 0x148) != 0) {
    *(undefined4 *)((long)param_1 + 0x84) = 9;
    FUN_00fdb174(plVar1,lVar28,&DAT_0027c3ec,"interrupted");
    goto LAB_00fb8c6c;
  }
  if (iVar7 < iVar9) {
    lVar28 = param_1[1];
  }
  else {
    plVar23 = (long *)*puVar15;
    iVar7 = iVar7 - iVar9;
    iVar9 = (int)plVar23[1];
    if (iVar9 <= iVar7) {
      puVar20 = puVar15;
      do {
        puVar20 = puVar20 + 1;
        plVar23 = (long *)*puVar20;
        iVar7 = iVar7 - iVar9;
        iVar9 = (int)plVar23[1];
      } while (iVar9 <= iVar7);
    }
    lVar28 = *plVar23;
  }
  pbVar24 = (byte *)(lVar28 + (long)iVar7 * 0x18);
  if (uVar4 == 1) {
    *(long *)(lVar10 + 0x38) = (long)iVar7;
    *(undefined2 *)(lVar10 + 0x40) = 4;
    *(undefined2 *)(lVar10 + 0x78) = 0xa02;
    pcVar18 = (&PTR_DAT_013f0650)[*pbVar24];
    uVar17 = 0xffffffff;
    *(char **)(lVar10 + 0x80) = pcVar18;
    do {
      cVar3 = *pcVar18;
      uVar17 = uVar17 + 1;
      pcVar18 = pcVar18 + 1;
    } while (cVar3 != '\0');
    *(undefined1 *)(lVar10 + 0x7a) = 1;
    plVar29 = (long *)(lVar10 + 0xa8);
    *(uint *)(lVar10 + 0x7c) = uVar17 & 0x3fffffff;
    if (pbVar24[1] == 0xee) {
      if ((int)uVar8 < 1) {
        uVar19 = 0;
LAB_00fb9220:
        if ((uint)uVar19 != uVar8) goto LAB_00fb9274;
      }
      else {
        uVar19 = 0;
        do {
          if (puVar15[uVar19] == *(long *)(pbVar24 + 0x10)) goto LAB_00fb9220;
          uVar19 = uVar19 + 1;
        } while (uVar8 != uVar19);
      }
      iVar7 = uVar8 * 8 + 8;
      iVar9 = FUN_00fdb8f8(lVar30,iVar7,uVar8 != 0);
      if (iVar9 == 0) {
        *(undefined8 *)(*(long *)(lVar30 + 0x10) + (long)(int)uVar8 * 8) =
             *(undefined8 *)(pbVar24 + 0x10);
        *(ushort *)(lVar30 + 8) = *(ushort *)(lVar30 + 8) | 0x10;
        *(int *)(lVar30 + 0xc) = iVar7;
      }
    }
  }
LAB_00fb9274:
  *(undefined2 *)(plVar29 + 1) = 4;
  iVar7 = *(int *)(pbVar24 + 4);
  *(undefined2 *)(plVar29 + 8) = 4;
  *plVar29 = (long)iVar7;
  iVar7 = *(int *)(pbVar24 + 8);
  *(undefined2 *)(plVar29 + 0xf) = 4;
  plVar29[7] = (long)iVar7;
  plVar29[0xe] = (long)*(int *)(pbVar24 + 0xc);
  if ((int)plVar29[0x19] < 0x20) {
    iVar7 = FUN_00fdb8f8(plVar29 + 0x15,0x20,0);
    if (iVar7 != 0) goto LAB_00fb8c6c;
    pcVar18 = (char *)plVar29[0x17];
  }
  else {
    pcVar18 = (char *)plVar29[0x18];
    plVar29[0x17] = (long)pcVar18;
  }
  *(undefined2 *)(plVar29 + 0x16) = 0x202;
  pcVar12 = pcVar18;
  switch(pbVar24[1]) {
  case 0xffffffed:
switchD_00fb9300_caseD_ffffffed:
    *pcVar18 = '\0';
    pcVar12 = pcVar18;
    break;
  case 0xffffffee:
    pcVar13 = "program";
    goto LAB_00fb9328;
  default:
    pcVar12 = *(char **)(pbVar24 + 0x10);
    if (*(char **)(pbVar24 + 0x10) == (char *)0x0) goto switchD_00fb9300_caseD_ffffffed;
    break;
  case 0xfffffff1:
    pcVar13 = "intarray";
LAB_00fb9328:
    FUN_00fb2b08(0x20,pcVar18,pcVar13);
    break;
  case 0xfffffff2:
    FUN_00fb2b08(0x20,pcVar18,&DAT_0026e17f,*(undefined4 *)(pbVar24 + 0x10));
    break;
  case 0xfffffff3:
    puVar15 = *(undefined8 **)(pbVar24 + 0x10);
LAB_00fb9358:
    uVar27 = *puVar15;
    pcVar13 = "%lld";
    goto LAB_00fb93c8;
  case 0xfffffff4:
    puVar15 = *(undefined8 **)(pbVar24 + 0x10);
LAB_00fb9374:
    FUN_00fb2b08(*puVar15,0x20,pcVar18,"%.16g");
    break;
  case 0xfffffff6:
    pcVar13 = "vtab:%p";
    uVar27 = *(undefined8 *)(*(long *)(pbVar24 + 0x10) + 0x10);
    goto LAB_00fb93c8;
  case 0xfffffff8:
    puVar15 = *(undefined8 **)(pbVar24 + 0x10);
    uVar4 = *(ushort *)(puVar15 + 1);
    if ((uVar4 >> 1 & 1) != 0) {
      pcVar12 = (char *)puVar15[2];
      break;
    }
    if ((uVar4 >> 2 & 1) != 0) goto LAB_00fb9358;
    if ((uVar4 >> 3 & 1) != 0) goto LAB_00fb9374;
    if ((uVar4 & 1) != 0) {
      pcVar13 = "NULL";
      goto LAB_00fb9328;
    }
    pcVar12 = "(blob)";
    if (pcVar18 == "(blob)") goto LAB_00fb95ec;
    goto LAB_00fb95d0;
  case 0xfffffffa:
    lVar10 = *(long *)(pbVar24 + 0x10);
    FUN_00fb2b08(0x20,pcVar18,&DAT_002cadea,*(undefined2 *)(lVar10 + 6));
    if (pcVar18 == (char *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0xffffffff;
      pcVar13 = pcVar18;
      do {
        cVar3 = *pcVar13;
        uVar8 = uVar8 + 1;
        pcVar13 = pcVar13 + 1;
      } while (cVar3 != '\0');
      uVar8 = uVar8 & 0x3fffffff;
    }
    if (*(short *)(lVar10 + 6) != 0) {
      uVar19 = 0;
      do {
        puVar15 = *(undefined8 **)(lVar10 + uVar19 * 8 + 0x20);
        if (puVar15 == (undefined8 *)0x0) {
          piVar11 = &DAT_002bbb22;
LAB_00fb9500:
          lVar28 = 0;
          do {
            lVar30 = lVar28;
            lVar28 = lVar30 + 1;
          } while (*(char *)((long)piVar11 + lVar30) != '\0');
          uVar17 = (uint)lVar30 & 0x3fffffff;
          __src = piVar11;
          if (uVar17 == 6) {
            bVar5 = (short)piVar11[1] != 0x5952;
            uVar17 = 6;
            if (*piVar11 == 0x414e4942 && !bVar5) {
              uVar17 = 1;
            }
            __src = (int *)&DAT_0026effb;
            if (*piVar11 != 0x414e4942 || bVar5) {
              __src = piVar11;
            }
          }
        }
        else {
          piVar11 = (int *)*puVar15;
          if (piVar11 != (int *)0x0) goto LAB_00fb9500;
          uVar17 = 0;
          __src = piVar11;
        }
        if (0x1a < (int)(uVar17 + uVar8)) {
          builtin_strncpy(pcVar18 + (int)uVar8,",...",4);
          break;
        }
        uVar22 = (long)(int)uVar8 + 1;
        pcVar18[(int)uVar8] = ',';
        if (*(char *)(*(long *)(lVar10 + 0x18) + uVar19) != '\0') {
          pcVar18[uVar22] = '-';
          uVar22 = (ulong)(uVar8 + 2);
        }
        memcpy(pcVar18 + (int)uVar22,__src,(ulong)(uVar17 + 1));
        uVar8 = (int)uVar22 + uVar17;
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(lVar10 + 6));
    }
    (pcVar18 + (int)uVar8)[0] = ')';
    (pcVar18 + (int)uVar8)[1] = '\0';
    break;
  case 0xfffffffb:
    FUN_00fb2b08(0x20,pcVar18,"%s(%d)",*(undefined8 *)(*(short **)(pbVar24 + 0x10) + 0x18),
                 (long)**(short **)(pbVar24 + 0x10));
    break;
  case 0xfffffffc:
    pcVar13 = "(%.20s)";
    uVar27 = **(undefined8 **)(pbVar24 + 0x10);
LAB_00fb93c8:
    FUN_00fb2b08(0x20,pcVar18,pcVar13,uVar27);
  }
  if (pcVar12 == (char *)plVar29[0x17]) {
    if (pcVar12 == (char *)0x0) {
      uVar8 = 0;
    }
    else {
LAB_00fb95ec:
      uVar8 = 0xffffffff;
      do {
        cVar3 = *pcVar12;
        uVar8 = uVar8 + 1;
        pcVar12 = pcVar12 + 1;
      } while (cVar3 != '\0');
      uVar8 = uVar8 & 0x3fffffff;
    }
    *(uint *)((long)plVar29 + 0xb4) = uVar8;
    *(undefined1 *)((long)plVar29 + 0xb2) = 1;
  }
  else {
LAB_00fb95d0:
    FUN_00fb8048(plVar29 + 0x15,pcVar12,0xffffffff,1,0);
  }
  uVar4 = *(ushort *)((long)param_1 + 0x8c);
  if ((uVar4 & 3) == 1) {
    if (3 < (int)plVar29[0x20]) {
      lVar10 = plVar29[0x1f];
      plVar29[0x1e] = lVar10;
LAB_00fb9650:
      *(undefined2 *)(plVar29 + 0x1d) = 0x202;
      *(undefined4 *)((long)plVar29 + 0xec) = 2;
      FUN_00fb2b08(3,lVar10,&DAT_0028c4a8,pbVar24[3]);
      *(undefined1 *)((long)plVar29 + 0xea) = 1;
      *(undefined2 *)(plVar29 + 0x24) = 1;
      uVar4 = *(ushort *)((long)param_1 + 0x8c);
      goto LAB_00fb9684;
    }
    iVar7 = FUN_00fdb8f8(plVar29 + 0x1c,4,0);
    if (iVar7 == 0) {
      lVar10 = plVar29[0x1e];
      goto LAB_00fb9650;
    }
LAB_00fb8c6c:
    uVar8 = 1;
LAB_00fb8c70:
    if (((puVar31[0x1b] != 0) && (*(char *)((long)puVar31 + 0xa1) == '\0')) && (param_1[0x1c] != 0))
    {
      piVar11 = (int *)*puVar31;
      if ((*piVar11 < 2) || (*(code **)(piVar11 + 0x22) == (code *)0x0)) {
        (**(code **)(piVar11 + 0x1e))(piVar11,local_1a0);
        local_68 = (long *)(long)(local_1a0[0] * 86400000.0);
      }
      else {
        (**(code **)(piVar11 + 0x22))(piVar11,&local_68);
      }
      (*(code *)puVar31[0x1b])
                (puVar31[0x1c],param_1[0x1c],((long)local_68 - param_1[0x17]) * 1000000);
    }
    if (uVar8 == 0x65) {
      if (*(int *)(puVar31 + 5) < 1) {
        *(undefined4 *)((long)param_1 + 0x84) = 0;
      }
      else {
        lVar28 = 0;
        lVar10 = 0;
        iVar7 = 0;
        do {
          lVar30 = *(long *)(puVar31[4] + lVar28 + 8);
          if (lVar30 != 0) {
            if ((*(char *)(lVar30 + 0x11) != '\0') &&
               (*(int *)(lVar30 + 0x14) = *(int *)(lVar30 + 0x14) + 1,
               *(char *)(lVar30 + 0x12) == '\0')) {
              FUN_00fd3bb8(lVar30);
            }
            lVar16 = *(long *)(**(long **)(lVar30 + 8) + 0x118);
            if (lVar16 == 0) {
              iVar9 = 0;
              cVar3 = *(char *)(lVar30 + 0x11);
            }
            else {
              iVar9 = *(int *)(lVar16 + 0x18);
              *(undefined4 *)(lVar16 + 0x18) = 0;
              cVar3 = *(char *)(lVar30 + 0x11);
            }
            if ((cVar3 != '\0') &&
               (iVar26 = *(int *)(lVar30 + 0x14) + -1, *(int *)(lVar30 + 0x14) = iVar26, iVar26 == 0
               )) {
              FUN_00fd3ca0(lVar30);
            }
            if ((((code *)puVar31[0x23] != (code *)0x0) && (0 < iVar9)) && (iVar7 == 0)) {
              iVar7 = (*(code *)puVar31[0x23])
                                (puVar31[0x24],puVar31,*(undefined8 *)(puVar31[4] + lVar28),iVar9);
            }
          }
          lVar10 = lVar10 + 1;
          lVar28 = lVar28 + 0x20;
        } while (lVar10 < *(int *)(puVar31 + 5));
        *(int *)((long)param_1 + 0x84) = iVar7;
        if (iVar7 != 0) {
          uVar8 = 1;
          goto LAB_00fb8e30;
        }
      }
      uVar8 = 0x65;
    }
  }
  else {
LAB_00fb9684:
    uVar8 = 100;
    *(undefined4 *)((long)param_1 + 0x84) = 0;
    *(ushort *)(param_1 + 0x11) = (uVar4 << 2 ^ 0xffff) & 0xc;
    param_1[5] = param_1[2] + 0x38;
  }
LAB_00fb8e30:
  *(uint *)((long)puVar31 + 0x44) = uVar8;
  lVar10 = *param_1;
  uVar17 = *(uint *)((long)param_1 + 0x84);
  if (lVar10 == 0) {
    uVar17 = uVar17 & 0xff;
    if (uVar17 == 7) goto LAB_00fb8e7c;
  }
  else {
    if ((uVar17 == 0xc0a) || (*(char *)(lVar10 + 0x51) != '\0')) {
      FUN_00fd8828();
      uVar17 = 7;
    }
    else {
      uVar17 = *(uint *)(lVar10 + 0x48) & uVar17;
      if (uVar17 != 7) goto LAB_00fb8e80;
    }
LAB_00fb8e7c:
    *(uint *)((long)param_1 + 0x84) = uVar17;
  }
LAB_00fb8e80:
  if ((((*(ushort *)((long)param_1 + 0x8c) >> 8 & 1) != 0) && (uVar8 != 100)) && (uVar8 != 0x65)) {
    uVar8 = FUN_00fd8f80(param_1);
  }
  uVar8 = *(uint *)(puVar31 + 9) & uVar8;
  if (uVar8 != 0x11) goto LAB_00fb97c8;
  if (iVar32 == 0x32) {
    uVar8 = 0x11;
    goto LAB_00fb97c8;
  }
  if ((*(ushort *)((long)param_1 + 0x8c) >> 8 & 1) == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = param_1[0x1c];
  }
  lVar30 = *param_1;
  lVar28 = param_1[0x10];
  uVar8 = FUN_00fbf550(lVar30,lVar10,0xffffffff,0,param_1,&local_68,0);
  plVar29 = local_68;
  if (uVar8 == 0) {
    memcpy(local_1a0,local_68,0x128);
    memcpy(plVar29,param_1,0x128);
    memcpy(param_1,local_1a0,0x128);
    lVar10 = plVar29[0xb];
    plVar29[0xb] = param_1[0xb];
    param_1[0xb] = lVar10;
    lVar10 = plVar29[10];
    plVar29[10] = param_1[10];
    param_1[10] = lVar10;
    lVar10 = plVar29[0x1c];
    plVar29[0x1c] = param_1[0x1c];
    param_1[0x1c] = lVar10;
    *(ushort *)((long)param_1 + 0x8c) =
         *(ushort *)((long)param_1 + 0x8c) & 0xfeff | *(ushort *)((long)plVar29 + 0x8c) & 0x100;
    FUN_00fbb8e4(plVar29,param_1);
    *(undefined4 *)((long)plVar29 + 0x84) = 0;
    if ((*(int *)((long)plVar29 + 0x44) == 0x519c2973) ||
       (*(int *)((long)plVar29 + 0x44) == -0x420df25d)) {
      FUN_00fb7710(plVar29);
    }
    lVar16 = *plVar29;
    FUN_00faee60(lVar16,plVar29);
    lVar10 = plVar29[10];
    lVar30 = plVar29[0xb];
    if (lVar10 == 0) {
      *(long *)(lVar16 + 8) = lVar30;
    }
    else {
      *(long *)(lVar10 + 0x58) = lVar30;
      lVar30 = plVar29[0xb];
    }
    if (lVar30 != 0) {
      *(long *)(lVar30 + 0x50) = lVar10;
    }
    *plVar29 = 0;
    *(undefined4 *)((long)plVar29 + 0x44) = 0xb606c3c8;
    FUN_00faf0e0(lVar16,plVar29);
    if (*(long *)(*param_1 + 0x18) != 0) {
      (*DAT_0141bc60)();
    }
    iVar7 = FUN_00fb7710(param_1);
    lVar10 = *param_1;
    param_1[0x10] = 0xffffffff;
    *(undefined2 *)((long)param_1 + 0x8a) = 0xff02;
    *(undefined4 *)((long)param_1 + 0x44) = 0xbdf20da3;
    *(undefined4 *)(param_1 + 0x12) = 0;
    *(undefined4 *)((long)param_1 + 0x7c) = 1;
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
    param_1[0x19] = 0;
    if ((iVar7 == 0xc0a) || (*(char *)(lVar10 + 0x51) != '\0')) {
      FUN_00fd8828();
      lVar10 = *param_1;
    }
    if (*(long *)(lVar10 + 0x18) != 0) {
      (*DAT_0141bc70)();
    }
    iVar32 = iVar32 + 1;
    if (-1 < (int)lVar28) {
      *(ushort *)((long)param_1 + 0x8c) = *(ushort *)((long)param_1 + 0x8c) | 0x200;
    }
    goto LAB_00fb8904;
  }
  if (uVar8 == 7) {
    *(undefined1 *)(lVar30 + 0x51) = 1;
  }
  lVar10 = *(long *)(lVar14 + 0x140);
  if (lVar10 != 0) {
    if ((((*(ushort *)(lVar10 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar10 + 10) == '\x01')) {
      uVar27 = *(undefined8 *)(lVar10 + 0x10);
      goto LAB_00fb9788;
    }
    if ((*(ushort *)(lVar10 + 8) & 1) == 0) {
      uVar27 = FUN_00fdc388(lVar10,1);
      goto LAB_00fb9788;
    }
  }
  uVar27 = 0;
LAB_00fb9788:
  FUN_00faf0e0(lVar14,*plVar1);
  if (*(char *)(lVar14 + 0x51) == '\0') {
    lVar10 = FUN_00fb9830(lVar14,uVar27);
  }
  else {
    lVar10 = 0;
    uVar8 = 7;
  }
  *plVar1 = lVar10;
LAB_00fb97c4:
  *(uint *)((long)param_1 + 0x84) = uVar8;
LAB_00fb97c8:
  if ((uVar8 == 0xc0a) || (*(char *)(lVar14 + 0x51) != '\0')) {
    FUN_00fd8828(lVar14);
    uVar8 = 7;
    lVar14 = *(long *)(lVar14 + 0x18);
  }
  else {
    uVar8 = *(uint *)(lVar14 + 0x48) & uVar8;
    lVar14 = *(long *)(lVar14 + 0x18);
  }
  if (lVar14 == 0) {
    return uVar8;
  }
  (*DAT_0141bc70)();
  return uVar8;
}

