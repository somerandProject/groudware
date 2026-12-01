// rea decompile_all
// name: FUN_0101da54
// address: 0x101da54
// body: available
// range: 0x101da54-0x101eb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101e500 to 0x102d93c FUN_0102d93c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x101ead0 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101da54(long param_1,long param_2,uint *param_3,int param_4,long *param_5,long param_6,
                 byte *param_7,int param_8,undefined4 param_9)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  char cVar14;
  byte bVar15;
  uint uVar16;
  long *plVar17;
  undefined1 *puVar18;
  int iVar19;
  long *plVar20;
  int iVar21;
  undefined8 *puVar22;
  long *plVar23;
  char *pcVar24;
  uint *puVar25;
  ulong uVar26;
  ulong uVar27;
  int local_88;
  
  if (param_6 == 0) {
    cVar14 = '\0';
    plVar20 = *(long **)(param_1 + 0x10);
    if (param_5 != (long *)0x0) goto LAB_0101da9c;
LAB_0101dab8:
    plVar17 = (long *)0x0;
  }
  else {
    cVar14 = *(char *)(param_6 + 1);
    plVar20 = *(long **)(param_1 + 0x10);
    if (param_5 == (long *)0x0) goto LAB_0101dab8;
LAB_0101da9c:
    plVar17 = (long *)0x0;
    if (*param_5 != 0) {
      plVar17 = param_5;
    }
  }
  iVar11 = *(int *)(param_7 + 4);
  bVar3 = *param_7;
  if (((plVar17 == (long *)0x0) && (cVar14 == '\0')) && (0 < *(int *)(param_2 + 0x10))) {
    uVar5 = FUN_00ff4408(plVar20,0x8a,*(int *)(param_2 + 0x10),0,0xffffffff);
    FUN_00ff4408(plVar20,0x10,0,param_8,0);
    uVar2 = *(uint *)((long)plVar20 + 0x3c);
    if (uVar5 < uVar2) {
      *(uint *)(plVar20[1] + (ulong)uVar5 * 0x18 + 8) = uVar2;
    }
    *(uint *)(plVar20[6] + 100) = uVar2 - 1;
  }
  iVar7 = *(int *)(param_7 + 8);
  uVar2 = *param_3;
  uVar27 = (ulong)uVar2;
  if (iVar7 == 0) {
    if (plVar17 == (long *)0x0) {
      iVar12 = *(int *)(param_1 + 0x54);
      local_88 = 0;
    }
    else {
      local_88 = *(int *)*plVar17 + (~(uint)*(byte *)((long)plVar17 + 0x1c) & 1);
      iVar12 = local_88 + *(int *)(param_1 + 0x54);
    }
    iVar7 = iVar12 + 1;
    *(int *)(param_7 + 8) = iVar7;
LAB_0101dbc0:
    *(uint *)(param_1 + 0x54) = iVar12 + uVar2;
  }
  else {
    local_88 = 0;
    iVar12 = *(int *)(param_1 + 0x54);
    if (iVar12 < (int)(iVar7 + uVar2)) goto LAB_0101dbc0;
  }
  *(uint *)(param_7 + 0xc) = uVar2;
  if (param_4 < 0) {
    if (bVar3 != 3) {
      FUN_0100da6c(param_1,param_3,iVar7,(bVar3 & 0xfb) == 9);
    }
  }
  else if (0 < (int)uVar2) {
    uVar5 = 0;
    do {
      FUN_00ff4408(plVar20,0x2f,param_4,uVar5,iVar7 + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar2 != uVar5);
  }
  if (cVar14 != '\0') {
    if (*(char *)(param_6 + 1) == '\x01') {
      iVar12 = *(int *)(param_6 + 8);
      if (iVar12 < *(int *)((long)plVar20 + 0x3c)) {
        puVar22 = (undefined8 *)(plVar20[1] + (long)iVar12 * 0x18);
        FUN_00fd85b8(*plVar20,(long)*(char *)((long)puVar22 + 1),puVar22[2]);
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        iVar8 = *(int *)((long)plVar20 + 0x3c);
        *(undefined1 *)puVar22 = 0x9c;
        if (iVar8 + -1 == iVar12) {
          *(int *)((long)plVar20 + 0x3c) = iVar12;
        }
      }
    }
    else if (*(char *)(param_6 + 1) == '\x02') {
      iVar8 = *(int *)(param_6 + 8);
      iVar21 = *(int *)((long)plVar20 + 0x3c);
      iVar12 = *(int *)(param_1 + 0x54) + 1;
      *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + uVar2;
      if (iVar8 < iVar21) {
        puVar22 = (undefined8 *)(plVar20[1] + (long)iVar8 * 0x18);
        FUN_00fd85b8(*plVar20,(long)*(char *)((long)puVar22 + 1),puVar22[2]);
        *puVar22 = 0;
        puVar22[1] = 0;
        puVar22[2] = 0;
        iVar21 = *(int *)((long)plVar20 + 0x3c);
        *(undefined1 *)puVar22 = 0x9c;
        if (iVar21 + -1 == iVar8) {
          *(int *)((long)plVar20 + 0x3c) = iVar8;
          iVar21 = iVar8;
        }
        iVar8 = *(int *)(param_6 + 8);
      }
      if (*(char *)(*plVar20 + 0x51) == '\0') {
        iVar19 = iVar21 + -1;
        if (-1 < iVar8) {
          iVar19 = iVar8;
        }
        puVar18 = (undefined1 *)(plVar20[1] + (long)iVar19 * 0x18);
      }
      else {
        puVar18 = &DAT_0146b9e0;
      }
      *puVar18 = 0x1c;
      *(undefined4 *)(puVar18 + 4) = 1;
      *(int *)(puVar18 + 8) = iVar12;
      if (0 < (int)uVar2) {
        uVar26 = 0;
        do {
          lVar9 = FUN_0100d808(param_1,*(undefined8 *)(*(long *)(param_3 + 2) + uVar26 * 0x20));
          if (uVar26 < uVar2 - 1) {
            uVar10 = 0x4e;
            iVar8 = iVar21 + uVar2;
          }
          else {
            uVar10 = 0x4f;
            iVar8 = param_8;
          }
          FUN_00ff4408(plVar20,uVar10,iVar7 + (int)uVar26,iVar8,iVar12 + (int)uVar26);
          lVar13 = plVar20[1];
          if (lVar13 != 0) {
            if (*(char *)(*plVar20 + 0x51) == '\0') {
              lVar13 = lVar13 + (long)*(int *)((long)plVar20 + 0x3c) * 0x18;
              plVar23 = (long *)(lVar13 + -8);
              pcVar24 = (char *)(lVar13 + -0x17);
              FUN_00fd85b8(*plVar20,(long)*pcVar24,*plVar23);
              *plVar23 = 0;
              if (lVar9 == 0) {
                cVar14 = '\0';
              }
              else {
                cVar14 = -4;
                *plVar23 = lVar9;
              }
              lVar13 = plVar20[1];
              *pcVar24 = cVar14;
              if (lVar13 == 0) goto LAB_0101ddac;
            }
            *(undefined1 *)(lVar13 + (long)*(int *)((long)plVar20 + 0x3c) * 0x18 + -0x15) = 0x80;
          }
LAB_0101ddac:
          uVar26 = uVar26 + 1;
        } while (uVar26 != uVar27);
      }
      FUN_00ff4408(plVar20,0x21,iVar7,iVar12,(ulong)(uVar2 - 1));
    }
    else {
      FUN_0102d750(param_1,*(undefined4 *)(param_6 + 4),param_8,uVar27,iVar7);
    }
    if ((plVar17 == (long *)0x0) && (0 < *(int *)(param_2 + 0x10))) {
      uVar6 = FUN_00ff4408(plVar20,0x8a,*(int *)(param_2 + 0x10),0,0xffffffff);
      FUN_00ff4408(plVar20,0x10,0,param_8,0);
      uVar5 = *(uint *)((long)plVar20 + 0x3c);
      if (uVar6 < uVar5) {
        *(uint *)(plVar20[1] + (ulong)uVar6 * 0x18 + 8) = uVar5;
      }
      *(uint *)(plVar20[6] + 100) = uVar5 - 1;
    }
  }
  switch(bVar3) {
  case 1:
    if (*(char *)(param_1 + 0x1f) == '\0') {
      iVar12 = *(int *)(param_1 + 0x54) + 1;
      *(int *)(param_1 + 0x54) = iVar12;
    }
    else {
      bVar3 = *(char *)(param_1 + 0x1f) - 1;
      *(byte *)(param_1 + 0x1f) = bVar3;
      iVar12 = *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24);
    }
    FUN_00ff4408(plVar20,0x31,iVar7,uVar27,iVar12);
    FUN_00ff4408(plVar20,0x6e,iVar11,iVar12,0);
    if ((iVar12 == 0) || (bVar3 = *(byte *)(param_1 + 0x1f), 7 < bVar3)) break;
    if (*(int *)(param_1 + 0x94) == iVar12) {
      param_1 = param_1 + 0x88;
    }
    else if (*(int *)(param_1 + 0xa8) == iVar12) {
      param_1 = param_1 + 0x9c;
    }
    else if (*(int *)(param_1 + 0xbc) == iVar12) {
      param_1 = param_1 + 0xb0;
    }
    else if (*(int *)(param_1 + 0xd0) == iVar12) {
      param_1 = param_1 + 0xc4;
    }
    else if (*(int *)(param_1 + 0xe4) == iVar12) {
      param_1 = param_1 + 0xd8;
    }
    else if (*(int *)(param_1 + 0xf8) == iVar12) {
      param_1 = param_1 + 0xec;
    }
    else if (*(int *)(param_1 + 0x10c) == iVar12) {
      param_1 = param_1 + 0x100;
    }
    else if (*(int *)(param_1 + 0x120) == iVar12) {
      param_1 = param_1 + 0x114;
    }
    else if (*(int *)(param_1 + 0x134) == iVar12) {
      param_1 = param_1 + 0x128;
    }
    else {
      if (*(int *)(param_1 + 0x148) != iVar12) {
LAB_0101ead4:
        *(byte *)(param_1 + 0x1f) = bVar3 + 1;
        *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar12;
        goto joined_r0x0101ea34;
      }
      param_1 = param_1 + 0x13c;
    }
    *(undefined1 *)(param_1 + 6) = 1;
    goto joined_r0x0101ea34;
  case 2:
    uVar10 = 0x6f;
    goto LAB_0101e160;
  case 3:
    uVar10 = 0x19;
    uVar27 = 0;
    iVar7 = iVar11;
    iVar11 = 1;
LAB_0101e160:
    FUN_00ff4408(plVar20,uVar10,iVar11,iVar7,uVar27);
    goto joined_r0x0101ea34;
  case 5:
  case 6:
  case 0xc:
  case 0xe:
    iVar12 = local_88 + 1;
    if (local_88 < *(int *)(param_1 + 0x44)) {
      iVar8 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - iVar12;
      *(int *)(param_1 + 0x48) = iVar8 + iVar12;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x54) + 1;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar12;
    }
    FUN_00ff4408(plVar20,0x31,iVar7,uVar27,iVar8 + local_88);
    if (bVar3 == 6) {
      iVar7 = FUN_00ff4408(plVar20,0x45,iVar11 + 1,*(int *)((long)plVar20 + 0x3c) + 4,iVar8);
      if ((plVar20[1] != 0) && (*(char *)(*plVar20 + 0x51) == '\0')) {
        if (iVar7 < 0) {
          iVar7 = *(int *)((long)plVar20 + 0x3c) + -1;
        }
        lVar9 = plVar20[1] + (long)iVar7 * 0x18;
        FUN_00fd85b8(*plVar20,(long)*(char *)(lVar9 + 1),*(undefined8 *)(lVar9 + 0x10));
        *(undefined8 *)(lVar9 + 0x10) = 0;
        *(undefined4 *)(lVar9 + 0x10) = 0;
        *(undefined1 *)(lVar9 + 1) = 0xf2;
      }
      FUN_00ff4408(plVar20,0x6e,iVar11 + 1,iVar8,0);
    }
    if (plVar17 == (long *)0x0) {
      if (*(char *)(param_1 + 0x1f) == '\0') {
        iVar7 = *(int *)(param_1 + 0x54) + 1;
        *(int *)(param_1 + 0x54) = iVar7;
      }
      else {
        bVar3 = *(char *)(param_1 + 0x1f) - 1;
        *(byte *)(param_1 + 0x1f) = bVar3;
        iVar7 = *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24);
      }
      FUN_00ff4408(plVar20,0x4a,iVar11,iVar7,0);
      FUN_00ff4408(plVar20,0x4b,iVar11,iVar8,iVar7);
      if (plVar20[1] != 0) {
        *(undefined1 *)(plVar20[1] + (long)*(int *)((long)plVar20 + 0x3c) * 0x18 + -0x15) = 8;
      }
      if (iVar7 != 0) {
        bVar3 = *(byte *)(param_1 + 0x1f);
        if (bVar3 < 8) {
          if (*(int *)(param_1 + 0x94) == iVar7) {
            lVar9 = param_1 + 0x88;
          }
          else if (*(int *)(param_1 + 0xa8) == iVar7) {
            lVar9 = param_1 + 0x9c;
          }
          else if (*(int *)(param_1 + 0xbc) == iVar7) {
            lVar9 = param_1 + 0xb0;
          }
          else if (*(int *)(param_1 + 0xd0) == iVar7) {
            lVar9 = param_1 + 0xc4;
          }
          else if (*(int *)(param_1 + 0xe4) == iVar7) {
            lVar9 = param_1 + 0xd8;
          }
          else if (*(int *)(param_1 + 0xf8) == iVar7) {
            lVar9 = param_1 + 0xec;
          }
          else if (*(int *)(param_1 + 0x10c) == iVar7) {
            lVar9 = param_1 + 0x100;
          }
          else if (*(int *)(param_1 + 0x120) == iVar7) {
            lVar9 = param_1 + 0x114;
          }
          else if (*(int *)(param_1 + 0x134) == iVar7) {
            lVar9 = param_1 + 0x128;
          }
          else {
            if (*(int *)(param_1 + 0x148) != iVar7) {
              *(byte *)(param_1 + 0x1f) = bVar3 + 1;
              *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar7;
              goto LAB_0101e084;
            }
            lVar9 = param_1 + 0x13c;
          }
          *(undefined1 *)(lVar9 + 6) = 1;
        }
      }
    }
    else {
      FUN_0102d93c(param_1,plVar17,param_2,iVar8 + local_88,1,local_88);
    }
