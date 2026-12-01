// rea decompile_all
// name: FUN_00d08214
// address: 0xd08214
// body: available
// range: 0xd08214-0xd08487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d08214(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  long lVar7;
  uint uVar8;
  
  iVar1 = *(int *)(param_2 + 1);
  pbVar5 = (byte *)*param_2;
  if (iVar1 == 8) {
    bVar2 = pbVar5[7];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 == 0x6c) {
      bVar2 = pbVar5[6];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 0x61) {
        bVar2 = pbVar5[5];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x6e) {
          bVar2 = pbVar5[4];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x69) {
            bVar2 = pbVar5[3];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x67) {
              bVar2 = pbVar5[2];
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x69) {
                bVar2 = pbVar5[1];
                uVar4 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar4 = (uint)bVar2;
                }
                if (uVar4 == 0x72) {
                  bVar2 = *pbVar5;
                  uVar4 = bVar2 | 0x20;
                  if (0x19 < bVar2 - 0x41) {
                    uVar4 = (uint)bVar2;
                  }
                  if (uVar4 == 0x6f) {
                    uVar6 = 2;
LAB_00d08478:
                    *param_1 = uVar6;
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar1 == 9) {
    bVar2 = pbVar5[8];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 == 0x65) {
      bVar2 = pbVar5[7];
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      if (uVar4 == 99) {
        bVar2 = pbVar5[6];
        uVar4 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar4 = (uint)bVar2;
        }
        if (uVar4 == 0x6e) {
          bVar2 = pbVar5[5];
          uVar4 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar4 = (uint)bVar2;
          }
          if (uVar4 == 0x65) {
            bVar2 = pbVar5[4];
            uVar4 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar4 = (uint)bVar2;
            }
            if (uVar4 == 0x72) {
              bVar2 = pbVar5[3];
              uVar4 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar4 = (uint)bVar2;
              }
              if (uVar4 == 0x65) {
                bVar2 = pbVar5[2];
                uVar4 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar4 = (uint)bVar2;
                }
                if (uVar4 == 0x66) {
                  bVar2 = pbVar5[1];
                  uVar4 = bVar2 | 0x20;
                  if (0x19 < bVar2 - 0x41) {
                    uVar4 = (uint)bVar2;
                  }
                  if (uVar4 == 0x65) {
                    bVar2 = *pbVar5;
                    uVar4 = bVar2 | 0x20;
                    if (0x19 < bVar2 - 0x41) {
                      uVar4 = (uint)bVar2;
                    }
                    if (uVar4 == 0x72) {
                      uVar6 = 1;
                      goto LAB_00d08478;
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
  else if (iVar1 == 0x13) {
    lVar7 = 0x12;
    do {
      if (lVar7 == -1) {
        uVar6 = 0;
        goto LAB_00d08478;
      }
      bVar2 = pbVar5[lVar7];
      bVar3 = "ReferenceModernized"[lVar7];
      lVar7 = lVar7 + -1;
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar8 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar8 = (uint)bVar3;
      }
    } while (uVar4 == uVar8);
  }
  return 0;
}

