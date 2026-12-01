// rea decompile_all
// name: FUN_00d06c60
// address: 0xd06c60
// body: available
// range: 0xd06c60-0xd06fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00d06c60(undefined8 *param_1)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  char *local_40;
  undefined4 local_38;
  undefined *local_30;
  undefined4 local_28;
  byte *local_20;
  int local_18;
  
  local_18 = *(int *)(param_1 + 1);
  local_20 = (byte *)*param_1;
  if (local_18 == 3) {
    bVar1 = local_20[2];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x61) {
      bVar1 = local_20[1];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x67) {
        bVar1 = *local_20;
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x76) {
          return 4;
        }
      }
    }
    else if (uVar3 == 0x66) {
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
        if (uVar3 == 99) {
          return 3;
        }
      }
    }
  }
  else if (local_18 == 4) {
    bVar1 = local_20[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x66) {
      bVar1 = local_20[2];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x69) {
        bVar1 = local_20[1];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 99) {
          bVar1 = *local_20;
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x71) {
            return 2;
          }
        }
      }
    }
    bVar1 = local_20[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x34) {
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
          if (uVar3 == 99) {
            return 5;
          }
        }
      }
    }
  }
  else if (local_18 == 5) {
    bVar1 = local_20[4];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x66) {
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
        if (uVar3 == 99) {
          bVar1 = local_20[1];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x71) {
            bVar1 = *local_20;
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x73) {
              return 1;
            }
          }
        }
      }
    }
    bVar1 = local_20[4];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x36) {
      bVar1 = local_20[3];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x31) {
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
            if (uVar3 == 99) {
              return 7;
            }
          }
        }
      }
    }
  }
  local_28 = 4;
  local_30 = &DAT_0028e716;
  uVar2 = FUN_00d06fc8(&local_20,&local_30);
  if ((uVar2 & 1) == 0) {
    local_38 = 5;
    local_40 = "1080p";
    uVar2 = FUN_00d06fc8(&local_20,&local_40);
    uVar4 = 8;
    if ((uVar2 & 1) == 0) {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 6;
  }
  return uVar4;
}

