// rea decompile_all
// name: FUN_01209560
// address: 0x1209560
// body: available
// range: 0x1209560-0x1209963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_01209560(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = *(int *)(param_1 + 1);
  pbVar4 = (byte *)*param_1;
  if (iVar1 == 3) {
    bVar2 = pbVar4[2];
    uVar3 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar3 = (uint)bVar2;
    }
    if (uVar3 == 0x35) {
      bVar2 = pbVar4[1];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 100) {
        bVar2 = *pbVar4;
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        return (ulong)(uVar3 == 0x6d) << 1;
      }
    }
  }
  else if (iVar1 == 7) {
    bVar2 = pbVar4[6];
    uVar3 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar3 = (uint)bVar2;
    }
    if (uVar3 == 0x32) {
      bVar2 = pbVar4[5];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x31) {
        bVar2 = pbVar4[4];
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 == 0x35) {
          bVar2 = pbVar4[3];
          uVar3 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar3 = (uint)bVar2;
          }
          if (uVar3 == 0x2d) {
            bVar2 = pbVar4[2];
            uVar3 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar3 = (uint)bVar2;
            }
            if (uVar3 == 0x61) {
              bVar2 = pbVar4[1];
              uVar3 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar3 = (uint)bVar2;
              }
              if (uVar3 == 0x68) {
                bVar2 = *pbVar4;
                uVar3 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar3 = (uint)bVar2;
                }
                return (ulong)(uVar3 == 0x73) << 3;
              }
            }
          }
        }
      }
    }
    else if (uVar3 == 0x36) {
      bVar2 = pbVar4[5];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x35) {
        bVar2 = pbVar4[4];
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 == 0x32) {
          bVar2 = pbVar4[3];
          uVar3 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar3 = (uint)bVar2;
          }
          if (uVar3 == 0x2d) {
            bVar2 = pbVar4[2];
            uVar3 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar3 = (uint)bVar2;
            }
            if (uVar3 == 0x61) {
              bVar2 = pbVar4[1];
              uVar3 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar3 = (uint)bVar2;
              }
              if (uVar3 == 0x68) {
                bVar2 = *pbVar4;
                uVar3 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar3 = (uint)bVar2;
                }
                if (uVar3 == 0x73) {
                  return 6;
                }
              }
            }
          }
        }
      }
    }
    else if (uVar3 == 0x34) {
      bVar2 = pbVar4[5];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x32) {
        bVar2 = pbVar4[4];
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 == 0x32) {
          bVar2 = pbVar4[3];
          uVar3 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar3 = (uint)bVar2;
          }
          if (uVar3 == 0x2d) {
            bVar2 = pbVar4[2];
            uVar3 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar3 = (uint)bVar2;
            }
            if (uVar3 == 0x61) {
              bVar2 = pbVar4[1];
              uVar3 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar3 = (uint)bVar2;
              }
              if (uVar3 == 0x68) {
                bVar2 = *pbVar4;
                uVar3 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar3 = (uint)bVar2;
                }
                if (uVar3 == 0x73) {
                  return 5;
                }
              }
            }
          }
        }
      }
      bVar2 = pbVar4[5];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x38) {
        bVar2 = pbVar4[4];
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 == 0x33) {
          bVar2 = pbVar4[3];
          uVar3 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar3 = (uint)bVar2;
          }
          if (uVar3 == 0x2d) {
            bVar2 = pbVar4[2];
            uVar3 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar3 = (uint)bVar2;
            }
            if (uVar3 == 0x61) {
              bVar2 = pbVar4[1];
              uVar3 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar3 = (uint)bVar2;
              }
              if (uVar3 == 0x68) {
                bVar2 = *pbVar4;
                uVar3 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar3 = (uint)bVar2;
                }
                if (uVar3 == 0x73) {
                  return 7;
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar1 == 5) {
    bVar2 = pbVar4[4];
    uVar3 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar3 = (uint)bVar2;
    }
    if (uVar3 == 0x31) {
      bVar2 = pbVar4[3];
      uVar3 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar3 = (uint)bVar2;
      }
      if (uVar3 == 0x2d) {
        bVar2 = pbVar4[2];
        uVar3 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar3 = (uint)bVar2;
        }
        if (uVar3 == 0x61) {
          bVar2 = pbVar4[1];
          uVar3 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar3 = (uint)bVar2;
          }
          if (uVar3 == 0x68) {
            bVar2 = *pbVar4;
            uVar3 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar3 = (uint)bVar2;
            }
            return (ulong)(uVar3 == 0x73) << 2;
          }
        }
      }
    }
  }
  return 0;
}

