// rea decompile_all
// name: FUN_0120848c
// address: 0x120848c
// body: available
// range: 0x120848c-0x1208a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0120848c(long param_1,long *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  undefined8 uVar18;
  uint uVar19;
  byte *pbVar20;
  long local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  byte *local_50;
  int local_48;
  
  local_80 = (long)&local_78 + 4;
  local_70 = (long)&local_68 + 4;
  local_60 = (long)&local_58 + 4;
  uVar19 = *(uint *)(param_2 + 1);
  local_78 = 0;
  local_68 = 0;
  local_58 = 0;
  if (uVar19 != 0) {
    uVar10 = 0;
    do {
      uVar11 = (uint)*(byte *)(*param_2 + uVar10);
      if ((uVar11 != 0x20 && 3 < uVar11 - 9) && (uVar11 == 0x20 || uVar11 - 9 != 4))
      goto LAB_012084f8;
      uVar10 = uVar10 + 1;
    } while (uVar19 != uVar10);
    uVar10 = (ulong)uVar19;
LAB_012084f8:
    uVar19 = uVar19 - (int)uVar10;
    if (uVar19 != 0) {
      pbVar20 = (byte *)(*param_2 + (long)(int)uVar10);
      do {
        uVar10 = 0;
        do {
          if (pbVar20[uVar10] == 0x3a) {
            uVar11 = (uint)uVar10;
            goto LAB_01208570;
          }
          uVar10 = uVar10 + 1;
        } while (uVar19 != uVar10);
        uVar11 = uVar19;
LAB_01208570:
        lVar9 = (long)(int)uVar11;
        iVar8 = uVar11 + 1;
        lVar12 = lVar9;
        do {
          if (lVar12 == 0) {
            iVar8 = 0;
            break;
          }
          iVar8 = iVar8 + -1;
          lVar13 = lVar12 + -1;
          lVar12 = lVar12 + -1;
        } while (pbVar20[lVar13] == 0x20 || pbVar20[lVar13] - 9 < 5);
        if (uVar19 - uVar11 == 0) goto LAB_012089a0;
        uVar19 = (uVar19 - uVar11) - 1;
        if (uVar19 == 0) goto LAB_012089a0;
        uVar10 = 0;
        while (pbVar20[uVar10 + lVar9 + 1] == 0x20 || pbVar20[uVar10 + lVar9 + 1] - 9 < 5) {
          uVar10 = uVar10 + 1;
          if (uVar19 == uVar10) goto LAB_012089a0;
        }
        iVar14 = uVar19 - (int)uVar10;
        if (iVar14 == 0) goto LAB_012089a0;
        lVar12 = (long)(int)uVar10;
        pbVar2 = pbVar20 + lVar12 + lVar9 + 1;
        if (*pbVar2 != 0x22) goto LAB_012089a0;
        uVar19 = iVar14 - 1;
        if (uVar19 == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = 0;
          do {
            if (pbVar2[uVar10 + 1] == 0x22) goto LAB_01208660;
            uVar10 = uVar10 + 1;
          } while (uVar19 != uVar10);
          uVar10 = (ulong)uVar19;
        }
LAB_01208660:
        iVar14 = (int)uVar10;
        uVar19 = uVar19 - iVar14;
        lVar13 = (long)iVar14;
        if (uVar19 == 0) {
          uVar11 = 0;
        }
        else {
          uVar16 = 0;
          do {
            if (pbVar20[uVar16 + lVar12 + lVar13 + lVar9 + 2] == 0x20) {
              uVar11 = (uint)uVar16;
              goto LAB_012086ac;
            }
            uVar16 = uVar16 + 1;
          } while (uVar19 != uVar16);
          uVar11 = uVar19;
        }
LAB_012086ac:
        uVar19 = uVar19 - uVar11;
        if (uVar19 == 0) {
          iVar17 = 0;
          iVar6 = 0;
          if (iVar14 != 0) goto LAB_012086fc;
LAB_01208738:
          iVar17 = iVar6;
          uVar16 = 0;
        }
        else {
          uVar16 = 0;
          do {
            uVar7 = (uint)pbVar20[uVar16 + lVar13 + lVar12 + (long)(int)uVar11 + lVar9 + 2];
            if ((uVar7 != 0x20 && 3 < uVar7 - 9) && (uVar7 == 0x20 || uVar7 - 9 != 4))
            goto LAB_012086f4;
            uVar16 = uVar16 + 1;
          } while (uVar19 != uVar16);
          uVar16 = (ulong)uVar19;
LAB_012086f4:
          iVar17 = (int)uVar16;
          iVar6 = iVar17;
          if (iVar14 == 0) goto LAB_01208738;
LAB_012086fc:
          uVar16 = 0;
          do {
            uVar7 = (uint)pbVar2[uVar16 + 1];
            if ((uVar7 != 0x20 && 3 < uVar7 - 9) && (uVar7 == 0x20 || uVar7 - 9 != 4))
            goto LAB_01208740;
            uVar16 = uVar16 + 1;
          } while ((uVar10 & 0xffffffff) != uVar16);
          uVar16 = uVar10 & 0xffffffff;
        }
LAB_01208740:
        uVar19 = uVar19 - iVar17;
        iVar6 = (int)uVar16;
        pbVar3 = pbVar2 + (long)iVar6 + 1;
        iVar14 = (iVar14 - iVar6) + 1;
        lVar12 = lVar13 + lVar12 + lVar9 + 1;
        lVar9 = iVar6 - lVar13;
        do {
          if (lVar9 == 0) {
            iVar14 = 0;
            break;
          }
          pbVar1 = pbVar20 + lVar12;
          iVar14 = iVar14 + -1;
          lVar12 = lVar12 + -1;
          lVar9 = lVar9 + 1;
        } while ((*pbVar1 == 0x20) || (*pbVar1 - 9 < 5));
        if (iVar8 == 4) {
          bVar4 = pbVar20[3];
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          if (uVar7 == 100) {
            bVar4 = pbVar20[2];
            uVar7 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar7 = (uint)bVar4;
            }
            if (uVar7 == 0x61) {
              bVar4 = pbVar20[1];
              uVar7 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar7 = (uint)bVar4;
              }
              if (uVar7 == 0x65) {
                bVar4 = *pbVar20;
                uVar7 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar7 = (uint)bVar4;
                }
                if (uVar7 == 0x72) {
                  local_50 = pbVar3;
                  local_48 = iVar14;
                  FUN_0121cc9c(&local_60,&local_50);
                }
              }
            }
          }
        }
        else if (iVar8 == 8) {
          bVar4 = pbVar20[7];
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          if (uVar7 == 0x6e) {
            bVar4 = pbVar20[6];
            uVar7 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar7 = (uint)bVar4;
            }
            if (uVar7 == 0x6f) {
              bVar4 = pbVar20[5];
              uVar7 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar7 = (uint)bVar4;
              }
              if (uVar7 == 0x69) {
                bVar4 = pbVar20[4];
                uVar7 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar7 = (uint)bVar4;
                }
                if (uVar7 == 0x74) {
                  bVar4 = pbVar20[3];
                  uVar7 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar7 = (uint)bVar4;
                  }
                  if (uVar7 == 0x61) {
                    bVar4 = pbVar20[2];
                    uVar7 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar7 = (uint)bVar4;
                    }
                    if (uVar7 == 0x65) {
                      bVar4 = pbVar20[1];
                      uVar7 = bVar4 | 0x20;
                      if (0x19 < bVar4 - 0x41) {
                        uVar7 = (uint)bVar4;
                      }
                      if (uVar7 == 0x72) {
                        bVar4 = *pbVar20;
                        uVar7 = bVar4 | 0x20;
                        if (0x19 < bVar4 - 0x41) {
                          uVar7 = (uint)bVar4;
                        }
                        if (uVar7 == 99) {
                          local_50 = pbVar3;
                          local_48 = iVar14;
                          FUN_0121cc9c(&local_80,&local_50);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (iVar8 == 0xc) {
          lVar12 = 0xb;
          do {
            if (lVar12 == -1) {
                    /* try { // try from 01208530 to 01208983 has its CatchHandler @ 01208a0c */
              local_50 = pbVar3;
              local_48 = iVar14;
              FUN_0121cc9c(&local_70,&local_50);
              break;
            }
            bVar4 = pbVar20[lVar12];
            bVar5 = "modification"[lVar12];
            lVar12 = lVar12 + -1;
            uVar7 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar7 = (uint)bVar4;
            }
            uVar15 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar15 = (uint)bVar5;
            }
          } while (uVar7 == uVar15);
        }
        pbVar20 = pbVar2 + (long)iVar17 + (long)(int)uVar11 + lVar13 + 1;
      } while (uVar19 != 0);
      if ((((int)local_78 != 0) || ((int)local_68 != 0)) || ((int)local_58 != 0)) {
        FUN_0121c688(param_1,&local_80);
        FUN_0121c688(param_1 + 0x10,&local_70);
        FUN_0121c688(param_1 + 0x20,&local_60);
        uVar18 = 1;
        goto LAB_012089a4;
      }
    }
  }
LAB_012089a0:
  uVar18 = 0;
LAB_012089a4:
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_80);
  return uVar18;
}

