// rea decompile_all
// name: FUN_00da3fb4
// address: 0xda3fb4
// body: available
// range: 0xda3fb4-0xda447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00da3fb4(undefined4 *param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  pbVar3 = (byte *)*param_2;
  if (*(int *)(param_2 + 1) == 9) {
    bVar1 = pbVar3[8];
    uVar2 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar2 = (uint)bVar1;
    }
    if (uVar2 == 0x31) {
      bVar1 = pbVar3[7];
      uVar2 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar2 = (uint)bVar1;
      }
      if (uVar2 == 0x32) {
        bVar1 = pbVar3[6];
        uVar2 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar2 = (uint)bVar1;
        }
        if (uVar2 == 0x35) {
          bVar1 = pbVar3[5];
          uVar2 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar2 = (uint)bVar1;
          }
          if (uVar2 == 0x70) {
            bVar1 = pbVar3[4];
            uVar2 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar2 = (uint)bVar1;
            }
            if (uVar2 == 0x5f) {
              bVar1 = pbVar3[3];
              uVar2 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar2 = (uint)bVar1;
              }
              if (uVar2 == 0x68) {
                bVar1 = pbVar3[2];
                uVar2 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar2 = (uint)bVar1;
                }
                if (uVar2 == 100) {
                  bVar1 = pbVar3[1];
                  uVar2 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar2 = (uint)bVar1;
                  }
                  if (uVar2 == 99) {
                    bVar1 = *pbVar3;
                    uVar2 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar2 = (uint)bVar1;
                    }
                    if (uVar2 == 0x65) {
                      uVar4 = 5;
                      goto LAB_00da4468;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (uVar2 == 0x34) {
      bVar1 = pbVar3[7];
      uVar2 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar2 = (uint)bVar1;
      }
      if (uVar2 == 0x38) {
        bVar1 = pbVar3[6];
        uVar2 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar2 = (uint)bVar1;
        }
        if (uVar2 == 0x33) {
          bVar1 = pbVar3[5];
          uVar2 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar2 = (uint)bVar1;
          }
          if (uVar2 == 0x70) {
            bVar1 = pbVar3[4];
            uVar2 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar2 = (uint)bVar1;
            }
            if (uVar2 == 0x5f) {
              bVar1 = pbVar3[3];
              uVar2 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar2 = (uint)bVar1;
              }
              if (uVar2 == 0x68) {
                bVar1 = pbVar3[2];
                uVar2 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar2 = (uint)bVar1;
                }
                if (uVar2 == 100) {
                  bVar1 = pbVar3[1];
                  uVar2 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar2 = (uint)bVar1;
                  }
                  if (uVar2 == 99) {
                    bVar1 = *pbVar3;
                    uVar2 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar2 = (uint)bVar1;
                    }
                    if (uVar2 == 0x65) {
                      uVar4 = 4;
                      goto LAB_00da4468;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (uVar2 == 0x36) {
      bVar1 = pbVar3[7];
      uVar2 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar2 = (uint)bVar1;
      }
      if (uVar2 == 0x35) {
        bVar1 = pbVar3[6];
        uVar2 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar2 = (uint)bVar1;
        }
        if (uVar2 == 0x32) {
          bVar1 = pbVar3[5];
          uVar2 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar2 = (uint)bVar1;
          }
          if (uVar2 == 0x70) {
            bVar1 = pbVar3[4];
            uVar2 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar2 = (uint)bVar1;
            }
            if (uVar2 == 0x5f) {
              bVar1 = pbVar3[3];
              uVar2 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar2 = (uint)bVar1;
              }
              if (uVar2 == 0x68) {
                bVar1 = pbVar3[2];
                uVar2 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar2 = (uint)bVar1;
                }
                if (uVar2 == 100) {
                  bVar1 = pbVar3[1];
                  uVar2 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar2 = (uint)bVar1;
                  }
                  if (uVar2 == 99) {
                    bVar1 = *pbVar3;
                    uVar2 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar2 = (uint)bVar1;
                    }
                    if (uVar2 == 0x65) {
                      uVar4 = 3;
                      goto LAB_00da4468;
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
  else if (*(int *)(param_2 + 1) == 8) {
    bVar1 = pbVar3[7];
    uVar2 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar2 = (uint)bVar1;
    }
    if (uVar2 == 0x38) {
      bVar1 = pbVar3[6];
      uVar2 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar2 = (uint)bVar1;
      }
      if (uVar2 == 0x34) {
        bVar1 = pbVar3[5];
        uVar2 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar2 = (uint)bVar1;
        }
        if (uVar2 == 0x30) {
          bVar1 = pbVar3[4];
          uVar2 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar2 = (uint)bVar1;
          }
          if (uVar2 == 0x32) {
            bVar1 = pbVar3[3];
            uVar2 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar2 = (uint)bVar1;
            }
            if (uVar2 == 0x70) {
              bVar1 = pbVar3[2];
              uVar2 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar2 = (uint)bVar1;
              }
              if (uVar2 == 0x5f) {
                bVar1 = pbVar3[1];
                uVar2 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar2 = (uint)bVar1;
                }
                if (uVar2 == 0x68) {
                  bVar1 = *pbVar3;
                  uVar2 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar2 = (uint)bVar1;
                  }
                  if (uVar2 == 100) {
                    uVar4 = 2;
LAB_00da4468:
                    *param_1 = uVar4;
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (uVar2 == 0x32) {
      bVar1 = pbVar3[6];
      uVar2 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar2 = (uint)bVar1;
      }
      if (uVar2 == 0x37) {
        bVar1 = pbVar3[5];
        uVar2 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar2 = (uint)bVar1;
        }
        if (uVar2 == 0x30) {
          bVar1 = pbVar3[4];
          uVar2 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar2 = (uint)bVar1;
          }
          if (uVar2 == 0x33) {
            bVar1 = pbVar3[3];
            uVar2 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar2 = (uint)bVar1;
            }
            if (uVar2 == 0x70) {
              bVar1 = pbVar3[2];
              uVar2 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar2 = (uint)bVar1;
              }
              if (uVar2 == 0x5f) {
                bVar1 = pbVar3[1];
                uVar2 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar2 = (uint)bVar1;
                }
                if (uVar2 == 0x68) {
                  bVar1 = *pbVar3;
                  uVar2 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar2 = (uint)bVar1;
                  }
                  if (uVar2 == 100) {
                    uVar4 = 1;
                    goto LAB_00da4468;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

