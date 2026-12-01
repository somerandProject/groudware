// rea decompile_all
// name: FUN_0122462c
// address: 0x122462c
// body: available
// range: 0x122462c-0x1224bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0122462c(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  ulong local_70;
  
  if (*(int *)(param_2 + 1) != 0) {
    uStack_b8 = param_2[1];
    local_c0 = *param_2;
    uVar4 = FUN_0121d03c(param_1,&local_c0);
    FUN_0121d138(uVar4,0x3a,1);
  }
  if (*(int *)(param_2 + 7) != 0) {
    local_c8 = 2;
    local_d0 = &DAT_0027c5d2;
    FUN_0121d03c(param_1,&local_d0);
    if (*(int *)(param_2 + 3) != 0) {
      uStack_d8 = param_2[3];
      local_e0 = param_2[2];
      FUN_0121d03c(param_1,&local_e0);
      if (*(int *)(param_2 + 5) != 0) {
        local_e8 = 9;
        local_f0 = ":********";
        FUN_0121d03c(param_1,&local_f0);
      }
      FUN_0121d138(param_1,0x40,1);
    }
    uStack_f8 = param_2[7];
    local_100 = param_2[6];
    FUN_0121d03c(param_1,&local_100);
    if (*(int *)(param_2 + 9) != 0) {
      uVar4 = FUN_0121d138(param_1,0x3a,1);
      uStack_108 = param_2[9];
      local_110 = param_2[8];
      FUN_0121d03c(uVar4,&local_110);
    }
  }
  uStack_118 = param_2[0xb];
  local_120 = param_2[10];
  FUN_0121d03c(param_1,&local_120);
  if (*(int *)(param_2 + 0xd) != 0) {
    uVar4 = FUN_0121d138(param_1,0x3f,1);
    uStack_88 = param_2[0xd];
    local_90 = param_2[0xc];
    local_78 = 0;
    local_70 = 0;
                    /* try { // try from 0122477c to 01224787 has its CatchHandler @ 01224bfc */
    FUN_012251bc(&local_78,&local_90);
    if ((int)local_70 != 0) {
      uVar16 = 0;
      do {
        if (uVar16 != 0) {
                    /* try { // try from 01224808 to 01224867 has its CatchHandler @ 01224c04 */
          FUN_0121d138(uVar4,0x26,1);
        }
        puVar6 = (undefined4 *)**(undefined8 **)(local_78 + uVar16 * 8);
        local_a0 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          local_a0 = puVar6;
        }
        local_98 = puVar6[-1];
        FUN_0121d03c(uVar4,&local_a0);
        if (*(int *)(*(long *)(*(long *)(local_78 + uVar16 * 8) + 8) + -4) != 0) {
          uVar5 = FUN_0121d138(uVar4,0x3d,1);
          puVar7 = *(undefined8 **)(local_78 + uVar16 * 8);
          puVar9 = (undefined4 *)*puVar7;
          iVar1 = puVar9[-1];
          puVar6 = &DAT_002bc31a;
          if (puVar9 != (undefined4 *)0x0) {
            puVar6 = puVar9;
          }
          iVar10 = iVar1 + -8;
          if (iVar1 < 8) {
LAB_012248f0:
            if (5 < iVar1) {
              iVar10 = iVar1 + -6;
              uVar14 = 6;
              do {
                uVar12 = (long)(int)uVar14 - 1;
                bVar2 = (&UNK_00280708)[(int)uVar14];
                bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar10);
                uVar13 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar13 = (uint)bVar3;
                }
                uVar15 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar15 = (uint)bVar2;
                }
                if (uVar13 != uVar15) {
                  if (iVar10 == 0) goto LAB_01224964;
                  iVar10 = iVar10 + -1;
                  uVar12 = 6;
                }
                uVar14 = uVar12 & 0xffffffff;
              } while ((int)uVar12 != 0);
              if (iVar10 != iVar1) goto LAB_012247d8;
            }
LAB_01224964:
            iVar10 = iVar1 + -5;
            if (4 < iVar1) {
              uVar14 = 5;
              iVar11 = iVar10;
              do {
                uVar12 = (long)(int)uVar14 - 1;
                bVar2 = (&UNK_002cb284)[(int)uVar14];
                bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar11);
                uVar13 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar13 = (uint)bVar3;
                }
                uVar15 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar15 = (uint)bVar2;
                }
                if (uVar13 != uVar15) {
                  if (iVar11 == 0) goto LAB_01224a40;
                  iVar11 = iVar11 + -1;
                  uVar12 = 5;
                }
                uVar14 = uVar12 & 0xffffffff;
              } while ((int)uVar12 != 0);
              if (iVar11 == iVar1) {
LAB_01224a40:
                uVar14 = 5;
                iVar11 = iVar10;
                do {
                  uVar12 = (long)(int)uVar14 - 1;
                  bVar2 = "/builds/master/acrobits/ali/src/ali_ticker.cpp"[(long)(int)uVar14 + 0x2e]
                  ;
                  bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar11);
                  uVar13 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar13 = (uint)bVar3;
                  }
                  uVar15 = bVar2 | 0x20;
                  if (0x19 < bVar2 - 0x41) {
                    uVar15 = (uint)bVar2;
                  }
                  if (uVar13 != uVar15) {
                    if (iVar11 == 0) goto LAB_01224aac;
                    iVar11 = iVar11 + -1;
                    uVar12 = 5;
                  }
                  uVar14 = uVar12 & 0xffffffff;
                } while ((int)uVar12 != 0);
                if (iVar11 == iVar1) {
LAB_01224aac:
                  uVar14 = 5;
                  do {
                    uVar12 = (long)(int)uVar14 - 1;
                    bVar2 = "v=%{}\r\n"[(long)(int)uVar14 + 7];
                    bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar10);
                    uVar13 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar13 = (uint)bVar3;
                    }
                    uVar15 = bVar2 | 0x20;
                    if (0x19 < bVar2 - 0x41) {
                      uVar15 = (uint)bVar2;
                    }
                    if (uVar13 != uVar15) {
                      if (iVar10 == 0) goto LAB_0122496c;
                      iVar10 = iVar10 + -1;
                      uVar12 = 5;
                    }
                    uVar14 = uVar12 & 0xffffffff;
                  } while ((int)uVar12 != 0);
                  if (iVar10 == iVar1) goto LAB_0122496c;
                }
              }
              goto LAB_012247d8;
            }
