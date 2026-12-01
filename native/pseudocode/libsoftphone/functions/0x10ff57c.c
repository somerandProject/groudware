// rea decompile_all
// name: FUN_010ff57c
// address: 0x10ff57c
// body: available
// range: 0x10ff57c-0x10ff987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010ff57c(undefined4 *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  undefined4 *local_28;
  byte *local_20;
  undefined4 local_18;
  
  local_18 = *(undefined4 *)(param_2 + 1);
  local_20 = (byte *)*param_2;
  switch(local_18) {
  case 2:
    bVar1 = local_20[1];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x70) {
      bVar1 = *local_20;
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x61) {
        uVar5 = 3;
LAB_010ff710:
        uVar3 = 1;
        *param_1 = uVar5;
        goto LAB_010ff96c;
      }
    }
    break;
  case 4:
    bVar1 = local_20[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x69) {
      bVar1 = local_20[2];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x66) {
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
          if (uVar3 == 0x77) {
            uVar5 = 2;
            goto LAB_010ff710;
          }
        }
      }
    }
    break;
  case 5:
    bVar1 = local_20[4];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x65) {
      bVar1 = local_20[3];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x6c) {
        bVar1 = local_20[2];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x62) {
          bVar1 = local_20[1];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x61) {
            bVar1 = *local_20;
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 99) {
              uVar5 = 5;
              goto LAB_010ff710;
            }
          }
        }
      }
    }
    break;
  case 8:
    bVar1 = local_20[7];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x6b) {
      bVar1 = local_20[6];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 99) {
        bVar1 = local_20[5];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x61) {
          bVar1 = local_20[4];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x62) {
            bVar1 = local_20[3];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x70) {
              bVar1 = local_20[2];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x6f) {
                bVar1 = local_20[1];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 0x6f) {
                  bVar1 = *local_20;
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x6c) {
                    uVar3 = 1;
                    *param_1 = 1;
                    goto LAB_010ff96c;
                  }
                }
              }
            }
          }
        }
      }
    }
    bVar1 = local_20[7];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x72) {
      bVar1 = local_20[6];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x61) {
        bVar1 = local_20[5];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x6c) {
          bVar1 = local_20[4];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x75) {
            bVar1 = local_20[3];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x6c) {
              bVar1 = local_20[2];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x6c) {
                bVar1 = local_20[1];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 0x65) {
                  bVar1 = *local_20;
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 99) {
                    uVar5 = 4;
                    goto LAB_010ff710;
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0xb:
    lVar6 = 10;
    do {
      if (lVar6 == -1) {
        uVar3 = 1;
        *param_1 = 0;
        goto LAB_010ff96c;
      }
      bVar1 = local_20[lVar6];
      bVar2 = "unspecified"[lVar6];
      lVar6 = lVar6 + -1;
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
  local_28 = param_1;
  uVar4 = FUN_010ff988(&local_28,6);
  if ((uVar4 & 1) == 0) {
    uVar3 = FUN_010ff988(&local_28,7);
  }
  else {
    uVar3 = 1;
  }
LAB_010ff96c:
  return uVar3 & 1;
}

