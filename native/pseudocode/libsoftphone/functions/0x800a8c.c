// rea decompile_all
// name: FUN_00800a8c
// address: 0x800a8c
// body: available
// range: 0x800a8c-0x800d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00800a8c(undefined8 *param_1)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *local_20;
  undefined4 local_18;
  
  uVar4 = *(undefined4 *)(param_1 + 1);
  switch(uVar4) {
  case 0:
    goto switchD_00800ab8_caseD_0;
  case 3:
    pbVar5 = (byte *)*param_1;
    bVar1 = pbVar5[2];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x74) {
      bVar1 = pbVar5[1];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x65) {
        bVar1 = *pbVar5;
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x67) {
          return 1;
        }
      }
    }
    pbVar5 = (byte *)*param_1;
    bVar1 = pbVar5[2];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x74) {
      bVar1 = pbVar5[1];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x75) {
        bVar1 = *pbVar5;
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x70) {
          return 3;
        }
      }
    }
    break;
  case 4:
    pbVar5 = (byte *)*param_1;
    bVar1 = pbVar5[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x74) {
      bVar1 = pbVar5[2];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x73) {
        bVar1 = pbVar5[1];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x6f) {
          bVar1 = *pbVar5;
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x70) {
            return 2;
          }
        }
      }
    }
    pbVar5 = (byte *)*param_1;
    bVar1 = pbVar5[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 100) {
      bVar1 = pbVar5[2];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x61) {
        bVar1 = pbVar5[1];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x65) {
          bVar1 = *pbVar5;
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x68) {
            return 4;
          }
        }
      }
    }
    break;
  case 6:
    pbVar5 = (byte *)*param_1;
    bVar1 = pbVar5[5];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 == 0x65) {
      bVar1 = pbVar5[4];
      uVar3 = bVar1 | 0x20;
      if (0x19 < bVar1 - 0x41) {
        uVar3 = (uint)bVar1;
      }
      if (uVar3 == 0x74) {
        bVar1 = pbVar5[3];
        uVar3 = bVar1 | 0x20;
        if (0x19 < bVar1 - 0x41) {
          uVar3 = (uint)bVar1;
        }
        if (uVar3 == 0x65) {
          bVar1 = pbVar5[2];
          uVar3 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            uVar3 = (uint)bVar1;
          }
          if (uVar3 == 0x6c) {
            bVar1 = pbVar5[1];
            uVar3 = bVar1 | 0x20;
            if (0x19 < bVar1 - 0x41) {
              uVar3 = (uint)bVar1;
            }
            if (uVar3 == 0x65) {
              bVar1 = *pbVar5;
              uVar3 = bVar1 | 0x20;
              if (0x19 < bVar1 - 0x41) {
                uVar3 = (uint)bVar1;
              }
              if (uVar3 == 100) {
                return 5;
              }
            }
          }
        }
      }
    }
  }
  local_18 = 5;
  local_20 = "patch";
  uVar2 = FUN_00800d60(param_1,&local_20);
  uVar4 = 6;
  if ((uVar2 & 1) == 0) {
    uVar4 = 0;
  }
switchD_00800ab8_caseD_0:
  return uVar4;
}

