// rea decompile_all
// name: FUN_00cd9ccc
// address: 0xcd9ccc
// body: available
// range: 0xcd9ccc-0xcda197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd9ccc(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  size_t sVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  void *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 local_c8;
  undefined *local_c0;
  undefined4 local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  void *local_38;
  
  if (3 < *(int *)(param_3 + 0x18)) {
    puVar14 = &DAT_002bc31a;
    if (*(undefined4 **)(param_3 + 0x10) != (undefined4 *)0x0) {
      puVar14 = *(undefined4 **)(param_3 + 0x10);
    }
    pbVar16 = (byte *)((long)puVar14 + (ulong)(*(int *)(param_3 + 0x18) - 4));
    bVar5 = pbVar16[3];
    uVar12 = bVar5 | 0x20;
    if (0x19 < bVar5 - 0x41) {
      uVar12 = (uint)bVar5;
    }
    if (uVar12 == 0x6c) {
      bVar5 = pbVar16[2];
      uVar12 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar12 = (uint)bVar5;
      }
      if (uVar12 == 0x6d) {
        bVar5 = pbVar16[1];
        uVar12 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar12 = (uint)bVar5;
        }
        if (uVar12 == 0x78) {
          bVar5 = *pbVar16;
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          if (uVar12 == 0x2b) {
            local_b0 = (void *)0x0;
            if (*(int *)(param_4 + 1) == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
                    /* try { // try from 00cd9d98 to 00cd9d9f has its CatchHandler @ 00cda1e0 */
              pvVar6 = operator_new(0x30);
                    /* try { // try from 00cd9da4 to 00cd9da7 has its CatchHandler @ 00cda1d0 */
              FUN_0122c3b8();
              local_78 = *(undefined4 *)(param_4 + 1);
              local_80 = &DAT_002bc31a;
              if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
                local_80 = (undefined4 *)*param_4;
              }
                    /* try { // try from 00cd9dc4 to 00cd9dd3 has its CatchHandler @ 00cda1c8 */
              local_b0 = pvVar6;
              uVar7 = FUN_01229028(pvVar6,&local_80,0);
              if ((uVar7 & 1) == 0) {
                FUN_0122c6f4(pvVar6);
                operator_delete(pvVar6);
                return;
              }
            }
            local_b0 = (void *)0x0;
                    /* try { // try from 00cd9f64 to 00cd9f77 has its CatchHandler @ 00cda1e8 */
            local_38 = pvVar6;
            FUN_00cda204(param_1,param_2,param_3,&local_38);
            pvVar6 = local_38;
            if (local_38 == (void *)0x0) {
              return;
            }
            FUN_0122c6f4(local_38);
            operator_delete(pvVar6);
            return;
          }
        }
      }
    }
  }
  uVar7 = FUN_0109f958(param_3);
  if ((uVar7 & 1) != 0) {
    pbVar16 = (byte *)&DAT_002bc31a;
    if (*(byte **)(param_3 + 0x10) != (byte *)0x0) {
      pbVar16 = *(byte **)(param_3 + 0x10);
    }
    if (*(int *)(param_3 + 0x18) == 7) {
      bVar5 = pbVar16[6];
      uVar12 = bVar5 | 0x20;
      if (0x19 < bVar5 - 0x41) {
        uVar12 = (uint)bVar5;
      }
      if (uVar12 == 100) {
        bVar5 = pbVar16[5];
        uVar12 = bVar5 | 0x20;
        if (0x19 < bVar5 - 0x41) {
          uVar12 = (uint)bVar5;
        }
        if (uVar12 == 0x65) {
          bVar5 = pbVar16[4];
          uVar12 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar12 = (uint)bVar5;
          }
          if (uVar12 == 0x74) {
            bVar5 = pbVar16[3];
            uVar12 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar12 = (uint)bVar5;
            }
            if (uVar12 == 0x61) {
              bVar5 = pbVar16[2];
              uVar12 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar12 = (uint)bVar5;
              }
              if (uVar12 == 0x6c) {
                bVar5 = pbVar16[1];
                uVar12 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar12 = (uint)bVar5;
                }
                if (uVar12 == 0x65) {
                  bVar5 = *pbVar16;
                  uVar12 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar12 = (uint)bVar5;
                  }
                  if (uVar12 == 0x72) {
                    local_b0 = (void *)((long)&uStack_a8 + 4);
                    local_a0 = (undefined1 *)((long)&uStack_98 + 4);
                    local_90 = 0;
                    uStack_88 = 0;
                    uStack_a8 = 0;
                    uStack_98 = 0;
                    local_b8 = 4;
                    local_c0 = &DAT_002bf363;
                    /* try { // try from 00cd9f0c to 00cd9f1b has its CatchHandler @ 00cda1b4 */
                    uVar7 = FUN_00ccad68(param_3 + 0x20,&local_c0,&local_b0);
                    if ((uVar7 & 1) != 0) {
                      uVar12 = *(uint *)(param_3 + 0x28);
                      if (uVar12 == 0) {
                        uVar7 = 0;
LAB_00cda050:
                        if ((((uint)uVar7 != uVar12) &&
                            (lVar13 = *(long *)(*(long *)(param_3 + 0x20) +
                                               (long)(int)(uint)uVar7 * 8), lVar13 != 0)) &&
                           (*(int *)(*(long *)(lVar13 + 8) + -4) != 0)) {
                          local_58 = *(undefined4 *)(param_4 + 1);
                          uStack_d8 = 0;
                          local_e0 = 0;
                          local_c8 = 0;
                          local_d0 = (void *)0x0;
                          local_60 = &DAT_002bc31a;
                          if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
                            local_60 = (undefined4 *)*param_4;
                          }
                          uStack_e8 = 0;
                          local_f0 = (void *)0x0;
                          puVar14 = *(undefined4 **)(lVar13 + 8);
                          local_70 = &DAT_002bc31a;
                          if (puVar14 != (undefined4 *)0x0) {
                            local_70 = puVar14;
                          }
                          local_68 = puVar14[-1];
                    /* try { // try from 00cda0a8 to 00cda0b7 has its CatchHandler @ 00cda1a4 */
                          uVar7 = FUN_010a0104(&local_f0,&local_60,&local_70);
                          if ((uVar7 & 1) != 0) {
                            local_f8 = 5;
                            local_100 = "start";
                    /* try { // try from 00cda0d0 to 00cda0db has its CatchHandler @ 00cda1a0 */
                            FUN_00cda5dc(param_3 + 0x20,&local_100);
                            local_108 = 8;
                            local_110 = "rlmi+xml";
                    /* try { // try from 00cda0f0 to 00cda0fb has its CatchHandler @ 00cda19c */
                            uVar7 = FUN_00a5ee80(&local_b0,&local_110);
                            if ((uVar7 & 1) != 0) {
                    /* try { // try from 00cda100 to 00cda10f has its CatchHandler @ 00cda198 */
                              FUN_00cda6e0(param_1,param_2,&local_f0);
                            }
                          }
                          uVar12 = local_c8._4_4_;
                          sVar10 = (size_t)(int)local_c8._4_4_;
                          local_c8 = (ulong)local_c8._4_4_ << 0x20;
                          if (uVar12 != 0) {
                            memset(local_d0,0,sVar10);
                          }
                          if (local_d0 != (void *)0x0) {
                            operator_delete__(local_d0);
                          }
                          local_d0 = (void *)0xffffffffffffffff;
                          local_c8 = 0x3fffffff7fffffff;
                          FUN_00a6e48c(&local_e0);
                          uVar12 = uStack_e8._4_4_;
                          sVar10 = (size_t)(int)uStack_e8._4_4_;
                          uStack_e8 = (ulong)uStack_e8._4_4_ << 0x20;
                          if (uVar12 != 0) {
                            memset(local_f0,0,sVar10);
                          }
                          if (local_f0 != (void *)0x0) {
                            operator_delete__(local_f0);
                          }
                        }
                      }
                      else {
                        uVar7 = 0;
                        do {
                          pbVar15 = (byte *)**(undefined8 **)(*(long *)(param_3 + 0x20) + uVar7 * 8)
                          ;
                          uVar3 = *(uint *)(pbVar15 + -4);
                          pbVar16 = (byte *)&DAT_002bc31a;
                          if (pbVar15 != (byte *)0x0) {
                            pbVar16 = pbVar15;
                          }
                          uVar9 = uVar3;
                          if (7 < (int)uVar3) {
                            uVar9 = 8;
                          }
                          uVar8 = (ulong)uVar9;
                          if (uVar9 == 0) {
LAB_00cd9fb4:
                            pcVar1 = &DAT_002cdcd4;
                            if (7 < (int)uVar3) {
                              pcVar1 = "\x01";
                            }
                            pcVar2 = "";
                            if (uVar3 != 8) {
                              pcVar2 = pcVar1;
                            }
                            if (*pcVar2 == '\0') goto LAB_00cda050;
                          }
                          else {
                            pbVar15 = (byte *)"boundary";
                            do {
                              uVar8 = uVar8 - 1;
                              bVar5 = *pbVar16;
                              bVar4 = *pbVar15;
                              uVar9 = bVar5 | 0x20;
                              if (0x19 < bVar5 - 0x41) {
                                uVar9 = (uint)bVar5;
                              }
                              uVar11 = bVar4 | 0x20;
                              if (0x19 < bVar4 - 0x41) {
                                uVar11 = (uint)bVar4;
                              }
                              pcVar1 = &DAT_002cdcd4;
                              if (uVar11 <= uVar9) {
                                pcVar1 = "\x01";
                              }
                              pcVar2 = "";
                              if (uVar9 != uVar11) {
                                pcVar2 = pcVar1;
                              }
                            } while ((*pcVar2 == '\0') &&
                                    (pbVar15 = pbVar15 + 1, pbVar16 = pbVar16 + 1, uVar8 != 0));
                            if (*pcVar2 == '\0') goto LAB_00cd9fb4;
                          }
                          uVar7 = uVar7 + 1;
                        } while (uVar7 != uVar12);
                      }
                    }
                    FUN_006a769c(&local_90);
                    FUN_0121c4d4(&local_a0);
                    FUN_0121c4d4(&local_b0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

