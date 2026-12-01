// rea decompile_all
// name: FUN_010228fc
// address: 0x10228fc
// body: available
// range: 0x10228fc-0x10233b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_010228fc(long *param_1,long *param_2,long param_3,undefined1 *param_4,undefined4 param_5,
            int param_6,int *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  byte bVar14;
  long *plVar15;
  long lVar16;
  byte *pbVar17;
  undefined8 uVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  char *pcVar22;
  
  plVar19 = (long *)param_1[2];
  puVar21 = (undefined8 *)plVar19[6];
  uVar3 = *(undefined4 *)((long)plVar19 + 0x3c);
  uVar7 = *(uint *)(puVar21 + 0xf);
  *(uint *)(puVar21 + 0xf) = uVar7 + 1;
  if ((uVar7 & uVar7 - 1) == 0) {
    uVar18 = *puVar21;
    uVar20 = puVar21[0x10];
    lVar13 = FUN_00fc76fc(uVar18,uVar20,
                          -(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar7 << 1 | 1) << 2);
    if (lVar13 == 0) {
      FUN_00faf0e0(uVar18,uVar20);
    }
    puVar21[0x10] = lVar13;
  }
  else {
    lVar13 = puVar21[0x10];
  }
  if (lVar13 != 0) {
    *(undefined4 *)(lVar13 + (long)(int)uVar7 * 4) = 0xffffffff;
  }
  if (param_6 != 0) {
    uVar9 = FUN_00ff4408(plVar19,0x2e,param_6,0,0);
    uVar1 = *(undefined4 *)(param_3 + 8);
    uVar2 = *(undefined4 *)(param_3 + 0xc);
    if (param_7 != (int *)0x0) {
      *param_7 = *param_7 + 1;
    }
    iVar10 = FUN_00ff4408(plVar19,0x2a,uVar1,param_6 + 1,uVar2);
    lVar13 = *plVar19;
    if ((plVar19[1] == 0) || (*(char *)(lVar13 + 0x51) != '\0')) {
      if ((param_7 != (int *)0x0) &&
         ((*(long *)(lVar13 + 0x328) == 0 &&
          (iVar11 = *param_7, *param_7 = iVar11 + -1, iVar11 + -1 == 0)))) {
        if (DAT_0141bbd8 == 0) {
          (*DAT_0141bc08)(param_7);
        }
        else {
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc60)();
          }
          iVar11 = (*DAT_0141bc18)(param_7);
          DAT_0146b520 = DAT_0146b520 - iVar11;
          DAT_0146b568 = DAT_0146b568 + -1;
          (*DAT_0141bc08)(param_7);
          if (DAT_0146b5c8 != 0) {
            (*DAT_0141bc70)();
          }
        }
      }
    }
    else {
      iVar11 = iVar10;
      if (iVar10 < 0) {
        iVar11 = *(int *)((long)plVar19 + 0x3c) + -1;
      }
      lVar16 = plVar19[1] + (long)iVar11 * 0x18;
      pcVar22 = (char *)(lVar16 + 1);
      puVar21 = (undefined8 *)(lVar16 + 0x10);
      FUN_00fd85b8(lVar13,(long)*pcVar22,*puVar21);
      *puVar21 = 0;
      if (param_7 == (int *)0x0) {
        *pcVar22 = '\0';
      }
      else {
        *puVar21 = param_7;
        *pcVar22 = -6;
      }
    }
    FUN_00ff4408(plVar19,0x2b,iVar10 + 2,~uVar7,iVar10 + 2);
    uVar12 = *(uint *)((long)plVar19 + 0x3c);
    if (uVar9 < uVar12) {
      *(uint *)(plVar19[1] + (ulong)uVar9 * 0x18 + 8) = uVar12;
    }
    uVar1 = *(undefined4 *)(param_3 + 8);
    iVar10 = *(int *)(param_3 + 0xc);
    *(uint *)(plVar19[6] + 100) = uVar12 - 1;
    FUN_00ff4408(plVar19,0x21,uVar1,param_6 + 1,iVar10 + -1);
    FUN_00ff4408(plVar19,0x19,1,param_6,0);
  }
  if (*(char *)(*param_1 + 0x51) != '\0') {
    return 0;
  }
  if (0 < (int)param_2[2]) {
    uVar12 = FUN_00ff4408(plVar19,0x8a,(int)param_2[2],0,0xffffffff);
    FUN_00ff4408(plVar19,0x10,0,~uVar7,0);
    uVar9 = *(uint *)((long)plVar19 + 0x3c);
    if (uVar12 < uVar9) {
      *(uint *)(plVar19[1] + (ulong)uVar12 * 0x18 + 8) = uVar9;
    }
    *(uint *)(plVar19[6] + 100) = uVar9 - 1;
  }
  switch(*param_4) {
  case 10:
    iVar10 = *(int *)(param_3 + 8);
    FUN_00ff4408(param_1[2],0x20,iVar10,*(undefined4 *)(param_4 + 4),1);
    lVar13 = 0;
    do {
      if (*(int *)((long)param_1 + lVar13 + 0x94) == iVar10) {
        if (*(char *)((long)param_1 + lVar13 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar10;
          }
          *(undefined1 *)((long)param_1 + lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar13 + 0x94) = 0;
      }
      lVar13 = lVar13 + 0x14;
    } while ((int)lVar13 != 200);
    break;
  case 0xb:
    pbVar17 = param_4 + 1;
    bVar6 = *pbVar17;
    bVar8 = thunk_FUN_01011c60(**(undefined8 **)(*param_2 + 8));
    if ((bVar6 == 0) || (bVar8 == 0)) {
      bVar14 = 0x41;
      if (bVar8 != 0 || bVar6 != 0) {
        bVar14 = bVar8 + bVar6;
      }
    }
    else {
      bVar14 = 0x43;
      if (bVar8 < 0x43 && bVar6 < 0x43) {
        bVar14 = 0x41;
      }
    }
    cVar5 = *(char *)((long)param_1 + 0x1f);
    *pbVar17 = bVar14;
    if (cVar5 == '\0') {
      iVar10 = *(int *)((long)param_1 + 0x54) + 1;
      *(int *)((long)param_1 + 0x54) = iVar10;
    }
    else {
      bVar6 = cVar5 - 1;
      *(byte *)((long)param_1 + 0x1f) = bVar6;
      iVar10 = *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24);
    }
    iVar11 = FUN_00ff4408(plVar19,0x31,*(undefined4 *)(param_3 + 8),1,iVar10);
    if ((plVar19[1] != 0) && (*(char *)(*plVar19 + 0x51) == '\0')) {
      if (iVar11 < 0) {
        iVar11 = *(int *)((long)plVar19 + 0x3c) + -1;
      }
      lVar13 = plVar19[1] + (long)iVar11 * 0x18;
      FUN_00fd85b8(*plVar19,(long)*(char *)(lVar13 + 1),*(undefined8 *)(lVar13 + 0x10));
      *(undefined8 *)(lVar13 + 0x10) = 0;
      uVar18 = FUN_00ff4524(*plVar19,pbVar17,1);
      *(undefined8 *)(lVar13 + 0x10) = uVar18;
      *(undefined1 *)(lVar13 + 1) = 0xff;
    }
    lVar13 = 0;
    plVar15 = param_1 + 0x11;
    iVar11 = *(int *)(param_3 + 8);
    do {
      if (*(int *)((long)param_1 + lVar13 + 0x94) == iVar11) {
        if (*(char *)((long)param_1 + lVar13 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar11;
          }
          *(undefined1 *)((long)param_1 + lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar13 + 0x94) = 0;
      }
      lVar13 = lVar13 + 0x14;
    } while ((int)lVar13 != 200);
    FUN_00ff4408(plVar19,0x6e,*(undefined4 *)(param_4 + 4),iVar10,0);
    if (iVar10 != 0) {
      bVar6 = *(byte *)((long)param_1 + 0x1f);
      if (bVar6 < 8) {
        if (*(int *)((long)param_1 + 0x94) != iVar10) {
          if ((int)param_1[0x15] == iVar10) {
            plVar15 = (long *)((long)param_1 + 0x9c);
          }
          else if (*(int *)((long)param_1 + 0xbc) == iVar10) {
            plVar15 = param_1 + 0x16;
          }
          else if ((int)param_1[0x1a] == iVar10) {
            plVar15 = (long *)((long)param_1 + 0xc4);
          }
          else if (*(int *)((long)param_1 + 0xe4) == iVar10) {
            plVar15 = param_1 + 0x1b;
          }
          else if ((int)param_1[0x1f] == iVar10) {
            plVar15 = (long *)((long)param_1 + 0xec);
          }
          else if (*(int *)((long)param_1 + 0x10c) == iVar10) {
            plVar15 = param_1 + 0x20;
          }
          else if ((int)param_1[0x24] == iVar10) {
            plVar15 = (long *)((long)param_1 + 0x114);
          }
          else if (*(int *)((long)param_1 + 0x134) == iVar10) {
            plVar15 = param_1 + 0x25;
          }
          else {
            if ((int)param_1[0x29] != iVar10) {
              *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
              *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar10;
              break;
            }
            plVar15 = (long *)((long)param_1 + 0x13c);
          }
        }
        *(undefined1 *)((long)plVar15 + 6) = 1;
      }
    }
    break;
  case 0xc:
  case 0xe:
    cVar5 = *(char *)((long)param_1 + 0x1f);
    if (cVar5 == '\0') {
      iVar10 = *(int *)((long)param_1 + 0x54) + 1;
      iVar11 = iVar10;
LAB_01022e4c:
      iVar11 = iVar11 + 1;
      *(int *)((long)param_1 + 0x54) = iVar11;
    }
    else {
      *(byte *)((long)param_1 + 0x1f) = cVar5 - 1U;
      iVar10 = *(int *)((long)param_1 + (ulong)(byte)(cVar5 - 1U) * 4 + 0x24);
      if (cVar5 == '\x01') {
        iVar11 = *(int *)((long)param_1 + 0x54);
        goto LAB_01022e4c;
      }
      *(byte *)((long)param_1 + 0x1f) = cVar5 - 2U;
      iVar11 = *(int *)((long)param_1 + (ulong)(byte)(cVar5 - 2U) * 4 + 0x24);
    }
    FUN_00ff4408(plVar19,0x31,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),iVar10);
    FUN_00ff4408(plVar19,0x4a,*(undefined4 *)(param_4 + 4),iVar11,0);
    FUN_00ff4408(plVar19,0x4b,*(undefined4 *)(param_4 + 4),iVar10,iVar11);
    if (plVar19[1] != 0) {
      *(undefined1 *)(plVar19[1] + (long)*(int *)((long)plVar19 + 0x3c) * 0x18 + -0x15) = 8;
    }
    if (iVar11 != 0) {
      bVar6 = *(byte *)((long)param_1 + 0x1f);
      if (bVar6 < 8) {
        if (*(int *)((long)param_1 + 0x94) == iVar11) {
          plVar15 = param_1 + 0x11;
        }
        else if ((int)param_1[0x15] == iVar11) {
          plVar15 = (long *)((long)param_1 + 0x9c);
        }
        else if (*(int *)((long)param_1 + 0xbc) == iVar11) {
          plVar15 = param_1 + 0x16;
        }
        else if ((int)param_1[0x1a] == iVar11) {
          plVar15 = (long *)((long)param_1 + 0xc4);
        }
        else if (*(int *)((long)param_1 + 0xe4) == iVar11) {
          plVar15 = param_1 + 0x1b;
        }
        else if ((int)param_1[0x1f] == iVar11) {
          plVar15 = (long *)((long)param_1 + 0xec);
        }
        else if (*(int *)((long)param_1 + 0x10c) == iVar11) {
          plVar15 = param_1 + 0x20;
        }
        else if ((int)param_1[0x24] == iVar11) {
          plVar15 = (long *)((long)param_1 + 0x114);
        }
        else if (*(int *)((long)param_1 + 0x134) == iVar11) {
          plVar15 = param_1 + 0x25;
        }
        else {
          if ((int)param_1[0x29] != iVar11) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar11;
            goto joined_r0x01023200;
          }
          plVar15 = (long *)((long)param_1 + 0x13c);
        }
        *(undefined1 *)((long)plVar15 + 6) = 1;
      }
    }
