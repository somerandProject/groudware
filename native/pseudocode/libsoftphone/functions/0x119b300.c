// rea decompile_all
// name: FUN_0119b300
// address: 0x119b300
// body: available
// range: 0x119b300-0x119b9c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119b300(undefined2 *param_1,undefined8 *param_2)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined2 uVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_2 + 1) == 9) {
    pbVar4 = (byte *)*param_2;
    bVar1 = pbVar4[8];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x32) {
      bVar1 = pbVar4[7];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x72) {
        bVar1 = pbVar4[6];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x30) {
          bVar1 = pbVar4[5];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x36) {
            bVar1 = pbVar4[4];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x31) {
              bVar1 = pbVar4[3];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x70) {
                bVar1 = pbVar4[2];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 99) {
                  bVar1 = pbVar4[1];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x65) {
                    bVar1 = *pbVar4;
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x73) {
                      uVar5 = 0x11;
                      goto LAB_0119b9a0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else if (uVar3 == 0x31) {
      bVar1 = pbVar4[7];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x6b) {
        bVar1 = pbVar4[6];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x30) {
          bVar1 = pbVar4[5];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x36) {
            bVar1 = pbVar4[4];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x31) {
              bVar1 = pbVar4[3];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x70) {
                bVar1 = pbVar4[2];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 99) {
                  bVar1 = pbVar4[1];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x65) {
                    bVar1 = *pbVar4;
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x73) {
                      uVar5 = 0xf;
                      goto LAB_0119b9a0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      bVar1 = pbVar4[7];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x72) {
        bVar1 = pbVar4[6];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x30) {
          bVar1 = pbVar4[5];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x36) {
            bVar1 = pbVar4[4];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x31) {
              bVar1 = pbVar4[3];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x70) {
                bVar1 = pbVar4[2];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 99) {
                  bVar1 = pbVar4[1];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x65) {
                    bVar1 = *pbVar4;
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x73) {
                      uVar5 = 0x10;
                      goto LAB_0119b9a0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      bVar1 = pbVar4[7];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x6b) {
        bVar1 = pbVar4[6];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x32) {
          bVar1 = pbVar4[5];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x39) {
            bVar1 = pbVar4[4];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x31) {
              bVar1 = pbVar4[3];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x70) {
                bVar1 = pbVar4[2];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 99) {
                  bVar1 = pbVar4[1];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x65) {
                    bVar1 = *pbVar4;
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x73) {
                      uVar5 = 0x12;
                      goto LAB_0119b9a0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      bVar1 = pbVar4[7];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x72) {
        bVar1 = pbVar4[6];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x32) {
          bVar1 = pbVar4[5];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x39) {
            bVar1 = pbVar4[4];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x31) {
              bVar1 = pbVar4[3];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x70) {
                bVar1 = pbVar4[2];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 99) {
                  bVar1 = pbVar4[1];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x65) {
                    bVar1 = *pbVar4;
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x73) {
                      uVar5 = 0x13;
                      goto LAB_0119b9a0;
                    }
                  }
                }
              }
            }
          }
        }
      }
      bVar1 = pbVar4[7];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x6b) {
        bVar1 = pbVar4[6];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x34) {
          bVar1 = pbVar4[5];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x32) {
            bVar1 = pbVar4[4];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x32) {
              bVar1 = pbVar4[3];
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 0x70) {
                bVar1 = pbVar4[2];
                uVar3 = bVar1 | 0x20;
                if (0x19 < bVar1 - 0x41) {
                  uVar3 = (uint)bVar1;
                }
                if (uVar3 == 99) {
                  bVar1 = pbVar4[1];
                  uVar3 = bVar1 | 0x20;
                  if (0x19 < bVar1 - 0x41) {
                    uVar3 = (uint)bVar1;
                  }
                  if (uVar3 == 0x65) {
                    bVar1 = *pbVar4;
                    uVar3 = bVar1 | 0x20;
                    if (0x19 < bVar1 - 0x41) {
                      uVar3 = (uint)bVar1;
                    }
                    if (uVar3 == 0x73) {
                      uVar5 = 0x14;
                      goto LAB_0119b9a0;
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
  uStack_38 = param_2[1];
  local_40 = *param_2;
  uVar5 = 0x15;
  uVar2 = FUN_0119b9c4(&local_40,0x15);
  if ((uVar2 & 1) == 0) {
    uStack_48 = param_2[1];
    local_50 = *param_2;
    uVar5 = 0x16;
    uVar2 = FUN_0119b9c4(&local_50,0x16);
    if ((uVar2 & 1) == 0) {
      uStack_58 = param_2[1];
      local_60 = *param_2;
      uVar5 = 0x17;
      uVar2 = FUN_0119b9c4(&local_60,0x17);
      if ((uVar2 & 1) == 0) {
        uStack_68 = param_2[1];
        local_70 = *param_2;
        uVar5 = 0x18;
        uVar2 = FUN_0119b9c4(&local_70,0x18);
        if ((uVar2 & 1) == 0) {
          uStack_78 = param_2[1];
          local_80 = *param_2;
          uVar5 = 0x19;
          uVar2 = FUN_0119b9c4(&local_80,0x19);
          if ((uVar2 & 1) == 0) {
            uStack_88 = param_2[1];
            local_90 = *param_2;
            uVar5 = 0x1a;
            uVar2 = FUN_0119b9c4(&local_90,0x1a);
            if ((uVar2 & 1) == 0) {
              uStack_98 = param_2[1];
              local_a0 = *param_2;
              uVar5 = 0x1b;
              uVar2 = FUN_0119b9c4(&local_a0,0x1b);
              if ((uVar2 & 1) == 0) {
                uStack_a8 = param_2[1];
                local_b0 = *param_2;
                uVar5 = 0x1c;
                uVar2 = FUN_0119b9c4(&local_b0,0x1c);
                if ((uVar2 & 1) == 0) {
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0119b9a0:
  *param_1 = uVar5;
  return 1;
}

