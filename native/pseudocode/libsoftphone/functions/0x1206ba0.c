// rea decompile_all
// name: FUN_01206ba0
// address: 0x1206ba0
// body: available
// range: 0x1206ba0-0x120716b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01206ba0(long param_1,long *param_2)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 uVar14;
  byte *pbVar15;
  undefined8 uVar16;
  byte *local_d0;
  int local_c8;
  byte *local_c0;
  int local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_58;
  byte *local_50;
  int local_48;
  
  local_b0 = (long)&local_a8 + 4;
  local_a0 = (long)&local_98 + 4;
  local_60 = (long)&local_58 + 4;
  local_a8 = 0;
  local_90 = (long)&local_88 + 4;
  local_98 = 0;
  local_80 = (long)&local_78 + 4;
  uStack_68 = 0;
  local_70 = 0;
  local_58 = 0;
  local_88 = 0;
  local_78 = 0;
  uVar12 = *(uint *)(param_2 + 1);
  if (uVar12 == 0) {
LAB_01207094:
    if ((((int)local_88 == 0) && ((int)local_78 == 0)) && ((int)local_58 == 0)) {
      uVar14 = 0;
      goto LAB_01207118;
    }
  }
  else {
    uVar8 = 0;
    do {
      uVar4 = (uint)*(byte *)(*param_2 + uVar8);
      if ((uVar4 != 0x20 && 3 < uVar4 - 9) && (uVar4 == 0x20 || uVar4 - 9 != 4)) goto LAB_01206c24;
      uVar8 = uVar8 + 1;
    } while (uVar12 != uVar8);
    uVar8 = (ulong)uVar12;
LAB_01206c24:
    uVar12 = uVar12 - (int)uVar8;
    if (uVar12 == 0) goto LAB_01207094;
    pbVar15 = (byte *)(*param_2 + (long)(int)uVar8);
    do {
      uVar8 = 0;
      do {
        if (pbVar15[uVar8] == 0x3a) goto LAB_01206c94;
        uVar8 = uVar8 + 1;
      } while (uVar12 != uVar8);
      uVar8 = (ulong)uVar12;
LAB_01206c94:
      iVar6 = (int)uVar8;
      lVar9 = (long)iVar6;
      pbVar1 = pbVar15 + lVar9;
      iVar7 = iVar6 + 1;
      lVar10 = lVar9;
      do {
        if (lVar10 == 0) {
          iVar7 = 0;
          break;
        }
        iVar7 = iVar7 + -1;
        lVar11 = lVar10 + -1;
        lVar10 = lVar10 + -1;
      } while (pbVar15[lVar11] == 0x20 || pbVar15[lVar11] - 9 < 5);
      if (uVar12 - iVar6 == 0) {
        pbVar5 = (byte *)0x0;
        iVar6 = 0;
        uVar12 = 0;
      }
      else {
        uVar12 = (uVar12 - iVar6) - 1;
        if (uVar12 == 0) {
          uVar4 = 0;
        }
        else {
          uVar8 = 0;
          do {
            uVar4 = (uint)pbVar1[uVar8 + 1];
            if ((uVar4 != 0x20 && 3 < uVar4 - 9) && (uVar4 == 0x20 || uVar4 - 9 != 4)) {
              uVar4 = (uint)uVar8;
              goto LAB_01206d34;
            }
            uVar8 = uVar8 + 1;
          } while (uVar12 != uVar8);
          uVar4 = uVar12;
        }
LAB_01206d34:
        lVar10 = (long)(int)uVar4;
        uVar12 = uVar12 - uVar4;
        pbVar5 = pbVar1 + lVar10 + 1;
        if (uVar12 == 0) {
          uVar4 = 0;
LAB_01206e34:
          lVar11 = (long)(int)uVar4;
          uVar12 = uVar12 - uVar4;
          uVar8 = (ulong)uVar12;
          pbVar1 = pbVar5 + lVar11;
          iVar6 = uVar4 + 1;
          do {
            if (lVar11 == 0) {
              iVar6 = 0;
              break;
            }
            lVar3 = lVar11 + lVar10 + lVar9;
            lVar11 = lVar11 + -1;
            iVar6 = iVar6 + -1;
          } while ((pbVar15[lVar3] == 0x20) || (pbVar15[lVar3] - 9 < 5));
        }
        else {
          if (*pbVar5 != 0x22) {
            if (*pbVar5 == 0x20) {
              lVar11 = 0;
            }
            else {
              lVar11 = 0;
              do {
                if ((ulong)uVar12 - 1 == lVar11) {
                  uVar4 = uVar12;
                  goto LAB_01206e34;
                }
                lVar3 = lVar11 + lVar10 + lVar9 + 2;
                lVar11 = lVar11 + 1;
              } while (pbVar15[lVar3] != 0x20);
            }
            uVar4 = (uint)lVar11;
            goto LAB_01206e34;
          }
          uVar12 = uVar12 - 1;
          pbVar5 = pbVar5 + 1;
          if (uVar12 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0;
            do {
              if (pbVar5[uVar8] == 0x22) goto LAB_01206dd4;
              uVar8 = uVar8 + 1;
            } while (uVar12 != uVar8);
            uVar8 = (ulong)uVar12;
          }
LAB_01206dd4:
          iVar6 = (int)uVar8;
          uVar12 = uVar12 - iVar6;
          if (uVar12 == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            do {
              if (pbVar15[uVar13 + lVar10 + iVar6 + lVar9 + 2] == 0x20) goto LAB_01206e18;
              uVar13 = uVar13 + 1;
            } while (uVar12 != uVar13);
            uVar13 = (ulong)uVar12;
          }
LAB_01206e18:
          uVar12 = uVar12 - (int)uVar13;
          uVar8 = (ulong)uVar12;
          pbVar1 = pbVar5 + (long)(int)uVar13 + (long)iVar6;
        }
        uVar13 = uVar8;
        if (uVar12 != 0) {
          uVar13 = 0;
          do {
            uVar12 = (uint)pbVar1[uVar13];
            if ((uVar12 != 0x20 && 3 < uVar12 - 9) && (uVar12 == 0x20 || uVar12 - 9 != 4))
            goto LAB_01206eb8;
            uVar13 = uVar13 + 1;
          } while (uVar8 != uVar13);
          uVar13 = uVar8;
        }
LAB_01206eb8:
        pbVar1 = pbVar1 + (int)uVar13;
        uVar12 = (int)uVar8 - (int)uVar13;
      }
      if (iVar7 == 4) {
        bVar2 = pbVar15[3];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x68) {
          bVar2 = pbVar15[2];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x73) {
            bVar2 = pbVar15[1];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x61) {
              bVar2 = *pbVar15;
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x68) {
                local_d0 = pbVar5;
                local_c8 = iVar6;
                FUN_01207800(&local_60,&local_d0);
              }
            }
          }
        }
        else if (uVar4 == 0x65) {
          bVar2 = pbVar15[2];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x6d) {
            bVar2 = pbVar15[1];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x61) {
              bVar2 = *pbVar15;
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x6e) {
                    /* try { // try from 01206c58 to 0120707f has its CatchHandler @ 0120716c */
                local_50 = pbVar5;
                local_48 = iVar6;
                FUN_01208198(&local_b0,&local_50);
                goto LAB_01206c64;
              }
            }
          }
          bVar2 = pbVar15[2];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x7a) {
            bVar2 = pbVar15[1];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x69) {
              bVar2 = *pbVar15;
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x73) {
                local_50 = pbVar5;
                local_48 = iVar6;
                FUN_0121cc9c(&local_a0,&local_50);
                goto LAB_01206c64;
              }
            }
          }
          bVar2 = pbVar15[2];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x70) {
            bVar2 = pbVar15[1];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x79) {
              bVar2 = *pbVar15;
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x74) {
                local_c0 = pbVar5;
                local_b8 = iVar6;
                FUN_01207180(&local_90,&local_c0);
              }
            }
          }
        }
      }
LAB_01206c64:
      pbVar15 = pbVar1;
    } while (uVar12 != 0);
    if ((int)local_a8 == 0 && (int)local_98 == 0) goto LAB_01207094;
  }
  FUN_0121c688(param_1,&local_b0);
  FUN_0121c688(param_1 + 0x10,&local_a0);
  FUN_0121c688(param_1 + 0x20,&local_90);
  FUN_0121c688(param_1 + 0x30,&local_80);
  uVar14 = *(undefined8 *)(param_1 + 0x40);
  uVar16 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = local_70;
  *(undefined8 *)(param_1 + 0x48) = uStack_68;
  local_70 = uVar14;
  uStack_68 = uVar16;
  FUN_0121c688(param_1 + 0x50,&local_60);
  uVar14 = 1;
LAB_01207118:
  FUN_0121c4d4(&local_60);
  FUN_006a769c(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  return uVar14;
}

