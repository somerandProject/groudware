// rea decompile_all
// name: FUN_00ff06d4
// address: 0xff06d4
// body: available
// range: 0xff06d4-0xff0a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ff06d4(char *param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  byte *pbVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  
  cVar1 = *param_1;
  if (cVar1 == '+') {
    param_1 = param_1 + 1;
  }
  else {
    if (cVar1 != '0') {
      bVar6 = cVar1 != '-';
      if (!bVar6) {
        param_1 = param_1 + 1;
      }
      lVar8 = 0;
      if (!bVar6) {
        lVar8 = -1;
      }
      goto LAB_00ff0744;
    }
    if ((byte)(param_1[1] | 0x20U) == 0x78) {
      pbVar7 = (byte *)(param_1 + 2);
      uVar10 = (ulong)*pbVar7;
      if (((byte)(&DAT_002feeb6)[uVar10] >> 3 & 1) != 0) {
        if (*pbVar7 == 0x30) {
          pbVar7 = (byte *)(param_1 + 2);
          do {
            pbVar7 = pbVar7 + 1;
            uVar10 = (ulong)*pbVar7;
          } while (*pbVar7 == 0x30);
        }
        if (((byte)(&DAT_002feeb6)[uVar10] >> 3 & 1) == 0) {
          uVar9 = 0;
          bVar6 = true;
        }
        else {
          uVar9 = (uint)uVar10 >> 6 & 1;
          bVar4 = pbVar7[1];
          bVar3 = (&DAT_002feeb6)[bVar4];
          uVar9 = (uVar9 | uVar9 << 3) + (uint)uVar10 & 0xf;
          if ((bVar3 >> 3 & 1) != 0) {
            uVar5 = bVar4 >> 6 & 1;
            bVar2 = pbVar7[2];
            bVar3 = (&DAT_002feeb6)[bVar2];
            uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar4 & 0xf | uVar9 << 4;
            if ((bVar3 >> 3 & 1) != 0) {
              uVar5 = bVar2 >> 6 & 1;
              bVar4 = pbVar7[3];
              bVar3 = (&DAT_002feeb6)[bVar4];
              uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar2 & 0xf | uVar9 << 4;
              if ((bVar3 >> 3 & 1) != 0) {
                uVar5 = bVar4 >> 6 & 1;
                bVar2 = pbVar7[4];
                bVar3 = (&DAT_002feeb6)[bVar2];
                uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar4 & 0xf | uVar9 << 4;
                if ((bVar3 >> 3 & 1) != 0) {
                  uVar5 = bVar2 >> 6 & 1;
                  bVar4 = pbVar7[5];
                  bVar3 = (&DAT_002feeb6)[bVar4];
                  uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar2 & 0xf | uVar9 << 4;
                  if ((bVar3 >> 3 & 1) != 0) {
                    uVar5 = bVar4 >> 6 & 1;
                    bVar2 = pbVar7[6];
                    bVar3 = (&DAT_002feeb6)[bVar2];
                    uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar4 & 0xf | uVar9 << 4;
                    if ((bVar3 >> 3 & 1) != 0) {
                      uVar5 = bVar2 >> 6 & 1;
                      bVar4 = pbVar7[7];
                      bVar3 = (&DAT_002feeb6)[bVar4];
                      uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar2 & 0xf | uVar9 << 4;
                      if ((bVar3 >> 3 & 1) != 0) {
                        uVar5 = bVar4 >> 6 & 1;
                        bVar3 = (&DAT_002feeb6)[pbVar7[8]];
                        uVar9 = (uVar5 | uVar5 << 3) + (uint)bVar4 & 0xf | uVar9 << 4;
                      }
                    }
                  }
                }
              }
            }
          }
          bVar6 = (bVar3 & 8) == 0;
        }
        if ((int)uVar9 < 0) {
          return 0;
        }
        if (!bVar6) {
          return 0;
        }
        *param_2 = uVar9;
        return 1;
      }
    }
  }
  lVar8 = 0;
  bVar6 = true;
LAB_00ff0744:
  pbVar7 = (byte *)(param_1 + 4);
  do {
    pbVar11 = pbVar7;
    bVar4 = pbVar11[-4];
    pbVar7 = pbVar11 + 1;
  } while (bVar4 == 0x30);
  if (bVar4 - 0x30 < 10) {
    uVar10 = (ulong)bVar4 - 0x30;
    if (pbVar11[-3] - 0x30 < 10) {
      uVar10 = ((ulong)pbVar11[-3] + uVar10 * 10) - 0x30;
      if (pbVar11[-2] - 0x30 < 10) {
        uVar10 = ((ulong)pbVar11[-2] + uVar10 * 10) - 0x30;
        if (pbVar11[-1] - 0x30 < 10) {
          uVar10 = ((ulong)pbVar11[-1] + uVar10 * 10) - 0x30;
          if (*pbVar11 - 0x30 < 10) {
            bVar4 = pbVar11[1];
            uVar10 = ((ulong)*pbVar11 + uVar10 * 10) - 0x30;
            if (bVar4 - 0x30 < 10) {
              uVar10 = ((ulong)bVar4 + uVar10 * 10) - 0x30;
              if (pbVar11[2] - 0x30 < 10) {
                uVar10 = ((ulong)pbVar11[2] + uVar10 * 10) - 0x30;
                if (pbVar11[3] - 0x30 < 10) {
                  uVar10 = ((ulong)pbVar11[3] + uVar10 * 10) - 0x30;
                  if (pbVar11[4] - 0x30 < 10) {
                    uVar10 = ((ulong)pbVar11[4] + uVar10 * 10) - 0x30;
                    if (pbVar11[5] - 0x30 < 10) {
                      if (pbVar11[6] - 0x30 < 10) {
                        return 0;
                      }
                      uVar10 = ((ulong)pbVar11[5] + uVar10 * 10) - 0x30;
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
  }
  if (0x7fffffff < (long)(uVar10 + lVar8)) {
    return 0;
  }
  if (!bVar6) {
    uVar10 = (ulong)(uint)-(int)uVar10;
  }
  *param_2 = (uint)uVar10;
  return 1;
}

