// rea decompile_all
// name: FUN_0101eb0c
// address: 0x101eb0c
// body: available
// range: 0x101eb0c-0x101f263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x101f260 to 0x1027878 FUN_01027878 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101eb0c(long *param_1)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  long lVar11;
  long *plVar12;
  uint uVar13;
  long lVar14;
  undefined1 *puVar15;
  int iVar16;
  long lVar17;
  char *pcVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  long *plVar21;
  long *plVar22;
  int *piVar23;
  int iVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  
  plVar2 = (long *)*param_1;
  lVar3 = param_1[1];
  lVar11 = 0;
  plVar22 = (long *)plVar2[2];
  lVar14 = *plVar2;
  do {
    iVar16 = *(int *)((long)plVar2 + lVar11 + 0x94);
    if (iVar16 != 0) {
      if (*(char *)((long)plVar2 + lVar11 + 0x8e) != '\0') {
        bVar5 = *(byte *)((long)plVar2 + 0x1f);
        if (bVar5 < 8) {
          *(byte *)((long)plVar2 + 0x1f) = bVar5 + 1;
          *(int *)((long)plVar2 + (ulong)bVar5 * 4 + 0x24) = iVar16;
        }
        *(undefined1 *)((long)plVar2 + lVar11 + 0x8e) = 0;
      }
      *(undefined4 *)((long)plVar2 + lVar11 + 0x94) = 0;
    }
    lVar11 = lVar11 + 0x14;
  } while ((int)lVar11 != 200);
  uVar27 = (ulong)*(byte *)((long)param_1 + 0x39);
  if (uVar27 != 0) {
    do {
      uVar26 = uVar27 - 1;
      lVar25 = param_1[uVar26 * 0xb + 0x71];
      lVar11 = plVar22[6];
      if (((int)*(uint *)(param_1 + uVar26 * 0xb + 0x6b) < 0) &&
         (lVar17 = *(long *)(lVar11 + 0x80), lVar17 != 0)) {
        *(undefined4 *)(lVar17 + (long)(int)~*(uint *)(param_1 + uVar26 * 0xb + 0x6b) * 4) =
             *(undefined4 *)((long)plVar22 + 0x3c);
      }
      cVar6 = *(char *)((long)param_1 + uVar26 * 0x58 + 0x36d);
      *(int *)(lVar11 + 100) = *(int *)((long)plVar22 + 0x3c) + -1;
      if (cVar6 != -100) {
        FUN_00ff4408(plVar22,cVar6,(int)param_1[uVar26 * 0xb + 0x6e],
                     *(undefined4 *)((long)param_1 + uVar26 * 0x58 + 0x374),
                     *(undefined1 *)((long)param_1 + uVar26 * 0x58 + 0x36e));
        if (plVar22[1] != 0) {
          *(undefined1 *)(plVar22[1] + (long)*(int *)((long)plVar22 + 0x3c) * 0x18 + -0x15) =
               *(undefined1 *)((long)param_1 + uVar26 * 0x58 + 0x36f);
        }
      }
      if (((*(byte *)(lVar25 + 0x29) >> 3 & 1) != 0) && (0 < (int)param_1[uVar26 * 0xb + 0x6f])) {
        lVar11 = plVar22[6];
        if (((int)*(uint *)(param_1 + uVar26 * 0xb + 0x6a) < 0) && (*(long *)(lVar11 + 0x80) != 0))
        {
          *(undefined4 *)
           (*(long *)(lVar11 + 0x80) + (long)(int)~*(uint *)(param_1 + uVar26 * 0xb + 0x6a) * 4) =
               *(undefined4 *)((long)plVar22 + 0x3c);
        }
        uVar13 = *(uint *)((long)plVar22 + 0x3c);
        *(uint *)(lVar11 + 100) = uVar13 - 1;
        iVar16 = (int)param_1[uVar26 * 0xb + 0x6f];
        if (0 < iVar16) {
          iVar24 = iVar16 + 1;
          piVar23 = (int *)(param_1[uVar26 * 0xb + 0x70] + (ulong)(iVar16 - 1) * 0xc + 4);
          do {
            iVar16 = *piVar23;
            uVar8 = iVar16 + 1;
            if (uVar8 < uVar13) {
              *(uint *)(plVar22[1] + (ulong)uVar8 * 0x18 + 8) = uVar13;
            }
            iVar7 = piVar23[1];
            iVar4 = piVar23[-1];
            *(uint *)(lVar11 + 100) = uVar13 - 1;
            FUN_00ff4408(plVar22,(char)iVar7,iVar4,iVar16,0);
            uVar13 = *(uint *)((long)plVar22 + 0x3c);
            if (*piVar23 - 1U < uVar13) {
              *(uint *)(plVar22[1] + (ulong)(*piVar23 - 1U) * 0x18 + 8) = uVar13;
            }
            lVar11 = plVar22[6];
            piVar23 = piVar23 + -3;
            iVar24 = iVar24 + -1;
            *(uint *)(lVar11 + 100) = uVar13 - 1;
          } while (1 < iVar24);
        }
      }
      lVar11 = plVar22[6];
      uVar13 = *(uint *)((long)param_1 + uVar26 * 0x58 + 0x34c);
      if (((int)uVar13 < 0) && (lVar17 = *(long *)(lVar11 + 0x80), lVar17 != 0)) {
        *(undefined4 *)(lVar17 + (long)(int)~uVar13 * 4) = *(undefined4 *)((long)plVar22 + 0x3c);
      }
      uVar13 = *(uint *)((long)plVar22 + 0x3c);
      iVar16 = *(int *)((long)param_1 + uVar26 * 0x58 + 0x354);
      *(uint *)(lVar11 + 100) = uVar13 - 1;
      if (iVar16 != 0) {
        FUN_00ff4408(plVar22,0x10,0,iVar16,0);
        uVar8 = *(uint *)((long)param_1 + uVar26 * 0x58 + 0x354);
        uVar13 = *(uint *)((long)plVar22 + 0x3c);
        if (uVar8 < uVar13) {
          *(uint *)(plVar22[1] + (ulong)uVar8 * 0x18 + 8) = uVar13;
        }
        lVar11 = plVar22[6];
        if (uVar8 - 2 < uVar13) {
          *(uint *)(plVar22[1] + (ulong)(uVar8 - 2) * 0x18 + 8) = uVar13;
        }
        *(uint *)(lVar11 + 100) = uVar13 - 1;
      }
      uVar8 = *(uint *)(param_1 + uVar26 * 0xb + 0x6d);
      if (uVar8 != 0) {
        puVar15 = &DAT_0146b9e0;
        if (*(char *)(*plVar22 + 0x51) == '\0') {
          if (0 < (int)uVar8) {
            uVar13 = uVar8;
          }
          puVar15 = (undefined1 *)(plVar22[1] + (long)(int)(uVar13 - 1) * 0x18);
        }
        uVar10 = 0x8c;
        if (*(int *)(puVar15 + 4) == 0) {
          uVar10 = 0x8d;
        }
        FUN_00ff4408(plVar22,uVar10,*(undefined4 *)((long)param_1 + uVar26 * 0x58 + 0x364),uVar8,0);
      }
      if ((int)param_1[uVar26 * 0xb + 0x68] != 0) {
        uVar8 = FUN_00ff4408(plVar22,0x89,(int)param_1[uVar26 * 0xb + 0x68],0,0);
        uVar13 = *(uint *)(lVar25 + 0x28);
        if ((uVar13 >> 6 & 1) == 0) {
          FUN_00ff4408(plVar22,0x68,*(undefined4 *)(lVar3 + uVar26 * 0x70 + 0x48),0,0);
          uVar13 = *(uint *)(lVar25 + 0x28);
        }
        if ((uVar13 >> 9 & 1) != 0) {
          FUN_00ff4408(plVar22,0x68,(int)param_1[uVar26 * 0xb + 0x69],0,0);
        }
        if (*(char *)((long)param_1 + uVar26 * 0x58 + 0x36d) == '\x12') {
          plVar12 = param_1 + uVar26 * 0xb;
          uVar9 = 0x11;
          uVar10 = (undefined4)plVar12[0x6e];
        }
        else {
          plVar12 = param_1 + uVar26 * 0xb;
          uVar9 = 0x10;
          uVar10 = 0;
        }
        FUN_00ff4408(plVar22,uVar9,uVar10,*(undefined4 *)((long)plVar12 + 0x35c),0);
        uVar13 = *(uint *)((long)plVar22 + 0x3c);
        if (uVar8 < uVar13) {
          *(uint *)(plVar22[1] + (ulong)uVar8 * 0x18 + 8) = uVar13;
        }
        *(uint *)(plVar22[6] + 100) = uVar13 - 1;
      }
      bVar1 = 1 < (long)uVar27;
      uVar27 = uVar26;
    } while (bVar1);
  }
  lVar11 = plVar22[6];
  if (((int)*(uint *)((long)param_1 + 0x44) < 0) && (lVar25 = *(long *)(lVar11 + 0x80), lVar25 != 0)
     ) {
    *(undefined4 *)(lVar25 + (long)(int)~*(uint *)((long)param_1 + 0x44) * 4) =
         *(undefined4 *)((long)plVar22 + 0x3c);
  }
  cVar6 = *(char *)((long)param_1 + 0x39);
  *(int *)(lVar11 + 100) = *(int *)((long)plVar22 + 0x3c) + -1;
  if (cVar6 != '\0') {
    uVar13 = 0;
    plVar12 = param_1 + 0x68;
    do {
      puVar15 = &DAT_0146b9e0;
      uVar27 = (ulong)*(byte *)((long)plVar12 + 0x2c);
      lVar17 = plVar12[9];
      lVar11 = lVar3 + uVar27 * 0x70;
      lVar25 = *(long *)(lVar11 + 0x28);
      if (((*(byte *)(lVar11 + 0x45) >> 2 & 1) == 0) || (*(char *)(lVar14 + 0x51) != '\0')) {
        if (((*(byte *)(lVar25 + 0x46) >> 1 & 1) == 0) &&
           ((*(long *)(lVar25 + 0x18) == 0 && ((*(ushort *)((long)param_1 + 0x32) >> 4 & 1) == 0))))
        {
          uVar8 = *(uint *)(lVar17 + 0x28);
          if ((*(char *)((long)param_1 + 0x36) == '\0') && ((uVar8 >> 6 & 1) == 0)) {
            FUN_00ff4408(plVar22,0x3d,*(undefined4 *)(lVar3 + uVar27 * 0x70 + 0x48),0,0);
          }
          if (((uVar8 & 0x4300) == 0x200) && ((int)plVar12[1] != (int)param_1[10])) {
            FUN_00ff4408(plVar22,0x3d,(int)plVar12[1],0,0);
          }
        }
        if ((*(uint *)(lVar17 + 0x28) & 0x240) == 0) {
          if ((*(uint *)(lVar17 + 0x28) >> 0xd & 1) == 0) goto LAB_0101ef70;
          lVar11 = plVar12[7];
        }
        else {
          lVar11 = *(long *)(lVar17 + 0x20);
        }
        if ((lVar11 != 0) && (*(char *)(lVar14 + 0x51) == '\0')) {
          pcVar18 = &DAT_0146b9e0;
          iVar24 = *(int *)((long)plVar22 + 0x3c);
          iVar16 = (int)plVar12[4];
          if (*(char *)(*plVar22 + 0x51) == '\0') {
            iVar4 = iVar24 + -1;
            if (-1 < iVar16) {
              iVar4 = iVar16;
            }
            pcVar18 = (char *)(plVar22[1] + (long)iVar4 * 0x18);
          }
          if (iVar16 < iVar24) {
            iVar4 = *(int *)((long)plVar12 + 4);
            do {
              if (*(int *)(pcVar18 + 4) == iVar4) {
                if (*pcVar18 == 'g') {
                  lVar17 = plVar12[1];
                  *pcVar18 = 'p';
                  *(int *)(pcVar18 + 4) = (int)lVar17;
                }
                else if (*pcVar18 == '/') {
                  uVar8 = *(uint *)(pcVar18 + 8);
                  if ((*(byte *)(lVar25 + 0x46) >> 5 & 1) != 0) {
                    plVar21 = (long *)(lVar25 + 0x10);
                    do {
                      lVar17 = *plVar21;
                      plVar21 = (long *)(lVar17 + 0x28);
                    } while ((*(byte *)(lVar17 + 0x5b) & 3) != 2);
                    uVar8 = (uint)*(ushort *)(*(long *)(lVar17 + 8) + (long)(int)uVar8 * 2);
                  }
                  if ((ulong)*(ushort *)(lVar11 + 0x58) != 0) {
                    uVar27 = 0;
                    do {
                      if ((uint)*(ushort *)(*(long *)(lVar11 + 8) + uVar27 * 2) == (uVar8 & 0xffff))
                      {
                        if (((uint)uVar27 >> 0xf & 1) == 0) {
                          *(int *)(pcVar18 + 4) = (int)plVar12[1];
                          *(uint *)(pcVar18 + 8) = (uint)uVar27;
                        }
                        break;
                      }
                      uVar27 = uVar27 + 1;
                    } while (*(ushort *)(lVar11 + 0x58) != uVar27);
                  }
                }
              }
              iVar16 = iVar16 + 1;
              pcVar18 = pcVar18 + 0x18;
            } while (iVar16 != iVar24);
          }
        }
      }
      else {
        iVar16 = *(int *)((long)plVar22 + 0x3c);
        iVar24 = (int)plVar12[4];
        if (*(char *)(*plVar22 + 0x51) == '\0') {
          iVar4 = iVar16 + -1;
          if (-1 < iVar24) {
            iVar4 = iVar24;
          }
          puVar15 = (undefined1 *)(plVar22[1] + (long)iVar4 * 0x18);
        }
        if (iVar24 < iVar16) {
          puVar19 = (undefined4 *)(puVar15 + 0xc);
          iVar16 = iVar16 - iVar24;
          iVar24 = *(int *)((long)plVar12 + 4);
          do {
            if (puVar19[-2] == iVar24) {
              if (*(char *)(puVar19 + -3) == 'g') {
                puVar20 = (undefined4 *)(puVar15 + 0xc);
                *(undefined1 *)(puVar19 + -3) = 0x1c;
                puVar19[-2] = 0;
              }
              else {
                if (*(char *)(puVar19 + -3) != '/') goto LAB_0101f114;
                iVar4 = *(int *)(lVar3 + uVar27 * 0x70 + 0x40);
                *(undefined1 *)(puVar19 + -3) = 0x21;
                puVar19[-2] = iVar4 + puVar19[-1];
                puVar19[-1] = *puVar19;
                puVar20 = puVar19;
              }
              *puVar20 = 0;
            }
LAB_0101f114:
            puVar15 = puVar15 + 0x18;
            puVar19 = puVar19 + 6;
            iVar16 = iVar16 + -1;
          } while (iVar16 != 0);
        }
      }
LAB_0101ef70:
      uVar13 = uVar13 + 1;
      plVar12 = plVar12 + 0xb;
    } while (uVar13 < *(byte *)((long)param_1 + 0x39));
  }
  *(int *)(plVar2 + 0x3b) = (int)param_1[9];
  FUN_01027878(lVar14,param_1);
  return;
}

