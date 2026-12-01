// rea decompile_all
// name: FUN_00e3e814
// address: 0xe3e814
// body: available
// range: 0xe3e814-0xe3ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e3e814(undefined8 *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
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
  char *local_30;
  undefined4 local_28;
  byte *local_20;
  int local_18;
  
  pbVar6 = (byte *)*param_1;
  local_18 = *(int *)(pbVar6 + -4);
  local_20 = (byte *)&DAT_002bc31a;
  if (pbVar6 != (byte *)0x0) {
    local_20 = pbVar6;
  }
  if (local_18 < 2) {
code_r0x00e3e88c:
    switch(local_18) {
    case 6:
switchD_00e3e8a0_caseD_6:
      bVar1 = local_20[5];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x65) {
        bVar1 = local_20[4];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x73) {
          bVar1 = local_20[3];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x2d) {
            bVar1 = local_20[2];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x6e) {
              bVar1 = local_20[1];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x69) {
                bVar1 = *local_20;
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 0x6d) goto LAB_00e3ebf8;
              }
            }
          }
        }
      }
      break;
    case 9:
switchD_00e3e8a0_caseD_9:
      bVar1 = local_20[8];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x6e) {
        bVar1 = local_20[7];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x6f) {
          bVar1 = local_20[6];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x69) {
            bVar1 = local_20[5];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x73) {
              bVar1 = local_20[4];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x72) {
                bVar1 = local_20[3];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 0x65) {
                  bVar1 = local_20[2];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x76) {
                    bVar1 = local_20[1];
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x69) {
                      bVar1 = *local_20;
                      uVar3 = bVar1 | 0x20;
                      if (0x19 < bVar1 - 0x41) {
                        uVar3 = (uint)bVar1;
                      }
                      if (uVar3 == 100) goto LAB_00e3ebf8;
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    case 10:
      lVar5 = 9;
      do {
        if (lVar5 == -1) goto LAB_00e3ebf8;
        bVar1 = "Alert-Info"[lVar5];
        bVar2 = local_20[lVar5];
        lVar5 = lVar5 + -1;
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        uVar7 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar7 = (uint)bVar2;
        }
      } while (uVar3 == uVar7);
      break;
    case 0xe:
      lVar5 = 0xd;
      do {
        if (lVar5 == -1) goto LAB_00e3ebf8;
        bVar1 = "Call-Info-List"[lVar5];
        bVar2 = local_20[lVar5];
        lVar5 = lVar5 + -1;
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        uVar7 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar7 = (uint)bVar2;
        }
      } while (uVar3 == uVar7);
      if (local_18 == 6) goto switchD_00e3e8a0_caseD_6;
      if (local_18 == 0x13) goto switchD_00e3e8a0_caseD_13;
      if (local_18 == 9) goto switchD_00e3e8a0_caseD_9;
      break;
    case 0x13:
switchD_00e3e8a0_caseD_13:
      lVar5 = 0x12;
      do {
        if (lVar5 == -1) goto LAB_00e3ebf8;
        bVar1 = "P-Asserted-Identity"[lVar5];
        bVar2 = local_20[lVar5];
        lVar5 = lVar5 + -1;
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        uVar7 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar7 = (uint)bVar2;
        }
      } while (uVar3 == uVar7);
    }
    local_28 = 0x14;
    local_30 = "P-Preferred-Identity";
    uVar4 = FUN_00e3ec30(&local_20,&local_30);
    if ((uVar4 & 1) == 0) {
      local_38 = 0xf;
      local_40 = "Remote-Party-ID";
      uVar4 = FUN_00e3ec30(&local_20,&local_40);
      if ((uVar4 & 1) == 0) {
        local_48 = 0xb;
        local_50 = "Retry-After";
        uVar4 = FUN_00e3ec30(&local_20,&local_50);
        if ((uVar4 & 1) == 0) {
          local_58 = 0xf;
          local_60 = "Session-Expires";
          uVar4 = FUN_00e3ec30(&local_20,&local_60);
          if ((uVar4 & 1) == 0) {
            local_68 = 0xe;
            local_70 = "Supported-List";
            uVar4 = FUN_00e3ec30(&local_20,&local_70);
            if ((uVar4 & 1) == 0) {
              local_78 = 0x10;
              local_80 = "Unsupported-List";
              uVar3 = FUN_00e3ec30(&local_20,&local_80);
              goto LAB_00e3ebfc;
            }
          }
        }
      }
    }
  }
  else {
    bVar1 = local_20[1];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x2d) goto code_r0x00e3e88c;
    bVar1 = *local_20;
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x78) goto code_r0x00e3e88c;
  }
LAB_00e3ebf8:
  uVar3 = 1;
LAB_00e3ebfc:
  return uVar3 & 1;
}