LAB_0122496c:
            iVar10 = iVar1 + -3;
            if (2 < iVar1) {
              uVar14 = 3;
              do {
                uVar12 = (long)(int)uVar14 - 1;
                bVar2 = "ufrag"[(long)(int)uVar14 + 5];
                bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar10);
                uVar13 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar13 = (uint)bVar3;
                }
                uVar15 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar15 = (uint)bVar2;
                }
                if (uVar13 != uVar15) {
                  if (iVar10 == 0) goto LAB_01224b14;
                  iVar10 = iVar10 + -1;
                  uVar12 = 3;
                }
                uVar14 = uVar12 & 0xffffffff;
              } while ((int)uVar12 != 0);
              if (iVar10 != iVar1) goto LAB_012247d8;
            }
LAB_01224b14:
            iVar10 = iVar1 + -5;
            if (4 < iVar1) {
              uVar14 = 5;
              do {
                uVar12 = (long)(int)uVar14 - 1;
                bVar2 = "protocolVersion"[(long)(int)uVar14 + 0xf];
                bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar10);
                uVar13 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar13 = (uint)bVar3;
                }
                uVar15 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar15 = (uint)bVar2;
                }
                if (uVar13 != uVar15) {
                  if (iVar10 == 0) goto LAB_01224b84;
                  iVar10 = iVar10 + -1;
                  uVar12 = 5;
                }
                uVar14 = uVar12 & 0xffffffff;
              } while ((int)uVar12 != 0);
              if (iVar10 != iVar1) goto LAB_012247d8;
            }
LAB_01224b84:
            pcVar8 = (char *)puVar7[1];
            local_a8 = *(undefined4 *)(pcVar8 + -4);
            local_b0 = "";
            if (pcVar8 != (char *)0x0) {
              local_b0 = pcVar8;
            }
          }
          else {
            uVar14 = 8;
            do {
              uVar12 = (long)(int)uVar14 - 1;
              bVar2 = "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/ChimeMeetingModerator.cpp"
                      [(long)(int)uVar14 + 0x89];
              bVar3 = *(byte *)((long)puVar6 + (long)(int)uVar12 + (long)iVar10);
              uVar13 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar13 = (uint)bVar3;
              }
              uVar15 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar15 = (uint)bVar2;
              }
              if (uVar13 != uVar15) {
                if (iVar10 == 0) goto LAB_012248f0;
                iVar10 = iVar10 + -1;
                uVar12 = 8;
              }
              uVar14 = uVar12 & 0xffffffff;
            } while ((int)uVar12 != 0);
            if (iVar10 == iVar1) goto LAB_012248f0;
LAB_012247d8:
            local_a8 = 8;
            local_b0 = "********";
          }
                    /* try { // try from 012247ec to 012247f3 has its CatchHandler @ 01224c00 */
          FUN_0121d03c(uVar5,&local_b0);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != (local_70 & 0xffffffff));
    }
    FUN_00805638(&local_78);
  }
  if (*(int *)(param_2 + 0xf) != 0) {
    uVar4 = FUN_0121d138(param_1,0x23,1);
    uStack_128 = param_2[0xf];
    local_130 = param_2[0xe];
    FUN_0121d03c(uVar4,&local_130);
  }
  return param_1;
}

