// rea decompile_all
// name: FUN_00f83ea8
// address: 0xf83ea8
// body: available
// range: 0xf83ea8-0xf8475b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f83ea8(long *param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  short sVar6;
  undefined *puVar7;
  long *plVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  undefined1 uVar15;
  byte *pbVar16;
  ulong uVar17;
  ushort *puVar18;
  int iVar19;
  
  if (*(int *)((long)param_1 + 0xb4) < 1) {
    uVar17 = param_3 + 5;
    iVar11 = 0;
    uVar9 = uVar17;
    if (param_2 != 0) goto LAB_00f8434c;
LAB_00f84370:
    uVar13 = *(uint *)((long)param_1 + 0x1724);
    if ((uVar17 == uVar9) || ((int)param_1[0x17] == 4)) {
      uVar12 = (uint)*(ushort *)(param_1 + 0x2e4) | param_4 + 2U << (ulong)(uVar13 & 0x1f);
      *(short *)(param_1 + 0x2e4) = (short)uVar12;
      if ((int)uVar13 < 0xe) {
        iVar11 = uVar13 + 3;
      }
      else {
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(char *)(param_1[2] + (ulong)uVar13) = (char)uVar12;
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(undefined1 *)(param_1[2] + (ulong)uVar13) = *(undefined1 *)((long)param_1 + 0x1721);
        *(short *)(param_1 + 0x2e4) =
             (short)((param_4 + 2U & 0xffff) >>
                    (ulong)(0x10U - *(int *)((long)param_1 + 0x1724) & 0x1f));
        iVar11 = *(int *)((long)param_1 + 0x1724) + -0xd;
      }
      *(int *)((long)param_1 + 0x1724) = iVar11;
      puVar7 = &DAT_002fbadc;
      plVar8 = (long *)&DAT_002fbf5c;
    }
    else {
      uVar12 = (uint)*(ushort *)(param_1 + 0x2e4) | param_4 + 4U << (ulong)(uVar13 & 0x1f);
      *(short *)(param_1 + 0x2e4) = (short)uVar12;
      if ((int)uVar13 < 0xe) {
        uVar13 = uVar13 + 3;
      }
      else {
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(char *)(param_1[2] + (ulong)uVar13) = (char)uVar12;
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(undefined1 *)(param_1[2] + (ulong)uVar13) = *(undefined1 *)((long)param_1 + 0x1721);
        uVar12 = (param_4 + 4U & 0xffff) >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1724) & 0x1f)
        ;
        *(short *)(param_1 + 0x2e4) = (short)uVar12;
        uVar13 = *(int *)((long)param_1 + 0x1724) - 0xd;
      }
      uVar1 = *(uint *)(param_1 + 0x16d);
      *(uint *)((long)param_1 + 0x1724) = uVar13;
      uVar4 = (int)param_1[0x16a] - 0x100;
      uVar12 = uVar12 | uVar4 << (ulong)(uVar13 & 0x1f);
      *(short *)(param_1 + 0x2e4) = (short)uVar12;
      if ((int)uVar13 < 0xc) {
        uVar13 = uVar13 + 5;
      }
      else {
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(char *)(param_1[2] + (ulong)uVar13) = (char)uVar12;
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(undefined1 *)(param_1[2] + (ulong)uVar13) = *(undefined1 *)((long)param_1 + 0x1721);
        uVar12 = (uVar4 & 0xffff) >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1724) & 0x1f);
        *(short *)(param_1 + 0x2e4) = (short)uVar12;
        uVar13 = *(int *)((long)param_1 + 0x1724) - 0xb;
      }
      uVar12 = uVar12 | uVar1 << (ulong)(uVar13 & 0x1f);
      *(uint *)((long)param_1 + 0x1724) = uVar13;
      *(short *)(param_1 + 0x2e4) = (short)uVar12;
      if ((int)uVar13 < 0xc) {
        uVar13 = uVar13 + 5;
      }
      else {
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(char *)(param_1[2] + (ulong)uVar13) = (char)uVar12;
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(undefined1 *)(param_1[2] + (ulong)uVar13) = *(undefined1 *)((long)param_1 + 0x1721);
        uVar12 = (uVar1 & 0xffff) >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1724) & 0x1f);
        *(short *)(param_1 + 0x2e4) = (short)uVar12;
        uVar13 = *(int *)((long)param_1 + 0x1724) - 0xb;
      }
      uVar12 = uVar12 | iVar11 - 3U << (ulong)(uVar13 & 0x1f);
      *(uint *)((long)param_1 + 0x1724) = uVar13;
      *(short *)(param_1 + 0x2e4) = (short)uVar12;
      if ((int)uVar13 < 0xd) {
        uVar13 = uVar13 + 4;
      }
      else {
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(char *)(param_1[2] + (ulong)uVar13) = (char)uVar12;
        uVar13 = *(uint *)(param_1 + 5);
        *(uint *)(param_1 + 5) = uVar13 + 1;
        *(undefined1 *)(param_1[2] + (ulong)uVar13) = *(undefined1 *)((long)param_1 + 0x1721);
        uVar12 = (iVar11 - 3U & 0xffff) >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1724) & 0x1f);
        *(short *)(param_1 + 0x2e4) = (short)uVar12;
        uVar13 = *(int *)((long)param_1 + 0x1724) - 0xc;
      }
      uVar17 = (ulong)(iVar11 + 1);
      pbVar16 = &DAT_002fc10c;
      *(uint *)((long)param_1 + 0x1724) = uVar13;
      do {
        uVar2 = *(ushort *)((long)param_1 + (ulong)*pbVar16 * 4 + 0xaae);
        uVar12 = uVar12 | (uint)uVar2 << (ulong)(uVar13 & 0x1f);
        *(short *)(param_1 + 0x2e4) = (short)uVar12;
        if ((int)uVar13 < 0xe) {
          uVar13 = uVar13 + 3;
        }
        else {
          uVar13 = *(uint *)(param_1 + 5);
          *(uint *)(param_1 + 5) = uVar13 + 1;
          *(char *)(param_1[2] + (ulong)uVar13) = (char)uVar12;
          uVar13 = *(uint *)(param_1 + 5);
          *(uint *)(param_1 + 5) = uVar13 + 1;
          *(undefined1 *)(param_1[2] + (ulong)uVar13) = *(undefined1 *)((long)param_1 + 0x1721);
          uVar2 = uVar2 >> (ulong)(0x10U - *(int *)((long)param_1 + 0x1724) & 0x1f);
          uVar12 = (uint)uVar2;
          *(ushort *)(param_1 + 0x2e4) = uVar2;
          uVar13 = *(int *)((long)param_1 + 0x1724) - 0xd;
        }
        uVar17 = uVar17 - 1;
        pbVar16 = pbVar16 + 1;
        *(uint *)((long)param_1 + 0x1724) = uVar13;
      } while (uVar17 != 0);
      puVar7 = (undefined *)((long)param_1 + 0xc4);
      FUN_00f8536c(param_1,puVar7);
      plVar8 = param_1 + 0x137;
      FUN_00f8536c(param_1,plVar8,uVar1);
    }
    FUN_00f84fb4(param_1,puVar7,plVar8);
  }
  else {
    if ((param_3 != 0) && (*(int *)(*param_1 + 0x58) == 2)) {
      if (((*(short *)((long)param_1 + 0xc4) == 0) &&
          ((((((short)param_1[0x19] == 0 && (*(short *)((long)param_1 + 0xcc) == 0)) &&
             ((short)param_1[0x1a] == 0)) &&
            ((*(short *)((long)param_1 + 0xd4) == 0 && ((short)param_1[0x1b] == 0)))) &&
           (*(short *)((long)param_1 + 0xdc) == 0)))) &&
         ((((((short)param_1[0x1c] == 0 && (*(short *)((long)param_1 + 0xe4) == 0)) &&
            (*(short *)((long)param_1 + 0xfc) == 0)) &&
           ((((((short)param_1[0x20] == 0 && (*(short *)((long)param_1 + 0x104) == 0)) &&
              ((short)param_1[0x21] == 0)) &&
             ((*(short *)((long)param_1 + 0x10c) == 0 && ((short)param_1[0x22] == 0)))) &&
            (((*(short *)((long)param_1 + 0x114) == 0 &&
              (((short)param_1[0x23] == 0 && (*(short *)((long)param_1 + 0x11c) == 0)))) &&
             ((short)param_1[0x24] == 0)))))) &&
          ((((*(short *)((long)param_1 + 0x124) == 0 && ((short)param_1[0x25] == 0)) &&
            (*(short *)((long)param_1 + 300) == 0)) &&
           ((((short)param_1[0x26] == 0 && (*(short *)((long)param_1 + 0x134) == 0)) &&
            (((short)param_1[0x27] == 0 && (*(short *)((long)param_1 + 0x13c) == 0)))))))))) {
        uVar13 = (uint)((short)param_1[0x28] == 0);
      }
      else {
        uVar13 = 0;
      }
      *(uint *)(*param_1 + 0x58) = uVar13;
    }
    FUN_00f8475c(param_1,param_1 + 0x169);
    FUN_00f8475c(param_1,param_1 + 0x16c);
    lVar5 = param_1[0x16a];
    uVar2 = *(ushort *)((long)param_1 + 0xc6);
    uVar13 = (int)lVar5 + 1;
    *(undefined2 *)((long)param_1 + (long)(int)uVar13 * 4 + 0xc6) = 0xffff;
    if (-1 < (int)lVar5) {
      iVar11 = 0;
      uVar17 = (ulong)uVar13;
      puVar18 = (ushort *)((long)param_1 + 0xca);
      uVar9 = 0xffffffff;
      iVar10 = 3;
      if (uVar2 != 0) {
        iVar10 = 4;
      }
      iVar19 = 0x8a;
      if (uVar2 != 0) {
        iVar19 = 7;
      }
      do {
        uVar14 = (ulong)uVar2;
        uVar3 = *puVar18;
        iVar11 = iVar11 + 1;
        uVar13 = (uint)uVar3;
        uVar12 = (uint)uVar2;
        if ((iVar19 <= iVar11) || (uVar12 != uVar13)) {
          if (iVar11 < iVar10) {
            plVar8 = (long *)((long)param_1 + uVar14 * 4 + 0xaac);
            sVar6 = *(short *)((long)param_1 + uVar14 * 4 + 0xaac) + (short)iVar11;
          }
          else {
            if (uVar12 == 0) {
              if (iVar11 < 0xb) {
                sVar6 = (short)param_1[0x15e];
                plVar8 = param_1 + 0x15e;
              }
              else {
                sVar6 = *(short *)((long)param_1 + 0xaf4);
                plVar8 = (long *)((long)param_1 + 0xaf4);
              }
            }
            else {
              if (uVar12 != (uint)uVar9) {
                *(short *)((long)param_1 + uVar14 * 4 + 0xaac) =
                     *(short *)((long)param_1 + uVar14 * 4 + 0xaac) + 1;
              }
              sVar6 = *(short *)((long)param_1 + 0xaec);
              plVar8 = (long *)((long)param_1 + 0xaec);
            }
            sVar6 = sVar6 + 1;
          }
          *(short *)plVar8 = sVar6;
          iVar11 = 0;
          uVar9 = uVar14;
          if (uVar13 == 0) {
            iVar10 = 3;
            iVar19 = 0x8a;
          }
          else {
            iVar19 = 6;
            if (uVar12 != uVar13) {
              iVar19 = 7;
            }
            iVar10 = 3;
            if (uVar12 != uVar13) {
              iVar10 = 4;
            }
          }
        }
        uVar17 = uVar17 - 1;
        puVar18 = puVar18 + 2;
        uVar2 = uVar3;
      } while (uVar17 != 0);
    }
    lVar5 = param_1[0x16d];
    uVar2 = *(ushort *)((long)param_1 + 0x9ba);
    uVar13 = (int)lVar5 + 1;
    *(undefined2 *)((long)param_1 + (long)(int)uVar13 * 4 + 0x9ba) = 0xffff;
    if (-1 < (int)lVar5) {
      iVar11 = 0;
      uVar17 = (ulong)uVar13;
      puVar18 = (ushort *)((long)param_1 + 0x9be);
      uVar9 = 0xffffffff;
      iVar10 = 3;
      if (uVar2 != 0) {
        iVar10 = 4;
      }
      iVar19 = 0x8a;
      if (uVar2 != 0) {
        iVar19 = 7;
      }
      do {
        uVar14 = (ulong)uVar2;
        uVar3 = *puVar18;
        iVar11 = iVar11 + 1;
        uVar13 = (uint)uVar3;
        uVar12 = (uint)uVar2;
        if ((iVar19 <= iVar11) || (uVar12 != uVar13)) {
          if (iVar11 < iVar10) {
            plVar8 = (long *)((long)param_1 + uVar14 * 4 + 0xaac);
            sVar6 = *(short *)((long)param_1 + uVar14 * 4 + 0xaac) + (short)iVar11;
          }
          else {
            if (uVar12 == 0) {
              if (iVar11 < 0xb) {
                sVar6 = (short)param_1[0x15e];
                plVar8 = param_1 + 0x15e;
              }
              else {
                sVar6 = *(short *)((long)param_1 + 0xaf4);
                plVar8 = (long *)((long)param_1 + 0xaf4);
              }
            }
            else {
              if (uVar12 != (uint)uVar9) {
                *(short *)((long)param_1 + uVar14 * 4 + 0xaac) =
                     *(short *)((long)param_1 + uVar14 * 4 + 0xaac) + 1;
              }
              sVar6 = *(short *)((long)param_1 + 0xaec);
              plVar8 = (long *)((long)param_1 + 0xaec);
            }
            sVar6 = sVar6 + 1;
          }
          *(short *)plVar8 = sVar6;
          iVar11 = 0;
          uVar9 = uVar14;
          if (uVar13 == 0) {
            iVar10 = 3;
            iVar19 = 0x8a;
          }
          else {
            iVar19 = 6;
            if (uVar12 != uVar13) {
              iVar19 = 7;
            }
            iVar10 = 3;
            if (uVar12 != uVar13) {
              iVar10 = 4;
            }
          }
        }
        uVar17 = uVar17 - 1;
        puVar18 = puVar18 + 2;
        uVar2 = uVar3;
      } while (uVar17 != 0);
    }
    FUN_00f8475c(param_1,param_1 + 0x16f);
    if (*(short *)((long)param_1 + 0xaea) == 0) {
      if (*(short *)((long)param_1 + 0xab2) == 0) {
        if (*(short *)((long)param_1 + 0xae6) == 0) {
          if (*(short *)((long)param_1 + 0xab6) == 0) {
            if (*(short *)((long)param_1 + 0xae2) == 0) {
              if (*(short *)((long)param_1 + 0xaba) == 0) {
                if (*(short *)((long)param_1 + 0xade) == 0) {
                  if (*(short *)((long)param_1 + 0xabe) == 0) {
                    if (*(short *)((long)param_1 + 0xada) == 0) {
                      if (*(short *)((long)param_1 + 0xac2) == 0) {
                        if (*(short *)((long)param_1 + 0xad6) == 0) {
                          if (*(short *)((long)param_1 + 0xac6) == 0) {
                            if (*(short *)((long)param_1 + 0xad2) == 0) {
                              if (*(short *)((long)param_1 + 0xaca) == 0) {
                                if (*(short *)((long)param_1 + 0xace) == 0) {
                                  iVar11 = 2;
                                  if (*(short *)((long)param_1 + 0xaae) != 0) {
                                    iVar11 = 3;
                                  }
                                }
                                else {
                                  iVar11 = 4;
                                }
                              }
                              else {
                                iVar11 = 5;
                              }
                            }
                            else {
                              iVar11 = 6;
                            }
                          }
                          else {
                            iVar11 = 7;
                          }
                        }
                        else {
                          iVar11 = 8;
                        }
                      }
                      else {
                        iVar11 = 9;
                      }
                    }
                    else {
                      iVar11 = 10;
                    }
                  }
                  else {
                    iVar11 = 0xb;
                  }
                }
                else {
                  iVar11 = 0xc;
                }
              }
              else {
                iVar11 = 0xd;
              }
            }
            else {
              iVar11 = 0xe;
            }
          }
          else {
            iVar11 = 0xf;
          }
        }
        else {
          iVar11 = 0x10;
        }
      }
      else {
        iVar11 = 0x11;
      }
    }
    else {
      iVar11 = 0x12;
    }
    lVar5 = param_1[0x2e1] + (ulong)(iVar11 * 3 + 0x11);
    param_1[0x2e1] = lVar5;
    uVar9 = lVar5 + 10U >> 3;
    uVar17 = param_1[0x2e2] + 10U >> 3;
    if (uVar17 <= uVar9) {
      uVar9 = uVar17;
    }
    if (param_2 == 0) goto LAB_00f84370;
LAB_00f8434c:
    if (uVar9 < param_3 + 4U) goto LAB_00f84370;
    FUN_00f83a8c(param_1,param_2,param_3,param_4);
  }
  FUN_00f8398c(param_1);
  if (param_4 == 0) {
    return;
  }
  if (*(int *)((long)param_1 + 0x1724) < 9) {
    if (*(int *)((long)param_1 + 0x1724) < 1) goto LAB_00f84730;
    uVar15 = (undefined1)param_1[0x2e4];
  }
  else {
    uVar13 = *(uint *)(param_1 + 5);
    *(uint *)(param_1 + 5) = uVar13 + 1;
    *(char *)(param_1[2] + (ulong)uVar13) = (char)param_1[0x2e4];
    uVar15 = *(undefined1 *)((long)param_1 + 0x1721);
  }
  uVar13 = *(uint *)(param_1 + 5);
  *(uint *)(param_1 + 5) = uVar13 + 1;
  *(undefined1 *)(param_1[2] + (ulong)uVar13) = uVar15;
LAB_00f84730:
  *(undefined2 *)(param_1 + 0x2e4) = 0;
  *(undefined4 *)((long)param_1 + 0x1724) = 0;
  return;
}