joined_r0x01023200:
    if (iVar10 != 0) {
      bVar6 = *(byte *)((long)param_1 + 0x1f);
      if (bVar6 < 8) {
        if (*(int *)((long)param_1 + 0x94) == iVar10) {
          param_1 = param_1 + 0x11;
        }
        else if ((int)param_1[0x15] == iVar10) {
          param_1 = (long *)((long)param_1 + 0x9c);
        }
        else if (*(int *)((long)param_1 + 0xbc) == iVar10) {
          param_1 = param_1 + 0x16;
        }
        else if ((int)param_1[0x1a] == iVar10) {
          param_1 = (long *)((long)param_1 + 0xc4);
        }
        else if (*(int *)((long)param_1 + 0xe4) == iVar10) {
          param_1 = param_1 + 0x1b;
        }
        else if ((int)param_1[0x1f] == iVar10) {
          param_1 = (long *)((long)param_1 + 0xec);
        }
        else if (*(int *)((long)param_1 + 0x10c) == iVar10) {
          param_1 = param_1 + 0x20;
        }
        else if ((int)param_1[0x24] == iVar10) {
          param_1 = (long *)((long)param_1 + 0x114);
        }
        else if (*(int *)((long)param_1 + 0x134) == iVar10) {
          param_1 = param_1 + 0x25;
        }
        else {
          if ((int)param_1[0x29] != iVar10) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar10;
            break;
          }
          param_1 = (long *)((long)param_1 + 0x13c);
        }
        *(undefined1 *)((long)param_1 + 6) = 1;
      }
    }
    break;
  case 0xd:
    iVar10 = *(int *)(param_4 + 8);
    if (iVar10 == 0) {
      iVar11 = *(int *)(param_3 + 0xc);
      if (*(int *)((long)param_1 + 0x44) < iVar11) {
        iVar10 = *(int *)((long)param_1 + 0x54) + 1;
        *(int *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + iVar11;
      }
      else {
        iVar10 = (int)param_1[9];
        *(int *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - iVar11;
        *(int *)(param_1 + 9) = iVar10 + iVar11;
      }
      *(int *)(param_4 + 8) = iVar10;
      *(int *)(param_4 + 0xc) = iVar11;
    }
    iVar11 = *(int *)(param_3 + 8);
    iVar4 = *(int *)(param_3 + 0xc);
    FUN_00ff4408(param_1[2],0x20,iVar11,iVar10,iVar4);
    lVar13 = 0;
    do {
      iVar10 = *(int *)((long)param_1 + lVar13 + 0x94);
      if (iVar11 <= iVar10 && iVar10 < iVar4 + iVar11) {
        if (*(char *)((long)param_1 + lVar13 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar10;
          }
          *(undefined1 *)((long)param_1 + lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar13 + 0x94) = 0;
      }
      lVar13 = lVar13 + 0x14;
    } while ((int)lVar13 != 200);
    FUN_00ff4408(plVar19,0x16,*(undefined4 *)(param_4 + 4),0,0);
    break;
  default:
    FUN_00ff4408(plVar19,0x23,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),0);
    iVar10 = *(int *)(param_3 + 8);
    iVar11 = *(int *)(param_3 + 0xc);
    lVar13 = 0;
    do {
      iVar4 = *(int *)((long)param_1 + lVar13 + 0x94);
      if (iVar10 <= iVar4 && iVar4 < iVar11 + iVar10) {
        if (*(char *)((long)param_1 + lVar13 + 0x8e) != '\0') {
          bVar6 = *(byte *)((long)param_1 + 0x1f);
          if (bVar6 < 8) {
            *(byte *)((long)param_1 + 0x1f) = bVar6 + 1;
            *(int *)((long)param_1 + (ulong)bVar6 * 4 + 0x24) = iVar4;
          }
          *(undefined1 *)((long)param_1 + lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)((long)param_1 + lVar13 + 0x94) = 0;
      }
      lVar13 = lVar13 + 0x14;
    } while ((int)lVar13 != 200);
  }
  if (*(int *)((long)param_2 + 0xc) != 0) {
    FUN_00ff4408(plVar19,0x8c,*(int *)((long)param_2 + 0xc),param_8,0);
  }
  lVar13 = plVar19[6];
  if ((-1 < (int)uVar7) && (lVar16 = *(long *)(lVar13 + 0x80), lVar16 != 0)) {
    *(undefined4 *)(lVar16 + (ulong)uVar7 * 4) = *(undefined4 *)((long)plVar19 + 0x3c);
  }
  *(int *)(lVar13 + 100) = *(int *)((long)plVar19 + 0x3c) + -1;
  FUN_00ff4408(plVar19,0x12,param_5,0,0);
  return uVar3;
}

