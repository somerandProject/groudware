// rea decompile_all
// name: FUN_01032bc8
// address: 0x1032bc8
// body: available
// range: 0x1032bc8-0x1033d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01032bc8(long *param_1,long *param_2,long param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7,char param_8,byte param_9,undefined4 param_10,
                 undefined4 *param_11)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  ushort uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  char *pcVar16;
  undefined8 uVar17;
  uint uVar18;
  byte bVar19;
  char cVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  long lVar27;
  long *plVar28;
  ulong uVar29;
  int *piVar30;
  uint uVar31;
  long lVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  long *plVar35;
  undefined8 *puVar36;
  undefined4 local_100;
  uint local_b4;
  long local_a8;
  undefined1 auStack_6c [12];
  
  plVar28 = (long *)param_1[2];
  lVar32 = *param_1;
  if (plVar28 == (long *)0x0) {
    plVar28 = (long *)FUN_00fb9b4c(lVar32,0x128);
    if (plVar28 == (long *)0x0) {
      param_1[2] = 0;
      lVar22 = param_1[0x38];
    }
    else {
      lVar22 = *(long *)(lVar32 + 8);
      *plVar28 = lVar32;
      if (lVar22 != 0) {
        *(long **)(lVar22 + 0x50) = plVar28;
      }
      plVar28[10] = 0;
      plVar28[0xb] = lVar22;
      *(long **)(lVar32 + 8) = plVar28;
      *(undefined4 *)((long)plVar28 + 0x44) = 0x26bceaa5;
      plVar28[6] = (long)param_1;
      param_1[2] = (long)plVar28;
      FUN_00ff4408(plVar28,0x9b,0,0,0);
      lVar22 = param_1[0x38];
    }
    if ((lVar22 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  sVar6 = *(short *)((long)param_2 + 0x3e);
  if ((*(byte *)((long)param_2 + 0x46) >> 5 & 1) == 0) {
    local_a8 = 0;
    uVar25 = 1;
  }
  else {
    plVar35 = param_2 + 2;
    do {
      local_a8 = *plVar35;
      plVar35 = (long *)(local_a8 + 0x28);
    } while ((*(byte *)(local_a8 + 0x5b) & 3) != 2);
    uVar25 = (uint)*(ushort *)(local_a8 + 0x56);
  }
  uVar26 = (uint)param_9;
  uVar1 = param_6 + 1;
  if (0 < sVar6) {
    uVar29 = 0;
    lVar22 = 0x28;
    do {
      if (uVar29 != ((long)*(short *)((long)param_2 + 0x3c) & 0xffffffffU)) {
        lVar23 = param_2[1];
        bVar19 = *(byte *)(lVar23 + lVar22);
        if (bVar19 != 0) {
          uVar11 = 2;
          if (bVar19 != 10) {
            uVar11 = (uint)bVar19;
          }
          if (uVar26 != 10) {
            uVar11 = uVar26;
          }
          if ((uVar11 == 5) && (uVar11 = 2, *(long *)(lVar23 + lVar22 + -0x20) != 0)) {
            uVar11 = 5;
          }
          switch(uVar11) {
          case 2:
            plVar35 = param_1;
            if ((long *)param_1[0x38] != (long *)0x0) {
              plVar35 = (long *)param_1[0x38];
            }
            *(undefined1 *)((long)plVar35 + 0x21) = 1;
          case 1:
          case 3:
            lVar15 = FUN_00fbcaf4(lVar32,"%s.%s",*param_2,*(undefined8 *)(lVar23 + lVar22 + -0x28));
            iVar12 = FUN_00ff4408(plVar28,0x17,0x513,uVar11,uVar1 + (int)uVar29);
            lVar23 = *plVar28;
            if ((plVar28[1] == 0) || (*(char *)(lVar23 + 0x51) != '\0')) {
              if (lVar15 != 0) {
                FUN_00faf0e0(lVar23,lVar15);
              }
            }
            else {
              if (iVar12 < 0) {
                iVar12 = *(int *)((long)plVar28 + 0x3c) + -1;
              }
              lVar27 = plVar28[1] + (long)iVar12 * 0x18;
              pcVar16 = (char *)(lVar27 + 1);
              plVar35 = (long *)(lVar27 + 0x10);
              FUN_00fd85b8(lVar23,(long)*pcVar16,*plVar35);
              *plVar35 = 0;
              if (lVar15 == 0) {
                *pcVar16 = '\0';
              }
              else {
                *plVar35 = lVar15;
                *pcVar16 = -1;
              }
            }
            if (plVar28[1] != 0) {
              *(undefined1 *)(plVar28[1] + (long)*(int *)((long)plVar28 + 0x3c) * 0x18 + -0x15) = 1;
            }
            break;
          case 4:
            FUN_00ff4408(plVar28,0x4c,uVar1 + (int)uVar29,param_10,0);
            break;
          default:
            uVar24 = uVar1 + uVar29;
            uVar11 = FUN_00ff4408(plVar28,0x4d,uVar24 & 0xffffffff,0,0);
            pcVar16 = *(char **)(param_2[1] + lVar22 + -0x20);
            if ((pcVar16 == (char *)0x0) || (*pcVar16 != -0x61)) {
              iVar12 = FUN_0100b65c(param_1,pcVar16,uVar24 & 0xffffffff);
              if (((int)uVar24 != iVar12) && (lVar23 = param_1[2], lVar23 != 0)) {
                uVar17 = 0x22;
                goto LAB_01032f04;
              }
            }
            else {
              lVar23 = param_1[2];
              iVar12 = *(int *)(pcVar16 + 0x2c);
              uVar17 = 0x21;
LAB_01032f04:
              FUN_00ff4408(lVar23,uVar17,iVar12,uVar24 & 0xffffffff,0);
            }
            uVar31 = *(uint *)((long)plVar28 + 0x3c);
            if (uVar11 < uVar31) {
              *(uint *)(plVar28[1] + (ulong)uVar11 * 0x18 + 8) = uVar31;
            }
            *(uint *)(plVar28[6] + 100) = uVar31 - 1;
          }
        }
      }
      uVar29 = uVar29 + 1;
      lVar22 = lVar22 + 0x30;
    } while (((long)sVar6 & 0xffffffffU) != uVar29);
  }
  piVar30 = (int *)param_2[6];
  if (((piVar30 != (int *)0x0) && ((*(byte *)(lVar32 + 0x2d) >> 5 & 1) == 0)) &&
     (iVar12 = *piVar30, *(uint *)(param_1 + 0xd) = uVar1, 0 < iVar12)) {
    lVar23 = 0;
    lVar22 = 0;
    puVar36 = (undefined8 *)plVar28[6];
    uVar11 = 2;
    if (uVar26 != 10) {
      uVar11 = uVar26;
    }
    do {
      uVar31 = *(uint *)(puVar36 + 0xf);
      *(uint *)(puVar36 + 0xf) = uVar31 + 1;
      if ((uVar31 & uVar31 - 1) == 0) {
        uVar17 = *puVar36;
        uVar34 = puVar36[0x10];
        lVar15 = FUN_00fc76fc(uVar17,uVar34,
                              -(ulong)((uVar31 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                              (ulong)(uVar31 << 1 | 1) << 2);
        if (lVar15 == 0) {
          FUN_00faf0e0(uVar17,uVar34);
        }
        puVar36[0x10] = lVar15;
      }
      else {
        lVar15 = puVar36[0x10];
      }
      if (lVar15 != 0) {
        *(undefined4 *)(lVar15 + (long)(int)uVar31 * 4) = 0xffffffff;
      }
      FUN_0101287c(param_1,*(undefined8 *)(*(long *)(piVar30 + 2) + lVar23),~uVar31,0x10);
      if (uVar11 == 4) {
        FUN_00ff4408(plVar28,0x10,0,param_10,0);
        puVar36 = (undefined8 *)plVar28[6];
      }
      else {
        lVar15 = *(long *)(*(long *)(piVar30 + 2) + lVar23 + 8);
        if (lVar15 == 0) {
          lVar15 = *param_2;
        }
        uVar7 = 2;
        if (uVar11 != 5) {
          uVar7 = uVar11;
        }
        FUN_0100fd58(param_1,0x113,uVar7,lVar15,0,3);
        puVar36 = (undefined8 *)plVar28[6];
        uVar11 = uVar7;
      }
      if ((-1 < (int)uVar31) && (puVar36[0x10] != 0)) {
        *(undefined4 *)(puVar36[0x10] + (ulong)uVar31 * 4) = *(undefined4 *)((long)plVar28 + 0x3c);
      }
      lVar22 = lVar22 + 1;
      iVar12 = *piVar30;
      lVar23 = lVar23 + 0x20;
      *(int *)((long)puVar36 + 100) = *(int *)((long)plVar28 + 0x3c) + -1;
    } while (lVar22 < iVar12);
  }
  uVar11 = 0;
  uVar31 = 0;
  local_100 = 0;
  if ((param_8 == '\0') || (local_a8 != 0)) goto LAB_010333dc;
  puVar36 = (undefined8 *)plVar28[6];
  uVar11 = *(uint *)(puVar36 + 0xf);
  *(uint *)(puVar36 + 0xf) = uVar11 + 1;
  if ((uVar11 & uVar11 - 1) == 0) {
    uVar17 = *puVar36;
    uVar34 = puVar36[0x10];
    lVar22 = FUN_00fc76fc(uVar17,uVar34,
                          -(ulong)((uVar11 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar11 << 1 | 1) << 2);
    if (lVar22 == 0) {
      FUN_00faf0e0(uVar17,uVar34);
    }
    puVar36[0x10] = lVar22;
  }
  else {
    lVar22 = puVar36[0x10];
  }
  if (lVar22 != 0) {
    *(undefined4 *)(lVar22 + (long)(int)uVar11 * 4) = 0xffffffff;
  }
  uVar7 = ~uVar11;
  uVar31 = 2;
  if (*(byte *)((long)param_2 + 0x47) != 10) {
    uVar31 = (uint)*(byte *)((long)param_2 + 0x47);
  }
  if (uVar26 != 10) {
    uVar31 = uVar26;
  }
  if (param_7 != 0) {
    FUN_00ff4408(plVar28,0x4f,param_6,uVar7,param_7);
    if (plVar28[1] != 0) {
      *(undefined1 *)(plVar28[1] + (long)*(int *)((long)plVar28 + 0x3c) * 0x18 + -0x15) = 0x90;
    }
  }
  uVar29 = 0;
  if ((uVar26 == 5) || (uVar31 != 5)) {
LAB_01033258:
    FUN_00ff4408(plVar28,0x46,param_4,uVar7,param_6);
    if (uVar31 - 1 < 3) {
LAB_01033304:
      if ((short)*(ushort *)((long)param_2 + 0x3c) < 0) {
        uVar17 = FUN_00fbcaf4(*param_1,"%s.rowid",*param_2);
        uVar34 = 0xa13;
      }
      else {
        uVar17 = FUN_00fbcaf4(*param_1,"%s.%s",*param_2,
                              *(undefined8 *)
                               (param_2[1] + (ulong)*(ushort *)((long)param_2 + 0x3c) * 0x30));
        uVar34 = 0x613;
      }
      FUN_0100fd58(param_1,uVar34,uVar31,uVar17,0xff,2);
    }
    else {
      if (uVar31 != 4) {
        if (uVar31 == 5) goto LAB_0103328c;
        uVar31 = 2;
        goto LAB_01033304;
      }
      FUN_00ff4408(plVar28,0x10,0,param_10,0);
    }
    local_100 = 0;
  }
  else {
    lVar22 = param_2[2];
    if (lVar22 != 0) {
      do {
        if (*(byte *)(lVar22 + 0x5a) - 3 < 2) {
          uVar29 = FUN_00ff4408(plVar28,0x10,0,0,0);
          uVar29 = uVar29 & 0xffffffff;
          goto LAB_01033258;
        }
        lVar22 = *(long *)(lVar22 + 0x28);
      } while (lVar22 != 0);
      uVar29 = 0;
      goto LAB_01033258;
    }
    FUN_00ff4408(plVar28,0x46,param_4,uVar7,param_6);
    uVar29 = 0;
LAB_0103328c:
    if ((((*(byte *)(lVar32 + 0x2e) >> 2 & 1) == 0) || (-1 < *(char *)(*param_1 + 0x2e))) ||
       (lVar22 = FUN_0101a910(param_1,param_2), lVar22 == 0)) {
LAB_01033ce0:
      if (((*(byte *)(*param_1 + 0x2e) >> 3 & 1) == 0) ||
         (((lVar22 = FUN_00ff0b20(param_2[0xd] + 0x50,*param_2,auStack_6c), lVar22 == 0 ||
           (*(long *)(lVar22 + 0x10) == 0)) && (param_2[4] == 0)))) {
        local_100 = 1;
        if (param_2[2] != 0) {
          plVar35 = param_1;
          if ((long *)param_1[0x38] != (long *)0x0) {
            plVar35 = (long *)param_1[0x38];
          }
          *(undefined1 *)(plVar35 + 4) = 1;
          FUN_0102fe34(param_1,param_2,param_4,param_5,0);
        }
        goto LAB_0103336c;
      }
      lVar22 = 0;
    }
    else {
      bVar19 = 0;
      lVar23 = lVar22;
      do {
        if (*(char *)(lVar23 + 0x10) == 'm') {
          bVar19 = bVar19 | *(byte *)(lVar23 + 0x11);
        }
        lVar23 = *(long *)(lVar23 + 0x40);
      } while (lVar23 != 0);
      if (bVar19 == 0) goto LAB_01033ce0;
    }
    local_100 = 1;
    plVar35 = param_1;
    if ((long *)param_1[0x38] != (long *)0x0) {
      plVar35 = (long *)param_1[0x38];
    }
    *(undefined1 *)(plVar35 + 4) = 1;
    FUN_0102e864(param_1,param_2,lVar22,param_4,param_5,param_6,1,0,5,1);
  }
LAB_0103336c:
  uVar31 = (uint)uVar29;
  lVar22 = plVar28[6];
  if ((-1 < (int)uVar11) && (lVar23 = *(long *)(lVar22 + 0x80), lVar23 != 0)) {
    *(undefined4 *)(lVar23 + (ulong)uVar11 * 4) = *(undefined4 *)((long)plVar28 + 0x3c);
  }
  *(int *)(lVar22 + 100) = *(int *)((long)plVar28 + 0x3c) + -1;
  if (uVar31 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_00ff4408(plVar28,0x10,0,0,0);
    uVar7 = *(uint *)((long)plVar28 + 0x3c);
    if (uVar31 < uVar7) {
      *(uint *)(plVar28[1] + uVar29 * 0x18 + 8) = uVar7;
    }
    *(uint *)(plVar28[6] + 100) = uVar7 - 1;
  }
LAB_010333dc:
  lVar22 = param_2[2];
  if (lVar22 != 0) {
    lVar23 = 0;
    iVar12 = -1;
    bVar9 = false;
    do {
      if (*(int *)(param_3 + lVar23 * 4) != 0) {
        if (!bVar9) {
          FUN_01032aa4(plVar28,param_2,(ulong)uVar1);
          bVar9 = true;
        }
        puVar36 = (undefined8 *)plVar28[6];
        uVar7 = *(uint *)(puVar36 + 0xf);
        *(uint *)(puVar36 + 0xf) = uVar7 + 1;
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar17 = *puVar36;
          uVar34 = puVar36[0x10];
          lVar15 = FUN_00fc76fc(uVar17,uVar34,
                                -(ulong)((uVar7 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar7 << 1 | 1) << 2);
          if (lVar15 == 0) {
            FUN_00faf0e0(uVar17,uVar34);
          }
          puVar36[0x10] = lVar15;
        }
        else {
          lVar15 = puVar36[0x10];
        }
        if (lVar15 != 0) {
          *(undefined4 *)(lVar15 + (long)(int)uVar7 * 4) = 0xffffffff;
        }
        uVar8 = ~uVar7;
        if (*(long *)(lVar22 + 0x48) != 0) {
          FUN_00ff4408(plVar28,0x1c,0,*(undefined4 *)(param_3 + lVar23 * 4),0);
          uVar17 = *(undefined8 *)(lVar22 + 0x48);
          *(uint *)(param_1 + 0xd) = uVar1;
          FUN_0100f594(param_1,uVar17,uVar8,0x10);
          *(undefined4 *)(param_1 + 0xd) = 0;
        }
        uVar5 = *(ushort *)(lVar22 + 0x58);
        uVar29 = (ulong)uVar5;
        uVar18 = (uint)uVar5;
        if (*(int *)((long)param_1 + 0x44) < (int)uVar18) {
          iVar2 = *(int *)((long)param_1 + 0x54) + 1;
          *(uint *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + (uint)uVar5;
        }
        else {
          iVar2 = (int)param_1[9];
          *(uint *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - uVar18;
          *(uint *)(param_1 + 9) = iVar2 + uVar18;
        }
        if (uVar5 != 0) {
          uVar24 = 0;
          do {
            sVar6 = *(short *)(*(long *)(lVar22 + 8) + uVar24 * 2);
            if ((sVar6 < 0) || (*(short *)((long)param_2 + 0x3c) == sVar6)) {
              iVar21 = iVar2 + (int)uVar24;
              if (iVar21 != iVar12) {
                if (*(long *)(lVar22 + 0x48) != 0) {
                  iVar21 = -1;
                }
                iVar13 = param_6;
                iVar12 = iVar21;
                goto LAB_01033570;
              }
            }
            else {
              iVar13 = uVar1 + (int)sVar6;
LAB_01033570:
              FUN_00ff4408(plVar28,0x22,iVar13,iVar2 + (int)uVar24,0);
              uVar29 = (ulong)*(ushort *)(lVar22 + 0x58);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < uVar29);
        }
        iVar21 = (int)lVar23 + param_5;
        FUN_00ff4408(plVar28,0x31,iVar2,uVar29,*(undefined4 *)(param_3 + lVar23 * 4));
        uVar5 = *(ushort *)(lVar22 + 0x58);
        lVar15 = 0;
        iVar13 = iVar2 + (uint)uVar5;
        do {
          iVar14 = *(int *)((long)param_1 + lVar15 + 0x94);
          if (iVar2 <= iVar14 && iVar14 < iVar13) {
            if (*(char *)((long)param_1 + lVar15 + 0x8e) != '\0') {
              bVar19 = *(byte *)((long)param_1 + 0x1f);
              if (bVar19 < 8) {
                *(byte *)((long)param_1 + 0x1f) = bVar19 + 1;
                *(int *)((long)param_1 + (ulong)bVar19 * 4 + 0x24) = iVar14;
              }
              *(undefined1 *)((long)param_1 + lVar15 + 0x8e) = 0;
            }
            *(undefined4 *)((long)param_1 + lVar15 + 0x94) = 0;
          }
          lVar15 = lVar15 + 0x14;
        } while ((int)lVar15 != 200);
        if (((param_7 == 0) || (param_8 != '\0')) || (local_a8 != lVar22)) {
          bVar19 = *(byte *)(lVar22 + 0x5a);
          if (bVar19 != 0) {
            uVar18 = 2;
            if (bVar19 != 10) {
              uVar18 = (uint)bVar19;
            }
            if (uVar26 != 10) {
              uVar18 = uVar26;
            }
            uVar5 = *(ushort *)(lVar22 + 0x56);
            iVar13 = FUN_00ff4408(plVar28,0x43,iVar21,uVar8,iVar2);
            if ((plVar28[1] != 0) && (*(char *)(*plVar28 + 0x51) == '\0')) {
              if (iVar13 < 0) {
                iVar13 = *(int *)((long)plVar28 + 0x3c) + -1;
              }
              lVar15 = plVar28[1] + (long)iVar13 * 0x18;
              FUN_00fd85b8(*plVar28,(long)*(char *)(lVar15 + 1),*(undefined8 *)(lVar15 + 0x10));
              *(undefined8 *)(lVar15 + 0x10) = 0;
              *(uint *)(lVar15 + 0x10) = (uint)uVar5;
              *(undefined1 *)(lVar15 + 1) = 0xf2;
            }
            iVar13 = iVar2;
            if (local_a8 != lVar22) {
              if (*(int *)((long)param_1 + 0x44) < (int)uVar25) {
                iVar13 = *(int *)((long)param_1 + 0x54) + 1;
                *(uint *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + uVar25;
              }
              else {
                iVar13 = (int)param_1[9];
                *(uint *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - uVar25;
                *(uint *)(param_1 + 9) = iVar13 + uVar25;
              }
            }
            if ((param_7 != 0) || (uVar18 == 5)) {
              if ((*(byte *)((long)param_2 + 0x46) >> 5 & 1) == 0) {
                FUN_00ff4408(plVar28,0x70,iVar21,iVar13,0);
                if (param_7 != 0) {
                  FUN_00ff4408(plVar28,0x4f,iVar13,uVar8,param_7);
                  if (plVar28[1] != 0) {
                    *(undefined1 *)
                     (plVar28[1] + (long)*(int *)((long)plVar28 + 0x3c) * 0x18 + -0x15) = 0x90;
                  }
                }
              }
              else {
                if ((local_a8 != lVar22) && (*(short *)(local_a8 + 0x56) != 0)) {
                  uVar29 = 0;
                  do {
                    if ((ulong)*(ushort *)(lVar22 + 0x58) != 0) {
                      uVar24 = 0;
                      do {
                        if (*(short *)(*(long *)(lVar22 + 8) + uVar24 * 2) ==
                            *(short *)(*(long *)(local_a8 + 8) + uVar29 * 2)) goto LAB_010338cc;
                        uVar24 = uVar24 + 1;
                      } while (*(ushort *)(lVar22 + 0x58) != uVar24);
                    }
                    uVar24 = 0xffffffff;
LAB_010338cc:
                    FUN_00ff4408(plVar28,0x2f,iVar21,(int)(short)uVar24,iVar13 + (int)uVar29);
                    uVar29 = uVar29 + 1;
                  } while (uVar29 < *(ushort *)(local_a8 + 0x56));
                }
                if (param_7 != 0) {
                  iVar21 = iVar2;
                  if ((*(byte *)(lVar22 + 0x5b) & 3) != 2) {
                    iVar21 = iVar13;
                  }
                  if (*(ushort *)(local_a8 + 0x56) != 0) {
                    uVar29 = 0;
                    uVar33 = 0x4e;
                    local_b4 = *(int *)((long)plVar28 + 0x3c) + (uint)*(ushort *)(local_a8 + 0x56);
                    do {
                      lVar15 = *param_1;
                      uVar17 = *(undefined8 *)(*(long *)(local_a8 + 0x40) + uVar29 * 8);
                      uVar4 = *(undefined1 *)(lVar15 + 0x4e);
                      cVar20 = *(char *)(lVar15 + 0xa1);
                      lVar15 = FUN_0100afbc(lVar15,uVar4,uVar17,cVar20);
                      if ((cVar20 == '\0') && ((lVar15 == 0 || (*(long *)(lVar15 + 0x18) == 0)))) {
                        lVar15 = FUN_0100b0e4(param_1,uVar4,lVar15,uVar17);
                      }
                      uVar3 = uVar8;
                      uVar10 = 0x4f;
                      if (uVar29 != *(ushort *)(local_a8 + 0x56) - 1) {
                        uVar3 = local_b4;
                        uVar10 = uVar33;
                      }
                      uVar33 = uVar10;
                      iVar14 = FUN_00ff4408(plVar28,uVar33,
                                            param_7 + 1 +
                                            (int)*(short *)(*(long *)(local_a8 + 8) + uVar29 * 2),
                                            uVar3,iVar21 + (int)uVar29);
                      lVar27 = plVar28[1];
                      if (lVar27 != 0) {
                        if (*(char *)(*plVar28 + 0x51) == '\0') {
                          if (iVar14 < 0) {
                            iVar14 = *(int *)((long)plVar28 + 0x3c) + -1;
                          }
                          lVar27 = lVar27 + (long)iVar14 * 0x18;
                          pcVar16 = (char *)(lVar27 + 1);
                          plVar35 = (long *)(lVar27 + 0x10);
                          FUN_00fd85b8(*plVar28,(long)*pcVar16,*plVar35);
                          *plVar35 = 0;
                          if (lVar15 == 0) {
                            cVar20 = '\0';
                          }
                          else {
                            cVar20 = -4;
                            *plVar35 = lVar15;
                          }
                          *pcVar16 = cVar20;
                          lVar27 = plVar28[1];
                          if (lVar27 == 0) goto LAB_0103397c;
                        }
                        *(undefined1 *)
                         (lVar27 + (long)*(int *)((long)plVar28 + 0x3c) * 0x18 + -0x15) = 0x90;
                      }
LAB_0103397c:
                      uVar29 = uVar29 + 1;
                      local_b4 = uVar3;
                    } while (uVar29 < *(ushort *)(local_a8 + 0x56));
                  }
                }
              }
            }
            if (uVar18 - 1 < 3) {
              FUN_0101a588(param_1,uVar18,lVar22);
              lVar15 = plVar28[6];
            }
            else if (uVar18 == 4) {
              FUN_00ff4408(plVar28,0x10,0,param_10,0);
              lVar15 = plVar28[6];
            }
            else {
              plVar35 = param_1;
              if ((long *)param_1[0x38] != (long *)0x0) {
                plVar35 = (long *)param_1[0x38];
              }
              *(undefined1 *)(plVar35 + 4) = 1;
              if ((((*(byte *)(lVar32 + 0x2e) >> 2 & 1) == 0) || (-1 < *(char *)(*param_1 + 0x2e)))
                 || (lVar15 = FUN_0101a910(param_1,param_2), lVar15 == 0)) {
LAB_01033b04:
                lVar15 = 0;
              }
              else {
                bVar19 = 0;
                lVar27 = lVar15;
                do {
                  if (*(char *)(lVar27 + 0x10) == 'm') {
                    bVar19 = bVar19 | *(byte *)(lVar27 + 0x11);
                  }
                  lVar27 = *(long *)(lVar27 + 0x40);
                } while (lVar27 != 0);
                if (bVar19 == 0) goto LAB_01033b04;
              }
              FUN_0102e864(param_1,param_2,lVar15,param_4,param_5,iVar13,uVar25,0,5,
                           local_a8 == lVar22);
              local_100 = 1;
              lVar15 = plVar28[6];
            }
            if ((-1 < (int)uVar7) && (*(long *)(lVar15 + 0x80) != 0)) {
              *(undefined4 *)(*(long *)(lVar15 + 0x80) + (ulong)uVar7 * 4) =
                   *(undefined4 *)((long)plVar28 + 0x3c);
            }
            lVar27 = 0;
            uVar5 = *(ushort *)(lVar22 + 0x58);
            *(int *)(lVar15 + 100) = *(int *)((long)plVar28 + 0x3c) + -1;
            do {
              iVar21 = *(int *)((long)param_1 + lVar27 + 0x94);
              if (iVar2 <= iVar21 && iVar21 < (int)(iVar2 + (uint)uVar5)) {
                if (*(char *)((long)param_1 + lVar27 + 0x8e) != '\0') {
                  bVar19 = *(byte *)((long)param_1 + 0x1f);
                  if (bVar19 < 8) {
                    *(byte *)((long)param_1 + 0x1f) = bVar19 + 1;
                    *(int *)((long)param_1 + (ulong)bVar19 * 4 + 0x24) = iVar21;
                  }
                  *(undefined1 *)((long)param_1 + lVar27 + 0x8e) = 0;
                }
                *(undefined4 *)((long)param_1 + lVar27 + 0x94) = 0;
              }
              lVar27 = lVar27 + 0x14;
            } while ((int)lVar27 != 200);
            if (*(int *)((long)param_1 + 0x44) < (int)(uint)uVar5) {
              *(uint *)((long)param_1 + 0x44) = (uint)uVar5;
              *(int *)(param_1 + 9) = iVar2;
            }
            if (iVar13 != iVar2) {
              lVar15 = 0;
              do {
                iVar2 = *(int *)((long)param_1 + lVar15 + 0x94);
                if (iVar13 <= iVar2 && iVar2 < (int)(iVar13 + uVar25)) {
                  if (*(char *)((long)param_1 + lVar15 + 0x8e) != '\0') {
                    bVar19 = *(byte *)((long)param_1 + 0x1f);
                    if (bVar19 < 8) {
                      *(byte *)((long)param_1 + 0x1f) = bVar19 + 1;
                      *(int *)((long)param_1 + (ulong)bVar19 * 4 + 0x24) = iVar2;
                    }
                    *(undefined1 *)((long)param_1 + lVar15 + 0x8e) = 0;
                  }
                  *(undefined4 *)((long)param_1 + lVar15 + 0x94) = 0;
                }
                lVar15 = lVar15 + 0x14;
              } while ((int)lVar15 != 200);
              if (*(int *)((long)param_1 + 0x44) < (int)uVar25) {
                *(uint *)((long)param_1 + 0x44) = uVar25;
                *(int *)(param_1 + 9) = iVar13;
              }
            }
            goto LAB_01033424;
          }
          lVar15 = 0;
          do {
            iVar21 = *(int *)((long)param_1 + lVar15 + 0x94);
            if (iVar2 <= iVar21 && iVar21 < iVar13) {
              if (*(char *)((long)param_1 + lVar15 + 0x8e) != '\0') {
                bVar19 = *(byte *)((long)param_1 + 0x1f);
                if (bVar19 < 8) {
                  *(byte *)((long)param_1 + 0x1f) = bVar19 + 1;
                  *(int *)((long)param_1 + (ulong)bVar19 * 4 + 0x24) = iVar21;
                }
                *(undefined1 *)((long)param_1 + lVar15 + 0x8e) = 0;
              }
              *(undefined4 *)((long)param_1 + lVar15 + 0x94) = 0;
            }
            lVar15 = lVar15 + 0x14;
          } while ((int)lVar15 != 200);
          if (*(int *)((long)param_1 + 0x44) < (int)(uint)uVar5) {
            *(uint *)((long)param_1 + 0x44) = (uint)uVar5;
            *(int *)(param_1 + 9) = iVar2;
          }
        }
        lVar15 = plVar28[6];
        if ((-1 < (int)uVar7) && (lVar27 = *(long *)(lVar15 + 0x80), lVar27 != 0)) {
          *(undefined4 *)(lVar27 + (ulong)uVar7 * 4) = *(undefined4 *)((long)plVar28 + 0x3c);
        }
        *(int *)(lVar15 + 100) = *(int *)((long)plVar28 + 0x3c) + -1;
      }
LAB_01033424:
      lVar22 = *(long *)(lVar22 + 0x28);
      lVar23 = lVar23 + 1;
    } while (lVar22 != 0);
  }
  if (uVar31 != 0) {
    FUN_00ff4408(plVar28,0x10,0,uVar31 + 1,0);
    uVar25 = *(uint *)((long)plVar28 + 0x3c);
    if (uVar11 < uVar25) {
      *(uint *)(plVar28[1] + (ulong)uVar11 * 0x18 + 8) = uVar25;
    }
    *(uint *)(plVar28[6] + 100) = uVar25 - 1;
  }
  *param_11 = local_100;
  return;
}

