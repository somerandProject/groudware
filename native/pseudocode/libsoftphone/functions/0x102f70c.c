// rea decompile_all
// name: FUN_0102f70c
// address: 0x102f70c
// body: available
// range: 0x102f70c-0x102fe33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102f70c(long *param_1,undefined8 *param_2,int param_3,int param_4,long param_5,int param_6
                 )

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  byte *pbVar11;
  long lVar12;
  short *psVar13;
  ulong uVar14;
  int *piVar15;
  long lVar16;
  long *plVar17;
  byte *pbVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  undefined4 local_74;
  undefined4 *local_70;
  long local_68;
  
  lVar16 = *param_1;
  if ((*(byte *)(lVar16 + 0x2e) >> 3 & 1) != 0) {
    lVar9 = param_2[0xd];
    if (lVar9 == 0) {
      uVar22 = 0xfff0bdc0;
    }
    else {
      uVar2 = *(uint *)(lVar16 + 0x28);
      if ((int)uVar2 < 1) {
        uVar22 = 0;
      }
      else {
        uVar22 = 0;
        plVar17 = (long *)(*(long *)(lVar16 + 0x20) + 0x18);
        do {
          if (*plVar17 == lVar9) goto LAB_0102f7a0;
          uVar22 = uVar22 + 1;
          plVar17 = plVar17 + 4;
        } while (uVar2 != uVar22);
        uVar22 = (ulong)uVar2;
      }
    }
LAB_0102f7a0:
    lVar23 = param_2[4];
    cVar4 = *(char *)((long)param_1 + 0x1e6);
    if (lVar23 != 0) {
      lVar9 = *(long *)(*(long *)(lVar16 + 0x20) +
                       (-((uVar22 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 |
                       (uVar22 & 0xffffffff) << 5));
      do {
        local_70 = (undefined4 *)0x0;
        local_68 = 0;
        if (param_5 == 0) {
          pbVar18 = *(byte **)(lVar23 + 0x10);
LAB_0102f8dc:
          if (*(char *)((long)param_1 + 0x1e6) == '\0') {
            lVar19 = *param_1;
            if (*(char *)(lVar19 + 0xa1) == '\0') {
              iVar7 = FUN_00fc56c0(lVar19,param_1 + 1);
              if (iVar7 != 0) {
                *(int *)(param_1 + 3) = iVar7;
                bVar6 = true;
                *(int *)((long)param_1 + 0x4c) = *(int *)((long)param_1 + 0x4c) + 1;
                goto LAB_0102f94c;
              }
              lVar19 = *param_1;
            }
            puVar8 = (undefined8 *)FUN_00fc57d8(lVar19,pbVar18,lVar9);
            if (puVar8 != (undefined8 *)0x0) goto LAB_0102f924;
            if (lVar9 == 0) {
              FUN_00fbc9d8(param_1,"%s: %s","no such table",pbVar18);
            }
            else {
              FUN_00fbc9d8(param_1,"%s: %s.%s","no such table",lVar9,pbVar18);
            }
            bVar6 = true;
            *(undefined1 *)((long)param_1 + 0x1d) = 1;
          }
          else {
            puVar8 = (undefined8 *)FUN_00fc57d8(lVar16,pbVar18,lVar9);
            if (puVar8 == (undefined8 *)0x0) {
              bVar6 = true;
            }
            else {
LAB_0102f924:
              iVar7 = FUN_01030734(param_1,puVar8,lVar23,&local_68,&local_70);
              lVar19 = local_68;
              if (iVar7 == 0) {
                puVar20 = local_70;
                if (local_70 == (undefined4 *)0x0) {
                  puVar20 = &local_74;
                  local_74 = *(undefined4 *)(lVar23 + 0x40);
                }
                if (*(int *)(lVar23 + 0x28) < 1) {
                  bVar6 = false;
                }
                else {
                  lVar21 = 0;
                  lVar12 = 0;
                  bVar6 = false;
                  do {
                    if (puVar20[lVar12] == (int)*(short *)((long)param_2 + 0x3c)) {
                      puVar20[lVar12] = 0xffffffff;
                    }
                    if (*(long *)(lVar16 + 0x180) != 0) {
                      psVar13 = (short *)((long)puVar8 + 0x3c);
                      if (lVar19 != 0) {
                        psVar13 = (short *)(*(long *)(lVar19 + 8) + lVar21);
                      }
                      iVar7 = FUN_01015fe8(param_1,*puVar8,
                                           *(undefined8 *)(puVar8[1] + (long)*psVar13 * 0x30),
                                           uVar22 & 0xffffffff);
                      bVar6 = iVar7 == 2;
                    }
                    lVar12 = lVar12 + 1;
                    lVar21 = lVar21 + 2;
                  } while (lVar12 < *(int *)(lVar23 + 0x28));
                }
                FUN_0100aa64(param_1,uVar22 & 0xffffffff,*(undefined4 *)(puVar8 + 7),0,*puVar8);
                *(int *)(param_1 + 10) = (int)param_1[10] + 1;
                if (param_3 != 0) {
                  FUN_01030d38(param_1,uVar22 & 0xffffffff,puVar8,lVar19,lVar23,puVar20,param_3,
                               0xffffffff,bVar6);
                }
                if (param_4 != 0) {
                  plVar17 = param_1;
                  if ((long *)param_1[0x38] != (long *)0x0) {
                    plVar17 = (long *)param_1[0x38];
                  }
                  if (((long *)plVar17[0x4f] == (long *)0x0) ||
                     (((lVar12 = *(long *)plVar17[0x4f], lVar12 != *(long *)(lVar23 + 0x30) ||
                       (*(char *)(lVar23 + 0x2d) != '\a')) &&
                      ((lVar12 != *(long *)(lVar23 + 0x38) || (*(char *)(lVar23 + 0x2e) != '\a')))))
                     ) {
                    FUN_01030d38(param_1,uVar22 & 0xffffffff,puVar8,lVar19,lVar23,puVar20,param_4,1,
                                 bVar6);
                  }
                }
                FUN_00faf0e0(lVar16,local_70);
                goto LAB_0102f814;
              }
              bVar6 = false;
            }
          }
LAB_0102f94c:
          if (cVar4 == '\0') {
            return;
          }
          if (*(char *)(lVar16 + 0x51) != '\0') {
            return;
          }
          if (bVar6) {
            plVar17 = (long *)param_1[2];
            if (plVar17 == (long *)0x0) {
              lVar19 = *param_1;
              plVar17 = (long *)FUN_00fb9b4c(lVar19,0x128);
              if (plVar17 == (long *)0x0) {
                param_1[2] = 0;
                lVar19 = param_1[0x38];
              }
              else {
                *plVar17 = lVar19;
                lVar12 = *(long *)(lVar19 + 8);
                if (lVar12 != 0) {
                  *(long **)(lVar12 + 0x50) = plVar17;
                }
                plVar17[10] = 0;
                plVar17[0xb] = lVar12;
                *(long **)(lVar19 + 8) = plVar17;
                *(undefined4 *)((long)plVar17 + 0x44) = 0x26bceaa5;
                plVar17[6] = (long)param_1;
                param_1[2] = (long)plVar17;
                FUN_00ff4408(plVar17,0x9b,0,0,0);
                lVar19 = param_1[0x38];
              }
              if ((lVar19 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
                *(undefined1 *)((long)param_1 + 0x23) = 1;
              }
            }
            iVar7 = *(int *)(lVar23 + 0x28);
            if (0 < iVar7) {
              iVar3 = *(int *)((long)plVar17 + 0x3c);
              lVar19 = 0;
              piVar15 = (int *)(lVar23 + 0x40);
              do {
                FUN_00ff4408(plVar17,0x4c,param_3 + 1 + *piVar15,iVar3 + iVar7 + 1,0);
                lVar19 = lVar19 + 1;
                piVar15 = piVar15 + 4;
              } while (lVar19 < *(int *)(lVar23 + 0x28));
            }
            FUN_00ff4408(plVar17,0x86,*(undefined1 *)(lVar23 + 0x2c),0xffffffff,0);
          }
        }
        else {
          pbVar10 = (byte *)*param_2;
          pbVar18 = *(byte **)(lVar23 + 0x10);
          if (pbVar10 == (byte *)0x0) {
            if (pbVar18 == (byte *)0x0) goto LAB_0102f8dc;
          }
          else if (pbVar18 != (byte *)0x0) {
            uVar14 = (ulong)*pbVar10;
            pbVar11 = pbVar18;
            if (*pbVar10 != 0) {
              do {
                pbVar10 = pbVar10 + 1;
                if ((&DAT_002fed8a)[uVar14] != (&DAT_002fed8a)[*pbVar11]) break;
                uVar14 = (ulong)*pbVar10;
                pbVar11 = pbVar11 + 1;
              } while (*pbVar10 != 0);
            }
            if ((&DAT_002fed8a)[uVar14] == (&DAT_002fed8a)[*pbVar11]) goto LAB_0102f8dc;
          }
          uVar14 = (ulong)*(uint *)(lVar23 + 0x28);
          if (0 < (int)*(uint *)(lVar23 + 0x28)) {
            piVar15 = (int *)(lVar23 + 0x40);
            do {
              if ((-1 < *(int *)(param_5 + (long)*piVar15 * 4)) ||
                 ((param_6 != 0 && (*piVar15 == (int)*(short *)((long)param_2 + 0x3c)))))
              goto LAB_0102f8dc;
              uVar14 = uVar14 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar14 != 0);
          }
        }
LAB_0102f814:
        lVar23 = *(long *)(lVar23 + 8);
      } while (lVar23 != 0);
      lVar9 = param_2[0xd];
    }
    lVar9 = FUN_00ff0b20(lVar9 + 0x50,*param_2,&local_68);
    if (lVar9 != 0) {
      for (plVar17 = *(long **)(lVar9 + 0x10); plVar17 != (long *)0x0; plVar17 = (long *)plVar17[3])
      {
        local_70 = (undefined4 *)0x0;
        local_68 = 0;
        if (((param_5 == 0) || (iVar7 = FUN_0102f074(param_2,plVar17,param_5,param_6), iVar7 != 0))
           && ((*(char *)((long)plVar17 + 0x2c) != '\0' ||
               ((((*(byte *)(lVar16 + 0x2f) & 1) != 0 || (param_1[0x38] != 0)) ||
                ((char)param_1[4] != '\0')))))) {
          iVar7 = FUN_01030734(param_1,param_2,plVar17,&local_68,&local_70);
          if (iVar7 == 0) {
            lVar9 = FUN_00ffe364(lVar16,0,0,0);
            if (lVar9 != 0) {
              puVar8 = (undefined8 *)*plVar17;
              *(undefined8 **)(lVar9 + 0x28) = puVar8;
              *(undefined8 *)(lVar9 + 0x18) = *puVar8;
              *(short *)(puVar8 + 8) = *(short *)(puVar8 + 8) + 1;
              lVar23 = param_1[10];
              *(int *)(param_1 + 10) = (int)lVar23 + 1;
              *(int *)(lVar9 + 0x48) = (int)lVar23;
              if (param_4 != 0) {
                FUN_0103164c(param_1,lVar9,param_2,local_68,plVar17,local_70,param_4,0xffffffff);
              }
              if (param_3 != 0) {
                cVar5 = *(char *)((long)plVar17 + (ulong)(param_5 != 0) + 0x2d);
                FUN_0103164c(param_1,lVar9,param_2,local_68,plVar17,local_70,param_3,1);
                if (((*(char *)((long)plVar17 + 0x2c) == '\0') && (cVar5 != '\a')) &&
                   (cVar5 != '\t')) {
                  plVar1 = param_1;
                  if ((long *)param_1[0x38] != (long *)0x0) {
                    plVar1 = (long *)param_1[0x38];
                  }
                  *(undefined1 *)((long)plVar1 + 0x21) = 1;
                }
              }
              *(undefined8 *)(lVar9 + 0x18) = 0;
              FUN_00ff1a08(lVar16,lVar9);
            }
            FUN_00faf0e0(lVar16,local_70);
          }
          else {
            if (cVar4 == '\0') {
              return;
            }
            if (*(char *)(lVar16 + 0x51) != '\0') {
              return;
            }
          }
        }
      }
    }
  }
  return;
}

