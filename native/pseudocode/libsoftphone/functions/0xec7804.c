// rea decompile_all
// name: FUN_00ec7804
// address: 0xec7804
// body: available
// range: 0xec7804-0xec7e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec79b4) */
/* WARNING: Removing unreachable block (ram,0x00ec79cc) */
/* WARNING: Removing unreachable block (ram,0x00ec79e8) */
/* WARNING: Removing unreachable block (ram,0x00ec7a00) */

void FUN_00ec7804(long param_1,long param_2)

{
  long *plVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  long *plVar22;
  undefined4 *puVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  void *pvVar27;
  long *plVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  undefined *local_e8;
  undefined4 local_e0;
  undefined *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined *local_a8;
  undefined4 local_a0;
  undefined *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  char *local_78;
  undefined4 local_70;
  
  local_70 = 0x37;
  local_78 = "http://www.acrobits.cz/siplib/xmpp/jingle/transport/ice";
  uVar11 = FUN_0121b4a8(&local_78);
  local_78 = "xmlns:acrobits";
  local_70 = 0xe;
                    /* try { // try from 00ec7864 to 00ec786f has its CatchHandler @ 00ec7ec8 */
  lVar12 = FUN_008ad5b4(param_1 + 0x20,&local_78);
  lVar16 = *(long *)(lVar12 + 8);
  *(undefined8 *)(lVar12 + 8) = uVar11;
  if (*(int *)(lVar16 + -4) != 0) {
    pvVar27 = (void *)(lVar16 + -8);
    iVar10 = FUN_013a0a00(0xffffffff,pvVar27);
    if (iVar10 == 1) {
      operator_delete__(pvVar27);
    }
  }
  local_70 = 4;
  local_78 = "true";
                    /* try { // try from 00ec78b4 to 00ec78bf has its CatchHandler @ 00ec7eb4 */
  FUN_0121c414(auStack_88,&local_78);
  uVar15 = *(uint *)(param_2 + 0x28);
  if (uVar15 != 0) {
    uVar29 = 0;
    lVar12 = *(long *)(param_2 + 0x20);
    do {
      pvVar27 = (void *)**(undefined8 **)(lVar12 + uVar29 * 8);
      iVar6 = *(int *)((long)pvVar27 + -4);
      bVar9 = iVar6 == 0x1f;
      iVar10 = iVar6;
      if (0x1e < iVar6) {
        iVar10 = 0x1f;
      }
      if (iVar10 != 0) {
        iVar10 = memcmp(pvVar27,"acrobits:expect-more-candidates",(long)iVar10);
        bVar9 = false;
        if (iVar10 == 0) {
          bVar9 = iVar6 == 0x1f;
        }
      }
      if (bVar9) {
        if ((-1 < (int)uVar29) && ((int)uVar29 < (int)uVar15)) {
          lVar12 = *(long *)(*(long *)(lVar12 + uVar29 * 8) + 8);
          if (*(int *)(lVar12 + -4) != 0) {
            FUN_013a0a00(1,lVar12 + -8);
          }
          goto LAB_00ec7954;
        }
        break;
      }
      uVar29 = uVar29 + 1;
    } while (uVar15 != uVar29);
  }
                    /* try { // try from 00ec7948 to 00ec794f has its CatchHandler @ 00ec7e74 */
  lVar12 = FUN_0121b69c(auStack_88);
LAB_00ec7954:
  local_70 = 0x1f;
  local_78 = "acrobits:expect-more-candidates";
                    /* try { // try from 00ec7968 to 00ec7973 has its CatchHandler @ 00ec7e7c */
  lVar16 = FUN_008ad5b4(param_1 + 0x20,&local_78);
  lVar17 = *(long *)(lVar16 + 8);
  *(long *)(lVar16 + 8) = lVar12;
  if (*(int *)(lVar17 + -4) != 0) {
    pvVar27 = (void *)(lVar17 + -8);
    iVar10 = FUN_013a0a00(0xffffffff,pvVar27);
    if (iVar10 == 1) {
      operator_delete__(pvVar27);
    }
  }
  FUN_0121c4d4(auStack_88);
  if (*(int *)(param_2 + 0x18) != 0) {
    uVar29 = 0;
    plVar1 = (long *)(param_1 + 0x10);
    do {
      plVar28 = *(long **)(*(long *)(param_2 + 0x10) + uVar29 * 8);
      plVar18 = (long *)*plVar28;
      if ((*(int *)((long)plVar18 + -4) == 0xd) &&
         (*plVar18 == 0x646e61633a703270 && *(long *)((long)plVar18 + 5) == 0x6574616469646e61)) {
        plVar18 = plVar28 + 4;
        local_98 = &DAT_0028ce4e;
        local_90 = 4;
        lVar12 = FUN_008f6710(plVar18,&local_98);
        local_a0 = 4;
        local_a8 = &DAT_002bf363;
        lVar16 = FUN_008f6710(plVar18,&local_a8);
        local_b8 = "network";
        local_b0 = 7;
        lVar17 = FUN_008f6710(plVar18,&local_b8);
        local_c8 = "protocol";
        local_c0 = 8;
        lVar13 = FUN_008f6710(plVar18,&local_c8);
        pbVar19 = *(byte **)(lVar13 + 8);
        pbVar2 = (byte *)&DAT_002bc31a;
        if (pbVar19 != (byte *)0x0) {
          pbVar2 = pbVar19;
        }
        if (*(int *)(pbVar19 + -4) == 3) {
          bVar7 = pbVar2[2];
          uVar15 = bVar7 | 0x20;
          if (0x19 < bVar7 - 0x41) {
            uVar15 = (uint)bVar7;
          }
          if (uVar15 == 0x70) {
            bVar7 = pbVar2[1];
            uVar15 = bVar7 | 0x20;
            if (0x19 < bVar7 - 0x41) {
              uVar15 = (uint)bVar7;
            }
            if (uVar15 == 100) {
              bVar7 = *pbVar2;
              uVar15 = bVar7 | 0x20;
              if (0x19 < bVar7 - 0x41) {
                uVar15 = (uint)bVar7;
              }
              if (uVar15 == 0x75) {
                if (*(int *)(param_1 + 0x18) != 0) {
                  uVar30 = 0;
                  do {
                    plVar18 = *(long **)(*plVar1 + uVar30 * 8);
                    plVar22 = (long *)*plVar18;
                    if ((*(int *)((long)plVar22 + -4) == 0xd) &&
                       (*plVar22 == 0x646e61633a703270 &&
                        *(long *)((long)plVar22 + 5) == 0x6574616469646e61)) {
                      plVar18 = plVar18 + 4;
                      local_d8 = &DAT_0028ce4e;
                      local_d0 = 4;
                      lVar14 = FUN_008f6710(plVar18,&local_d8);
                      puVar23 = *(undefined4 **)(lVar14 + 8);
                      puVar20 = *(undefined4 **)(lVar12 + 8);
                      iVar10 = puVar23[-1];
                      puVar3 = &DAT_002bc31a;
                      if (puVar23 != (undefined4 *)0x0) {
                        puVar3 = puVar23;
                      }
                      puVar23 = &DAT_002bc31a;
                      if (puVar20 != (undefined4 *)0x0) {
                        puVar23 = puVar20;
                      }
                      if ((iVar10 == puVar20[-1]) &&
                         ((iVar10 == 0 ||
                          (iVar10 = memcmp(puVar3,puVar23,(long)iVar10), iVar10 == 0)))) {
                        local_e8 = &DAT_002bf363;
                        local_e0 = 4;
                        lVar14 = FUN_008f6710(plVar18,&local_e8);
                        puVar23 = *(undefined4 **)(lVar14 + 8);
                        puVar20 = *(undefined4 **)(lVar16 + 8);
                        iVar10 = puVar23[-1];
                        puVar3 = &DAT_002bc31a;
                        if (puVar23 != (undefined4 *)0x0) {
                          puVar3 = puVar23;
                        }
                        puVar23 = &DAT_002bc31a;
                        if (puVar20 != (undefined4 *)0x0) {
                          puVar23 = puVar20;
                        }
                        if ((iVar10 == puVar20[-1]) &&
                           ((iVar10 == 0 ||
                            (iVar10 = memcmp(puVar3,puVar23,(long)iVar10), iVar10 == 0)))) {
                          local_f8 = "network";
                          local_f0 = 7;
                          lVar14 = FUN_008f6710(plVar18,&local_f8);
                          puVar23 = *(undefined4 **)(lVar14 + 8);
                          puVar20 = *(undefined4 **)(lVar17 + 8);
                          iVar10 = puVar23[-1];
                          puVar3 = &DAT_002bc31a;
                          if (puVar23 != (undefined4 *)0x0) {
                            puVar3 = puVar23;
                          }
                          puVar23 = &DAT_002bc31a;
                          if (puVar20 != (undefined4 *)0x0) {
                            puVar23 = puVar20;
                          }
                          if ((iVar10 == puVar20[-1]) &&
                             ((iVar10 == 0 ||
                              (iVar10 = memcmp(puVar3,puVar23,(long)iVar10), iVar10 == 0)))) {
                            local_108 = "protocol";
                            local_100 = 8;
                            lVar14 = FUN_008f6710(plVar18,&local_108);
                            puVar23 = *(undefined4 **)(lVar14 + 8);
                            puVar20 = *(undefined4 **)(lVar13 + 8);
                            lVar14 = (long)(int)puVar23[-1];
                            puVar3 = &DAT_002bc31a;
                            if (puVar23 != (undefined4 *)0x0) {
                              puVar3 = puVar23;
                            }
                            puVar4 = &DAT_002bc31a;
                            if (puVar20 != (undefined4 *)0x0) {
                              puVar4 = puVar20;
                            }
                            if (puVar23[-1] == puVar20[-1]) {
                              do {
                                if (lVar14 == 0) {
                                  uVar15 = *(uint *)(param_1 + 0x18);
                                  goto LAB_00ec7db0;
                                }
                                bVar7 = *(byte *)((long)puVar3 + lVar14 + -1);
                                bVar8 = *(byte *)((long)puVar4 + lVar14 + -1);
                                lVar14 = lVar14 + -1;
                                uVar15 = bVar7 | 0x20;
                                if (0x19 < bVar7 - 0x41) {
                                  uVar15 = (uint)bVar7;
                                }
                                uVar24 = bVar8 | 0x20;
                                if (0x19 < bVar8 - 0x41) {
                                  uVar24 = (uint)bVar8;
                                }
                              } while (uVar15 == uVar24);
                            }
                          }
                        }
                      }
                    }
                    uVar30 = uVar30 + 1;
                    uVar15 = *(uint *)(param_1 + 0x18);
                  } while (uVar30 != uVar15);
LAB_00ec7db0:
                  if (uVar15 != (uint)uVar30) {
                    FUN_0122c3d4(&local_138,plVar28);
                    puVar21 = *(undefined8 **)(*plVar1 + (uVar30 & 0xffffffff) * 8);
                    uVar11 = *puVar21;
                    uVar5 = puVar21[1];
                    *puVar21 = local_138;
                    uVar25 = puVar21[2];
                    uVar31 = puVar21[3];
                    puVar21[1] = local_130;
                    uVar26 = puVar21[4];
                    puVar21[2] = local_128;
                    *(undefined4 *)(puVar21 + 3) = (undefined4)local_120;
                    *(undefined4 *)((long)puVar21 + 0x1c) = local_120._4_4_;
                    uVar32 = puVar21[5];
                    puVar21[4] = local_118;
                    *(undefined4 *)(puVar21 + 5) = (undefined4)local_110;
                    *(undefined4 *)((long)puVar21 + 0x2c) = local_110._4_4_;
                    local_138 = uVar11;
                    local_130 = uVar5;
                    local_128 = uVar25;
                    local_120 = uVar31;
                    local_118 = uVar26;
                    local_110 = uVar32;
                    FUN_0122c6f4(&local_138);
                    goto LAB_00ec7a64;
                  }
                }
                FUN_0122b374(plVar1,plVar28);
              }
            }
          }
        }
      }
LAB_00ec7a64:
      uVar29 = uVar29 + 1;
    } while (uVar29 != *(uint *)(param_2 + 0x18));
  }
  FUN_00ec879c(param_1);
  return;
}