LAB_0101e084:
    lVar9 = 0;
    do {
      lVar13 = param_1 + lVar9;
      iVar11 = *(int *)(lVar13 + 0x94);
      if (iVar8 <= iVar11 && iVar11 < iVar8 + iVar12) {
        if (*(char *)(lVar13 + 0x8e) != '\0') {
          bVar3 = *(byte *)(param_1 + 0x1f);
          if (bVar3 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar3 + 1;
            *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar11;
          }
          *(undefined1 *)(lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar13 + 0x94) = 0;
      }
      lVar9 = lVar9 + 0x14;
    } while ((int)lVar9 != 200);
    if (*(int *)(param_1 + 0x44) <= local_88) {
      *(int *)(param_1 + 0x44) = iVar12;
      *(int *)(param_1 + 0x48) = iVar8;
      goto joined_r0x0101ea34;
    }
    break;
  case 7:
  case 8:
    puVar25 = *(uint **)(param_7 + 0x10);
    uVar5 = *puVar25;
    if (*(char *)(param_1 + 0x1f) == '\0') {
      iVar12 = *(int *)(param_1 + 0x54) + 1;
      *(int *)(param_1 + 0x54) = iVar12;
    }
    else {
      bVar4 = *(char *)(param_1 + 0x1f) - 1;
      *(byte *)(param_1 + 0x1f) = bVar4;
      iVar12 = *(int *)(param_1 + (ulong)bVar4 * 4 + 0x24);
    }
    iVar8 = uVar5 + 2;
    if (*(int *)(param_1 + 0x44) < iVar8) {
      iVar21 = *(int *)(param_1 + 0x54) + 1;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + iVar8;
    }
    else {
      iVar21 = *(int *)(param_1 + 0x48);
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - iVar8;
      *(int *)(param_1 + 0x48) = iVar21 + iVar8;
    }
    iVar19 = iVar21 + uVar5 + 1;
    if (bVar3 == 8) {
      uVar6 = FUN_00ff4408(plVar20,0x45,iVar11 + 1,0,iVar7);
      if ((plVar20[1] != 0) && (*(char *)(*plVar20 + 0x51) == '\0')) {
        uVar16 = uVar6;
        if ((int)uVar6 < 0) {
          uVar16 = *(int *)((long)plVar20 + 0x3c) - 1;
        }
        lVar9 = plVar20[1] + (long)(int)uVar16 * 0x18;
        FUN_00fd85b8(*plVar20,(long)*(char *)(lVar9 + 1),*(undefined8 *)(lVar9 + 0x10));
        *(undefined8 *)(lVar9 + 0x10) = 0;
        *(uint *)(lVar9 + 0x10) = uVar2;
        *(undefined1 *)(lVar9 + 1) = 0xf2;
      }
      FUN_00ff4408(plVar20,0x31,iVar7,uVar27,iVar19);
      FUN_00ff4408(plVar20,0x6e,iVar11 + 1,iVar19,0);
      if (plVar20[1] != 0) {
        *(undefined1 *)(plVar20[1] + (long)*(int *)((long)plVar20 + 0x3c) * 0x18 + -0x15) = 0x10;
      }
    }
    else {
      FUN_00ff4408(plVar20,0x31,iVar7,uVar27,iVar19);
      uVar6 = 0;
    }
    if (0 < (int)uVar5) {
      lVar9 = 0;
      iVar19 = iVar21;
      do {
        FUN_00ff4408(plVar20,0x22,
                     iVar7 + -1 + (uint)*(ushort *)(*(long *)(puVar25 + 2) + lVar9 + 0x1c),iVar19,0)
        ;
        iVar19 = iVar19 + 1;
        lVar9 = lVar9 + 0x20;
      } while ((ulong)uVar5 * 0x20 != lVar9);
    }
    FUN_00ff4408(plVar20,0x49,iVar11,iVar21 + uVar5,0);
    FUN_00ff4408(plVar20,0x31,iVar21,iVar8,iVar12);
    FUN_00ff4408(plVar20,0x6e,iVar11,iVar12,0);
    if (uVar6 != 0) {
      uVar2 = *(uint *)((long)plVar20 + 0x3c);
      if (uVar6 < uVar2) {
        *(uint *)(plVar20[1] + (ulong)uVar6 * 0x18 + 8) = uVar2;
      }
      *(uint *)(plVar20[6] + 100) = uVar2 - 1;
    }
    if (iVar12 != 0) {
      bVar3 = *(byte *)(param_1 + 0x1f);
      if (bVar3 < 8) {
        if (*(int *)(param_1 + 0x94) == iVar12) {
          lVar9 = param_1 + 0x88;
        }
        else if (*(int *)(param_1 + 0xa8) == iVar12) {
          lVar9 = param_1 + 0x9c;
        }
        else if (*(int *)(param_1 + 0xbc) == iVar12) {
          lVar9 = param_1 + 0xb0;
        }
        else if (*(int *)(param_1 + 0xd0) == iVar12) {
          lVar9 = param_1 + 0xc4;
        }
        else if (*(int *)(param_1 + 0xe4) == iVar12) {
          lVar9 = param_1 + 0xd8;
        }
        else if (*(int *)(param_1 + 0xf8) == iVar12) {
          lVar9 = param_1 + 0xec;
        }
        else if (*(int *)(param_1 + 0x10c) == iVar12) {
          lVar9 = param_1 + 0x100;
        }
        else if (*(int *)(param_1 + 0x120) == iVar12) {
          lVar9 = param_1 + 0x114;
        }
        else if (*(int *)(param_1 + 0x134) == iVar12) {
          lVar9 = param_1 + 0x128;
        }
        else {
          if (*(int *)(param_1 + 0x148) != iVar12) {
            *(byte *)(param_1 + 0x1f) = bVar3 + 1;
            *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar12;
            goto LAB_0101e96c;
          }
          lVar9 = param_1 + 0x13c;
        }
        *(undefined1 *)(lVar9 + 6) = 1;
      }
    }
LAB_0101e96c:
    lVar9 = 0;
    do {
      lVar13 = param_1 + lVar9;
      iVar11 = *(int *)(lVar13 + 0x94);
      if (iVar21 <= iVar11 && iVar11 < iVar21 + iVar8) {
        if (*(char *)(lVar13 + 0x8e) != '\0') {
          bVar3 = *(byte *)(param_1 + 0x1f);
          if (bVar3 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar3 + 1;
            *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar11;
          }
          *(undefined1 *)(lVar13 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar13 + 0x94) = 0;
      }
      lVar9 = lVar9 + 0x14;
    } while ((int)lVar9 != 200);
    if (*(int *)(param_1 + 0x44) < iVar8) {
      *(int *)(param_1 + 0x44) = iVar8;
      *(int *)(param_1 + 0x48) = iVar21;
      goto joined_r0x0101ea34;
    }
    break;
  case 9:
  case 0xd:
    if (plVar17 != (long *)0x0) {
LAB_0101e4e4:
      FUN_0102d93c(param_1,plVar17,param_2,iVar7,uVar27,local_88);
      return;
    }
    if (bVar3 != 0xd) {
      FUN_00ff4408(plVar20,0x23,iVar7,uVar27,0);
      lVar9 = 0;
      do {
        lVar13 = param_1 + lVar9;
        iVar11 = *(int *)(lVar13 + 0x94);
        if (iVar7 <= iVar11 && iVar11 < (int)(iVar7 + uVar2)) {
          if (*(char *)(lVar13 + 0x8e) != '\0') {
            bVar3 = *(byte *)(param_1 + 0x1f);
            if (bVar3 < 8) {
              *(byte *)(param_1 + 0x1f) = bVar3 + 1;
              *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar11;
            }
            *(undefined1 *)(lVar13 + 0x8e) = 0;
          }
          *(undefined4 *)(lVar13 + 0x94) = 0;
        }
        lVar9 = lVar9 + 0x14;
      } while ((int)lVar9 != 200);
      break;
    }
    FUN_00ff4408(plVar20,0x16,*(undefined4 *)(param_7 + 4),0,0);
    goto LAB_0101ea9c;
  case 10:
    if (plVar17 != (long *)0x0) {
      uVar27 = 1;
      goto LAB_0101e4e4;
    }
    goto LAB_0101ea9c;
  case 0xb:
    param_7 = param_7 + 1;
    bVar3 = *param_7;
    bVar4 = thunk_FUN_01011c60(**(undefined8 **)(param_3 + 2));
    if ((bVar3 == 0) || (bVar4 == 0)) {
      bVar15 = 0x41;
      if (bVar4 != 0 || bVar3 != 0) {
        bVar15 = bVar4 + bVar3;
      }
    }
    else {
      bVar15 = 0x43;
      if (bVar4 < 0x43 && bVar3 < 0x43) {
        bVar15 = 0x41;
      }
    }
    *param_7 = bVar15;
    if (plVar17 != (long *)0x0) {
      uVar27 = 1;
      goto LAB_0101e4e4;
    }
    if (*(char *)(param_1 + 0x1f) == '\0') {
      iVar12 = *(int *)(param_1 + 0x54) + 1;
      *(int *)(param_1 + 0x54) = iVar12;
    }
    else {
      bVar3 = *(char *)(param_1 + 0x1f) - 1;
      *(byte *)(param_1 + 0x1f) = bVar3;
      iVar12 = *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24);
    }
    iVar8 = FUN_00ff4408(plVar20,0x31,iVar7,1,iVar12,local_88);
    if ((plVar20[1] != 0) && (*(char *)(*plVar20 + 0x51) == '\0')) {
      if (iVar8 < 0) {
        iVar8 = *(int *)((long)plVar20 + 0x3c) + -1;
      }
      lVar9 = plVar20[1] + (long)iVar8 * 0x18;
      FUN_00fd85b8(*plVar20,(long)*(char *)(lVar9 + 1),*(undefined8 *)(lVar9 + 0x10));
      *(undefined8 *)(lVar9 + 0x10) = 0;
      uVar10 = FUN_00ff4524(*plVar20,param_7,1);
      *(undefined8 *)(lVar9 + 0x10) = uVar10;
      *(undefined1 *)(lVar9 + 1) = 0xff;
    }
    lVar13 = 0;
    lVar9 = param_1 + 0x88;
    do {
      lVar1 = param_1 + lVar13;
      if (*(int *)(lVar1 + 0x94) == iVar7) {
        if (*(char *)(lVar1 + 0x8e) != '\0') {
          bVar3 = *(byte *)(param_1 + 0x1f);
          if (bVar3 < 8) {
            *(byte *)(param_1 + 0x1f) = bVar3 + 1;
            *(int *)(param_1 + (ulong)bVar3 * 4 + 0x24) = iVar7;
          }
          *(undefined1 *)(lVar1 + 0x8e) = 0;
        }
        *(undefined4 *)(lVar1 + 0x94) = 0;
      }
      lVar13 = lVar13 + 0x14;
    } while ((int)lVar13 != 200);
    FUN_00ff4408(plVar20,0x6e,iVar11,iVar12,0);
    if ((iVar12 != 0) && (bVar3 = *(byte *)(param_1 + 0x1f), bVar3 < 8)) {
      if (*(int *)(param_1 + 0x94) != iVar12) {
        if (*(int *)(param_1 + 0xa8) == iVar12) {
          lVar9 = param_1 + 0x9c;
        }
        else if (*(int *)(param_1 + 0xbc) == iVar12) {
          lVar9 = param_1 + 0xb0;
        }
        else if (*(int *)(param_1 + 0xd0) == iVar12) {
          lVar9 = param_1 + 0xc4;
        }
        else if (*(int *)(param_1 + 0xe4) == iVar12) {
          lVar9 = param_1 + 0xd8;
        }
        else if (*(int *)(param_1 + 0xf8) == iVar12) {
          lVar9 = param_1 + 0xec;
        }
        else if (*(int *)(param_1 + 0x10c) == iVar12) {
          lVar9 = param_1 + 0x100;
        }
        else if (*(int *)(param_1 + 0x120) == iVar12) {
          lVar9 = param_1 + 0x114;
        }
        else if (*(int *)(param_1 + 0x134) == iVar12) {
          lVar9 = param_1 + 0x128;
        }
        else {
          if (*(int *)(param_1 + 0x148) != iVar12) goto LAB_0101ead4;
          lVar9 = param_1 + 0x13c;
        }
      }
      *(undefined1 *)(lVar9 + 6) = 1;
    }
  }
joined_r0x0101ea34:
  if (plVar17 == (long *)0x0) {
LAB_0101ea9c:
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_00ff4408(plVar20,0x8c,*(int *)(param_2 + 0xc),param_9,0);
      return;
    }
  }
  return;
}

