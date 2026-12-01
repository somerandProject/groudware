// rea decompile_all
// name: FUN_010ead90
// address: 0x10ead90
// body: available
// range: 0x10ead90-0x10eb55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ead90(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  byte *pbVar13;
  long *plVar14;
  long lVar15;
  undefined1 auStack_e0 [16];
  char *local_d0;
  undefined8 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  long *local_70;
  int local_68;
  undefined4 local_64;
  
  local_68 = 0x11;
  local_70 = (long *)0x274632;
  iVar6 = FUN_010f6a84(param_1 + 0x6a,&local_70,0);
  lVar15 = 0;
  if ((iVar6 < *(int *)(param_1 + 0x6b)) && (lVar11 = param_1[0x6a], lVar11 != 0)) {
    lVar12 = lVar11 + (long)iVar6 * 0x20;
    lVar11 = lVar11 + (long)iVar6 * 0x20;
    pbVar13 = *(byte **)(lVar12 + 0x10);
    pbVar3 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar3 = pbVar13;
    }
    lVar15 = lVar11;
    if (*(int *)(lVar12 + 0x18) == 8) {
      bVar5 = pbVar3[7];
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 == 0x79) {
        bVar5 = pbVar3[6];
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        if (uVar10 == 0x74) {
          bVar5 = pbVar3[5];
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
          if (uVar10 == 0x69) {
            bVar5 = pbVar3[4];
            uVar10 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar10 = (uint)bVar5;
            }
            if (uVar10 == 0x74) {
              bVar5 = pbVar3[3];
              uVar10 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar10 = (uint)bVar5;
              }
              if (uVar10 == 0x6e) {
                bVar5 = pbVar3[2];
                uVar10 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar10 = (uint)bVar5;
                }
                if (uVar10 == 0x65) {
                  bVar5 = pbVar3[1];
                  uVar10 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar10 = (uint)bVar5;
                  }
                  if (uVar10 == 100) {
                    bVar5 = *pbVar3;
                    uVar10 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar10 = (uint)bVar5;
                    }
                    lVar15 = 0;
                    if (uVar10 != 0x69) {
                      lVar15 = lVar11;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  puVar1 = param_1 + 100;
  local_68 = 0x10;
  local_70 = (long *)0x283370;
  iVar6 = FUN_010f6a84(param_1 + 0x6a,&local_70,0);
  lVar11 = 0;
  if ((iVar6 < *(int *)(param_1 + 0x6b)) && (lVar12 = param_1[0x6a], lVar12 != 0)) {
    lVar2 = lVar12 + (long)iVar6 * 0x20;
    lVar12 = lVar12 + (long)iVar6 * 0x20;
    pbVar13 = *(byte **)(lVar2 + 0x10);
    pbVar3 = (byte *)&DAT_002bc31a;
    if (pbVar13 != (byte *)0x0) {
      pbVar3 = pbVar13;
    }
    lVar11 = lVar12;
    if (*(int *)(lVar2 + 0x18) == 8) {
      bVar5 = pbVar3[7];
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 == 0x79) {
        bVar5 = pbVar3[6];
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        if (uVar10 == 0x74) {
          bVar5 = pbVar3[5];
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
          if (uVar10 == 0x69) {
            bVar5 = pbVar3[4];
            uVar10 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar10 = (uint)bVar5;
            }
            if (uVar10 == 0x74) {
              bVar5 = pbVar3[3];
              uVar10 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar10 = (uint)bVar5;
              }
              if (uVar10 == 0x6e) {
                bVar5 = pbVar3[2];
                uVar10 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar10 = (uint)bVar5;
                }
                if (uVar10 == 0x65) {
                  bVar5 = pbVar3[1];
                  uVar10 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar10 = (uint)bVar5;
                  }
                  if (uVar10 == 100) {
                    bVar5 = *pbVar3;
                    uVar10 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar10 = (uint)bVar5;
                    }
                    lVar11 = 0;
                    if (uVar10 != 0x69) {
                      lVar11 = lVar12;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (lVar15 == 0) {
    uVar9 = *param_1;
    plVar7 = operator_new(0x60);
                    /* try { // try from 010eb204 to 010eb217 has its CatchHandler @ 010eb5ac */
    FUN_010e1fb4(plVar7,uVar9,*(undefined4 *)(param_1 + 0x35),param_1 + 0x49,puVar1,param_1 + 2);
LAB_010eb218:
    plVar14 = (long *)param_1[0x72];
    param_1[0x72] = plVar7;
    if ((plVar14 != plVar7) && (plVar14 != (long *)0x0)) {
      (**(code **)(*plVar14 + 8))();
    }
  }
  else {
    pbVar3 = (byte *)&DAT_002bc31a;
    if (*(byte **)(lVar15 + 0x10) != (byte *)0x0) {
      pbVar3 = *(byte **)(lVar15 + 0x10);
    }
    if (*(int *)(lVar15 + 0x18) == 7) {
      bVar5 = pbVar3[6];
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 == 100) {
        bVar5 = pbVar3[5];
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        if (uVar10 == 0x65) {
          bVar5 = pbVar3[4];
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
          if (uVar10 == 0x6b) {
            bVar5 = pbVar3[3];
            uVar10 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar10 = (uint)bVar5;
            }
            if (uVar10 == 0x6e) {
              bVar5 = pbVar3[2];
              uVar10 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar10 = (uint)bVar5;
              }
              if (uVar10 == 0x75) {
                bVar5 = pbVar3[1];
                uVar10 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar10 = (uint)bVar5;
                }
                if (uVar10 == 0x68) {
                  bVar5 = *pbVar3;
                  uVar10 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar10 = (uint)bVar5;
                  }
                  if (uVar10 == 99) {
                    plVar14 = (long *)*param_1;
                    plVar7 = operator_new(0x68);
                    uVar4 = *(undefined4 *)(param_1 + 0x35);
                    *plVar7 = (long)&PTR_LAB_013f3b68;
                    /* try { // try from 010eb14c to 010eb15b has its CatchHandler @ 010eb56c */
                    FUN_0121c350(plVar7 + 1,param_1 + 2,0,0x7fffffff);
                    local_68 = 8;
                    local_70 = (long *)0x28986d;
                    /* try { // try from 010eb170 to 010eb17f has its CatchHandler @ 010eb55c */
                    FUN_0107199c(plVar7 + 1,&local_70,plVar7);
                    plVar7[3] = 0;
                    plVar7[4] = 0;
                    plVar7[5] = (long)plVar14;
                    plVar7[8] = 0;
                    plVar7[9] = 0;
                    plVar7[7] = 0;
                    *plVar7 = (long)&PTR_FUN_013f3aa8;
                    *(undefined4 *)(plVar7 + 6) = uVar4;
                    *(undefined4 *)((long)plVar7 + 0x34) = 1;
                    plVar7[10] = *plVar14;
                    lVar12 = plVar14[1];
                    plVar7[0xb] = lVar12;
                    if (lVar12 != 0) {
                      FUN_013a0a00(1,lVar12 + 8);
                    }
                    plVar7[0xc] = 0;
                    uVar8 = FUN_010e2180(param_1 + 0x49,puVar1);
                    if ((uVar8 & 1) != 0) {
                      *(undefined4 *)((long)plVar7 + 0x34) = 5;
                    }
                    goto LAB_010eb218;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  plVar7 = (long *)param_1[0x72];
  if ((lVar11 != 0) && (plVar7 != (long *)0x0)) {
    pbVar3 = (byte *)&DAT_002bc31a;
    if (*(byte **)(lVar11 + 0x10) != (byte *)0x0) {
      pbVar3 = *(byte **)(lVar11 + 0x10);
    }
    if (*(int *)(lVar11 + 0x18) == 4) {
      bVar5 = pbVar3[3];
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 != 0x70) goto LAB_010eb400;
      bVar5 = pbVar3[2];
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 != 0x69) goto LAB_010eb400;
      bVar5 = pbVar3[1];
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 != 0x7a) goto LAB_010eb400;
      bVar5 = *pbVar3;
      uVar10 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar10 = (uint)bVar5;
      }
      if (uVar10 != 0x67) goto LAB_010eb400;
LAB_010eb39c:
      uVar9 = *param_1;
      plVar14 = operator_new(0x118);
      param_1[0x72] = 0;
                    /* try { // try from 010eb3bc to 010eb3d3 has its CatchHandler @ 010eb570 */
      local_70 = plVar7;
      FUN_010e3498(plVar14,uVar9,&local_70,param_1 + 0x49,puVar1,param_1 + 2);
      if (local_70 != (long *)0x0) {
        (**(code **)(*local_70 + 8))();
      }
      plVar7 = (long *)param_1[0x72];
      param_1[0x72] = plVar14;
      if ((plVar7 == plVar14) || (plVar7 == (long *)0x0)) goto LAB_010eb534;
    }
    else {
      if (*(int *)(lVar11 + 0x18) == 7) {
        bVar5 = pbVar3[6];
        uVar10 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar10 = (uint)bVar5;
        }
        if (uVar10 == 0x65) {
          bVar5 = pbVar3[5];
          uVar10 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar10 = (uint)bVar5;
          }
          if (uVar10 == 0x74) {
            bVar5 = pbVar3[4];
            uVar10 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar10 = (uint)bVar5;
            }
            if (uVar10 == 0x61) {
              bVar5 = pbVar3[3];
              uVar10 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar10 = (uint)bVar5;
              }
              if (uVar10 == 0x6c) {
                bVar5 = pbVar3[2];
                uVar10 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar10 = (uint)bVar5;
                }
                if (uVar10 == 0x66) {
                  bVar5 = pbVar3[1];
                  uVar10 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar10 = (uint)bVar5;
                  }
                  if (uVar10 == 0x65) {
                    bVar5 = *pbVar3;
                    uVar10 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar10 = (uint)bVar5;
                    }
                    if (uVar10 == 100) goto LAB_010eb39c;
                  }
                }
              }
            }
          }
        }
      }
LAB_010eb400:
      param_1[0x72] = 0;
    }
    (**(code **)(*plVar7 + 8))(plVar7);
    plVar7 = (long *)param_1[0x72];
  }
  if (plVar7 == (long *)0x0) {
    local_70 = (long *)&local_64;
    local_68 = 0;
    local_64 = 0;
    if (lVar15 != 0) {
      local_78 = 0x13;
      local_80 = "Transfer-Encoding: ";
                    /* try { // try from 010eb444 to 010eb46f has its CatchHandler @ 010eb5c4 */
      uVar9 = FUN_0121d03c(&local_70,&local_80);
      local_88 = *(undefined4 *)(lVar15 + 0x18);
      local_90 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar15 + 0x10) != (undefined4 *)0x0) {
        local_90 = *(undefined4 **)(lVar15 + 0x10);
      }
      FUN_0121d03c(uVar9,&local_90);
    }
    if (lVar11 != 0) {
      if (local_68 != 0) {
        local_98 = 2;
        local_a0 = &DAT_002c7e9a;
                    /* try { // try from 010eb490 to 010eb49b has its CatchHandler @ 010eb594 */
        FUN_0121d03c(&local_70,&local_a0);
      }
      local_a8 = 0x12;
      local_b0 = "Content-Encoding: ";
                    /* try { // try from 010eb4b0 to 010eb4db has its CatchHandler @ 010eb5c0 */
      uVar9 = FUN_0121d03c(&local_70,&local_b0);
      local_b8 = *(undefined4 *)(lVar11 + 0x18);
      local_c0 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar11 + 0x10) != (undefined4 *)0x0) {
        local_c0 = *(undefined4 **)(lVar11 + 0x10);
      }
      FUN_0121d03c(uVar9,&local_c0);
    }
    local_c8 = 0xb3200000030;
    local_d0 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
                    /* try { // try from 010eb4f4 to 010eb507 has its CatchHandler @ 010eb5a8 */
    FUN_0121c350(auStack_e0,&local_70,0,0x7fffffff);
                    /* try { // try from 010eb508 to 010eb523 has its CatchHandler @ 010eb598 */
    FUN_010e5868(param_1,2,&PTR_PTR_0141d748,&local_d0,auStack_e0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(&local_70);
  }
LAB_010eb534:
  FUN_0109f05c(param_1 + 0x77);
  return;
}

