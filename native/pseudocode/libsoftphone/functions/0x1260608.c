// rea decompile_all
// name: FUN_01260608
// address: 0x1260608
// body: available
// range: 0x1260608-0x1260ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01260608(long param_1,undefined8 param_2,ushort *param_3)

{
  undefined1 (*pauVar1) [16];
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ushort *puVar10;
  ushort *puVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ushort local_40 [8];
  
  uVar12 = (long)*(short *)(param_1 + 0x2d4) ^ 1;
  puVar11 = (ushort *)(param_1 + 0x2b4 + (long)*(short *)(param_1 + 0x2d4) * 0x10);
  pauVar1 = (undefined1 (*) [16])(param_1 + 0x2b4 + uVar12 * 0x10);
  *(short *)(param_1 + 0x2d4) = (short)uVar12;
  FUN_01260ce4(param_2,puVar11);
  auVar17._8_4_ = 0xfffeffff;
  auVar17._0_8_ = 0xfffefffffffeffff;
  auVar17._12_4_ = 0xfffeffff;
  lVar9 = 0;
  auVar17 = NEON_sshl(*pauVar1,auVar17,2);
  auVar16._8_2_ = 0xfffe;
  auVar16._0_8_ = 0xfffffffefffffffe;
  auVar16._10_2_ = 0xffff;
  auVar16._12_2_ = 0xfffe;
  auVar16._14_2_ = 0xffff;
  auVar16 = NEON_sshl(*pauVar1,auVar16,2);
  local_40[0] = auVar16._0_2_ + auVar17._0_2_ + ((short)*puVar11 >> 2);
  uVar14 = (uint)local_40[0];
  local_40[4] = auVar16._8_2_ + auVar17._8_2_ + ((short)puVar11[4] >> 2);
  local_40[5] = auVar16._10_2_ + auVar17._10_2_ + ((short)puVar11[5] >> 2);
  local_40[6] = auVar16._12_2_ + auVar17._12_2_ + ((short)puVar11[6] >> 2);
  local_40[7] = auVar16._14_2_ + auVar17._14_2_ + ((short)puVar11[7] >> 2);
  local_40[1] = auVar16._2_2_ + auVar17._2_2_ + ((short)puVar11[1] >> 2);
  local_40[2] = auVar16._4_2_ + auVar17._4_2_ + ((short)puVar11[2] >> 2);
  local_40[3] = auVar16._6_2_ + auVar17._6_2_ + ((short)puVar11[3] >> 2);
  if ((short)local_40[0] < 0) goto LAB_012606a8;
  do {
    if (uVar14 < 0x2b33) {
      iVar13 = uVar14 << 1;
    }
    else if (uVar14 < 0x4e66) {
      iVar13 = uVar14 + 0x2b33;
    }
    else if (uVar14 >> 0xb < 0xd) {
      iVar13 = (uVar14 >> 2) + 0x6600;
    }
    else {
      iVar13 = 0x7fff;
    }
    while( true ) {
      *(short *)((long)local_40 + lVar9) = (short)iVar13;
      if ((int)lVar9 == 0xe) {
        iVar13 = 0xd;
        puVar10 = param_3;
        do {
          uVar15 = (uint)*puVar10;
          lVar9 = 0;
          uVar14 = uVar15;
          do {
            sVar3 = *(short *)((long)local_40 + lVar9);
            sVar4 = *(short *)(param_1 + 0x2a4 + lVar9);
            *(short *)(param_1 + 0x2a4 + lVar9) = (short)uVar14;
            lVar9 = lVar9 + 2;
            lVar8 = (long)sVar3 * (long)(short)uVar15;
            lVar7 = (long)sVar3 * (long)sVar4;
            uVar2 = (ushort)(-lVar8 - 0x4001U >> 0xf) ^ 0xffff;
            if (-0x4001 < lVar8) {
              uVar2 = (ushort)(lVar8 + 0x4000U >> 0xf);
            }
            uVar14 = (int)sVar4 + (int)(short)uVar2;
            if (0x7ffe < (int)uVar14) {
              uVar14 = 0x7fff;
            }
            if ((int)uVar14 < -0x7fff) {
              uVar14 = 0xffff8000;
            }
            uVar2 = (ushort)(-lVar7 - 0x4001U >> 0xf) ^ 0xffff;
            if (-0x4001 < lVar7) {
              uVar2 = (ushort)(lVar7 + 0x4000U >> 0xf);
            }
            uVar15 = (int)(short)uVar2 + (int)(short)uVar15;
            if (0x7ffe < (int)uVar15) {
              uVar15 = 0x7fff;
            }
            if ((int)uVar15 < -0x7fff) {
              uVar15 = 0xffff8000;
            }
          } while (lVar9 != 0x10);
          iVar13 = iVar13 + -1;
          *puVar10 = (ushort)uVar15;
          puVar10 = puVar10 + 1;
        } while (iVar13 != 0);
        lVar9 = 0;
        local_40[0] = ((short)*puVar11 >> 1) + (*(short *)*pauVar1 >> 1);
        uVar14 = (uint)local_40[0];
        local_40[4] = ((short)puVar11[4] >> 1) + (*(short *)(*pauVar1 + 8) >> 1);
        local_40[5] = ((short)puVar11[5] >> 1) + (*(short *)(*pauVar1 + 10) >> 1);
        local_40[6] = ((short)puVar11[6] >> 1) + (*(short *)(*pauVar1 + 0xc) >> 1);
        local_40[7] = ((short)puVar11[7] >> 1) + (*(short *)(*pauVar1 + 0xe) >> 1);
        local_40[1] = ((short)puVar11[1] >> 1) + (*(short *)(*pauVar1 + 2) >> 1);
        local_40[2] = ((short)puVar11[2] >> 1) + (*(short *)(*pauVar1 + 4) >> 1);
        local_40[3] = ((short)puVar11[3] >> 1) + (*(short *)(*pauVar1 + 6) >> 1);
        if ((short)local_40[0] < 0) goto LAB_01260848;
        do {
          if (uVar14 < 0x2b33) {
            iVar13 = uVar14 << 1;
          }
          else if (uVar14 < 0x4e66) {
            iVar13 = uVar14 + 0x2b33;
          }
          else if (uVar14 >> 0xb < 0xd) {
            iVar13 = (uVar14 >> 2) + 0x6600;
          }
          else {
            iVar13 = 0x7fff;
          }
          while( true ) {
            *(short *)((long)local_40 + lVar9) = (short)iVar13;
            if ((int)lVar9 == 0xe) {
              iVar13 = 0xe;
              puVar10 = param_3 + 0xd;
              do {
                uVar15 = (uint)*puVar10;
                lVar9 = 0;
                uVar14 = uVar15;
                do {
                  sVar3 = *(short *)((long)local_40 + lVar9);
                  sVar4 = *(short *)(param_1 + 0x2a4 + lVar9);
                  *(short *)(param_1 + 0x2a4 + lVar9) = (short)uVar14;
                  lVar9 = lVar9 + 2;
                  lVar8 = (long)sVar3 * (long)(short)uVar15;
                  lVar7 = (long)sVar3 * (long)sVar4;
                  uVar2 = (ushort)(-lVar8 - 0x4001U >> 0xf) ^ 0xffff;
                  if (-0x4001 < lVar8) {
                    uVar2 = (ushort)(lVar8 + 0x4000U >> 0xf);
                  }
                  uVar14 = (int)sVar4 + (int)(short)uVar2;
                  if (0x7ffe < (int)uVar14) {
                    uVar14 = 0x7fff;
                  }
                  if ((int)uVar14 < -0x7fff) {
                    uVar14 = 0xffff8000;
                  }
                  uVar2 = (ushort)(-lVar7 - 0x4001U >> 0xf) ^ 0xffff;
                  if (-0x4001 < lVar7) {
                    uVar2 = (ushort)(lVar7 + 0x4000U >> 0xf);
                  }
                  uVar15 = (int)(short)uVar2 + (int)(short)uVar15;
                  if (0x7ffe < (int)uVar15) {
                    uVar15 = 0x7fff;
                  }
                  if ((int)uVar15 < -0x7fff) {
                    uVar15 = 0xffff8000;
                  }
                } while (lVar9 != 0x10);
                iVar13 = iVar13 + -1;
                *puVar10 = (ushort)uVar15;
                puVar10 = puVar10 + 1;
              } while (iVar13 != 0);
              lVar9 = 0;
              uVar6 = *(undefined8 *)(*pauVar1 + 8);
              uVar5 = *(undefined8 *)*pauVar1;
              local_40[0] = ((short)*puVar11 >> 2) + ((short)uVar5 >> 2) + ((short)*puVar11 >> 1);
              uVar14 = (uint)local_40[0];
              local_40[4] = ((short)puVar11[4] >> 2) + ((short)uVar6 >> 2) +
                            ((short)puVar11[4] >> 1);
              local_40[5] = ((short)puVar11[5] >> 2) + ((short)((ulong)uVar6 >> 0x10) >> 2) +
                            ((short)puVar11[5] >> 1);
              local_40[6] = ((short)puVar11[6] >> 2) + ((short)((ulong)uVar6 >> 0x20) >> 2) +
                            ((short)puVar11[6] >> 1);
              local_40[7] = ((short)puVar11[7] >> 2) + (short)((long)uVar6 >> 0x32) +
                            ((short)puVar11[7] >> 1);
              local_40[1] = ((short)puVar11[1] >> 2) + ((short)((ulong)uVar5 >> 0x10) >> 2) +
                            ((short)puVar11[1] >> 1);
              local_40[2] = ((short)puVar11[2] >> 2) + ((short)((ulong)uVar5 >> 0x20) >> 2) +
                            ((short)puVar11[2] >> 1);
              local_40[3] = ((short)puVar11[3] >> 2) + (short)((long)uVar5 >> 0x32) +
                            ((short)puVar11[3] >> 1);
              if ((short)local_40[0] < 0) goto LAB_012609ec;
              do {
                if (uVar14 < 0x2b33) {
                  iVar13 = uVar14 << 1;
                }
                else if (uVar14 < 0x4e66) {
                  iVar13 = uVar14 + 0x2b33;
                }
                else if (uVar14 >> 0xb < 0xd) {
                  iVar13 = (uVar14 >> 2) + 0x6600;
                }
                else {
                  iVar13 = 0x7fff;
                }
                while( true ) {
                  *(short *)((long)local_40 + lVar9) = (short)iVar13;
                  if ((int)lVar9 == 0xe) {
                    iVar13 = 0xd;
                    puVar10 = param_3 + 0x1b;
                    do {
                      uVar15 = (uint)*puVar10;
                      lVar9 = 0;
                      uVar14 = uVar15;
                      do {
                        sVar3 = *(short *)((long)local_40 + lVar9);
                        sVar4 = *(short *)(param_1 + 0x2a4 + lVar9);
                        *(short *)(param_1 + 0x2a4 + lVar9) = (short)uVar14;
                        lVar9 = lVar9 + 2;
                        lVar8 = (long)sVar3 * (long)(short)uVar15;
                        lVar7 = (long)sVar3 * (long)sVar4;
                        uVar2 = (ushort)(-lVar8 - 0x4001U >> 0xf) ^ 0xffff;
                        if (-0x4001 < lVar8) {
                          uVar2 = (ushort)(lVar8 + 0x4000U >> 0xf);
                        }
                        uVar14 = (int)sVar4 + (int)(short)uVar2;
                        if (0x7ffe < (int)uVar14) {
                          uVar14 = 0x7fff;
                        }
                        if ((int)uVar14 < -0x7fff) {
                          uVar14 = 0xffff8000;
                        }
                        uVar2 = (ushort)(-lVar7 - 0x4001U >> 0xf) ^ 0xffff;
                        if (-0x4001 < lVar7) {
                          uVar2 = (ushort)(lVar7 + 0x4000U >> 0xf);
                        }
                        uVar15 = (int)(short)uVar2 + (int)(short)uVar15;
                        if (0x7ffe < (int)uVar15) {
                          uVar15 = 0x7fff;
                        }
                        if ((int)uVar15 < -0x7fff) {
                          uVar15 = 0xffff8000;
                        }
                      } while (lVar9 != 0x10);
                      iVar13 = iVar13 + -1;
                      *puVar10 = (ushort)uVar15;
                      puVar10 = puVar10 + 1;
                    } while (iVar13 != 0);
                    local_40[0] = *puVar11;
                    lVar9 = 0;
                    uVar14 = (uint)local_40[0];
                    local_40[4] = puVar11[4];
                    local_40[5] = puVar11[5];
                    local_40[6] = puVar11[6];
                    local_40[7] = puVar11[7];
                    local_40[1] = puVar11[1];
                    local_40[2] = puVar11[2];
                    local_40[3] = puVar11[3];
                    if ((short)local_40[0] < 0) goto LAB_01260b80;
                    do {
                      if (uVar14 < 0x2b33) {
                        iVar13 = uVar14 << 1;
                      }
                      else if (uVar14 < 0x4e66) {
                        iVar13 = uVar14 + 0x2b33;
                      }
                      else if (uVar14 >> 0xb < 0xd) {
                        iVar13 = (uVar14 >> 2) + 0x6600;
                      }
                      else {
                        iVar13 = 0x7fff;
                      }
                      while( true ) {
                        *(short *)((long)local_40 + lVar9) = (short)iVar13;
                        if ((int)lVar9 == 0xe) {
                          iVar13 = 0x78;
                          puVar11 = param_3 + 0x28;
                          do {
                            uVar15 = (uint)*puVar11;
                            lVar9 = 0;
                            uVar14 = uVar15;
                            do {
                              sVar3 = *(short *)((long)local_40 + lVar9);
                              sVar4 = *(short *)(param_1 + 0x2a4 + lVar9);
                              *(short *)(param_1 + 0x2a4 + lVar9) = (short)uVar14;
                              lVar9 = lVar9 + 2;
                              lVar8 = (long)sVar3 * (long)(short)uVar15;
                              lVar7 = (long)sVar3 * (long)sVar4;
                              uVar2 = (ushort)(-lVar8 - 0x4001U >> 0xf) ^ 0xffff;
                              if (-0x4001 < lVar8) {
                                uVar2 = (ushort)(lVar8 + 0x4000U >> 0xf);
                              }
                              uVar14 = (int)sVar4 + (int)(short)uVar2;
                              if (0x7ffe < (int)uVar14) {
                                uVar14 = 0x7fff;
                              }
                              if ((int)uVar14 < -0x7fff) {
                                uVar14 = 0xffff8000;
                              }
                              uVar2 = (ushort)(-lVar7 - 0x4001U >> 0xf) ^ 0xffff;
                              if (-0x4001 < lVar7) {
                                uVar2 = (ushort)(lVar7 + 0x4000U >> 0xf);
                              }
                              uVar15 = (int)(short)uVar2 + (int)(short)uVar15;
                              if (0x7ffe < (int)uVar15) {
                                uVar15 = 0x7fff;
                              }
                              if ((int)uVar15 < -0x7fff) {
                                uVar15 = 0xffff8000;
                              }
                            } while (lVar9 != 0x10);
                            iVar13 = iVar13 + -1;
                            *puVar11 = (ushort)uVar15;
                            puVar11 = puVar11 + 1;
                          } while (iVar13 != 0);
                          return;
                        }
                        uVar2 = *(ushort *)((long)local_40 + lVar9 + 2);
                        uVar14 = (uint)uVar2;
                        lVar9 = lVar9 + 2;
                        if (-1 < (short)uVar2) break;
LAB_01260b80:
                        uVar15 = 0x7fff;
                        if (uVar14 != 0x8000) {
                          uVar15 = -uVar14;
                        }
                        if ((uVar15 & 0xffff) < 0x2b33) {
                          iVar13 = uVar15 * -2;
                        }
                        else if ((uVar15 & 0xffff) < 0x4e66) {
                          iVar13 = -0x2b33 - uVar15;
                        }
                        else if ((uVar15 >> 0xb & 0x1f) < 0xd) {
                          iVar13 = -0x6600 - ((uVar15 & 0xfffc) >> 2);
                        }
                        else {
                          iVar13 = 0x8001;
                        }
                      }
                    } while( true );
                  }
                  uVar2 = *(ushort *)((long)local_40 + lVar9 + 2);
                  uVar14 = (uint)uVar2;
                  lVar9 = lVar9 + 2;
                  if (-1 < (short)uVar2) break;
LAB_012609ec:
                  uVar15 = 0x7fff;
                  if (uVar14 != 0x8000) {
                    uVar15 = -uVar14;
                  }
                  if ((uVar15 & 0xffff) < 0x2b33) {
                    iVar13 = uVar15 * -2;
                  }
                  else if ((uVar15 & 0xffff) < 0x4e66) {
                    iVar13 = -0x2b33 - uVar15;
                  }
                  else if ((uVar15 >> 0xb & 0x1f) < 0xd) {
                    iVar13 = -0x6600 - ((uVar15 & 0xfffc) >> 2);
                  }
                  else {
                    iVar13 = 0x8001;
                  }
                }
              } while( true );
            }
            uVar2 = *(ushort *)((long)local_40 + lVar9 + 2);
            uVar14 = (uint)uVar2;
            lVar9 = lVar9 + 2;
            if (-1 < (short)uVar2) break;
LAB_01260848:
            uVar15 = 0x7fff;
            if (uVar14 != 0x8000) {
              uVar15 = -uVar14;
            }
            if ((uVar15 & 0xffff) < 0x2b33) {
              iVar13 = uVar15 * -2;
            }
            else if ((uVar15 & 0xffff) < 0x4e66) {
              iVar13 = -0x2b33 - uVar15;
            }
            else if ((uVar15 >> 0xb & 0x1f) < 0xd) {
              iVar13 = -0x6600 - ((uVar15 & 0xfffc) >> 2);
            }
            else {
              iVar13 = 0x8001;
            }
          }
        } while( true );
      }
      uVar2 = *(ushort *)((long)local_40 + lVar9 + 2);
      uVar14 = (uint)uVar2;
      lVar9 = lVar9 + 2;
      if (-1 < (short)uVar2) break;
LAB_012606a8:
      uVar15 = 0x7fff;
      if (uVar14 != 0x8000) {
        uVar15 = -uVar14;
      }
      if ((uVar15 & 0xffff) < 0x2b33) {
        iVar13 = uVar15 * -2;
      }
      else if ((uVar15 & 0xffff) < 0x4e66) {
        iVar13 = -0x2b33 - uVar15;
      }
      else if ((uVar15 >> 0xb & 0x1f) < 0xd) {
        iVar13 = -0x6600 - ((uVar15 & 0xfffc) >> 2);
      }
      else {
        iVar13 = 0x8001;
      }
    }
  } while( true );
}

