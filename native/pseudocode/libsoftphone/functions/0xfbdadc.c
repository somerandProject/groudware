// rea decompile_all
// name: FUN_00fbdadc
// address: 0xfbdadc
// body: available
// range: 0xfbdadc-0xfbe23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00fbdadc(byte *param_1,byte *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  
  uVar12 = param_4;
  if (param_4 == 0) {
    uVar12 = (uint)param_3[2];
  }
  pbVar13 = (byte *)0x0;
  bVar15 = param_3[1];
  do {
    pbVar8 = param_2;
LAB_00fbdb48:
    pbVar14 = param_1 + 1;
    bVar1 = *param_1;
    uVar7 = (uint)bVar1;
    if (bVar1 < 0xc0) {
      if (uVar7 == 0) {
        return *pbVar8 == 0;
      }
LAB_00fbdbb0:
      if (uVar7 == *param_3) goto LAB_00fbdf88;
      uVar6 = (ulong)uVar7;
      param_1 = pbVar14;
    }
    else {
      uVar4 = (uint)*pbVar14;
      uVar7 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
      if ((*pbVar14 & 0xc0) == 0x80) {
        do {
          pbVar14 = pbVar14 + 1;
          uVar7 = uVar4 & 0x3f | uVar7 << 6;
          uVar4 = (uint)*pbVar14;
        } while ((uVar4 & 0xc0) == 0x80);
      }
      uVar6 = 0xfffd;
      param_1 = pbVar14;
      if (((uVar7 >> 1 != 0x7fff) && (0x7f < uVar7)) && ((uVar7 & 0xfffff800) != 0xd800))
      goto LAB_00fbdbb0;
    }
    if ((uint)uVar6 == uVar12) {
      if (param_4 == 0) {
        pbVar14 = pbVar8 + 1;
        bVar1 = *pbVar8;
        uVar7 = (uint)bVar1;
        if (bVar1 < 0xc0) {
          if (bVar1 == 0) {
            return false;
          }
        }
        else {
          uVar7 = (uint)*pbVar14;
          uVar4 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
          if ((*pbVar14 & 0xc0) == 0x80) {
            do {
              pbVar14 = pbVar14 + 1;
              uVar4 = uVar7 & 0x3f | uVar4 << 6;
              uVar7 = (uint)*pbVar14;
            } while ((uVar7 & 0xc0) == 0x80);
          }
          uVar7 = 0xfffd;
          if ((uVar4 >> 0xb != 0x1b && 0x7f < uVar4) && uVar4 >> 1 != 0x7fff) {
            uVar7 = uVar4;
          }
        }
        pbVar8 = param_1 + 1;
        bVar1 = *param_1;
        uVar4 = (uint)bVar1;
        if (bVar1 < 0xc0) {
          if (uVar4 == 0x5e) {
            uVar4 = (uint)param_1[1];
            param_1 = param_1 + 2;
            if (0xbf < uVar4) {
              uVar11 = (uint)*param_1;
              uVar10 = (uint)(byte)(&DAT_002ff16b)[uVar4 - 0xc0];
              if ((*param_1 & 0xc0) == 0x80) {
                do {
                  param_1 = param_1 + 1;
                  uVar10 = uVar11 & 0x3f | uVar10 << 6;
                  uVar11 = (uint)*param_1;
                } while ((uVar11 & 0xc0) == 0x80);
              }
              bVar3 = false;
              uVar4 = 0xfffd;
              if ((uVar10 >> 0xb != 0x1b && 0x7f < uVar10) && uVar10 >> 1 != 0x7fff) {
                uVar4 = uVar10;
              }
              bVar9 = true;
              pbVar8 = param_1;
              goto LAB_00fbdd58;
            }
            bVar9 = true;
          }
          else {
            bVar9 = false;
            param_1 = pbVar8;
          }
          if (uVar4 != 0x5d) {
            bVar3 = false;
            pbVar8 = param_1;
            goto LAB_00fbdd58;
          }
          pbVar8 = param_1 + 1;
          uVar4 = (uint)*param_1;
          bVar3 = uVar7 == 0x5d;
          if (uVar4 < 0xc0) goto LAB_00fbdd58;
          uVar11 = (uint)*pbVar8;
          uVar10 = (uint)(byte)(&DAT_002ff16b)[uVar4 - 0xc0];
          if ((*pbVar8 & 0xc0) == 0x80) {
            do {
              pbVar8 = pbVar8 + 1;
              uVar10 = uVar11 & 0x3f | uVar10 << 6;
              uVar11 = (uint)*pbVar8;
            } while ((uVar11 & 0xc0) == 0x80);
          }
        }
        else {
          uVar4 = (uint)*pbVar8;
          uVar10 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
          if ((*pbVar8 & 0xc0) == 0x80) {
            do {
              pbVar8 = pbVar8 + 1;
              uVar10 = uVar4 & 0x3f | uVar10 << 6;
              uVar4 = (uint)*pbVar8;
            } while ((uVar4 & 0xc0) == 0x80);
          }
          bVar9 = false;
          bVar3 = false;
        }
        uVar4 = 0xfffd;
        if ((uVar10 >> 0xb != 0x1b && 0x7f < uVar10) && uVar10 >> 1 != 0x7fff) {
          uVar4 = uVar10;
        }
LAB_00fbdd58:
        uVar10 = 0;
        param_1 = pbVar8;
LAB_00fbdd78:
        if (uVar4 == 0x2d) {
          bVar1 = *param_1;
          uVar11 = (uint)bVar1;
          if (((bVar1 == 0x5d) || (bVar1 == 0)) || (uVar10 == 0)) goto LAB_00fbde10;
          param_1 = param_1 + 1;
          if (0xbf < bVar1) {
            uVar11 = (uint)*param_1;
            uVar4 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
            if ((*param_1 & 0xc0) == 0x80) {
              do {
                param_1 = param_1 + 1;
                uVar4 = uVar11 & 0x3f | uVar4 << 6;
                uVar11 = (uint)*param_1;
              } while ((uVar11 & 0xc0) == 0x80);
            }
            uVar11 = 0xfffd;
            if ((uVar4 >> 0xb != 0x1b && 0x7f < uVar4) && uVar4 >> 1 != 0x7fff) {
              uVar11 = uVar4;
            }
          }
          bVar2 = uVar10 <= uVar7;
          uVar10 = 0;
          if (uVar7 <= uVar11 && bVar2) {
            bVar3 = true;
          }
        }
        else {
          if (uVar4 == 0) {
            return false;
          }
          if (uVar4 == 0x5d) break;
LAB_00fbde10:
          uVar10 = uVar4;
          if (uVar7 == uVar4) {
            bVar3 = true;
          }
        }
        pbVar8 = param_1 + 1;
        uVar4 = (uint)*param_1;
        param_1 = pbVar8;
        if (0xbf < uVar4) {
          uVar11 = (uint)*pbVar8;
          uVar6 = (ulong)(byte)(&DAT_002ff16b)[uVar4 - 0xc0];
          if ((*pbVar8 & 0xc0) == 0x80) {
            do {
              pbVar8 = pbVar8 + 1;
              uVar6 = (ulong)(uVar11 & 0x3f | (int)uVar6 << 6);
              uVar11 = (uint)*pbVar8;
            } while ((uVar11 & 0xc0) == 0x80);
          }
          uVar4 = 0xfffd;
          if (((int)(uVar6 >> 0xb) != 0x1b && 0x7f < (uint)uVar6) && (int)(uVar6 >> 1) != 0x7fff) {
            uVar4 = (uint)uVar6;
          }
          param_1 = pbVar8;
        }
        goto LAB_00fbdd78;
      }
      pbVar13 = param_1 + 1;
      bVar1 = *param_1;
      uVar6 = (ulong)bVar1;
      if (bVar1 < 0xc0) {
        pbVar8 = param_2;
        param_1 = pbVar13;
        if (bVar1 == 0) {
          return false;
        }
      }
      else {
        uVar4 = (uint)*pbVar13;
        uVar7 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
        if ((*pbVar13 & 0xc0) == 0x80) {
          do {
            pbVar13 = pbVar13 + 1;
            uVar7 = uVar4 & 0x3f | uVar7 << 6;
            uVar4 = (uint)*pbVar13;
          } while ((uVar4 & 0xc0) == 0x80);
        }
        uVar4 = 0xfffd;
        if ((uVar7 >> 0xb != 0x1b && 0x7f < uVar7) && uVar7 >> 1 != 0x7fff) {
          uVar4 = uVar7;
        }
        uVar6 = (ulong)uVar4;
        pbVar8 = param_2;
        param_1 = pbVar13;
      }
    }
    param_2 = pbVar8 + 1;
    bVar1 = *pbVar8;
    uVar7 = (uint)bVar1;
    if (0xbf < bVar1) {
      uVar7 = (uint)*param_2;
      uVar4 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
      if ((*param_2 & 0xc0) == 0x80) {
        do {
          param_2 = param_2 + 1;
          uVar4 = uVar7 & 0x3f | uVar4 << 6;
          uVar7 = (uint)*param_2;
        } while ((uVar7 & 0xc0) == 0x80);
      }
      uVar7 = 0xfffd;
      if ((uVar4 >> 0xb != 0x1b && 0x7f < uVar4) && uVar4 >> 1 != 0x7fff) {
        uVar7 = uVar4;
      }
    }
    uVar4 = (uint)uVar6;
    if ((uVar4 != uVar7) &&
       (((param_3[3] == 0 || (0x7f < uVar4)) ||
        ((0x7f < uVar7 || ((&DAT_002fed8a)[uVar6] != (&DAT_002fed8a)[uVar7])))))) {
      if (uVar4 != bVar15) {
        return false;
      }
      if (param_1 == pbVar13) {
        return false;
      }
      if (uVar7 == 0) {
        return false;
      }
    }
  } while( true );
  pbVar8 = pbVar14;
  if (bVar3 == bVar9) {
    return false;
  }
  goto LAB_00fbdb48;
