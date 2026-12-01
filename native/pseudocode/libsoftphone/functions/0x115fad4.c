// rea decompile_all
// name: FUN_0115fad4
// address: 0x115fad4
// body: available
// range: 0x115fad4-0x11600fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0115fad4(undefined8 param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  byte *pbVar7;
  long lVar8;
  uint uVar9;
  long local_130;
  long lStack_128;
  long local_120;
  int local_118;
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
  undefined4 local_38;
  
  iVar1 = (int)param_2[1];
  if (iVar1 == 9) {
    pbVar7 = (byte *)*param_2;
    bVar2 = pbVar7[8];
    uVar6 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar6 = (uint)bVar2;
    }
    if (uVar6 == 0x6f) {
      bVar2 = pbVar7[7];
      uVar6 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar6 = (uint)bVar2;
      }
      if (uVar6 == 0x69) {
        bVar2 = pbVar7[6];
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        if (uVar6 == 100) {
          bVar2 = pbVar7[5];
          uVar6 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar6 = (uint)bVar2;
          }
          if (uVar6 == 0x75) {
            bVar2 = pbVar7[4];
            uVar6 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar6 = (uint)bVar2;
            }
            if (uVar6 == 0x61) {
              bVar2 = pbVar7[3];
              uVar6 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar6 = (uint)bVar2;
              }
              if (uVar6 == 0x2e) {
                bVar2 = pbVar7[2];
                uVar6 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar6 = (uint)bVar2;
                }
                if (uVar6 == 0x70) {
                  bVar2 = pbVar7[1];
                  uVar6 = bVar2 | 0x20;
                  if (0x19 < bVar2 - 0x41) {
                    uVar6 = (uint)bVar2;
                  }
                  if (uVar6 == 0x69) {
                    bVar2 = *pbVar7;
                    uVar6 = bVar2 | 0x20;
                    if (0x19 < bVar2 - 0x41) {
                      uVar6 = (uint)bVar2;
                    }
                    if (uVar6 == 0x73) goto LAB_0116009c;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0115fcf0:
    pbVar7 = (byte *)*param_2;
    bVar2 = pbVar7[8];
    uVar6 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar6 = (uint)bVar2;
    }
    if (uVar6 == 0x73) {
      bVar2 = pbVar7[7];
      uVar6 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar6 = (uint)bVar2;
      }
      if (uVar6 == 0x73) {
        bVar2 = pbVar7[6];
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        if (uVar6 == 0x61) {
          bVar2 = pbVar7[5];
          uVar6 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar6 = (uint)bVar2;
          }
          if (uVar6 == 0x6c) {
            bVar2 = pbVar7[4];
            uVar6 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar6 = (uint)bVar2;
            }
            if (uVar6 == 99) {
LAB_0115fd80:
              bVar2 = pbVar7[3];
              uVar6 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar6 = (uint)bVar2;
              }
              if (uVar6 == 0x2e) {
                bVar2 = pbVar7[2];
                uVar6 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar6 = (uint)bVar2;
                }
                if (uVar6 == 0x70) {
                  bVar2 = pbVar7[1];
                  uVar6 = bVar2 | 0x20;
                  if (0x19 < bVar2 - 0x41) {
                    uVar6 = (uint)bVar2;
                  }
                  if (uVar6 == 0x69) {
                    bVar2 = *pbVar7;
                    uVar6 = bVar2 | 0x20;
                    if (0x19 < bVar2 - 0x41) {
                      uVar6 = (uint)bVar2;
                    }
                    if (uVar6 == 0x73) goto LAB_0116009c;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    switch(iVar1) {
    case 8:
switchD_0115fc20_caseD_8:
      pbVar7 = (byte *)*param_2;
      bVar2 = pbVar7[7];
      uVar6 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar6 = (uint)bVar2;
      }
      if (uVar6 == 0x61) {
        bVar2 = pbVar7[6];
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        if (uVar6 == 0x74) {
          bVar2 = pbVar7[5];
          uVar6 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar6 = (uint)bVar2;
          }
          if (uVar6 == 0x61) {
            bVar2 = pbVar7[4];
            uVar6 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar6 = (uint)bVar2;
            }
            if (uVar6 == 100) goto LAB_0115fd80;
          }
        }
      }
      break;
    case 10:
switchD_0115fc20_caseD_a:
      lVar8 = 9;
      do {
        if (lVar8 == -1) goto LAB_0116009c;
        bVar2 = *(byte *)(*param_2 + lVar8);
        bVar3 = "sip.duplex"[lVar8];
        lVar8 = lVar8 + -1;
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        uVar9 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar9 = (uint)bVar3;
        }
      } while (uVar6 == uVar9);
      break;
    case 0xb:
switchD_0115fc20_caseD_b:
      lVar8 = 10;
      do {
        if (lVar8 == -1) goto LAB_0116009c;
        bVar2 = *(byte *)(*param_2 + lVar8);
        bVar3 = "sip.control"[lVar8];
        lVar8 = lVar8 + -1;
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        uVar9 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar9 = (uint)bVar3;
        }
      } while (uVar6 == uVar9);
      break;
    case 0xc:
      lVar8 = 0xb;
      do {
        if (lVar8 == -1) goto LAB_0116009c;
        bVar2 = *(byte *)(*param_2 + lVar8);
        bVar3 = "sip.automata"[lVar8];
        lVar8 = lVar8 + -1;
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        uVar9 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar9 = (uint)bVar3;
        }
      } while (uVar6 == uVar9);
      if (iVar1 == 9) goto LAB_0115fcf0;
      if (iVar1 == 8) goto switchD_0115fc20_caseD_8;
      if (iVar1 == 0xb) goto switchD_0115fc20_caseD_b;
      if (iVar1 == 10) goto switchD_0115fc20_caseD_a;
    }
  }
  local_38 = 0xc;
  local_40 = "sip.mobility";
  uVar4 = FUN_00800d60(param_2,&local_40);
  if ((uVar4 & 1) == 0) {
    local_48 = 0xf;
    local_50 = "sip.description";
    uVar4 = FUN_00800d60(param_2,&local_50);
    if ((uVar4 & 1) == 0) {
      local_58 = 10;
      local_60 = "sip.events";
      uVar4 = FUN_00800d60(param_2,&local_60);
      if ((uVar4 & 1) == 0) {
        local_68 = 0xc;
        local_70 = "sip.priority";
        uVar4 = FUN_00800d60(param_2,&local_70);
        if ((uVar4 & 1) == 0) {
          local_78 = 0xb;
          local_80 = "sip.methods";
          uVar4 = FUN_00800d60(param_2,&local_80);
          if ((uVar4 & 1) == 0) {
            local_88 = 0xb;
            local_90 = "sip.schemes";
            uVar4 = FUN_00800d60(param_2,&local_90);
            if ((uVar4 & 1) == 0) {
              local_98 = 0xf;
              local_a0 = "sip.application";
              uVar4 = FUN_00800d60(param_2,&local_a0);
              if ((uVar4 & 1) == 0) {
                local_a8 = 9;
                local_b0 = "sip.video";
                uVar4 = FUN_00800d60(param_2,&local_b0);
                if ((uVar4 & 1) == 0) {
                  local_b8 = 0xc;
                  local_c0 = "sip.language";
                  uVar4 = FUN_00800d60(param_2,&local_c0);
                  if ((uVar4 & 1) == 0) {
                    local_c8 = 8;
                    local_d0 = "sip.type";
                    uVar4 = FUN_00800d60(param_2,&local_d0);
                    if ((uVar4 & 1) == 0) {
                      local_d8 = 0xb;
                      local_e0 = "sip.isfocus";
                      uVar4 = FUN_00800d60(param_2,&local_e0);
                      if ((uVar4 & 1) == 0) {
                        local_e8 = 9;
                        local_f0 = "sip.actor";
                        uVar4 = FUN_00800d60(param_2,&local_f0);
                        if ((uVar4 & 1) == 0) {
                          local_f8 = 8;
                          local_100 = "sip.text";
                          uVar4 = FUN_00800d60(param_2,&local_100);
                          if ((uVar4 & 1) == 0) {
                            local_108 = 0xe;
                            local_110 = "sip.extensions";
                            uVar4 = FUN_00800d60(param_2,&local_110);
                            if ((uVar4 & 1) == 0) {
                              uVar5 = FUN_0121cec8(param_1,0x2b,1);
                              lStack_128 = param_2[1];
                              local_130 = *param_2;
                              FUN_0121d03c(uVar5,&local_130);
                              return param_1;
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
LAB_0116009c:
  local_120 = *param_2 + 4;
  local_118 = (int)param_2[1] + -4;
  FUN_0121cc9c(param_1,&local_120);
  return param_1;
}

