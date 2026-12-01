// rea decompile_all
// name: FUN_00fc0d9c
// address: 0xfc0d9c
// body: available
// range: 0xfc0d9c-0xfc1683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fc0d9c(byte *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  byte *pbVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  int iVar13;
  
  bVar6 = 0;
  do {
    bVar7 = *param_1;
    uVar3 = (ulong)bVar7;
    uVar2 = (uint)bVar7;
    lVar9 = 0;
    switch(uVar3) {
    case 0:
switchD_00fc0e94_caseD_0:
      return bVar6 == 1;
    default:
      if (((&DAT_002feeb6)[uVar3] & 0x46) == 0) break;
      lVar9 = 0;
      lVar12 = -0x100000000;
      do {
        lVar1 = lVar9 + 1;
        lVar12 = lVar12 + 0x100000000;
        lVar9 = lVar9 + 1;
      } while (((&DAT_002feeb6)[param_1[lVar1]] & 0x46) != 0);
      uVar10 = (ulong)(uVar2 - 0x43);
      if (uVar2 - 0x43 < 0x32) {
        iVar13 = (int)lVar9;
        if ((1L << (uVar10 & 0x3f) & 0x100000001U) == 0) {
          if ((1L << (uVar10 & 0x3f) & 0x400000004U) == 0) {
            lVar9 = 2;
            if ((1L << (uVar10 & 0x3f) & 0x2000000020000U) != 0) {
              if (iVar13 == 4) {
                if ((bVar7 & 0xdf) == 0x54) {
                  bVar7 = param_1[1];
                  if (bVar7 != 0) {
                    if ((bVar7 & 0xdf) != 0x45) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pbVar5 = &DAT_002c8d54;
                      goto LAB_00fc1420;
                    }
                    bVar7 = param_1[2];
                    if (bVar7 == 0) {
                      pbVar5 = &DAT_002c8d55;
                      cVar8 = '\0';
                      goto LAB_00fc1424;
                    }
                    if ((bVar7 & 0xdf) != 0x4d) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pbVar5 = &DAT_002c8d55;
                      goto LAB_00fc1420;
                    }
                    bVar7 = param_1[3];
                    if (bVar7 == 0) {
                      pbVar5 = &DAT_002c8d56;
                      cVar8 = '\0';
                      goto LAB_00fc1424;
                    }
                    if ((bVar7 & 0xdf) != 0x50) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pbVar5 = &DAT_002c8d56;
                      goto LAB_00fc1420;
                    }
                    goto LAB_00fc1634;
                  }
                  pbVar5 = &DAT_002c8d54;
                  cVar8 = '\0';
                }
                else {
                  pcVar11 = &DAT_002fed8a + uVar3;
                  pbVar5 = &DAT_002c8d53;
LAB_00fc1420:
                  cVar8 = *pcVar11;
                }
LAB_00fc1424:
                if (cVar8 != (&DAT_002fed8a)[*pbVar5]) goto LAB_00fc163c;
              }
              else {
                if (iVar13 != 9) {
                  if (iVar13 != 7) goto LAB_00fc163c;
                  if ((bVar7 & 0xdf) == 0x54) {
                    bVar7 = param_1[1];
                    if (bVar7 == 0) {
                      pcVar4 = "rigger";
                      cVar8 = '\0';
                      goto LAB_00fc15a8;
                    }
                    if ((bVar7 & 0xdf) != 0x52) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "rigger";
                      goto LAB_00fc15a4;
                    }
                    bVar7 = param_1[2];
                    if (bVar7 == 0) {
                      pcVar4 = "igger";
                      cVar8 = '\0';
                      goto LAB_00fc15a8;
                    }
                    if ((bVar7 & 0xdf) != 0x49) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "igger";
                      goto LAB_00fc15a4;
                    }
                    bVar7 = param_1[3];
                    if (bVar7 == 0) {
                      pcVar4 = "gger";
                      cVar8 = '\0';
                      goto LAB_00fc15a8;
                    }
                    if ((bVar7 & 0xdf) != 0x47) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "gger";
                      goto LAB_00fc15a4;
                    }
                    bVar7 = param_1[4];
                    if (bVar7 == 0) {
                      pcVar4 = "ger";
                      cVar8 = '\0';
                      goto LAB_00fc15a8;
                    }
                    if ((bVar7 & 0xdf) != 0x47) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "ger";
                      goto LAB_00fc15a4;
                    }
                    bVar7 = param_1[5];
                    if (bVar7 == 0) {
                      pcVar4 = "er";
                      cVar8 = '\0';
                      goto LAB_00fc15a8;
                    }
                    if ((bVar7 & 0xdf) != 0x45) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "er";
                      goto LAB_00fc15a4;
                    }
                    bVar7 = param_1[6];
                    if (bVar7 == 0) {
                      pcVar4 = "r";
                      cVar8 = '\0';
                      goto LAB_00fc15a8;
                    }
                    if ((bVar7 & 0xdf) != 0x52) {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "r";
                      goto LAB_00fc15a4;
                    }
                  }
                  else {
                    pcVar11 = &DAT_002fed8a + uVar3;
                    pcVar4 = "trigger";
LAB_00fc15a4:
                    cVar8 = *pcVar11;
LAB_00fc15a8:
                    if (cVar8 != (&DAT_002fed8a)[(byte)*pcVar4]) goto LAB_00fc163c;
                  }
                  lVar9 = 6;
                  goto LAB_00fc1640;
                }
                if ((bVar7 & 0xdf) == 0x54) {
                  bVar7 = param_1[1];
                  if (bVar7 != 0) {
                    if ((bVar7 & 0xdf) == 0x45) {
                      bVar7 = param_1[2];
                      if (bVar7 == 0) {
                        cVar8 = '\0';
                        pcVar4 = "mporary";
                        goto LAB_00fc1624;
                      }
                      if ((bVar7 & 0xdf) == 0x4d) {
                        bVar7 = param_1[3];
                        if (bVar7 == 0) {
                          cVar8 = '\0';
                          pcVar4 = "porary";
                          goto LAB_00fc1624;
                        }
                        if ((bVar7 & 0xdf) == 0x50) {
                          bVar7 = param_1[4];
                          if (bVar7 == 0) {
                            cVar8 = '\0';
                            pcVar4 = "orary";
                            goto LAB_00fc1624;
                          }
                          if ((bVar7 & 0xdf) == 0x4f) {
                            bVar7 = param_1[5];
                            if (bVar7 == 0) {
                              cVar8 = '\0';
                              pcVar4 = "rary";
                              goto LAB_00fc1624;
                            }
                            if ((bVar7 & 0xdf) == 0x52) {
                              bVar7 = param_1[6];
                              if (bVar7 == 0) {
                                cVar8 = '\0';
                                pcVar4 = "ary";
                                goto LAB_00fc1624;
                              }
                              if ((bVar7 & 0xdf) == 0x41) {
                                bVar7 = param_1[7];
                                if (bVar7 == 0) {
                                  cVar8 = '\0';
                                  pcVar4 = "ry";
                                  goto LAB_00fc1624;
                                }
                                if ((bVar7 & 0xdf) == 0x52) {
                                  bVar7 = param_1[8];
                                  if (bVar7 == 0) {
                                    cVar8 = '\0';
                                    pcVar4 = "y";
                                    goto LAB_00fc1624;
                                  }
                                  if ((bVar7 & 0xdf) == 0x59) goto LAB_00fc1634;
                                  pcVar11 = &DAT_002fed8a + bVar7;
                                  pcVar4 = "y";
                                }
                                else {
                                  pcVar11 = &DAT_002fed8a + bVar7;
                                  pcVar4 = "ry";
                                }
                              }
                              else {
                                pcVar11 = &DAT_002fed8a + bVar7;
                                pcVar4 = "ary";
                              }
                            }
                            else {
                              pcVar11 = &DAT_002fed8a + bVar7;
                              pcVar4 = "rary";
                            }
                          }
                          else {
                            pcVar11 = &DAT_002fed8a + bVar7;
                            pcVar4 = "orary";
                          }
                        }
                        else {
                          pcVar11 = &DAT_002fed8a + bVar7;
                          pcVar4 = "porary";
                        }
                      }
                      else {
                        pcVar11 = &DAT_002fed8a + bVar7;
                        pcVar4 = "mporary";
                      }
                    }
                    else {
                      pcVar11 = &DAT_002fed8a + bVar7;
                      pcVar4 = "emporary";
                    }
                    goto LAB_00fc1620;
                  }
                  cVar8 = '\0';
                  pcVar4 = "emporary";
                }
                else {
                  pcVar11 = &DAT_002fed8a + uVar3;
                  pcVar4 = "temporary";
LAB_00fc1620:
                  cVar8 = *pcVar11;
                }
