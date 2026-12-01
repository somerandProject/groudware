// rea decompile_all
// name: FUN_01030d38
// address: 0x1030d38
// body: available
// range: 0x1030d38-0x103164b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1030fc0 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01030d38(long *param_1,undefined4 param_2,long param_3,long param_4,long *param_5,
                 int *param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char cVar11;
  long lVar12;
  long *plVar13;
  undefined1 uVar14;
  long *plVar15;
  int iVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 *puVar21;
  int *piVar22;
  undefined8 uVar23;
  int local_98;
  int local_8c;
  
  plVar15 = (long *)param_1[2];
  if (plVar15 == (long *)0x0) {
    lVar17 = *param_1;
    plVar15 = (long *)FUN_00fb9b4c(lVar17,0x128);
    if (plVar15 == (long *)0x0) {
      param_1[2] = 0;
      lVar17 = param_1[0x38];
    }
    else {
      lVar12 = *(long *)(lVar17 + 8);
      *plVar15 = lVar17;
      if (lVar12 != 0) {
        *(long **)(lVar12 + 0x50) = plVar15;
      }
      plVar15[10] = 0;
      plVar15[0xb] = lVar12;
      *(long **)(lVar17 + 8) = plVar15;
      *(undefined4 *)((long)plVar15 + 0x44) = 0x26bceaa5;
      plVar15[6] = (long)param_1;
      param_1[2] = (long)plVar15;
      FUN_00ff4408(plVar15,0x9b,0,0,0);
      lVar17 = param_1[0x38];
    }
    if ((lVar17 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
  }
  puVar21 = (undefined8 *)plVar15[6];
  lVar17 = param_1[10];
  uVar5 = *(uint *)(puVar21 + 0xf);
  *(uint *)(puVar21 + 0xf) = uVar5 + 1;
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar18 = *puVar21;
    uVar23 = puVar21[0x10];
    lVar12 = FUN_00fc76fc(uVar18,uVar23,
                          -(ulong)((uVar5 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                          (ulong)(uVar5 << 1 | 1) << 2);
    if (lVar12 == 0) {
      FUN_00faf0e0(uVar18,uVar23);
    }
    puVar21[0x10] = lVar12;
  }
  else {
    lVar12 = puVar21[0x10];
  }
  if (lVar12 != 0) {
    *(undefined4 *)(lVar12 + (long)(int)uVar5 * 4) = 0xffffffff;
  }
  uVar6 = ~uVar5;
  if (param_8 < 0) {
    FUN_00ff4408(plVar15,0x87,*(undefined1 *)((long)param_5 + 0x2c),uVar6,0);
  }
  iVar7 = (int)lVar17 + -1;
  uVar8 = *(uint *)(param_5 + 5);
  iVar10 = param_7 + 1;
  if (0 < (int)uVar8) {
    lVar17 = 0;
    do {
      FUN_00ff4408(plVar15,0x4c,param_6[lVar17] + iVar10,uVar6,0);
      uVar8 = *(uint *)(param_5 + 5);
      lVar17 = lVar17 + 1;
    } while (lVar17 < (int)uVar8);
  }
  if (param_9 == 0) {
    if (param_4 == 0) {
      if (*(char *)((long)param_1 + 0x1f) == '\0') {
        iVar16 = *(int *)((long)param_1 + 0x54) + 1;
        *(int *)((long)param_1 + 0x54) = iVar16;
      }
      else {
        bVar2 = *(char *)((long)param_1 + 0x1f) - 1;
        *(byte *)((long)param_1 + 0x1f) = bVar2;
        iVar16 = *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24);
      }
      FUN_00ff4408(plVar15,0x22,*param_6 + iVar10,iVar16,0);
      uVar8 = FUN_00ff4408(plVar15,0x26,iVar16,0,0);
      if ((param_8 == 1) && (*param_5 == param_3)) {
        FUN_00ff4408(plVar15,0x4f,param_7,uVar6,iVar16);
        if (plVar15[1] != 0) {
          *(undefined1 *)(plVar15[1] + (long)*(int *)((long)plVar15 + 0x3c) * 0x18 + -0x15) = 0x90;
        }
      }
      FUN_0100a8b0(param_1,iVar7,param_2,param_3,0x36);
      FUN_00ff4408(plVar15,0x46,iVar7,0,iVar16);
      FUN_00ff4408(plVar15,0x10,0,uVar6,0);
      uVar6 = *(uint *)((long)plVar15 + 0x3c);
      if (1 < uVar6) {
        *(uint *)(plVar15[1] + (ulong)(uVar6 - 2) * 0x18 + 8) = uVar6;
      }
      lVar17 = plVar15[6];
      *(uint *)(lVar17 + 100) = uVar6 - 1;
      if (uVar8 < uVar6) {
        *(uint *)(plVar15[1] + (ulong)uVar8 * 0x18 + 8) = uVar6;
      }
      *(uint *)(lVar17 + 100) = uVar6 - 1;
      if (iVar16 != 0) {
        bVar2 = *(byte *)((long)param_1 + 0x1f);
        if (bVar2 < 8) {
          if (*(int *)((long)param_1 + 0x94) == iVar16) {
            plVar13 = param_1 + 0x11;
          }
          else if ((int)param_1[0x15] == iVar16) {
            plVar13 = (long *)((long)param_1 + 0x9c);
          }
          else if (*(int *)((long)param_1 + 0xbc) == iVar16) {
            plVar13 = param_1 + 0x16;
          }
          else if ((int)param_1[0x1a] == iVar16) {
            plVar13 = (long *)((long)param_1 + 0xc4);
          }
          else if (*(int *)((long)param_1 + 0xe4) == iVar16) {
            plVar13 = param_1 + 0x1b;
          }
          else if ((int)param_1[0x1f] == iVar16) {
            plVar13 = (long *)((long)param_1 + 0xec);
          }
          else if (*(int *)((long)param_1 + 0x10c) == iVar16) {
            plVar13 = param_1 + 0x20;
          }
          else if ((int)param_1[0x24] == iVar16) {
            plVar13 = (long *)((long)param_1 + 0x114);
          }
          else if (*(int *)((long)param_1 + 0x134) == iVar16) {
            plVar13 = param_1 + 0x25;
          }
          else {
            if ((int)param_1[0x29] != iVar16) {
              *(byte *)((long)param_1 + 0x1f) = bVar2 + 1;
              *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24) = iVar16;
              goto LAB_01030f18;
            }
            plVar13 = (long *)((long)param_1 + 0x13c);
          }
          *(undefined1 *)((long)plVar13 + 6) = 1;
        }
      }
    }
    else {
      if (*(int *)((long)param_1 + 0x44) < (int)uVar8) {
        local_8c = *(int *)((long)param_1 + 0x54) + 1;
        *(uint *)((long)param_1 + 0x54) = *(int *)((long)param_1 + 0x54) + uVar8;
        cVar11 = *(char *)((long)param_1 + 0x1f);
        if (cVar11 == '\0') goto LAB_01031040;
LAB_01030ff4:
        *(byte *)((long)param_1 + 0x1f) = cVar11 - 1U;
        local_98 = *(int *)((long)param_1 + (ulong)(byte)(cVar11 - 1U) * 4 + 0x24);
      }
      else {
        local_8c = (int)param_1[9];
        *(uint *)((long)param_1 + 0x44) = *(int *)((long)param_1 + 0x44) - uVar8;
        *(uint *)(param_1 + 9) = local_8c + uVar8;
        cVar11 = *(char *)((long)param_1 + 0x1f);
        if (cVar11 != '\0') goto LAB_01030ff4;
LAB_01031040:
        local_98 = *(int *)((long)param_1 + 0x54) + 1;
        *(int *)((long)param_1 + 0x54) = local_98;
      }
      FUN_00ff4408(plVar15,0x36,iVar7,*(undefined4 *)(param_4 + 0x50),param_2);
      FUN_0100ab78(param_1,param_4);
      if (0 < (int)uVar8) {
        uVar19 = (ulong)uVar8;
        piVar22 = param_6;
        iVar16 = local_8c;
        do {
          FUN_00ff4408(plVar15,0x21,*piVar22 + iVar10,iVar16,0);
          iVar16 = iVar16 + 1;
          uVar19 = uVar19 - 1;
          piVar22 = piVar22 + 1;
        } while (uVar19 != 0);
      }
      if ((param_8 == 1) && (*param_5 == param_3)) {
        if (0 < (int)uVar8) {
          iVar16 = *(int *)((long)plVar15 + 0x3c);
          uVar19 = 0;
          do {
            sVar3 = *(short *)(*(long *)(param_4 + 8) + uVar19 * 2);
            iVar1 = 0;
            if (*(short *)(param_3 + 0x3c) != sVar3) {
              iVar1 = sVar3 + 1;
            }
            FUN_00ff4408(plVar15,0x4e,param_6[uVar19] + iVar10,uVar8 + iVar16 + 1,iVar1 + param_7);
            if (plVar15[1] != 0) {
              *(undefined1 *)(plVar15[1] + (long)*(int *)((long)plVar15 + 0x3c) * 0x18 + -0x15) =
                   0x10;
            }
            uVar19 = uVar19 + 1;
          } while (uVar8 != uVar19);
        }
        FUN_00ff4408(plVar15,0x10,0,uVar6,0);
      }
      lVar17 = *(long *)(param_4 + 0x20);
      if (lVar17 == 0) {
        lVar12 = *(long *)(param_4 + 0x18);
        lVar20 = *plVar15;
        lVar17 = FUN_00fafe64((ulong)*(ushort *)(param_4 + 0x58) + 1);
        *(long *)(param_4 + 0x20) = lVar17;
        if (lVar17 == 0) {
          lVar17 = 0;
          *(undefined1 *)(lVar20 + 0x51) = 1;
        }
        else {
          if (*(short *)(param_4 + 0x58) == 0) {
            uVar19 = 0;
          }
          else {
            uVar19 = 0;
            do {
              uVar4 = *(ushort *)(*(long *)(param_4 + 8) + uVar19 * 2);
              if ((short)uVar4 < 0) {
                uVar14 = 0x44;
              }
              else {
                uVar14 = *(undefined1 *)(*(long *)(lVar12 + 8) + (ulong)uVar4 * 0x30 + 0x29);
              }
              *(undefined1 *)(*(long *)(param_4 + 0x20) + uVar19) = uVar14;
              uVar19 = uVar19 + 1;
            } while (uVar19 < *(ushort *)(param_4 + 0x58));
            lVar17 = *(long *)(param_4 + 0x20);
          }
          *(undefined1 *)(lVar17 + uVar19) = 0;
          lVar17 = *(long *)(param_4 + 0x20);
        }
      }
      uVar9 = FUN_00ff4408(plVar15,0x31,local_8c,uVar8,local_98);
      FUN_00fbcdd4(plVar15,uVar9,lVar17,uVar8);
      iVar10 = FUN_00ff4408(plVar15,0x45,iVar7,uVar6,local_98);
      if ((plVar15[1] != 0) && (*(char *)(*plVar15 + 0x51) == '\0')) {
        if (iVar10 < 0) {
          iVar10 = *(int *)((long)plVar15 + 0x3c) + -1;
        }
        lVar17 = plVar15[1] + (long)iVar10 * 0x18;
        FUN_00fd85b8(*plVar15,(long)*(char *)(lVar17 + 1),*(undefined8 *)(lVar17 + 0x10));
        *(undefined8 *)(lVar17 + 0x10) = 0;
        *(undefined4 *)(lVar17 + 0x10) = 0;
        *(undefined1 *)(lVar17 + 1) = 0xf2;
      }
      if (local_98 != 0) {
        bVar2 = *(byte *)((long)param_1 + 0x1f);
        if (bVar2 < 8) {
          if (*(int *)((long)param_1 + 0x94) == local_98) {
            plVar13 = param_1 + 0x11;
          }
          else if ((int)param_1[0x15] == local_98) {
            plVar13 = (long *)((long)param_1 + 0x9c);
          }
          else if (*(int *)((long)param_1 + 0xbc) == local_98) {
            plVar13 = param_1 + 0x16;
          }
          else if ((int)param_1[0x1a] == local_98) {
            plVar13 = (long *)((long)param_1 + 0xc4);
          }
          else if (*(int *)((long)param_1 + 0xe4) == local_98) {
            plVar13 = param_1 + 0x1b;
          }
          else if ((int)param_1[0x1f] == local_98) {
            plVar13 = (long *)((long)param_1 + 0xec);
          }
          else if (*(int *)((long)param_1 + 0x10c) == local_98) {
            plVar13 = param_1 + 0x20;
          }
          else if ((int)param_1[0x24] == local_98) {
            plVar13 = (long *)((long)param_1 + 0x114);
          }
          else if (*(int *)((long)param_1 + 0x134) == local_98) {
            plVar13 = param_1 + 0x25;
          }
          else {
            if ((int)param_1[0x29] != local_98) {
              *(byte *)((long)param_1 + 0x1f) = bVar2 + 1;
              *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24) = local_98;
              goto LAB_01031598;
            }
            plVar13 = (long *)((long)param_1 + 0x13c);
          }
          *(undefined1 *)((long)plVar13 + 6) = 1;
        }
      }
LAB_01031598:
      lVar17 = 0;
      do {
        iVar10 = *(int *)((long)param_1 + lVar17 + 0x94);
        if (local_8c <= iVar10 && iVar10 < (int)(local_8c + uVar8)) {
          if (*(char *)((long)param_1 + lVar17 + 0x8e) != '\0') {
            bVar2 = *(byte *)((long)param_1 + 0x1f);
            if (bVar2 < 8) {
              *(byte *)((long)param_1 + 0x1f) = bVar2 + 1;
              *(int *)((long)param_1 + (ulong)bVar2 * 4 + 0x24) = iVar10;
            }
            *(undefined1 *)((long)param_1 + lVar17 + 0x8e) = 0;
          }
          *(undefined4 *)((long)param_1 + lVar17 + 0x94) = 0;
        }
        lVar17 = lVar17 + 0x14;
      } while ((int)lVar17 != 200);
      if (*(int *)((long)param_1 + 0x44) < (int)uVar8) {
        *(uint *)((long)param_1 + 0x44) = uVar8;
        *(int *)(param_1 + 9) = local_8c;
      }
    }
  }
