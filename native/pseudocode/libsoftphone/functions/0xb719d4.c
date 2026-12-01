// rea decompile_all
// name: FUN_00b719d4
// address: 0xb719d4
// body: available
// range: 0xb719d4-0xb72583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b719d4(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  char *local_170;
  undefined4 local_168;
  char *local_160;
  undefined4 local_158;
  char *local_150;
  undefined4 local_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*(int *)(param_2 + 0x18) == 0) {
    return 0;
  }
  uVar5 = FUN_0109f5c8(param_2);
  if ((uVar5 & 1) == 0) {
    uVar5 = FUN_0109f738(param_2);
    if ((uVar5 & 1) == 0) {
      uVar5 = FUN_0109f52c(param_2);
      if ((uVar5 & 1) == 0) {
        uVar5 = FUN_0109f680(param_2);
        if ((uVar5 & 1) == 0) {
          uVar5 = FUN_0109f7f0(param_2);
          if ((uVar5 & 1) == 0) goto switchD_00b71a3c_caseD_5;
          local_98 = 10;
          local_a0 = "javascript";
          uVar5 = FUN_00b72584(param_2,&local_a0);
          if ((uVar5 & 1) == 0) {
            local_a8 = 6;
            local_b0 = "msword";
            uVar5 = FUN_00b72584(param_2,&local_b0);
            if ((uVar5 & 1) == 0) {
              local_b8 = 0x3b;
              local_c0 = "vnd.openxmlformats-officedocument.wordprocessingml.document";
              uVar5 = FUN_00b72584(param_2,&local_c0);
              if ((uVar5 & 1) == 0) {
                local_c8 = 0xc;
                local_d0 = "vnd.ms-excel";
                uVar5 = FUN_00b72584(param_2,&local_d0);
                if ((uVar5 & 1) == 0) {
                  local_d8 = 0x35;
                  local_e0 = "vnd.openxmlformats-officedocument.spreadsheetml.sheet";
                  uVar5 = FUN_00b72584(param_2,&local_e0);
                  if ((uVar5 & 1) == 0) {
                    local_e8 = 0x11;
                    local_f0 = "vnd.ms-powerpoint";
                    uVar5 = FUN_00b72584(param_2,&local_f0);
                    if ((uVar5 & 1) == 0) {
                      local_f8 = 0x3d;
                      local_100 = "vnd.openxmlformats-officedocument.presentationml.presentation";
                      uVar5 = FUN_00b72584(param_2,&local_100);
                      if ((uVar5 & 1) == 0) {
                        local_108 = 0xf;
                        local_110 = "vnd.apple.pages";
                        uVar5 = FUN_00b72584(param_2,&local_110);
                        if ((uVar5 & 1) == 0) {
                          local_118 = 0x16;
                          local_120 = "x-iwork-pages-sffpages";
                          uVar5 = FUN_00b72584(param_2,&local_120);
                          if ((uVar5 & 1) == 0) {
                            local_128 = 0x11;
                            local_130 = "vnd.apple.keynote";
                            uVar5 = FUN_00b72584(param_2,&local_130);
                            if ((uVar5 & 1) == 0) {
                              local_138 = 0x16;
                              local_140 = "x-iwork-keynote-sffkey";
                              uVar5 = FUN_00b72584(param_2,&local_140);
                              if ((uVar5 & 1) == 0) {
                                local_148 = 0x11;
                                local_150 = "vnd.apple.numbers";
                                uVar5 = FUN_00b72584(param_2,&local_150);
                                if ((uVar5 & 1) == 0) {
                                  local_158 = 0x1a;
                                  local_160 = "x-iwork-numbers-sffnumbers";
                                  uVar5 = FUN_00b72584(param_2,&local_160);
                                  if ((uVar5 & 1) == 0) {
                                    local_168 = 8;
                                    local_170 = "epub+zip";
                                    uVar5 = FUN_00b72584(param_2,&local_170);
                                    if ((uVar5 & 1) == 0) goto switchD_00b71a3c_caseD_5;
                                    local_38 = 4;
                                    local_40 = "epub";
                                    goto LAB_00b72514;
                                  }
                                }
                                local_38 = 7;
                                local_40 = "numbers";
                                goto LAB_00b72514;
                              }
                            }
                            local_38 = 3;
                            local_40 = "key";
                            goto LAB_00b72514;
                          }
                        }
                        local_38 = 5;
                        local_40 = "pages";
                      }
                      else {
                        local_38 = 4;
                        local_40 = "pptx";
                      }
                    }
                    else {
                      local_38 = 3;
                      local_40 = "ppt";
                    }
                  }
                  else {
                    local_38 = 4;
                    local_40 = "xlsx";
                  }
                }
                else {
                  local_38 = 3;
                  local_40 = "xls";
                }
              }
              else {
                local_38 = 4;
                local_40 = "docx";
              }
            }
            else {
              local_38 = 3;
              local_40 = "doc";
            }
          }
          else {
            local_38 = 2;
            local_40 = "js";
          }
        }
        else {
          puVar2 = &DAT_002bc31a;
          if (*(undefined4 **)(param_2 + 0x10) != (undefined4 *)0x0) {
            puVar2 = *(undefined4 **)(param_2 + 0x10);
          }
          if (*(int *)(param_2 + 0x18) == 10) {
            lVar7 = 9;
            do {
              if (lVar7 == -1) {
                local_38 = 4;
                local_40 = "opus";
                goto LAB_00b72514;
              }
              bVar3 = (&UNK_0026d258)[lVar7];
              bVar4 = *(byte *)((long)puVar2 + lVar7);
              lVar7 = lVar7 + -1;
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              uVar8 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar8 = (uint)bVar4;
              }
            } while (uVar6 == uVar8);
          }
          local_58 = 4;
          local_60 = &DAT_002ae352;
          uVar5 = FUN_00b72584(param_2,&local_60);
          if ((uVar5 & 1) == 0) {
            local_68 = 5;
            local_70 = "x-wav";
            uVar5 = FUN_00b72584(param_2,&local_70);
            if ((uVar5 & 1) == 0) {
              local_80 = &DAT_002c8fdc;
              local_78 = 3;
              uVar5 = FUN_00b72584(param_2,&local_80);
              if ((uVar5 & 1) == 0) {
                local_88 = 4;
                local_90 = &DAT_002b475c;
                uVar5 = FUN_00b72584(param_2,&local_90);
                if ((uVar5 & 1) == 0) goto switchD_00b71a3c_caseD_5;
              }
            }
            local_38 = 3;
            local_40 = "wav";
          }
          else {
            local_38 = 3;
            local_40 = "mp3";
          }
        }
LAB_00b72514:
        FUN_0121cc9c(param_1,&local_40);
        return 1;
      }
      pbVar1 = (byte *)&DAT_002bc31a;
      if (*(byte **)(param_2 + 0x10) != (byte *)0x0) {
        pbVar1 = *(byte **)(param_2 + 0x10);
      }
      if (*(int *)(param_2 + 0x18) == 7) {
        bVar3 = pbVar1[6];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 100) {
          bVar3 = pbVar1[5];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x72) {
            bVar3 = pbVar1[4];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x61) {
              bVar3 = pbVar1[3];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 99) {
                bVar3 = pbVar1[2];
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x76) {
                  bVar3 = pbVar1[1];
                  uVar6 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar6 = (uint)bVar3;
                  }
                  if (uVar6 == 0x2d) {
                    bVar3 = *pbVar1;
                    uVar6 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar6 = (uint)bVar3;
                    }
                    if (uVar6 == 0x78) {
                      local_38 = 3;
                      local_40 = "vcf";
                      goto LAB_00b72514;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (*(int *)(param_2 + 0x18) == 5) {
        bVar3 = pbVar1[4];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x6e) {
          bVar3 = pbVar1[3];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x69) {
            bVar3 = pbVar1[2];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x61) {
              bVar3 = pbVar1[1];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x6c) {
                bVar3 = *pbVar1;
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x70) {
                  local_38 = 3;
                  local_40 = "txt";
                  goto LAB_00b72514;
                }
              }
            }
          }
        }
      }
    }
    else {
      pbVar1 = (byte *)&DAT_002bc31a;
      if (*(byte **)(param_2 + 0x10) != (byte *)0x0) {
        pbVar1 = *(byte **)(param_2 + 0x10);
      }
      if (*(int *)(param_2 + 0x18) == 4) {
        bVar3 = pbVar1[3];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x70) {
          bVar3 = pbVar1[2];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x70) {
            bVar3 = pbVar1[1];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x67) {
              bVar3 = *pbVar1;
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x33) {
                local_38 = 3;
                local_40 = "3gp";
                goto LAB_00b72514;
              }
            }
          }
        }
      }
      else if (*(int *)(param_2 + 0x18) == 9) {
        bVar3 = pbVar1[8];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x65) {
          bVar3 = pbVar1[7];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x6d) {
            bVar3 = pbVar1[6];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x69) {
              bVar3 = pbVar1[5];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x74) {
                bVar3 = pbVar1[4];
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x6b) {
                  bVar3 = pbVar1[3];
                  uVar6 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar6 = (uint)bVar3;
                  }
                  if (uVar6 == 99) {
                    bVar3 = pbVar1[2];
                    uVar6 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar6 = (uint)bVar3;
                    }
                    if (uVar6 == 0x69) {
                      bVar3 = pbVar1[1];
                      uVar6 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar6 = (uint)bVar3;
                      }
                      if (uVar6 == 0x75) {
                        bVar3 = *pbVar1;
                        uVar6 = bVar3 | 0x20;
                        if (0x19 < bVar3 - 0x41) {
                          uVar6 = (uint)bVar3;
                        }
                        if (uVar6 == 0x71) {
                          local_38 = 3;
                          local_40 = "mov";
                          goto LAB_00b72514;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar3 = pbVar1[8];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x6f) {
          bVar3 = pbVar1[7];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x65) {
            bVar3 = pbVar1[6];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 100) {
              bVar3 = pbVar1[5];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x69) {
                bVar3 = pbVar1[4];
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x76) {
                  bVar3 = pbVar1[3];
                  uVar6 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar6 = (uint)bVar3;
                  }
                  if (uVar6 == 0x73) {
                    bVar3 = pbVar1[2];
                    uVar6 = bVar3 | 0x20;
                    if (0x19 < bVar3 - 0x41) {
                      uVar6 = (uint)bVar3;
                    }
                    if (uVar6 == 0x6d) {
                      bVar3 = pbVar1[1];
                      uVar6 = bVar3 | 0x20;
                      if (0x19 < bVar3 - 0x41) {
                        uVar6 = (uint)bVar3;
                      }
                      if (uVar6 == 0x2d) {
                        bVar3 = *pbVar1;
                        uVar6 = bVar3 | 0x20;
                        if (0x19 < bVar3 - 0x41) {
                          uVar6 = (uint)bVar3;
                        }
                        if (uVar6 == 0x78) {
                          local_38 = 3;
                          local_40 = "avi";
                          goto LAB_00b72514;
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
      local_48 = 4;
      local_50 = &DAT_002c9cdb;
      uVar5 = FUN_00b72584(param_2,&local_50);
      if ((uVar5 & 1) != 0) {
        local_38 = 4;
        local_40 = "webm";
        goto LAB_00b72514;
      }
    }
  }
  else {
    pbVar1 = (byte *)&DAT_002bc31a;
    if (*(byte **)(param_2 + 0x10) != (byte *)0x0) {
      pbVar1 = *(byte **)(param_2 + 0x10);
    }
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 3:
      bVar3 = pbVar1[2];
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x66) {
        bVar3 = pbVar1[1];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x69) {
          bVar3 = *pbVar1;
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x74) {
            local_38 = 4;
            local_40 = "tiff";
            goto LAB_00b72514;
          }
        }
      }
      break;
    case 4:
      bVar3 = pbVar1[3];
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x67) {
        bVar3 = pbVar1[2];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x65) {
          bVar3 = pbVar1[1];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x70) {
            bVar3 = *pbVar1;
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x6a) {
              local_38 = 3;
              local_40 = "jpg";
              goto LAB_00b72514;
            }
          }
        }
      }
      break;
    case 6:
      bVar3 = pbVar1[5];
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x6e) {
        bVar3 = pbVar1[4];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x6f) {
          bVar3 = pbVar1[3];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 99) {
            bVar3 = pbVar1[2];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x69) {
              bVar3 = pbVar1[1];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x2d) {
                bVar3 = *pbVar1;
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x78) {
                  local_38 = 3;
                  local_40 = "ico";
                  goto LAB_00b72514;
                }
              }
            }
          }
        }
      }
      break;
    case 7:
      bVar3 = pbVar1[6];
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      if (uVar6 == 0x6c) {
        bVar3 = pbVar1[5];
        uVar6 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar6 = (uint)bVar3;
        }
        if (uVar6 == 0x6d) {
          bVar3 = pbVar1[4];
          uVar6 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar6 = (uint)bVar3;
          }
          if (uVar6 == 0x78) {
            bVar3 = pbVar1[3];
            uVar6 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar6 = (uint)bVar3;
            }
            if (uVar6 == 0x2b) {
              bVar3 = pbVar1[2];
              uVar6 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar6 = (uint)bVar3;
              }
              if (uVar6 == 0x67) {
                bVar3 = pbVar1[1];
                uVar6 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar6 = (uint)bVar3;
                }
                if (uVar6 == 0x76) {
                  bVar3 = *pbVar1;
                  uVar6 = bVar3 | 0x20;
                  if (0x19 < bVar3 - 0x41) {
                    uVar6 = (uint)bVar3;
                  }
                  if (uVar6 == 0x73) {
                    local_38 = 3;
                    local_40 = "svg";
                    goto LAB_00b72514;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
switchD_00b71a3c_caseD_5:
  FUN_0121cbc8(param_1,param_2 + 0x10,0,0x7fffffff);
  return 1;
}

