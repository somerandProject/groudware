// rea decompile_all
// name: FUN_00cbe998
// address: 0xcbe998
// body: available
// range: 0xcbe998-0xcbf3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cbe998(undefined1 *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *local_150;
  int local_148;
  byte *local_140;
  int local_138;
  byte *local_130;
  int local_128;
  byte *local_120;
  int local_118;
  byte *local_110;
  int local_108;
  byte *local_100;
  int local_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  byte *local_e0;
  uint local_d8;
  undefined1 local_d0;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  byte *local_78;
  int local_70;
  
  local_c8 = (undefined1 *)((long)&uStack_c0 + 4);
  uStack_c0 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  local_f0 = *param_2;
  uStack_a0 = 0;
  local_a8 = 0;
  local_e8 = *(undefined4 *)(param_2 + 1);
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  local_d0 = 0;
  local_e0 = (byte *)0x0;
  local_d8 = 0;
LAB_00cbea44:
  do {
                    /* try { // try from 00cbea44 to 00cbea4f has its CatchHandler @ 00cbf3c4 */
    uVar3 = FUN_0121c2a8(&local_e0,&local_f0);
    if ((uVar3 & 1) == 0) {
      *param_1 = local_d0;
                    /* try { // try from 00cbf34c to 00cbf35b has its CatchHandler @ 00cbf3b4 */
      FUN_0121cbc8(param_1 + 8,&local_c8,0,0x7fffffff);
      *(undefined8 *)(param_1 + 0x20) = uStack_b0;
      *(undefined8 *)(param_1 + 0x18) = local_b8;
      *(undefined8 *)(param_1 + 0x30) = uStack_a0;
      *(undefined8 *)(param_1 + 0x28) = local_a8;
      *(undefined8 *)(param_1 + 0x40) = uStack_90;
      *(undefined8 *)(param_1 + 0x38) = local_98;
      *(undefined8 *)(param_1 + 0x50) = uStack_80;
      *(undefined8 *)(param_1 + 0x48) = local_88;
      FUN_0121c4d4(&local_c8);
      return 1;
    }
  } while (local_d8 == 0);
  if (0x10 < (int)local_d8) {
    lVar8 = 0x10;
    do {
      if (lVar8 == -1) {
        uVar4 = local_d8 - 0x11;
        if (uVar4 != 0) {
          uVar3 = 0;
          goto LAB_00cbebb0;
        }
        uVar3 = 0;
        goto LAB_00cbef14;
      }
      bVar1 = local_e0[lVar8];
      bVar2 = "messages-waiting:"[lVar8];
      lVar8 = lVar8 + -1;
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      uVar9 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar9 = (uint)bVar2;
      }
    } while (uVar4 == uVar9);
  }
  if (0xf < (int)local_d8) {
    lVar8 = 0xf;
    do {
      if (lVar8 == -1) {
        uVar4 = local_d8 - 0x10;
        if (uVar4 != 0) {
          uVar3 = 0;
          goto LAB_00cbeeac;
        }
        uVar3 = 0;
        goto LAB_00cbefa8;
      }
      bVar1 = local_e0[lVar8];
      bVar2 = "message-account:"[lVar8];
      lVar8 = lVar8 + -1;
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      uVar9 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar9 = (uint)bVar2;
      }
    } while (uVar4 == uVar9);
  }
  if (9 < (int)local_d8) {
    lVar8 = 9;
    do {
      if (lVar8 == -1) {
        uVar4 = local_d8 - 10;
        if (uVar4 != 0) {
          uVar3 = 0;
          goto LAB_00cbeee4;
        }
        uVar3 = 0;
        goto LAB_00cbf070;
      }
      bVar1 = local_e0[lVar8];
      bVar2 = "voicemail:"[lVar8];
      lVar8 = lVar8 + -1;
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      uVar9 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar9 = (uint)bVar2;
      }
    } while (uVar4 == uVar9);
    if (0xd < (int)local_d8) {
      lVar8 = 0xd;
      do {
        if (lVar8 == -1) {
          uVar4 = local_d8 - 0xe;
          if (uVar4 != 0) {
            uVar3 = 0;
            goto LAB_00cbf0e4;
          }
          uVar3 = 0;
          goto LAB_00cbf198;
        }
        bVar1 = local_e0[lVar8];
        bVar2 = "voice-message:"[lVar8];
        lVar8 = lVar8 + -1;
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        uVar9 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar9 = (uint)bVar2;
        }
      } while (uVar4 == uVar9);
    }
  }
  if ((int)local_d8 < 6) {
    if ((int)local_d8 < 4) goto LAB_00cbea44;
  }
  else {
    bVar1 = local_e0[5];
    uVar4 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar4 = (uint)bVar1;
    }
    if (uVar4 == 0x3a) {
      bVar1 = local_e0[4];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x6c) {
        bVar1 = local_e0[3];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x69) {
          bVar1 = local_e0[2];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 0x61) {
            bVar1 = local_e0[1];
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 0x6d) {
              bVar1 = *local_e0;
              uVar4 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar4 = (uint)bVar1;
              }
              if (uVar4 == 0x65) {
                uVar4 = local_d8 - 6;
                if (uVar4 == 0) {
                  uVar3 = 0;
                }
                else {
                  uVar3 = 0;
                  do {
                    uVar9 = (uint)local_e0[uVar3 + 6];
                    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4))
                    goto LAB_00cbf270;
                    uVar3 = uVar3 + 1;
                  } while (uVar4 != uVar3);
                  uVar3 = (ulong)uVar4;
                }
