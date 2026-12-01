// rea decompile_all
// name: FUN_00de18d0
// address: 0xde18d0
// body: available
// range: 0xde18d0-0xde1b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00de18d0(long *param_1,long *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  undefined4 *local_70;
  undefined4 local_68;
  
  uVar16 = (ulong)(int)param_1[1];
  if ((int)param_1[1] != 0) {
    do {
      uVar16 = uVar16 - 1;
      plVar7 = *(long **)(*param_1 + uVar16 * 8);
      uVar6 = *(uint *)(plVar7 + 1);
      lVar8 = *plVar7;
      if (uVar6 == 0) {
        uVar10 = 0;
LAB_00de19f0:
        if (((uint)uVar10 != uVar6) &&
           (lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar10 * 8), lVar8 != 0)) {
          puVar9 = *(undefined4 **)(lVar8 + 8);
          local_70 = &DAT_002bc31a;
          if (puVar9 != (undefined4 *)0x0) {
            local_70 = puVar9;
          }
          local_68 = puVar9[-1];
          uVar10 = FUN_0109fa80(*param_2,&local_70);
          if ((uVar10 & 1) != 0) {
            lVar8 = *param_2;
            uVar10 = FUN_0109f868(lVar8);
            if ((uVar10 & 1) != 0) {
              pbVar12 = (byte *)&DAT_002bc31a;
              if (*(byte **)(lVar8 + 0x10) != (byte *)0x0) {
                pbVar12 = *(byte **)(lVar8 + 0x10);
              }
              if (*(int *)(lVar8 + 0x18) == 7) {
                bVar4 = pbVar12[6];
                uVar6 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar6 = (uint)bVar4;
                }
                if (uVar6 == 0x67) {
                  bVar4 = pbVar12[5];
                  uVar6 = bVar4 | 0x20;
                  if (0x19 < bVar4 - 0x41) {
                    uVar6 = (uint)bVar4;
                  }
                  if (uVar6 == 0x61) {
                    bVar4 = pbVar12[4];
                    uVar6 = bVar4 | 0x20;
                    if (0x19 < bVar4 - 0x41) {
                      uVar6 = (uint)bVar4;
                    }
                    if (uVar6 == 0x72) {
                      bVar4 = pbVar12[3];
                      uVar6 = bVar4 | 0x20;
                      if (0x19 < bVar4 - 0x41) {
                        uVar6 = (uint)bVar4;
                      }
                      if (uVar6 == 0x66) {
                        bVar4 = pbVar12[2];
                        uVar6 = bVar4 | 0x20;
                        if (0x19 < bVar4 - 0x41) {
                          uVar6 = (uint)bVar4;
                        }
                        if (uVar6 == 0x70) {
                          bVar4 = pbVar12[1];
                          uVar6 = bVar4 | 0x20;
                          if (0x19 < bVar4 - 0x41) {
                            uVar6 = (uint)bVar4;
                          }
                          if (uVar6 == 0x69) {
                            bVar4 = *pbVar12;
                            uVar6 = bVar4 | 0x20;
                            if (0x19 < bVar4 - 0x41) {
                              uVar6 = (uint)bVar4;
                            }
                            if (uVar6 == 0x73) goto LAB_00de1b1c;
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
      }
      else {
        uVar10 = 0;
        do {
          pbVar11 = (byte *)**(undefined8 **)(lVar8 + uVar10 * 8);
          uVar3 = *(uint *)(pbVar11 + -4);
          pbVar12 = (byte *)&DAT_002bc31a;
          if (pbVar11 != (byte *)0x0) {
            pbVar12 = pbVar11;
          }
          uVar14 = uVar3;
          if (0xb < (int)uVar3) {
            uVar14 = 0xc;
          }
          uVar13 = (ulong)uVar14;
          if (uVar14 == 0) {
LAB_00de1954:
            pcVar1 = &DAT_002cdcd4;
            if (0xb < (int)uVar3) {
              pcVar1 = "\x01";
            }
            pcVar2 = "";
            if (uVar3 != 0xc) {
              pcVar2 = pcVar1;
            }
            if (*pcVar2 == '\0') goto LAB_00de19f0;
          }
          else {
            pbVar11 = (byte *)"Content-Type";
            do {
              uVar13 = uVar13 - 1;
              bVar4 = *pbVar12;
              bVar5 = *pbVar11;
              uVar14 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar14 = (uint)bVar4;
              }
              uVar15 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar15 = (uint)bVar5;
              }
              pcVar1 = &DAT_002cdcd4;
              if (uVar15 <= uVar14) {
                pcVar1 = "\x01";
              }
              pcVar2 = "";
              if (uVar14 != uVar15) {
                pcVar2 = pcVar1;
              }
            } while ((*pcVar2 == '\0') &&
                    (pbVar12 = pbVar12 + 1, pbVar11 = pbVar11 + 1, uVar13 != 0));
            if (*pcVar2 == '\0') goto LAB_00de1954;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar6);
      }
    } while ((int)uVar16 != 0);
    uVar16 = (ulong)*(uint *)(param_1 + 1);
  }
LAB_00de1b1c:
  return uVar16 & 0xffffffff;
}