LAB_01030f18:
  cVar11 = *(char *)((long)param_5 + 0x2c);
  if (cVar11 == '\0') {
    if ((((*(byte *)(*param_1 + 0x2f) & 1) == 0) && (param_1[0x38] == 0)) &&
       ((char)param_1[4] == '\0')) {
      FUN_0100fd58(param_1,0x313,2,0,0xfe,4);
      lVar17 = plVar15[6];
      goto joined_r0x01030f70;
    }
    if (0 < param_8) {
      if ((long *)param_1[0x38] != (long *)0x0) {
        param_1 = (long *)param_1[0x38];
      }
      *(undefined1 *)((long)param_1 + 0x21) = 1;
    }
  }
  FUN_00ff4408(plVar15,0x86,cVar11,param_8,0);
  lVar17 = plVar15[6];
joined_r0x01030f70:
  if ((-1 < (int)uVar5) && (*(long *)(lVar17 + 0x80) != 0)) {
    *(undefined4 *)(*(long *)(lVar17 + 0x80) + (ulong)uVar5 * 4) =
         *(undefined4 *)((long)plVar15 + 0x3c);
  }
  *(int *)(lVar17 + 100) = *(int *)((long)plVar15 + 0x3c) + -1;
  FUN_00ff4408(plVar15,0x3d,iVar7,0,0);
  return;
}