LAB_00cbf270:
                iVar11 = (int)uVar3;
                local_120 = local_e0 + (long)iVar11 + 6;
                local_118 = (local_d8 - iVar11) + -5;
                lVar8 = (long)iVar11 - (long)(int)uVar4;
                pbVar7 = local_e0 + (long)(int)uVar4 + 5;
                do {
                  if (lVar8 == 0) {
                    local_118 = 0;
                    break;
                  }
                  pbVar6 = pbVar7 + -1;
                  bVar1 = *pbVar7;
                  local_118 = local_118 + -1;
                  lVar8 = lVar8 + 1;
                  pbVar7 = pbVar6;
                } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbf2c4 to 00cbf2cf has its CatchHandler @ 00cbf3a8 */
                FUN_00cbf3dc(&local_a8,&local_120);
                goto LAB_00cbea44;
              }
            }
          }
        }
      }
    }
  }
  bVar1 = local_e0[3];
  uVar4 = bVar1 | 0x20;
  if (0x19 < bVar1 - 0x41) {
    uVar4 = (uint)bVar1;
  }
  if (uVar4 == 0x3a) {
    bVar1 = local_e0[2];
    uVar4 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar4 = (uint)bVar1;
    }
    if (uVar4 == 0x78) {
      bVar1 = local_e0[1];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x61) {
        bVar1 = *local_e0;
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x66) {
          uVar4 = local_d8 - 4;
          if (uVar4 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 0;
            do {
              uVar9 = (uint)local_e0[uVar3 + 4];
              if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4))
              goto LAB_00cbf204;
              uVar3 = uVar3 + 1;
            } while (uVar4 != uVar3);
            uVar3 = (ulong)uVar4;
          }
