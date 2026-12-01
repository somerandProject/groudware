// rea decompile_all
// name: FUN_00e49e44
// address: 0xe49e44
// body: available
// range: 0xe49e44-0xe49fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e49e44(undefined8 *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  long lVar6;
  uint uVar7;
  
  iVar1 = *(int *)(param_1 + 1);
  pbVar5 = (byte *)*param_1;
  if (iVar1 == 3) {
    bVar2 = pbVar5[2];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 == 0x35) {
      bVar2 = pbVar5[1];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 100) {
        bVar2 = *pbVar5;
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x6d) {
          return 1;
        }
      }
    }
  }
  else if (iVar1 == 7) {
    bVar2 = pbVar5[6];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 == 0x36) {
      bVar2 = pbVar5[5];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 0x35) {
        bVar2 = pbVar5[4];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x32) {
          bVar2 = pbVar5[3];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x2d) {
            bVar2 = pbVar5[2];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x61) {
              bVar2 = pbVar5[1];
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x68) {
                bVar2 = *pbVar5;
                uVar4 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar4 = (uint)bVar2;
                }
                if (uVar4 == 0x73) {
                  return 2;
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar1 == 0xb) {
    lVar6 = 10;
    do {
      if (lVar6 == -1) {
        return 3;
      }
      bVar2 = pbVar5[lVar6];
      bVar3 = "SHA-512-256"[lVar6];
      lVar6 = lVar6 + -1;
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar7 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar7 = (uint)bVar3;
      }
    } while (uVar4 == uVar7);
  }
  return 0;
}

