// rea decompile_all
// name: FUN_00f83250
// address: 0xf83250
// body: available
// range: 0xf83250-0xf8393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f83250(int param_1,ushort *param_2,uint param_3,long *param_4,uint *param_5,undefined *param_6
            )

{
  undefined1 *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ushort uVar21;
  uint uVar22;
  undefined1 uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  ushort auStack_90 [5];
  short local_86;
  short local_84;
  short local_82;
  short local_80;
  short local_7e;
  short local_7c;
  short local_7a;
  short local_78;
  short local_76;
  short local_74;
  short local_72;
  ushort local_70 [16];
  
  local_70[4] = 0;
  local_70[5] = 0;
  local_70[6] = 0;
  local_70[7] = 0;
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  local_70[0xc] = 0;
  local_70[0xd] = 0;
  local_70[0xe] = 0;
  local_70[0xf] = 0;
  local_70[8] = 0;
  local_70[9] = 0;
  local_70[10] = 0;
  local_70[0xb] = 0;
  if (param_3 == 0) {
    uVar10 = *param_5;
  }
  else {
    uVar8 = (ulong)param_3;
    puVar11 = param_2;
    do {
      uVar8 = uVar8 - 1;
      local_70[*puVar11] = local_70[*puVar11] + 1;
      puVar11 = puVar11 + 1;
    } while (uVar8 != 0);
    uVar7 = (uint)local_70[0xf];
    uVar10 = *param_5;
    if (local_70[0xf] != 0) {
      uVar13 = 0xf;
      uVar9 = 0xf;
      goto LAB_00f833d0;
    }
  }
  if (local_70[0xe] == 0) {
    if (local_70[0xd] == 0) {
      if (local_70[0xc] == 0) {
        if (local_70[0xb] == 0) {
          if (local_70[10] == 0) {
            if (local_70[9] == 0) {
              if (local_70[8] == 0) {
                if (local_70[7] == 0) {
                  if (local_70[6] == 0) {
                    if (local_70[5] == 0) {
                      if (local_70[4] == 0) {
                        if (local_70[3] == 0) {
                          if (local_70[2] == 0) {
                            uVar9 = 1;
                            if (local_70[1] == 0) {
                              puVar12 = (undefined4 *)*param_4;
                              *param_4 = (long)(puVar12 + 1);
                              *puVar12 = 0x140;
                              puVar12 = (undefined4 *)*param_4;
                              *param_4 = (long)(puVar12 + 1);
                              *puVar12 = 0x140;
                              *param_5 = 1;
                              return 0;
                            }
                          }
                          else {
                            uVar9 = 2;
                          }
                        }
                        else {
                          uVar9 = 3;
                        }
                      }
                      else {
                        uVar9 = 4;
                      }
                    }
                    else {
                      uVar9 = 5;
                    }
                  }
                  else {
                    uVar9 = 6;
                  }
                }
                else {
                  uVar9 = 7;
                }
              }
              else {
                uVar9 = 8;
              }
            }
            else {
              uVar9 = 9;
            }
          }
          else {
            uVar9 = 10;
          }
        }
        else {
          uVar9 = 0xb;
        }
      }
      else {
        uVar9 = 0xc;
      }
    }
    else {
      uVar9 = 0xd;
    }
  }
  else {
    uVar9 = 0xe;
  }
  uVar7 = 0;
  uVar13 = 0x10;
LAB_00f833d0:
  uVar15 = uVar9;
  if (uVar10 <= uVar9) {
    uVar15 = uVar10;
  }
  if (local_70[1] == 0) {
    if (local_70[2] == 0) {
      if (local_70[3] == 0) {
        if (local_70[4] == 0) {
          if (local_70[5] == 0) {
            if (local_70[6] == 0) {
              if (local_70[7] == 0) {
                if (local_70[8] == 0) {
                  if (local_70[9] == 0) {
                    if (local_70[10] == 0) {
                      if (local_70[0xb] == 0) {
                        if (local_70[0xc] == 0) {
                          if (local_70[0xd] == 0) {
                            if (local_70[0xe] != 0) {
                              uVar13 = 0xe;
                            }
                          }
                          else {
                            uVar13 = 0xd;
                          }
                        }
                        else {
                          uVar13 = 0xc;
                        }
                      }
                      else {
                        uVar13 = 0xb;
                      }
                    }
                    else {
                      uVar13 = 10;
                    }
                  }
                  else {
                    uVar13 = 9;
                  }
                }
                else {
                  uVar13 = 8;
                }
              }
              else {
                uVar13 = 7;
              }
            }
            else {
              uVar13 = 6;
            }
          }
          else {
            uVar13 = 5;
          }
        }
        else {
          uVar13 = 4;
        }
      }
      else {
        uVar13 = 3;
      }
    }
    else {
      uVar13 = 2;
    }
    uVar10 = uVar13;
    if (uVar13 <= uVar15) {
      uVar10 = uVar15;
    }
  }
  else {
    if (uVar15 == 0) {
      uVar15 = 1;
    }
    if (2 < local_70[1]) {
      return 0xffffffff;
    }
    uVar13 = 1;
    uVar10 = uVar15;
  }
  iVar17 = 4 - ((uint)local_70[2] + (uint)local_70[1] * 2);
  if ((((((iVar17 < 0) || (iVar17 = iVar17 * 2 - (uint)local_70[3], iVar17 < 0)) ||
        (iVar17 = iVar17 * 2 - (uint)local_70[4], iVar17 < 0)) ||
       ((iVar17 = iVar17 * 2 - (uint)local_70[5], iVar17 < 0 ||
        (iVar17 = iVar17 * 2 - (uint)local_70[6], iVar17 < 0)))) ||
      ((iVar17 = iVar17 * 2 - (uint)local_70[7], iVar17 < 0 ||
       ((iVar17 = iVar17 * 2 - (uint)local_70[8], iVar17 < 0 ||
        (iVar17 = iVar17 * 2 - (uint)local_70[9], iVar17 < 0)))))) ||
     ((iVar17 = iVar17 * 2 - (uint)local_70[10], iVar17 < 0 ||
      ((((iVar17 = iVar17 * 2 - (uint)local_70[0xb], iVar17 < 0 ||
         (iVar17 = iVar17 * 2 - (uint)local_70[0xc], iVar17 < 0)) ||
        (iVar17 = iVar17 * 2 - (uint)local_70[0xd], iVar17 < 0)) ||
       ((iVar17 = iVar17 * 2 - (uint)local_70[0xe], iVar17 < 0 ||
        (uVar15 = iVar17 * 2, (int)(uVar15 - uVar7) < 0)))))))) {
    return 0xffffffff;
  }
  if (uVar15 != uVar7) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    if (uVar9 != 1) {
      return 0xffffffff;
    }
  }
  auStack_90[3] = local_70[2] + local_70[1];
  auStack_90[4] = local_70[3] + local_70[2] + local_70[1];
  local_86 = local_70[4] + auStack_90[4];
  local_84 = local_70[5] + local_86;
  local_82 = local_70[6] + local_84;
  local_80 = local_70[7] + local_82;
  local_7e = local_70[8] + local_80;
  local_7c = local_70[9] + local_7e;
  local_7a = local_70[10] + local_7c;
  local_78 = local_70[0xb] + local_7a;
  local_76 = local_70[0xc] + local_78;
  local_74 = local_70[0xd] + local_76;
  auStack_90[1] = 0;
  auStack_90[2] = local_70[1];
  local_72 = local_70[0xe] + local_74;
  if (param_3 != 0) {
    uVar8 = 0;
    uVar21 = *param_2;
    while( true ) {
      uVar19 = (ulong)uVar21;
      if (uVar19 != 0) {
        uVar21 = auStack_90[uVar19];
        auStack_90[uVar19] = uVar21 + 1;
        *(short *)(param_6 + (ulong)uVar21 * 2) = (short)uVar8;
      }
      uVar8 = uVar8 + 1;
      if (param_3 == uVar8) break;
      uVar21 = param_2[uVar8];
    }
  }
  if (param_1 == 0) {
    bVar3 = 0;
    iVar17 = 0x13;
    puVar5 = param_6;
    puVar6 = param_6;
  }
  else if (param_1 == 1) {
    bVar3 = 1;
    if (10 < uVar10) {
      return 1;
    }
    iVar17 = 0x100;
    puVar5 = &DAT_002fb4de;
    puVar6 = &DAT_002fb51c;
  }
  else {
    bVar3 = 0;
    iVar17 = -1;
    puVar5 = &UNK_002fb75c;
    puVar6 = &UNK_002fb79c;
  }
  lVar16 = *param_4;
  uVar7 = 1 << (ulong)(uVar10 & 0x1f);
  uVar8 = 0;
  uVar15 = 0;
  uVar2 = uVar7 - 1;
  uVar22 = uVar10;
  uVar14 = 0;
  uVar18 = 0xffffffff;
  do {
    uVar4 = 1 << (ulong)(uVar22 & 0x1f);
    do {
      uVar21 = *(ushort *)(param_6 + uVar8 * 2);
      uVar22 = uVar13 - uVar14;
      if ((int)(uint)uVar21 < iVar17) {
        uVar23 = 0;
      }
      else if (iVar17 < (int)(uint)uVar21) {
        uVar23 = puVar6[(ulong)uVar21 * 2];
        uVar21 = *(ushort *)(puVar5 + (ulong)uVar21 * 2);
      }
      else {
        uVar21 = 0;
        uVar23 = 0x60;
      }
      iVar25 = 1 << (ulong)(uVar22 & 0x1f);
      uVar26 = uVar4;
      do {
        uVar24 = ((uVar15 >> (ulong)(uVar14 & 0x1f)) - iVar25) + uVar26;
        uVar26 = uVar26 - iVar25;
        puVar1 = (undefined1 *)(lVar16 + (ulong)uVar24 * 4);
        *puVar1 = uVar23;
        puVar1[1] = (char)uVar22;
        *(ushort *)(puVar1 + 2) = uVar21;
      } while (uVar26 != 0);
      uVar26 = 1 << (ulong)(uVar13 - 1 & 0x1f);
      do {
        uVar24 = uVar26;
        uVar26 = uVar24 >> 1;
      } while ((uVar24 & uVar15) != 0);
      if (uVar24 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = (uVar24 - 1 & uVar15) + uVar24;
      }
      uVar21 = local_70[uVar13];
      uVar8 = (ulong)((int)uVar8 + 1);
      local_70[uVar13] = uVar21 - 1;
      if ((ushort)(uVar21 - 1) == 0) {
        if (uVar13 == uVar9) goto joined_r0x00f83884;
        uVar13 = (uint)param_2[*(ushort *)(param_6 + uVar8 * 2)];
      }
    } while ((uVar13 <= uVar10) || (uVar26 = uVar15 & uVar2, uVar26 == uVar18));
    uVar18 = uVar10;
    if (uVar14 != 0) {
      uVar18 = uVar14;
    }
    uVar22 = uVar13 - uVar18;
    iVar25 = 1 << (ulong)(uVar22 & 0x1f);
    if (uVar13 < uVar9) {
      uVar19 = (ulong)uVar13;
      do {
        puVar11 = local_70 + uVar19;
        if ((int)(iVar25 - (uint)*puVar11) < 1) break;
        uVar19 = uVar19 + 1;
        iVar25 = (iVar25 - (uint)*puVar11) * 2;
      } while ((uint)uVar19 < uVar9);
      uVar22 = (int)uVar19 - uVar18;
      iVar25 = 1 << (ulong)(uVar22 & 0x1f);
    }
    uVar7 = iVar25 + uVar7;
    if ((bool)(bVar3 & 0x5af < uVar7)) {
      return 1;
    }
    lVar20 = *param_4;
    lVar16 = lVar16 + (ulong)uVar4 * 4;
    puVar1 = (undefined1 *)(lVar20 + (ulong)uVar26 * 4);
    *puVar1 = (char)uVar22;
    puVar1[1] = (char)uVar10;
    *(short *)(puVar1 + 2) = (short)((uint)((int)lVar16 - (int)lVar20) >> 2);
    uVar14 = uVar18;
    uVar18 = uVar26;
  } while( true );
joined_r0x00f83884:
  if (uVar15 == 0) {
LAB_00f838f0:
    *param_4 = *param_4 + (ulong)uVar7 * 4;
    *param_5 = uVar10;
    return 0;
  }
  if (uVar14 != 0) {
    if ((uVar15 & uVar2) != uVar18) {
      lVar16 = *param_4;
      uVar14 = 0;
      uVar9 = uVar10;
      uVar22 = uVar10;
    }
  }
  puVar1 = (undefined1 *)(lVar16 + (ulong)(uVar15 >> (ulong)(uVar14 & 0x1f)) * 4);
  *puVar1 = 0x40;
  puVar1[1] = (char)uVar22;
  *(undefined2 *)(puVar1 + 2) = 0;
  uVar13 = 1 << (ulong)(uVar9 - 1 & 0x1f);
  do {
    uVar4 = uVar13;
    uVar13 = uVar4 >> 1;
  } while ((uVar4 & uVar15) != 0);
  if (uVar4 == 0) goto LAB_00f838f0;
  uVar15 = (uVar4 - 1 & uVar15) + uVar4;
  goto joined_r0x00f83884;
}