LAB_00fc1624:
                if (cVar8 != (&DAT_002fed8a)[(byte)*pcVar4]) goto LAB_00fc163c;
              }
LAB_00fc1634:
              lVar9 = 5;
            }
          }
          else if (iVar13 == 7) {
            if ((uVar2 & 0xffffffdf) == 0x45) {
              bVar7 = param_1[1];
              if (bVar7 == 0) {
                pcVar4 = "xplain";
                cVar8 = '\0';
                goto LAB_00fc156c;
              }
              if ((bVar7 & 0xdf) != 0x58) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pcVar4 = "xplain";
                goto LAB_00fc1568;
              }
              bVar7 = param_1[2];
              if (bVar7 == 0) {
                pcVar4 = "plain";
                cVar8 = '\0';
                goto LAB_00fc156c;
              }
              if ((bVar7 & 0xdf) != 0x50) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pcVar4 = "plain";
                goto LAB_00fc1568;
              }
              bVar7 = param_1[3];
              if (bVar7 == 0) {
                pcVar4 = "lain";
                cVar8 = '\0';
                goto LAB_00fc156c;
              }
              if ((bVar7 & 0xdf) != 0x4c) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pcVar4 = "lain";
                goto LAB_00fc1568;
              }
              bVar7 = param_1[4];
              if (bVar7 == 0) {
                pcVar4 = "ain";
                cVar8 = '\0';
                goto LAB_00fc156c;
              }
              if ((bVar7 & 0xdf) != 0x41) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pcVar4 = "ain";
                goto LAB_00fc1568;
              }
              bVar7 = param_1[5];
              if (bVar7 == 0) {
                pcVar4 = "in";
                cVar8 = '\0';
                goto LAB_00fc156c;
              }
              if ((bVar7 & 0xdf) != 0x49) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pcVar4 = "in";
                goto LAB_00fc1568;
              }
              bVar7 = param_1[6];
              if (bVar7 == 0) {
                pcVar4 = "n";
                cVar8 = '\0';
                goto LAB_00fc156c;
              }
              if ((bVar7 & 0xdf) != 0x4e) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pcVar4 = "n";
                goto LAB_00fc1568;
              }
            }
            else {
              pcVar11 = &DAT_002fed8a + uVar3;
              pcVar4 = "explain";
LAB_00fc1568:
              cVar8 = *pcVar11;
LAB_00fc156c:
              if (cVar8 != (&DAT_002fed8a)[(byte)*pcVar4]) goto LAB_00fc163c;
            }
            lVar9 = 3;
          }
          else {
            if (iVar13 != 3) goto LAB_00fc163c;
            if ((bVar7 & 0xdf) == 0x45) {
              bVar7 = param_1[1];
              if (bVar7 == 0) {
                pbVar5 = &DAT_002c24a6;
                cVar8 = '\0';
                goto LAB_00fc1338;
              }
              if ((bVar7 & 0xdf) != 0x4e) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pbVar5 = &DAT_002c24a6;
                goto LAB_00fc1334;
              }
              bVar7 = param_1[2];
              if (bVar7 == 0) {
                pbVar5 = &DAT_002c24a7;
                cVar8 = '\0';
                goto LAB_00fc1338;
              }
              if ((bVar7 & 0xdf) != 0x44) {
                pcVar11 = &DAT_002fed8a + bVar7;
                pbVar5 = &DAT_002c24a7;
                goto LAB_00fc1334;
              }
            }
            else {
              pcVar11 = &DAT_002fed8a + uVar3;
              pbVar5 = &DAT_002c24a5;
LAB_00fc1334:
              cVar8 = *pcVar11;
LAB_00fc1338:
              if (cVar8 != (&DAT_002fed8a)[*pbVar5]) goto LAB_00fc163c;
            }
            lVar9 = 7;
          }
        }
        else {
          if (iVar13 != 6) goto LAB_00fc163c;
          if ((uVar2 & 0xffffffdf) == 0x43) {
            bVar7 = param_1[1];
            if (bVar7 == 0) {
              pcVar4 = "reate";
              cVar8 = '\0';
              goto LAB_00fc14dc;
            }
            if ((bVar7 & 0xdf) != 0x52) {
              pcVar11 = &DAT_002fed8a + bVar7;
              pcVar4 = "reate";
              goto LAB_00fc14d8;
            }
            bVar7 = param_1[2];
            if (bVar7 == 0) {
              pcVar4 = "eate";
              cVar8 = '\0';
              goto LAB_00fc14dc;
            }
            if ((bVar7 & 0xdf) != 0x45) {
              pcVar11 = &DAT_002fed8a + bVar7;
              pcVar4 = "eate";
              goto LAB_00fc14d8;
            }
            bVar7 = param_1[3];
            if (bVar7 == 0) {
              pcVar4 = "ate";
              cVar8 = '\0';
              goto LAB_00fc14dc;
            }
            if ((bVar7 & 0xdf) != 0x41) {
              pcVar11 = &DAT_002fed8a + bVar7;
              pcVar4 = "ate";
              goto LAB_00fc14d8;
            }
            bVar7 = param_1[4];
            if (bVar7 == 0) {
              pcVar4 = "te";
              cVar8 = '\0';
              goto LAB_00fc14dc;
            }
            if ((bVar7 & 0xdf) != 0x54) {
              pcVar11 = &DAT_002fed8a + bVar7;
              pcVar4 = "te";
              goto LAB_00fc14d8;
            }
            bVar7 = param_1[5];
            if (bVar7 == 0) {
              pcVar4 = "e";
              cVar8 = '\0';
              goto LAB_00fc14dc;
            }
            if ((bVar7 & 0xdf) != 0x45) {
              pcVar11 = &DAT_002fed8a + bVar7;
              pcVar4 = "e";
              goto LAB_00fc14d8;
            }
          }
          else {
            pcVar11 = &DAT_002fed8a + uVar3;
            pcVar4 = "create";
LAB_00fc14d8:
            cVar8 = *pcVar11;
LAB_00fc14dc:
            if (cVar8 != (&DAT_002fed8a)[(byte)*pcVar4]) goto LAB_00fc163c;
          }
          lVar9 = 4;
        }
      }
      else {
LAB_00fc163c:
        lVar9 = 2;
      }
