// rea decompile_all
// name: FUN_012610ac
// address: 0x12610ac
// body: available
// range: 0x12610ac-0x1261813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012610ac(long param_1,undefined8 param_2,ushort *param_3,short *param_4)

{
  ushort *puVar1;
  undefined1 (*pauVar2) [16];
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  short sVar8;
  int iVar9;
  long lVar10;
  ushort *puVar11;
  uint uVar12;
  short *psVar13;
  ulong uVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ushort local_50 [5];
  ushort uStack_46;
  ushort uStack_44;
  ushort uStack_42;
  
  puVar1 = (ushort *)(param_1 + 0x2b4 + (long)*(short *)(param_1 + 0x2d4) * 0x10);
  uVar14 = (long)*(short *)(param_1 + 0x2d4) ^ 1;
  pauVar2 = (undefined1 (*) [16])(param_1 + 0x2b4 + uVar14 * 0x10);
  *(short *)(param_1 + 0x2d4) = (short)uVar14;
  FUN_01260ce4(param_2,puVar1);
  auVar19._8_4_ = 0xfffeffff;
  auVar19._0_8_ = 0xfffefffffffeffff;
  auVar19._12_4_ = 0xfffeffff;
  lVar10 = 0;
  auVar19 = NEON_sshl(*pauVar2,auVar19,2);
  auVar18._8_2_ = 0xfffe;
  auVar18._0_8_ = 0xfffffffefffffffe;
  auVar18._10_2_ = 0xffff;
  auVar18._12_2_ = 0xfffe;
  auVar18._14_2_ = 0xffff;
  auVar18 = NEON_sshl(*pauVar2,auVar18,2);
  uVar17 = auVar18._0_2_ + auVar19._0_2_ + ((short)*puVar1 >> 2);
  uVar16 = (uint)uVar17;
  local_50[4] = auVar18._8_2_ + auVar19._8_2_ + ((short)puVar1[4] >> 2);
  uStack_46 = auVar18._10_2_ + auVar19._10_2_ + ((short)puVar1[5] >> 2);
  uStack_44 = auVar18._12_2_ + auVar19._12_2_ + ((short)puVar1[6] >> 2);
  uStack_42 = auVar18._14_2_ + auVar19._14_2_ + ((short)puVar1[7] >> 2);
  local_50[1] = auVar18._2_2_ + auVar19._2_2_ + ((short)puVar1[1] >> 2);
  local_50[2] = auVar18._4_2_ + auVar19._4_2_ + ((short)puVar1[2] >> 2);
  local_50[3] = auVar18._6_2_ + auVar19._6_2_ + ((short)puVar1[3] >> 2);
  if ((short)uVar17 < 0) goto LAB_01261154;
  do {
    if (uVar16 < 0x2b33) {
      iVar15 = uVar16 << 1;
    }
    else if (uVar16 < 0x4e66) {
      iVar15 = uVar16 + 0x2b33;
    }
    else if (uVar16 >> 0xb < 0xd) {
      iVar15 = (uVar16 >> 2) + 0x6600;
    }
    else {
      iVar15 = 0x7fff;
    }
    while( true ) {
      *(short *)((long)local_50 + lVar10) = (short)iVar15;
      if ((int)lVar10 == 0xe) {
        iVar15 = 0xd;
        psVar13 = param_4;
        puVar11 = param_3;
        do {
          uVar16 = (uint)*puVar11;
          lVar10 = 0;
          do {
            sVar3 = *(short *)(param_1 + lVar10 + 0x2e8);
            iVar9 = (int)*(short *)((long)local_50 + lVar10 + 0xe);
            sVar4 = 0x7fff;
            if (sVar3 != -0x8000 || iVar9 != -0x8000) {
              sVar4 = (short)(sVar3 * iVar9 + 0x4000U >> 0xf);
            }
            uVar16 = (int)(short)uVar16 - (int)sVar4;
            if (0x7ffe < (int)uVar16) {
              uVar16 = 0x7fff;
            }
            if ((int)uVar16 < -0x7fff) {
              uVar16 = 0xffff8000;
            }
            sVar4 = (short)uVar16;
            if ((iVar9 == -0x8000) && ((uVar16 & 0xffff) == 0x8000)) {
              sVar8 = 0x7fff;
            }
            else {
              sVar8 = (short)(sVar4 * iVar9 + 0x4000U >> 0xf);
            }
            iVar9 = (int)sVar8 + (int)sVar3;
            if (0x7ffe < iVar9) {
              iVar9 = 0x7fff;
            }
            if (iVar9 < -0x7fff) {
              iVar9 = -0x8000;
            }
            bVar7 = lVar10 != -0xe;
            *(short *)(param_1 + lVar10 + 0x2ea) = (short)iVar9;
            lVar10 = lVar10 + -2;
          } while (bVar7);
          iVar15 = iVar15 + -1;
          puVar11 = puVar11 + 1;
          *(short *)(param_1 + 0x2da) = sVar4;
          *psVar13 = sVar4;
          psVar13 = psVar13 + 1;
        } while (iVar15 != 0);
        lVar10 = 0;
        uVar17 = ((short)*puVar1 >> 1) + (*(short *)*pauVar2 >> 1);
        uVar16 = (uint)uVar17;
        local_50[4] = ((short)puVar1[4] >> 1) + (*(short *)(*pauVar2 + 8) >> 1);
        uStack_46 = ((short)puVar1[5] >> 1) + (*(short *)(*pauVar2 + 10) >> 1);
        uStack_44 = ((short)puVar1[6] >> 1) + (*(short *)(*pauVar2 + 0xc) >> 1);
        uStack_42 = ((short)puVar1[7] >> 1) + (*(short *)(*pauVar2 + 0xe) >> 1);
        local_50[1] = ((short)puVar1[1] >> 1) + (*(short *)(*pauVar2 + 2) >> 1);
        local_50[2] = ((short)puVar1[2] >> 1) + (*(short *)(*pauVar2 + 4) >> 1);
        local_50[3] = ((short)puVar1[3] >> 1) + (*(short *)(*pauVar2 + 6) >> 1);
        if ((short)uVar17 < 0) goto LAB_01261314;
        do {
          if (uVar16 < 0x2b33) {
            iVar15 = uVar16 << 1;
          }
          else if (uVar16 < 0x4e66) {
            iVar15 = uVar16 + 0x2b33;
          }
          else if (uVar16 >> 0xb < 0xd) {
            iVar15 = (uVar16 >> 2) + 0x6600;
          }
          else {
            iVar15 = 0x7fff;
          }
          while( true ) {
            *(short *)((long)local_50 + lVar10) = (short)iVar15;
            if ((int)lVar10 == 0xe) {
              puVar11 = param_3 + 0xd;
              iVar15 = 0xe;
              psVar13 = param_4 + 0xd;
              do {
                uVar16 = (uint)*puVar11;
                lVar10 = 0;
                do {
                  sVar3 = *(short *)(param_1 + lVar10 + 0x2e8);
                  iVar9 = (int)*(short *)((long)local_50 + lVar10 + 0xe);
                  sVar4 = 0x7fff;
                  if (sVar3 != -0x8000 || iVar9 != -0x8000) {
                    sVar4 = (short)(sVar3 * iVar9 + 0x4000U >> 0xf);
                  }
                  uVar16 = (int)(short)uVar16 - (int)sVar4;
                  if (0x7ffe < (int)uVar16) {
                    uVar16 = 0x7fff;
                  }
                  if ((int)uVar16 < -0x7fff) {
                    uVar16 = 0xffff8000;
                  }
                  sVar4 = (short)uVar16;
                  if ((iVar9 == -0x8000) && ((uVar16 & 0xffff) == 0x8000)) {
                    sVar8 = 0x7fff;
                  }
                  else {
                    sVar8 = (short)(sVar4 * iVar9 + 0x4000U >> 0xf);
                  }
                  iVar9 = (int)sVar8 + (int)sVar3;
                  if (0x7ffe < iVar9) {
                    iVar9 = 0x7fff;
                  }
                  if (iVar9 < -0x7fff) {
                    iVar9 = -0x8000;
                  }
                  bVar7 = lVar10 != -0xe;
                  *(short *)(param_1 + lVar10 + 0x2ea) = (short)iVar9;
                  lVar10 = lVar10 + -2;
                } while (bVar7);
                iVar15 = iVar15 + -1;
                puVar11 = puVar11 + 1;
                *(short *)(param_1 + 0x2da) = sVar4;
                *psVar13 = sVar4;
                psVar13 = psVar13 + 1;
              } while (iVar15 != 0);
              lVar10 = 0;
              uVar6 = *(undefined8 *)(*pauVar2 + 8);
              uVar5 = *(undefined8 *)*pauVar2;
              uVar17 = ((short)*puVar1 >> 2) + ((short)uVar5 >> 2) + ((short)*puVar1 >> 1);
              uVar16 = (uint)uVar17;
              local_50[4] = ((short)puVar1[4] >> 2) + ((short)uVar6 >> 2) + ((short)puVar1[4] >> 1);
              uStack_46 = ((short)puVar1[5] >> 2) + ((short)((ulong)uVar6 >> 0x10) >> 2) +
                          ((short)puVar1[5] >> 1);
              uStack_44 = ((short)puVar1[6] >> 2) + ((short)((ulong)uVar6 >> 0x20) >> 2) +
                          ((short)puVar1[6] >> 1);
              uStack_42 = ((short)puVar1[7] >> 2) + (short)((long)uVar6 >> 0x32) +
                          ((short)puVar1[7] >> 1);
              local_50[1] = ((short)puVar1[1] >> 2) + ((short)((ulong)uVar5 >> 0x10) >> 2) +
                            ((short)puVar1[1] >> 1);
              local_50[2] = ((short)puVar1[2] >> 2) + ((short)((ulong)uVar5 >> 0x20) >> 2) +
                            ((short)puVar1[2] >> 1);
              local_50[3] = ((short)puVar1[3] >> 2) + (short)((long)uVar5 >> 0x32) +
                            ((short)puVar1[3] >> 1);
              if ((short)uVar17 < 0) goto LAB_012614d8;
              do {
                if (uVar16 < 0x2b33) {
                  iVar15 = uVar16 << 1;
                }
                else if (uVar16 < 0x4e66) {
                  iVar15 = uVar16 + 0x2b33;
                }
                else if (uVar16 >> 0xb < 0xd) {
                  iVar15 = (uVar16 >> 2) + 0x6600;
                }
                else {
                  iVar15 = 0x7fff;
                }
                while( true ) {
                  *(short *)((long)local_50 + lVar10) = (short)iVar15;
                  if ((int)lVar10 == 0xe) {
                    puVar11 = param_3 + 0x1b;
                    iVar15 = 0xd;
                    psVar13 = param_4 + 0x1b;
                    do {
                      uVar16 = (uint)*puVar11;
                      lVar10 = 0;
                      do {
                        sVar3 = *(short *)(param_1 + lVar10 + 0x2e8);
                        iVar9 = (int)*(short *)((long)local_50 + lVar10 + 0xe);
                        sVar4 = 0x7fff;
                        if (sVar3 != -0x8000 || iVar9 != -0x8000) {
                          sVar4 = (short)(sVar3 * iVar9 + 0x4000U >> 0xf);
                        }
                        uVar16 = (int)(short)uVar16 - (int)sVar4;
                        if (0x7ffe < (int)uVar16) {
                          uVar16 = 0x7fff;
                        }
                        if ((int)uVar16 < -0x7fff) {
                          uVar16 = 0xffff8000;
                        }
                        sVar4 = (short)uVar16;
                        if ((iVar9 == -0x8000) && ((uVar16 & 0xffff) == 0x8000)) {
                          sVar8 = 0x7fff;
                        }
                        else {
                          sVar8 = (short)(sVar4 * iVar9 + 0x4000U >> 0xf);
                        }
                        iVar9 = (int)sVar8 + (int)sVar3;
                        if (0x7ffe < iVar9) {
                          iVar9 = 0x7fff;
                        }
                        if (iVar9 < -0x7fff) {
                          iVar9 = -0x8000;
                        }
                        bVar7 = lVar10 != -0xe;
                        *(short *)(param_1 + lVar10 + 0x2ea) = (short)iVar9;
                        lVar10 = lVar10 + -2;
                      } while (bVar7);
                      iVar15 = iVar15 + -1;
                      puVar11 = puVar11 + 1;
                      *(short *)(param_1 + 0x2da) = sVar4;
                      *psVar13 = sVar4;
                      psVar13 = psVar13 + 1;
                    } while (iVar15 != 0);
                    lVar10 = 0;
                    uVar16 = (uint)*puVar1;
                    local_50[4] = puVar1[4];
                    uStack_46 = puVar1[5];
                    uStack_44 = puVar1[6];
                    uStack_42 = puVar1[7];
                    local_50[1] = puVar1[1];
                    local_50[2] = puVar1[2];
                    local_50[3] = puVar1[3];
                    if ((short)*puVar1 < 0) goto LAB_0126168c;
                    do {
                      if (uVar16 < 0x2b33) {
                        iVar15 = uVar16 << 1;
                      }
                      else if (uVar16 < 0x4e66) {
                        iVar15 = uVar16 + 0x2b33;
                      }
                      else if (uVar16 >> 0xb < 0xd) {
                        iVar15 = (uVar16 >> 2) + 0x6600;
                      }
                      else {
                        iVar15 = 0x7fff;
                      }
                      while( true ) {
                        *(short *)((long)local_50 + lVar10) = (short)iVar15;
                        if ((int)lVar10 == 0xe) {
                          param_3 = param_3 + 0x28;
                          iVar15 = 0x78;
                          psVar13 = param_4 + 0x28;
                          do {
                            uVar16 = (uint)*param_3;
                            lVar10 = 0;
                            do {
                              sVar3 = *(short *)(param_1 + lVar10 + 0x2e8);
                              iVar9 = (int)*(short *)(((ulong)local_50 | 0xe) + lVar10);
                              sVar4 = 0x7fff;
                              if (sVar3 != -0x8000 || iVar9 != -0x8000) {
                                sVar4 = (short)(sVar3 * iVar9 + 0x4000U >> 0xf);
                              }
                              uVar16 = (int)(short)uVar16 - (int)sVar4;
                              if (0x7ffe < (int)uVar16) {
                                uVar16 = 0x7fff;
                              }
                              if ((int)uVar16 < -0x7fff) {
                                uVar16 = 0xffff8000;
                              }
                              sVar4 = (short)uVar16;
                              if ((iVar9 == -0x8000) && ((uVar16 & 0xffff) == 0x8000)) {
                                sVar8 = 0x7fff;
                              }
                              else {
                                sVar8 = (short)(sVar4 * iVar9 + 0x4000U >> 0xf);
                              }
                              iVar9 = (int)sVar8 + (int)sVar3;
                              if (0x7ffe < iVar9) {
                                iVar9 = 0x7fff;
                              }
                              if (iVar9 < -0x7fff) {
                                iVar9 = -0x8000;
                              }
                              bVar7 = lVar10 != -0xe;
                              *(short *)(param_1 + lVar10 + 0x2ea) = (short)iVar9;
                              lVar10 = lVar10 + -2;
                            } while (bVar7);
                            iVar15 = iVar15 + -1;
                            param_3 = param_3 + 1;
                            *(short *)(param_1 + 0x2da) = sVar4;
                            *psVar13 = sVar4;
                            psVar13 = psVar13 + 1;
                          } while (iVar15 != 0);
                          return;
                        }
                        uVar17 = *(ushort *)((long)local_50 + lVar10 + 2);
                        uVar16 = (uint)uVar17;
                        lVar10 = lVar10 + 2;
                        if (-1 < (short)uVar17) break;
LAB_0126168c:
                        uVar12 = 0x7fff;
                        if (uVar16 != 0x8000) {
                          uVar12 = -uVar16;
                        }
                        if ((uVar12 & 0xffff) < 0x2b33) {
                          iVar15 = uVar12 * -2;
                        }
                        else if ((uVar12 & 0xffff) < 0x4e66) {
                          iVar15 = -0x2b33 - uVar12;
                        }
                        else if ((uVar12 >> 0xb & 0x1f) < 0xd) {
                          iVar15 = -0x6600 - ((uVar12 & 0xfffc) >> 2);
                        }
                        else {
                          iVar15 = 0x8001;
                        }
                      }
                    } while( true );
                  }
                  uVar17 = *(ushort *)((long)local_50 + lVar10 + 2);
                  uVar16 = (uint)uVar17;
                  lVar10 = lVar10 + 2;
                  if (-1 < (short)uVar17) break;
LAB_012614d8:
                  uVar12 = 0x7fff;
                  if (uVar16 != 0x8000) {
                    uVar12 = -uVar16;
                  }
                  if ((uVar12 & 0xffff) < 0x2b33) {
                    iVar15 = uVar12 * -2;
                  }
                  else if ((uVar12 & 0xffff) < 0x4e66) {
                    iVar15 = -0x2b33 - uVar12;
                  }
                  else if ((uVar12 >> 0xb & 0x1f) < 0xd) {
                    iVar15 = -0x6600 - ((uVar12 & 0xfffc) >> 2);
                  }
                  else {
                    iVar15 = 0x8001;
                  }
                }
              } while( true );
            }
            uVar17 = *(ushort *)((long)local_50 + lVar10 + 2);
            uVar16 = (uint)uVar17;
            lVar10 = lVar10 + 2;
            if (-1 < (short)uVar17) break;
LAB_01261314:
            uVar12 = 0x7fff;
            if (uVar16 != 0x8000) {
              uVar12 = -uVar16;
            }
            if ((uVar12 & 0xffff) < 0x2b33) {
              iVar15 = uVar12 * -2;
            }
            else if ((uVar12 & 0xffff) < 0x4e66) {
              iVar15 = -0x2b33 - uVar12;
            }
            else if ((uVar12 >> 0xb & 0x1f) < 0xd) {
              iVar15 = -0x6600 - ((uVar12 & 0xfffc) >> 2);
            }
            else {
              iVar15 = 0x8001;
            }
          }
        } while( true );
      }
      uVar17 = *(ushort *)((long)local_50 + lVar10 + 2);
      uVar16 = (uint)uVar17;
      lVar10 = lVar10 + 2;
      if (-1 < (short)uVar17) break;
LAB_01261154:
      uVar12 = 0x7fff;
      if (uVar16 != 0x8000) {
        uVar12 = -uVar16;
      }
      if ((uVar12 & 0xffff) < 0x2b33) {
        iVar15 = uVar12 * -2;
      }
      else if ((uVar12 & 0xffff) < 0x4e66) {
        iVar15 = -0x2b33 - uVar12;
      }
      else if ((uVar12 >> 0xb & 0x1f) < 0xd) {
        iVar15 = -0x6600 - ((uVar12 & 0xfffc) >> 2);
      }
      else {
        iVar15 = 0x8001;
      }
    }
  } while( true );
}

