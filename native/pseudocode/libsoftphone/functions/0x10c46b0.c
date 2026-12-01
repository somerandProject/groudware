// rea decompile_all
// name: FUN_010c46b0
// address: 0x10c46b0
// body: available
// range: 0x10c46b0-0x10c547f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010c46b0(undefined8 param_1,long param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  ushort *puVar13;
  short *psVar14;
  long lVar15;
  undefined4 *puVar16;
  int iVar17;
  uint *puVar18;
  void *pvVar19;
  undefined8 *puVar20;
  undefined4 *puVar21;
  long lVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  undefined8 *puVar30;
  ulong uVar31;
  int *piVar32;
  undefined8 uVar33;
  undefined4 *local_1a8;
  undefined4 local_1a0;
  undefined *local_198;
  undefined4 local_190;
  undefined *local_188;
  undefined4 local_180;
  char *local_178;
  undefined8 uStack_170;
  undefined1 *local_148;
  undefined8 local_140;
  uint local_138;
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined2 local_124;
  long local_120;
  undefined8 uStack_118;
  long local_110;
  ulong local_108;
  undefined8 local_100;
  undefined4 local_f8;
  void *local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  
  if ((*(int *)(param_3 + 8) == 0) && (*(int *)(param_3 + 10) != 0)) {
    lVar27 = 0;
    uVar29 = 0;
    local_148 = (undefined1 *)((long)&local_140 + 4);
    local_f0 = (void *)0x0;
    local_e8 = 0;
    local_140 = 0;
    do {
      lVar28 = param_3[9] + lVar27;
      local_178 = (char *)CONCAT44(local_178._4_4_,*(undefined4 *)(lVar28 + 0x1c));
      if ((*(int *)(lVar28 + 0x14) == 1) && (*(int *)(lVar28 + 0x10) == 2)) {
        local_140 = local_140 & 0xffffffff00000000;
        *local_148 = 0;
        local_100 = *param_3;
        local_f8 = *(undefined4 *)(param_3 + 1);
        uVar11 = FUN_010be1dc(&local_148,&local_100,&local_178);
        if ((uVar11 & 1) != 0) {
          if ((int)local_e8 == local_e8._4_4_) {
                    /* try { // try from 010c4730 to 010c47d7 has its CatchHandler @ 010c5514 */
            FUN_008b2610(&local_f0,(long)(int)local_e8,0,&local_148,1);
          }
          else {
            FUN_0121c350((void *)((long)local_f0 + (long)(int)local_e8 * 0x10),&local_148,0,
                         0x7fffffff);
            local_e8 = CONCAT44(local_e8._4_4_,(int)local_e8 + 1);
          }
        }
      }
      uVar29 = uVar29 + 1;
      lVar27 = lVar27 + 0x30;
    } while (uVar29 != *(uint *)(param_3 + 10));
    FUN_0121c4d4(&local_148);
    iVar8 = (int)local_e8;
    if ((int)local_e8 != 0) {
      uVar24 = *(uint *)(param_3 + 0xc);
      local_110 = 0;
      local_108 = 0;
      if (uVar24 != 0) {
        puVar2 = (undefined1 *)((long)&local_140 + 4);
        uVar29 = 0;
        lVar27 = (long)&uStack_118 + 4;
        do {
          lVar28 = param_3[0xb];
          puVar30 = (undefined8 *)(lVar28 + uVar29 * 0x30);
          piVar32 = (int *)(puVar30 + 2);
          if (*piVar32 == 0x1c || *piVar32 == 1) {
            lVar15 = (long)(int)local_e8;
            if ((int)local_e8 == 0) {
              lVar15 = 0;
LAB_010c4924:
              if ((int)lVar15 != (int)local_e8) {
                local_138 = 0;
                uStack_118 = 0;
                uStack_12c = 0;
                local_134 = 0;
                local_140 = 0;
                local_124 = 0x35;
                local_148 = puVar2;
                local_120 = lVar27;
                if (*piVar32 == 0x1c) {
                  if (*(int *)(lVar28 + uVar29 * 0x30 + 0x28) == 0x10) {
                    puVar13 = *(ushort **)(lVar28 + uVar29 * 0x30 + 0x20);
                    local_134 = CONCAT26(puVar13[3] >> 8 | puVar13[3] << 8,
                                         CONCAT24(puVar13[2] >> 8 | puVar13[2] << 8,
                                                  CONCAT22(puVar13[1] >> 8 | puVar13[1] << 8,
                                                           *puVar13 >> 8 | *puVar13 << 8)));
                    uStack_12c = CONCAT26(puVar13[7] >> 8 | puVar13[7] << 8,
                                          CONCAT24(puVar13[6] >> 8 | puVar13[6] << 8,
                                                   CONCAT22(puVar13[5] >> 8 | puVar13[5] << 8,
                                                            puVar13[4] >> 8 | puVar13[4] << 8)));
                    /* try { // try from 010c4a80 to 010c4a8b has its CatchHandler @ 010c54b8 */
                    iVar10 = FUN_010d40a8(param_2 + 0x68,&local_134);
                    if (iVar10 == *(int *)(param_2 + 0x70)) goto LAB_010c4a9c;
                  }
                }
                else if ((*piVar32 == 1) && (*(int *)(lVar28 + uVar29 * 0x30 + 0x28) == 4)) {
                  uVar23 = *(uint *)(param_2 + 0x60);
                  uVar24 = 0;
                  uVar25 = **(uint **)(lVar28 + uVar29 * 0x30 + 0x20);
                  uVar25 = (uVar25 & 0xff00ff00) >> 8 | (uVar25 & 0xff00ff) << 8;
                  local_138 = uVar25 >> 0x10 | uVar25 << 0x10;
                  if (0 < (int)uVar23) {
                    uVar25 = uVar23;
                    do {
                      uVar6 = uVar25 >> 1;
                      if (*(uint *)(*(long *)(param_2 + 0x58) + (long)(int)(uVar6 + uVar24) * 4) <
                          local_138) {
                        uVar24 = uVar6 + uVar24 + 1;
                        uVar6 = uVar25 + ~uVar6;
                      }
                      uVar25 = uVar6;
                    } while (0 < (int)uVar6);
                  }
                  if ((uVar24 == uVar23) ||
                     (*(uint *)(*(long *)(param_2 + 0x58) + (long)(int)uVar24 * 4) != local_138)) {
LAB_010c4a9c:
                    if ((((local_138 == 0) &&
                         (((((short)local_134 == 0 && (local_134._2_2_ == 0)) &&
                           (local_134._4_2_ == 0)) &&
                          ((local_134._6_2_ == 0 && ((short)uStack_12c == 0)))))) &&
                        (uStack_12c._2_2_ == 0)) &&
                       ((uStack_12c._4_2_ == 0 && (uStack_12c._6_2_ == 0)))) {
                      uStack_78 = 0;
                      local_80 = (char *)((long)&uStack_78 + 4);
                    /* try { // try from 010c4b68 to 010c4b93 has its CatchHandler @ 010c548c */
                      uVar33 = FUN_0108f990(0);
                      FUN_01092b54(&local_178,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",
                                   0x6c90000002f,&local_80,0,uVar33);
                      FUN_0121c4d4(&local_80);
                      pcVar1 = local_178;
                      if (local_178 != (char *)0x0) {
                        local_80 = (char *)0x0;
                        uStack_78 = uStack_78 & 0xffffffff00000000;
                        local_90 = (undefined *)0x0;
                        uStack_88 = uStack_88 & 0xffffffff00000000;
                        local_e0 = &DAT_0029b1fb;
                        uStack_d8._0_4_ = 3;
                        uStack_98._0_4_ = 3;
                        uStack_98._4_4_ = uStack_d8._4_4_;
                        local_a0 = "%{}";
                    /* try { // try from 010c4bd8 to 010c4cef has its CatchHandler @ 010c549c */
                        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
                        pcVar1 = pcVar1 + 0x40;
                        uStack_a8 = uStack_78;
                        local_b0 = local_80;
                        FUN_0117db64(pcVar1,&local_b0);
                        local_c0 = "ali::network::dns::client::recurse";
                        uStack_c8 = uStack_88;
                        local_d0 = local_90;
                        uStack_b8._0_4_ = 0x22;
                        FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
                        FUN_0117dc58(pcVar1,&local_e0);
                        pcVar1 = local_178;
                        local_80 = (char *)0x0;
                        uStack_78 = uStack_78 & 0xffffffff00000000;
                        local_e0 = &DAT_0029b1fb;
                        local_90 = (undefined *)0x0;
                        uStack_88 = uStack_88 & 0xffffffff00000000;
                        uStack_d8 = CONCAT44(uStack_d8._4_4_,3);
                        uStack_98 = uStack_d8;
                        local_a0 = "%{}";
                        FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
                        pcVar1 = pcVar1 + 0x40;
                        uStack_a8 = uStack_78;
                        local_b0 = local_80;
                        FUN_0117db64(pcVar1,&local_b0);
                        local_c0 = 
                        "\nThe additional section of the answer contains invalid address for a nameserver."
                        ;
                        uStack_c8 = uStack_88;
                        local_d0 = local_90;
                        uStack_b8 = CONCAT44(uStack_b8._4_4_,0x50);
                        FUN_0117d7a0(pcVar1,&local_c0,&local_d0);
                        FUN_0117dc58(pcVar1,&local_e0);
                        local_80 = "Name";
                        uStack_78._0_4_ = 4;
                        local_90 = &DAT_0029b1fb;
                        uStack_88._0_4_ = 3;
                    /* try { // try from 010c4d18 to 010c4d2b has its CatchHandler @ 010c5488 */
                        uVar33 = FUN_008ad3f0(&local_178,&local_80,&local_90,puVar30);
                        local_80 = (char *)CONCAT44(local_80._4_4_,*piVar32);
                        FUN_010bc52c(&local_a0,&local_80);
                        local_80 = "Type";
                        local_90 = &DAT_0029b1fb;
                        uStack_78._0_4_ = 4;
                        uStack_88._0_4_ = 3;
                    /* try { // try from 010c4d6c to 010c4d7f has its CatchHandler @ 010c5484 */
                        uVar33 = FUN_008bcf9c(uVar33,&local_80,&local_90,&local_a0);
                        uStack_78 = CONCAT44(uStack_78._4_4_,4);
                        local_90 = &DAT_0029b1fb;
                        uStack_88 = CONCAT44(uStack_88._4_4_,3);
                        local_80 = "Data";
                    /* try { // try from 010c4da8 to 010c4db3 has its CatchHandler @ 010c5480 */
                        FUN_010d4528(uVar33,&local_80,&local_90,lVar28 + uVar29 * 0x30 + 0x20);
                      }
                      FUN_0109275c(&local_178);
                    }
                    else {
                      if ((int)local_108 != 0) {
                        uVar11 = 0;
                        puVar16 = &DAT_002bc31a;
                        if ((undefined4 *)*puVar30 != (undefined4 *)0x0) {
                          puVar16 = (undefined4 *)*puVar30;
                        }
                        iVar10 = *(int *)(lVar28 + uVar29 * 0x30 + 8);
                        do {
                          puVar20 = (undefined8 *)(local_110 + uVar11 * 0x38);
                          puVar21 = (undefined4 *)*puVar20;
                          puVar3 = &DAT_002bc31a;
                          if (puVar21 != (undefined4 *)0x0) {
                            puVar3 = puVar21;
                          }
                          if (*(int *)(puVar20 + 1) == iVar10) {
                            lVar28 = (long)iVar10;
                            do {
                              if (lVar28 == 0) {
                                iVar10 = (int)uVar11;
                                if (iVar10 == (int)local_108) goto LAB_010c4e60;
                                puVar18 = (uint *)(local_110 + (long)iVar10 * 0x38 + 0x10);
                                if (*puVar18 == 0) {
                                  *puVar18 = local_138;
                                }
                                lVar15 = (long)iVar10;
                                lVar28 = local_110 + lVar15 * 0x38;
                                psVar14 = (short *)(lVar28 + 0x14);
                                if (*psVar14 == 0) {
                                  if (*(short *)(local_110 + lVar15 * 0x38 + 0x16) == 0) {
                                    if (*(short *)(local_110 + lVar15 * 0x38 + 0x18) == 0) {
                                      if (*(short *)(local_110 + lVar15 * 0x38 + 0x1a) == 0) {
                                        if (*(short *)(local_110 + lVar15 * 0x38 + 0x1c) == 0) {
                                          if (*(short *)(local_110 + lVar15 * 0x38 + 0x1e) == 0) {
                                            if (*(short *)(local_110 + lVar15 * 0x38 + 0x20) == 0) {
                                              if (*(short *)(local_110 + lVar15 * 0x38 + 0x22) == 0)
                                              {
                                                *(undefined8 *)(lVar28 + 0x1c) = uStack_12c;
                                                *(undefined8 *)psVar14 = local_134;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LAB_010c484c;
                              }
                              bVar4 = *(byte *)((long)puVar3 + lVar28 + -1);
                              bVar5 = *(byte *)((long)puVar16 + lVar28 + -1);
                              lVar28 = lVar28 + -1;
                              uVar24 = bVar4 | 0x20;
                              if (0x19 < bVar4 - 0x41) {
                                uVar24 = (uint)bVar4;
                              }
                              uVar23 = bVar5 | 0x20;
                              if (0x19 < bVar5 - 0x41) {
                                uVar23 = (uint)bVar5;
                              }
                            } while (uVar24 == uVar23);
                          }
                          uVar11 = uVar11 + 1;
                        } while (uVar11 != (local_108 & 0xffffffff));
                      }
LAB_010c4e60:
                    /* try { // try from 010c4e60 to 010c4e93 has its CatchHandler @ 010c54bc */
                      plVar12 = (long *)FUN_00bb326c(&local_110,&local_148);
                      FUN_0121cbc8(*plVar12 + (long)(int)plVar12[1] * 0x38 + -0x38,puVar30,0,
                                   0x7fffffff);
                    }
                  }
                }
LAB_010c484c:
                FUN_0121c4d4(&local_120);
                FUN_0121c4d4(&local_148);
                uVar24 = *(uint *)(param_3 + 0xc);
              }
            }
            else {
              iVar10 = *(int *)(lVar28 + uVar29 * 0x30 + 8);
              puVar16 = &DAT_002bc31a;
              if ((undefined4 *)*puVar30 != (undefined4 *)0x0) {
                puVar16 = (undefined4 *)*puVar30;
              }
              do {
                lVar15 = lVar15 + -1;
                puVar20 = (undefined8 *)((long)local_f0 + lVar15 * 0x10);
                puVar21 = (undefined4 *)*puVar20;
                puVar3 = &DAT_002bc31a;
                if (puVar21 != (undefined4 *)0x0) {
                  puVar3 = puVar21;
                }
                if (*(int *)(puVar20 + 1) == iVar10) {
                  lVar22 = (long)iVar10;
                  do {
                    if (lVar22 == 0) goto LAB_010c4924;
                    bVar4 = *(byte *)((long)puVar3 + lVar22 + -1);
                    bVar5 = *(byte *)((long)puVar16 + lVar22 + -1);
                    lVar22 = lVar22 + -1;
                    uVar23 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar23 = (uint)bVar4;
                    }
                    uVar25 = bVar5 | 0x20;
                    if (0x19 < bVar5 - 0x41) {
                      uVar25 = (uint)bVar5;
                    }
                  } while (uVar23 == uVar25);
                }
              } while ((int)lVar15 != 0);
            }
          }
          uVar29 = uVar29 + 1;
        } while (uVar29 != uVar24);
      }
      pvVar7 = local_f0;
      lVar27 = *(long *)(param_2 + 0x38);
      iVar10 = (int)local_e8;
      pvVar19 = *(void **)(param_2 + 0x48);
      *(long *)(param_2 + 0x38) = local_110;
      uVar33 = *(undefined8 *)(param_2 + 0x40);
      *(ulong *)(param_2 + 0x40) = local_108;
      uVar29 = *(ulong *)(param_2 + 0x50);
      *(ulong *)(param_2 + 0x50) = local_e8;
      *(void **)(param_2 + 0x48) = local_f0;
      local_f0 = pvVar19;
      if (iVar10 != 0) {
        uVar11 = 0;
        iVar26 = 0;
        uVar31 = local_e8 & 0xffffffff;
        iVar17 = (int)local_108;
        lVar28 = local_110;
        local_110 = lVar27;
        local_108 = uVar33;
        local_e8 = uVar29;
        do {
          puVar30 = (undefined8 *)((long)pvVar7 + uVar11 * 0x10);
          puVar16 = &DAT_002bc31a;
          if ((undefined4 *)*puVar30 != (undefined4 *)0x0) {
            puVar16 = (undefined4 *)*puVar30;
          }
          if (iVar17 == 0) {
            lVar27 = 0;
LAB_010c5098:
            if ((int)lVar27 == iVar17) goto LAB_010c50a0;
          }
          else {
            lVar27 = (long)iVar17;
            do {
              lVar27 = lVar27 + -1;
              puVar20 = (undefined8 *)(lVar28 + lVar27 * 0x38);
              puVar21 = (undefined4 *)*puVar20;
              puVar3 = &DAT_002bc31a;
              if (puVar21 != (undefined4 *)0x0) {
                puVar3 = puVar21;
              }
              if (*(int *)(puVar30 + 1) == *(int *)(puVar20 + 1)) {
                lVar15 = (long)*(int *)(puVar30 + 1);
                do {
                  if (lVar15 == 0) goto LAB_010c5098;
                  bVar4 = *(byte *)((long)puVar16 + lVar15 + -1);
                  bVar5 = *(byte *)((long)puVar3 + lVar15 + -1);
                  lVar15 = lVar15 + -1;
                  uVar24 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar24 = (uint)bVar4;
                  }
                  uVar23 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar23 = (uint)bVar5;
                  }
                } while (uVar24 == uVar23);
              }
            } while ((int)lVar27 != 0);
LAB_010c50a0:
            lVar27 = (long)iVar26;
            iVar26 = iVar26 + 1;
            FUN_0121cd54((void *)((long)pvVar7 + lVar27 * 0x10),puVar30,0,0x7fffffff);
          }
          uVar11 = uVar11 + 1;
          if (uVar11 == uVar31) goto LAB_010c50d4;
          lVar28 = *(long *)(param_2 + 0x38);
          iVar17 = *(int *)(param_2 + 0x40);
        } while( true );
      }
      iVar26 = 0;
      local_110 = lVar27;
      local_108 = uVar33;
      local_e8 = uVar29;
LAB_010c50d4:
      if (iVar10 != iVar26) {
        iVar26 = iVar26 - iVar10;
        do {
          lVar27 = (long)*(int *)(param_2 + 0x50) + -1;
          *(int *)(param_2 + 0x50) = (int)lVar27;
          FUN_0121c4d4(*(long *)(param_2 + 0x48) + lVar27 * 0x10);
          bVar9 = iVar26 != -1;
          iVar26 = iVar26 + 1;
        } while (bVar9);
      }
      local_178 = (char *)((long)&uStack_170 + 4);
      uStack_170 = 0;
                    /* try { // try from 010c510c to 010c5137 has its CatchHandler @ 010c54d4 */
      uVar33 = FUN_0108f990(0);
      FUN_01092b54(&local_148,"/builds/master/acrobits/ali/src/ali_net_dns.cpp",0x6f90000002f,
                   &local_178,0,uVar33);
      FUN_0121c4d4(&local_178);
      if (local_148 != (undefined1 *)0x0) {
        local_e0 = (undefined *)((long)&uStack_d8 + 4);
        uStack_d8 = 0;
        if (*(int *)(param_2 + 0x40) != 0) {
          lVar27 = 0;
          uVar29 = 1;
                    /* try { // try from 010c5198 to 010c519f has its CatchHandler @ 010c54f4 */
          while (FUN_010a4efc(*(long *)(param_2 + 0x38) + lVar27,&local_e0),
                uVar29 != *(uint *)(param_2 + 0x40)) {
            lVar27 = lVar27 + 0x38;
            uVar29 = uVar29 + 1;
            if ((int)uStack_d8 != 0) {
              local_188 = &DAT_002ad897;
              local_180 = 1;
                    /* try { // try from 010c5184 to 010c518f has its CatchHandler @ 010c54ec */
              FUN_0121d03c(&local_e0,&local_188);
            }
          }
        }
        if (*(int *)(param_2 + 0x50) != 0) {
          lVar27 = 0;
          uVar29 = 0;
          do {
            if ((int)uStack_d8 != 0) {
              local_198 = &DAT_002ad897;
              local_190 = 1;
                    /* try { // try from 010c51e4 to 010c51ef has its CatchHandler @ 010c54e8 */
              FUN_0121d03c(&local_e0,&local_198);
            }
            puVar30 = (undefined8 *)(*(long *)(param_2 + 0x48) + lVar27);
            puVar16 = (undefined4 *)*puVar30;
            local_1a0 = *(undefined4 *)(puVar30 + 1);
            local_1a8 = &DAT_002bc31a;
            if (puVar16 != (undefined4 *)0x0) {
              local_1a8 = puVar16;
            }
                    /* try { // try from 010c5210 to 010c521b has its CatchHandler @ 010c54f0 */
            FUN_0121d03c(&local_e0,&local_1a8);
            uVar29 = uVar29 + 1;
            lVar27 = lVar27 + 0x10;
          } while (uVar29 != *(uint *)(param_2 + 0x50));
        }
        puVar2 = local_148;
        local_178 = (char *)0x0;
        uStack_c8._0_4_ = 3;
        local_d0 = &DAT_0029b1fb;
        uStack_170 = uStack_170 & 0xffffffff00000000;
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88._0_4_ = 3;
        uStack_88._4_4_ = uStack_c8._4_4_;
        local_90 = &DAT_0029b1fb;
                    /* try { // try from 010c5264 to 010c5353 has its CatchHandler @ 010c54e4 */
        FUN_0117da1c(&local_178,&local_80,&local_d0,&local_90);
        puVar2 = puVar2 + 0x40;
        uStack_98 = uStack_170;
        local_a0 = local_178;
        FUN_0117db64(puVar2,&local_a0);
        uStack_a8._0_4_ = 0x22;
        local_b0 = "ali::network::dns::client::recurse";
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(puVar2,&local_b0,&local_c0);
        FUN_0117dc58(puVar2,&local_d0);
        puVar2 = local_148;
        local_d0 = &DAT_0029b1fb;
        local_178 = (char *)0x0;
        uStack_170 = uStack_170 & 0xffffffff00000000;
        uStack_c8 = CONCAT44(uStack_c8._4_4_,3);
        local_80 = (char *)0x0;
        uStack_78 = uStack_78 & 0xffffffff00000000;
        uStack_88 = uStack_c8;
        local_90 = &DAT_0029b1fb;
        FUN_0117da1c(&local_178,&local_80,&local_d0,&local_90);
        puVar2 = puVar2 + 0x40;
        uStack_98 = uStack_170;
        local_a0 = local_178;
        FUN_0117db64(puVar2,&local_a0);
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0xb);
        local_b0 = "\nRecursing.";
        uStack_b8 = uStack_78;
        local_c0 = local_80;
        FUN_0117d7a0(puVar2,&local_b0,&local_c0);
        FUN_0117dc58(puVar2,&local_d0);
        local_80 = "%{}";
        uStack_170._0_4_ = 10;
        local_178 = "Query Name";
        uStack_78._0_4_ = 3;
                    /* try { // try from 010c5378 to 010c5387 has its CatchHandler @ 010c54b4 */
        uVar33 = FUN_00a01164(&local_148,&local_178,&local_80,param_2 + 8);
        FUN_010bc52c(&local_90,param_2 + 0x10);
        uStack_170._0_4_ = 10;
        local_80 = "%{}";
        uStack_78._0_4_ = 3;
        local_178 = "Query Type";
                    /* try { // try from 010c53b0 to 010c53c3 has its CatchHandler @ 010c54b0 */
        uVar33 = FUN_008bcf9c(uVar33,&local_178,&local_80,&local_90);
        local_80 = "%{}";
        uStack_170 = CONCAT44(uStack_170._4_4_,0xb);
        local_178 = "Nameservers";
        uStack_78 = CONCAT44(uStack_78._4_4_,3);
                    /* try { // try from 010c53e4 to 010c53f3 has its CatchHandler @ 010c54ac */
        FUN_008ad3f0(uVar33,&local_178,&local_80,&local_e0);
        FUN_0121c4d4(&local_e0);
      }
      FUN_0109275c(&local_148);
      FUN_00ae2224(&local_110);
      if ((int)local_e8 != 0) {
        iVar10 = (int)local_e8 + -1;
        local_e8 = CONCAT44(local_e8._4_4_,iVar10);
        FUN_0121c4d4((void *)((long)local_f0 + (long)iVar10 * 0x10));
        for (; iVar10 != 0; iVar10 = iVar10 + -1) {
          lVar27 = (long)(int)local_e8;
          local_e8._4_4_ = (int)(local_e8 >> 0x20);
          local_e8 = CONCAT44(local_e8._4_4_,(int)(lVar27 + -1));
          FUN_0121c4d4((void *)((long)local_f0 + (lVar27 + -1) * 0x10));
        }
      }
    }
    bVar9 = iVar8 != 0;
    if (local_e8._4_4_ != 0) {
      memset(local_f0,0,(long)local_e8._4_4_ << 4);
    }
    if (local_f0 != (void *)0x0) {
      operator_delete__(local_f0);
    }
  }
  else {
    bVar9 = false;
  }
  return bVar9;
}