LAB_00cbf204:
          iVar11 = (int)uVar3;
          local_130 = local_e0 + (long)iVar11 + 4;
          local_128 = (local_d8 - iVar11) + -3;
          lVar8 = (long)iVar11 - (long)(int)uVar4;
          pbVar7 = local_e0 + (long)(int)uVar4 + 3;
          do {
            if (lVar8 == 0) {
              local_128 = 0;
              break;
            }
            pbVar6 = pbVar7 + -1;
            bVar1 = *pbVar7;
            local_128 = local_128 + -1;
            lVar8 = lVar8 + 1;
            pbVar7 = pbVar6;
          } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbf258 to 00cbf263 has its CatchHandler @ 00cbf3ac */
          FUN_00cbf3dc(&local_98,&local_130);
          goto LAB_00cbea44;
        }
      }
    }
  }
  if (0xb < local_d8) {
    lVar8 = 0xb;
    do {
      if (lVar8 == -1) {
        uVar4 = local_d8 - 0xc;
        if (uVar4 != 0) {
          uVar3 = 0;
          goto LAB_00cbef80;
        }
        uVar3 = 0;
        goto LAB_00cbf120;
      }
      bVar1 = local_e0[lVar8];
      bVar2 = "fax-message:"[lVar8];
      lVar8 = lVar8 + -1;
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      uVar9 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar9 = (uint)bVar2;
      }
    } while (uVar4 == uVar9);
  }
  if (5 < (int)local_d8) {
    bVar1 = local_e0[5];
    uVar4 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar4 = (uint)bVar1;
    }
    if (uVar4 == 0x3a) {
      bVar1 = local_e0[4];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x6f) {
        bVar1 = local_e0[3];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x65) {
          bVar1 = local_e0[2];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 100) {
            bVar1 = local_e0[1];
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 0x69) {
              bVar1 = *local_e0;
              uVar4 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar4 = (uint)bVar1;
              }
              if (uVar4 == 0x76) {
                uVar4 = local_d8 - 6;
                if (uVar4 == 0) {
                  uVar3 = 0;
                }
                else {
                  uVar3 = 0;
                  do {
                    uVar9 = (uint)local_e0[uVar3 + 6];
                    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4))
                    goto LAB_00cbf2dc;
                    uVar3 = uVar3 + 1;
                  } while (uVar4 != uVar3);
                  uVar3 = (ulong)uVar4;
                }
LAB_00cbf2dc:
                iVar11 = (int)uVar3;
                local_150 = local_e0 + (long)iVar11 + 6;
                local_148 = (local_d8 - iVar11) + -5;
                lVar8 = (long)iVar11 - (long)(int)uVar4;
                pbVar7 = local_e0 + (long)(int)uVar4 + 5;
                do {
                  if (lVar8 == 0) {
                    local_148 = 0;
                    break;
                  }
                  pbVar6 = pbVar7 + -1;
                  bVar1 = *pbVar7;
                  local_148 = local_148 + -1;
                  lVar8 = lVar8 + 1;
                  pbVar7 = pbVar6;
                } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbf330 to 00cbf33b has its CatchHandler @ 00cbf3a4 */
                FUN_00cbf3dc(&local_88,&local_150);
              }
            }
          }
        }
      }
    }
  }
  goto LAB_00cbea44;
  while (uVar3 = uVar3 + 1, uVar4 != uVar3) {
LAB_00cbebb0:
    uVar9 = (uint)local_e0[uVar3 + 0x11];
    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_00cbef14;
  }
  uVar3 = (ulong)uVar4;
LAB_00cbef14:
  iVar10 = (int)uVar3;
  pbVar7 = local_e0 + (long)iVar10 + 0x11;
  iVar11 = (iVar10 - local_d8) + 0x13;
  lVar8 = (long)iVar10 - (long)(int)uVar4;
  pbVar6 = local_e0 + (long)(int)uVar4 + 0x10;
  do {
    if (lVar8 == 0) {
      local_d0 = 0;
      goto LAB_00cbea44;
    }
    pbVar5 = pbVar6 + -1;
    bVar1 = *pbVar6;
    iVar11 = iVar11 + 1;
    lVar8 = lVar8 + 1;
    pbVar6 = pbVar5;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
  if (iVar11 == 0) {
    bVar1 = pbVar7[2];
    uVar4 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar4 = (uint)bVar1;
    }
    if (uVar4 == 0x73) {
      bVar1 = pbVar7[1];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x65) {
        bVar1 = *pbVar7;
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        local_d0 = uVar4 == 0x79;
      }
      else {
        local_d0 = 0;
      }
    }
    else {
      local_d0 = 0;
    }
  }
  else {
    local_d0 = 0;
  }
  goto LAB_00cbea44;
  while (uVar3 = uVar3 + 1, uVar4 != uVar3) {
LAB_00cbeeac:
    uVar9 = (uint)local_e0[uVar3 + 0x10];
    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_00cbefa8;
  }
  uVar3 = (ulong)uVar4;
