// rea decompile_all
// name: FUN_0115f1f8
// address: 0x115f1f8
// body: available
// range: 0x115f1f8-0x115f7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0115f1f8(long param_1,undefined8 *param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  undefined1 *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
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
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  int local_38;
  
  local_38 = *(int *)(param_2 + 1);
  if (local_38 != 0) {
    if (*(char *)*param_2 == '+') {
      local_40 = (char *)*param_2 + 1;
      local_38 = local_38 + -1;
      FUN_0121cc9c(param_1,&local_40);
      return *(int *)(param_1 + 8) != 0;
    }
    switch(local_38) {
    case 4:
      pbVar5 = (byte *)*param_2;
      bVar1 = pbVar5[3];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x61) {
        bVar1 = pbVar5[2];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x74) {
          bVar1 = pbVar5[1];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 0x61) {
LAB_0115f48c:
            bVar1 = *pbVar5;
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 100) goto LAB_0115f7a8;
          }
        }
      }
      break;
    case 5:
      pbVar5 = (byte *)*param_2;
      bVar1 = pbVar5[4];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x6f) {
        bVar1 = pbVar5[3];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x69) {
          bVar1 = pbVar5[2];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 100) {
            bVar1 = pbVar5[1];
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 0x75) {
              bVar1 = *pbVar5;
              uVar4 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar4 = (uint)bVar1;
              }
              if (uVar4 == 0x61) goto LAB_0115f7a8;
            }
          }
        }
      }
      pbVar5 = (byte *)*param_2;
      bVar1 = pbVar5[4];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x73) {
        bVar1 = pbVar5[3];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x73) {
          bVar1 = pbVar5[2];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 0x61) {
            bVar1 = pbVar5[1];
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 0x6c) {
              bVar1 = *pbVar5;
              uVar4 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar4 = (uint)bVar1;
              }
              if (uVar4 == 99) goto LAB_0115f7a8;
            }
          }
        }
      }
      break;
    case 6:
      pbVar5 = (byte *)*param_2;
      bVar1 = pbVar5[5];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x78) {
        bVar1 = pbVar5[4];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x65) {
          bVar1 = pbVar5[3];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 0x6c) {
            bVar1 = pbVar5[2];
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 0x70) {
              bVar1 = pbVar5[1];
              uVar4 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar4 = (uint)bVar1;
              }
              if (uVar4 == 0x75) goto LAB_0115f48c;
            }
          }
        }
      }
      break;
    case 8:
      pbVar5 = (byte *)*param_2;
      bVar1 = pbVar5[7];
      uVar4 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar4 = (uint)bVar1;
      }
      if (uVar4 == 0x61) {
        bVar1 = pbVar5[6];
        uVar4 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0x74) {
          bVar1 = pbVar5[5];
          uVar4 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar4 = (uint)bVar1;
          }
          if (uVar4 == 0x61) {
            bVar1 = pbVar5[4];
            uVar4 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar4 = (uint)bVar1;
            }
            if (uVar4 == 0x6d) {
              bVar1 = pbVar5[3];
              uVar4 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar4 = (uint)bVar1;
              }
              if (uVar4 == 0x6f) {
                bVar1 = pbVar5[2];
                uVar4 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar4 = (uint)bVar1;
                }
                if (uVar4 == 0x74) {
                  bVar1 = pbVar5[1];
                  uVar4 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar4 = (uint)bVar1;
                  }
                  if (uVar4 == 0x75) {
                    bVar1 = *pbVar5;
                    uVar4 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar4 = (uint)bVar1;
                    }
                    if (uVar4 == 0x61) goto LAB_0115f7a8;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_48 = 7;
  local_50 = "control";
  uVar2 = FUN_00800d60(param_2,&local_50);
  if ((uVar2 & 1) == 0) {
    local_58 = 8;
    local_60 = "mobility";
    uVar2 = FUN_00800d60(param_2,&local_60);
    if ((uVar2 & 1) == 0) {
      local_68 = 0xb;
      local_70 = "description";
      uVar2 = FUN_00800d60(param_2,&local_70);
      if ((uVar2 & 1) == 0) {
        local_78 = 6;
        local_80 = "events";
        uVar2 = FUN_00800d60(param_2,&local_80);
        if ((uVar2 & 1) == 0) {
          local_88 = 8;
          local_90 = "priority";
          uVar2 = FUN_00800d60(param_2,&local_90);
          if ((uVar2 & 1) == 0) {
            local_98 = 7;
            local_a0 = "methods";
            uVar2 = FUN_00800d60(param_2,&local_a0);
            if ((uVar2 & 1) == 0) {
              local_a8 = 7;
              local_b0 = "schemes";
              uVar2 = FUN_00800d60(param_2,&local_b0);
              if ((uVar2 & 1) == 0) {
                local_b8 = 0xb;
                local_c0 = "application";
                uVar2 = FUN_00800d60(param_2,&local_c0);
                if ((uVar2 & 1) == 0) {
                  local_c8 = 5;
                  local_d0 = "video";
                  uVar2 = FUN_00800d60(param_2,&local_d0);
                  if ((uVar2 & 1) == 0) {
                    local_d8 = 8;
                    local_e0 = "language";
                    uVar2 = FUN_00800d60(param_2,&local_e0);
                    if ((uVar2 & 1) == 0) {
                      local_e8 = 4;
                      local_f0 = &DAT_002bf363;
                      uVar2 = FUN_00800d60(param_2,&local_f0);
                      if ((uVar2 & 1) == 0) {
                        local_f8 = 7;
                        local_100 = "isfocus";
                        uVar2 = FUN_00800d60(param_2,&local_100);
                        if ((uVar2 & 1) == 0) {
                          local_108 = 5;
                          local_110 = "actor";
                          uVar2 = FUN_00800d60(param_2,&local_110);
                          if ((uVar2 & 1) == 0) {
                            local_118 = 4;
                            local_120 = &DAT_002b0edb;
                            uVar2 = FUN_00800d60(param_2,&local_120);
                            if ((uVar2 & 1) == 0) {
                              local_128 = 10;
                              local_130 = "extensions";
                              uVar2 = FUN_00800d60(param_2,&local_130);
                              if ((uVar2 & 1) == 0) {
                                return false;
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
          }
        }
      }
    }
  }
LAB_0115f7a8:
  local_138 = 4;
  local_140 = &DAT_0027139b;
  uVar3 = FUN_0121cc9c(param_1,&local_140);
  uStack_148 = param_2[1];
  local_150 = *param_2;
  FUN_0121d03c(uVar3,&local_150);
  return true;
}