LAB_00fc1640:
      param_1 = param_1 + (lVar12 >> 0x20);
      goto switchD_00fc0e94_caseD_3b;
    case 9:
    case 10:
    case 0xc:
    case 0xd:
    case 0x20:
switchD_00fc0e94_caseD_9:
      lVar9 = 1;
      goto switchD_00fc0e94_caseD_3b;
    case 0x22:
    case 0x27:
    case 0x60:
      do {
        param_1 = param_1 + 1;
        bVar7 = *param_1;
        if (bVar7 == 0) break;
      } while (bVar7 != uVar2);
      if (bVar7 == 0) {
        return false;
      }
      break;
    case 0x2d:
      if (param_1[1] == 0x2d) {
        bVar7 = 0x2d;
        while (bVar7 != 10) {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
          if (bVar7 == 0) goto switchD_00fc0e94_caseD_0;
        }
        goto switchD_00fc0e94_caseD_9;
      }
      break;
    case 0x2f:
      if (param_1[1] == 0x2a) {
        param_1 = param_1 + 3;
        do {
          if (param_1[-1] == 0x2a) {
            if (*param_1 == 0x2f) goto switchD_00fc0e94_caseD_9;
          }
          else if (param_1[-1] == 0) {
            return false;
          }
          param_1 = param_1 + 1;
        } while( true );
      }
      break;
    case 0x3b:
      goto switchD_00fc0e94_caseD_3b;
    case 0x5b:
      do {
        param_1 = param_1 + 1;
        if (*param_1 == 0) {
          return false;
        }
      } while (*param_1 != 0x5d);
    }
    lVar9 = 2;
switchD_00fc0e94_caseD_3b:
    param_1 = param_1 + 1;
    bVar6 = (&DAT_002fefbb)[lVar9 + (ulong)bVar6 * 8];
  } while( true );
}