LAB_00fbdf88:
  while( true ) {
    pbVar13 = pbVar14 + 1;
    uVar7 = (uint)*pbVar14;
    if (0xbf < uVar7) {
      uVar10 = (uint)*pbVar13;
      uVar4 = (uint)(byte)(&DAT_002ff16b)[uVar7 - 0xc0];
      if ((*pbVar13 & 0xc0) == 0x80) {
        do {
          pbVar13 = pbVar13 + 1;
          uVar4 = uVar10 & 0x3f | uVar4 << 6;
          uVar10 = (uint)*pbVar13;
        } while ((uVar10 & 0xc0) == 0x80);
      }
      uVar7 = 0xfffd;
      if ((uVar4 >> 0xb != 0x1b && 0x7f < uVar4) && uVar4 >> 1 != 0x7fff) {
        uVar7 = uVar4;
      }
    }
    if ((uVar7 != *param_3) && (uVar7 != bVar15)) break;
    pbVar14 = pbVar13;
    if (uVar7 == bVar15) {
      pbVar13 = pbVar8 + 1;
      bVar1 = *pbVar8;
      if (bVar1 < 0xc0) {
        pbVar8 = pbVar13;
        if (bVar1 == 0) {
          return false;
        }
      }
      else {
        bVar1 = *pbVar13;
        while (pbVar8 = pbVar13, (bVar1 & 0xc0) == 0x80) {
          pbVar13 = pbVar13 + 1;
          bVar1 = *pbVar13;
        }
      }
    }
  }
  if (uVar7 != 0) {
    pbVar14 = pbVar13;
    if (uVar7 == uVar12) {
      if (param_4 == 0) {
        bVar15 = *pbVar8;
        if (bVar15 != 0) {
          do {
            iVar5 = FUN_00fbdadc(pbVar13 + -1,pbVar8,param_3,0);
            if (iVar5 != 0) break;
            if (bVar15 < 0xc0) {
              pbVar8 = pbVar8 + 1;
              bVar15 = *pbVar8;
            }
            else {
              do {
                pbVar8 = pbVar8 + 1;
                bVar15 = *pbVar8;
              } while ((bVar15 & 0xc0) == 0x80);
            }
          } while (bVar15 != 0);
        }
        return bVar15 != 0;
      }
      pbVar14 = pbVar13 + 1;
      uVar7 = (uint)*pbVar13;
      if (uVar7 < 0xc0) {
        if (uVar7 == 0) {
          return false;
        }
      }
      else {
        uVar12 = (uint)*pbVar14;
        uVar7 = (uint)(byte)(&DAT_002ff16b)[uVar7 - 0xc0];
        if ((*pbVar14 & 0xc0) == 0x80) {
          do {
            pbVar14 = pbVar14 + 1;
            uVar7 = uVar12 & 0x3f | uVar7 << 6;
            uVar12 = (uint)*pbVar14;
          } while ((uVar12 & 0xc0) == 0x80);
        }
        uVar12 = 0xfffd;
        if (((uVar7 >> 1 == 0x7fff) || (uVar7 < 0x80)) || ((uVar7 & 0xfffff800) == 0xd800))
        goto LAB_00fbe144;
      }
    }
    uVar12 = uVar7;
    if (0x80 < uVar7) {
LAB_00fbe144:
      do {
        do {
          pbVar13 = pbVar8 + 1;
          bVar15 = *pbVar8;
          uVar7 = (uint)bVar15;
          if (bVar15 < 0xc0) {
            if (bVar15 == 0) {
              return false;
            }
          }
          else {
            uVar7 = (uint)*pbVar13;
            uVar4 = (uint)(byte)(&DAT_002ff16b)[bVar15 - 0xc0];
            if ((*pbVar13 & 0xc0) == 0x80) {
              do {
                pbVar13 = pbVar13 + 1;
                uVar4 = uVar7 & 0x3f | uVar4 << 6;
                uVar7 = (uint)*pbVar13;
              } while ((uVar7 & 0xc0) == 0x80);
            }
            uVar7 = 0xfffd;
            if ((uVar4 >> 0xb != 0x1b && 0x7f < uVar4) && uVar4 >> 1 != 0x7fff) {
              uVar7 = uVar4;
            }
          }
          pbVar8 = pbVar13;
        } while (uVar7 != uVar12);
        iVar5 = FUN_00fbdadc(pbVar14,pbVar13,param_3,param_4);
      } while (iVar5 == 0);
      return true;
    }
    if (param_3[3] == 0) {
    }
    else {
      uVar12 = uVar7 & (~(uint)(byte)(&DAT_002feeb6)[uVar7] | 0xffffffdf);
      uVar7 = (uint)(byte)(&DAT_002fed8a)[uVar7];
    }
    bVar15 = *pbVar8;
    if (bVar15 == 0) {
      return false;
    }
    while( true ) {
      pbVar8 = pbVar8 + 1;
      if (((uVar7 == bVar15) || (uVar12 == bVar15)) &&
         (iVar5 = FUN_00fbdadc(pbVar14,pbVar8,param_3,param_4), iVar5 != 0)) break;
      bVar15 = *pbVar8;
      if (bVar15 == 0) {
        return false;
      }
    }
  }
  return true;
}

