// rea decompile_all
// name: FUN_00e8290c
// address: 0xe8290c
// body: available
// range: 0xe8290c-0xe82b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e8290c(long param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  
  lVar4 = *(long *)(param_1 + 200);
  if ((lVar4 != 0) && (0 < *(int *)(lVar4 + 0x168))) {
    puVar5 = (undefined8 *)**(undefined8 **)(lVar4 + 0x160);
    pbVar1 = (byte *)&DAT_002bc31a;
    if ((byte *)*puVar5 != (byte *)0x0) {
      pbVar1 = (byte *)*puVar5;
    }
    if (*(int *)(puVar5 + 1) == 7) {
      bVar2 = pbVar1[6];
      uVar6 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar6 = (uint)bVar2;
      }
      if (uVar6 == 0x65) {
        bVar2 = pbVar1[5];
        uVar6 = bVar2 | 0x20;
        if (0x19 < bVar2 - 0x41) {
          uVar6 = (uint)bVar2;
        }
        if (uVar6 == 0x67) {
          bVar2 = pbVar1[4];
          uVar6 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar6 = (uint)bVar2;
          }
          if (uVar6 == 0x61) {
            bVar2 = pbVar1[3];
            uVar6 = bVar2 | 0x20;
            if (0x19 < bVar2 - 0x41) {
              uVar6 = (uint)bVar2;
            }
            if (uVar6 == 0x73) {
              bVar2 = pbVar1[2];
              uVar6 = bVar2 | 0x20;
              if (0x19 < bVar2 - 0x41) {
                uVar6 = (uint)bVar2;
              }
              if (uVar6 == 0x73) {
                bVar2 = pbVar1[1];
                uVar6 = bVar2 | 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar6 = (uint)bVar2;
                }
                if (uVar6 == 0x65) {
                  bVar2 = *pbVar1;
                  uVar6 = bVar2 | 0x20;
                  if (0x19 < bVar2 - 0x41) {
                    uVar6 = (uint)bVar2;
                  }
                  if (uVar6 == 0x6d) {
                    pbVar1 = (byte *)&DAT_002bc31a;
                    if ((byte *)puVar5[6] != (byte *)0x0) {
                      pbVar1 = (byte *)puVar5[6];
                    }
                    if (*(int *)(puVar5 + 7) == 8) {
                      bVar2 = pbVar1[7];
                      uVar6 = bVar2 | 0x20;
                      if (0x19 < bVar2 - 0x41) {
                        uVar6 = (uint)bVar2;
                      }
                      if (uVar6 == 0x70) {
                        bVar2 = pbVar1[6];
                        uVar6 = bVar2 | 0x20;
                        if (0x19 < bVar2 - 0x41) {
                          uVar6 = (uint)bVar2;
                        }
                        if (uVar6 == 0x72) {
                          bVar2 = pbVar1[5];
                          uVar6 = bVar2 | 0x20;
                          if (0x19 < bVar2 - 0x41) {
                            uVar6 = (uint)bVar2;
                          }
                          if (uVar6 == 0x73) {
                            bVar2 = pbVar1[4];
                            uVar6 = bVar2 | 0x20;
                            if (0x19 < bVar2 - 0x41) {
                              uVar6 = (uint)bVar2;
                            }
                            if (uVar6 == 0x6d) {
                              bVar2 = pbVar1[3];
                              uVar6 = bVar2 | 0x20;
                              if (0x19 < bVar2 - 0x41) {
                                uVar6 = (uint)bVar2;
                              }
                              if (uVar6 == 0x2f) {
                                bVar2 = pbVar1[2];
                                uVar6 = bVar2 | 0x20;
                                if (0x19 < bVar2 - 0x41) {
                                  uVar6 = (uint)bVar2;
                                }
                                if (uVar6 == 0x70) {
                                  bVar2 = pbVar1[1];
                                  uVar6 = bVar2 | 0x20;
                                  if (0x19 < bVar2 - 0x41) {
                                    uVar6 = (uint)bVar2;
                                  }
                                  if (uVar6 == 99) {
                                    bVar2 = *pbVar1;
                                    uVar6 = bVar2 | 0x20;
                                    if (0x19 < bVar2 - 0x41) {
                                      uVar6 = (uint)bVar2;
                                    }
                                    if (uVar6 == 0x74) goto LAB_00e82b5c;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else if (*(int *)(puVar5 + 7) == 0xc) {
                      lVar4 = 0xb;
                      while (lVar4 != -1) {
                        bVar2 = (&DAT_002709c5)[lVar4];
                        bVar3 = pbVar1[lVar4];
                        lVar4 = lVar4 + -1;
                        uVar6 = bVar2 | 0x20;
                        if (0x19 < bVar2 - 0x41) {
                          uVar6 = (uint)bVar2;
                        }
                        uVar7 = bVar3 | 0x20;
                        if (0x19 < bVar3 - 0x41) {
                          uVar7 = (uint)bVar3;
                        }
                        if (uVar6 != uVar7) {
                          return false;
                        }
                      }
LAB_00e82b5c:
                      return *(int *)(puVar5 + 0x3f) != 0;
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
  return false;
}