LAB_00cbefa8:
  iVar11 = (int)uVar3;
  local_78 = local_e0 + (long)iVar11 + 0x10;
  local_70 = (local_d8 - iVar11) + -0xf;
  lVar8 = (long)iVar11 - (long)(int)uVar4;
  pbVar7 = local_e0 + (long)(int)uVar4 + 0xf;
  do {
    if (lVar8 == 0) {
      local_70 = 0;
      break;
    }
    pbVar6 = pbVar7 + -1;
    bVar1 = *pbVar7;
    local_70 = local_70 + -1;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar6;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbeffc to 00cbf007 has its CatchHandler @ 00cbf3c0 */
  FUN_0121cc9c(&local_c8,&local_78);
  goto LAB_00cbea44;
  while (uVar3 = uVar3 + 1, uVar4 != uVar3) {
LAB_00cbeee4:
    uVar9 = (uint)local_e0[uVar3 + 10];
    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_00cbf070;
  }
  uVar3 = (ulong)uVar4;
LAB_00cbf070:
  iVar11 = (int)uVar3;
  local_100 = local_e0 + (long)iVar11 + 10;
  local_f8 = (local_d8 - iVar11) + -9;
  lVar8 = (long)iVar11 - (long)(int)uVar4;
  pbVar7 = local_e0 + (long)(int)uVar4 + 9;
  do {
    if (lVar8 == 0) {
      local_f8 = 0;
      break;
    }
    pbVar6 = pbVar7 + -1;
    bVar1 = *pbVar7;
    local_f8 = local_f8 + -1;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar6;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbf0c4 to 00cbf0cf has its CatchHandler @ 00cbf3bc */
  FUN_00cbf3dc(&local_b8,&local_100);
  goto LAB_00cbea44;
  while (uVar3 = uVar3 + 1, uVar4 != uVar3) {
LAB_00cbf0e4:
    uVar9 = (uint)local_e0[uVar3 + 0xe];
    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_00cbf198;
  }
  uVar3 = (ulong)uVar4;
LAB_00cbf198:
  iVar11 = (int)uVar3;
  local_110 = local_e0 + (long)iVar11 + 0xe;
  local_108 = (local_d8 - iVar11) + -0xd;
  lVar8 = (long)iVar11 - (long)(int)uVar4;
  pbVar7 = local_e0 + (long)(int)uVar4 + 0xd;
  do {
    if (lVar8 == 0) {
      local_108 = 0;
      break;
    }
    pbVar6 = pbVar7 + -1;
    bVar1 = *pbVar7;
    local_108 = local_108 + -1;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar6;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbf1ec to 00cbf1f7 has its CatchHandler @ 00cbf3b0 */
  FUN_00cbf3dc(&local_b8,&local_110);
  goto LAB_00cbea44;
  while (uVar3 = uVar3 + 1, uVar4 != uVar3) {
LAB_00cbef80:
    uVar9 = (uint)local_e0[uVar3 + 0xc];
    if ((uVar9 != 0x20 && 3 < uVar9 - 9) && (uVar9 == 0x20 || uVar9 - 9 != 4)) goto LAB_00cbf120;
  }
  uVar3 = (ulong)uVar4;
LAB_00cbf120:
  iVar11 = (int)uVar3;
  local_140 = local_e0 + (long)iVar11 + 0xc;
  local_138 = (local_d8 - iVar11) + -0xb;
  lVar8 = (long)iVar11 - (long)(int)uVar4;
  pbVar7 = local_e0 + (long)(int)uVar4 + 0xb;
  do {
    if (lVar8 == 0) {
      local_138 = 0;
      break;
    }
    pbVar6 = pbVar7 + -1;
    bVar1 = *pbVar7;
    local_138 = local_138 + -1;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar6;
  } while ((bVar1 == 0x20) || (bVar1 - 9 < 5));
                    /* try { // try from 00cbf174 to 00cbf17f has its CatchHandler @ 00cbf3b8 */
  FUN_00cbf3dc(&local_98,&local_140);
  goto LAB_00cbea44;
}

