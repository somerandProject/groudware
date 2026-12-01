// rea decompile_all
// name: FUN_00ee7048
// address: 0xee7048
// body: available
// range: 0xee7048-0xee757f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00ee7048(byte *param_1,int param_2,int param_3,byte *param_4,undefined8 *param_5,
                  ushort *param_6,int *param_7,int *param_8)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  byte bVar14;
  int iVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  
  if (param_2 < 0) {
    return 0xffffffff;
  }
  if (param_6 == (ushort *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    return 0xfffffffc;
  }
  bVar1 = *param_1;
  if ((char)bVar1 < '\0') {
    uVar17 = (uint)(48000 << (ulong)(bVar1 >> 3 & 3)) / 400;
joined_r0x00ee70c4:
    if ((bVar1 & 3) != 0) goto LAB_00ee70c8;
LAB_00ee7188:
    uVar11 = param_2 - 1;
    pbVar7 = param_1 + 1;
    bVar14 = 0;
    iVar4 = 0;
    uVar9 = 1;
    uVar10 = uVar11;
joined_r0x00ee73bc:
    if (param_3 != 0) {
LAB_00ee71a8:
      puVar5 = param_6 + uVar9;
      if ((int)uVar11 < 1) {
LAB_00ee720c:
        iVar15 = -1;
        uVar3 = 0xffff;
      }
      else {
LAB_00ee71b4:
        bVar2 = *pbVar7;
        uVar3 = (ushort)bVar2;
        if (bVar2 < 0xfc) {
          iVar15 = 1;
        }
        else {
          if ((int)uVar11 < 2) goto LAB_00ee720c;
          uVar3 = (ushort)bVar2 + (ushort)pbVar7[1] * 4;
          iVar15 = 2;
        }
      }
      puVar5[-1] = uVar3;
      uVar8 = (uint)uVar9;
      uVar17 = uVar8 - 1;
      uVar3 = param_6[(int)uVar17];
      if ((short)uVar3 < 0) {
        return 0xfffffffc;
      }
      if ((int)(uVar11 - iVar15) < (int)(short)uVar3) {
        return 0xfffffffc;
      }
      pbVar7 = pbVar7 + iVar15;
      if (bVar14 == 0) {
        if ((int)uVar10 < iVar15 + (short)uVar3) {
          return 0xfffffffc;
        }
      }
      else {
        if ((int)(uVar11 - iVar15) < (int)(uVar8 * (int)(short)uVar3)) {
          return 0xfffffffc;
        }
        if (1 < uVar8) {
          *param_6 = uVar3;
          if (uVar17 != 1) {
            lVar12 = (ulong)uVar17 - 1;
            puVar5 = param_6;
            do {
              puVar5 = puVar5 + 1;
              lVar12 = lVar12 + -1;
              *puVar5 = param_6[(int)uVar17];
            } while (lVar12 != 0);
          }
        }
      }
      goto LAB_00ee73dc;
    }
LAB_00ee73c0:
    if (0x4fb < (int)uVar10) {
      return 0xfffffffc;
    }
  }
  else {
    if ((~bVar1 & 0x60) == 0) {
      uVar17 = 0x1e0;
      if ((bVar1 & 8) != 0) {
        uVar17 = 0x3c0;
      }
    }
    else {
      uVar17 = bVar1 >> 3 & 3;
      if (uVar17 != 3) {
        uVar17 = (uint)(48000 << (ulong)uVar17) / 100;
        goto joined_r0x00ee70c4;
      }
      uVar17 = 0xb40;
    }
    if ((bVar1 & 3) == 0) goto LAB_00ee7188;
LAB_00ee70c8:
    uVar10 = param_2 - 1;
    pbVar7 = param_1 + 1;
    if ((bVar1 & 3) == 2) {
      if (param_2 < 2) {
LAB_00ee7240:
        *param_6 = 0xffff;
        return 0xfffffffc;
      }
      bVar14 = *pbVar7;
      if (bVar14 < 0xfc) {
        lVar12 = 1;
        uVar11 = param_2 - 2;
        uVar10 = uVar11 - bVar14;
        *param_6 = (ushort)bVar14;
        if ((int)uVar11 < (int)(uint)bVar14) {
          return 0xfffffffc;
        }
      }
      else {
        if (param_2 < 3) goto LAB_00ee7240;
        iVar4 = (uint)bVar14 + (uint)param_1[2] * 4;
        lVar12 = 2;
        uVar11 = param_2 - 3;
        uVar10 = uVar11 - iVar4;
        *param_6 = (ushort)iVar4;
        if ((int)uVar11 < iVar4) {
          return 0xfffffffc;
        }
      }
      bVar14 = 0;
      iVar4 = 0;
      pbVar7 = pbVar7 + lVar12;
      uVar9 = 2;
      goto joined_r0x00ee73bc;
    }
    if ((bVar1 & 3) != 1) {
      uVar11 = param_2 - 2;
      if (param_2 < 2) {
        return 0xfffffffc;
      }
      bVar2 = param_1[1];
      uVar9 = (ulong)bVar2 & 0x3f;
      uVar8 = (uint)uVar9;
      if (uVar8 == 0) {
        return 0xfffffffc;
      }
      if (0x1680 < uVar8 * uVar17) {
        return 0xfffffffc;
      }
      pbVar7 = param_1 + 2;
      if ((bVar2 >> 6 & 1) == 0) {
        iVar4 = 0;
      }
      else {
        param_2 = param_2 + 0xfc;
        iVar4 = -0xfe;
        pbVar6 = pbVar7;
        do {
          if (param_2 + -0xfe < 1) {
            return 0xfffffffc;
          }
          pbVar7 = pbVar6 + 1;
          bVar14 = *pbVar6;
          param_2 = param_2 + -0xff;
          iVar4 = iVar4 + 0xfe;
          pbVar6 = pbVar7;
        } while (bVar14 == 0xff);
        uVar11 = param_2 - (uint)bVar14;
        if ((int)uVar11 < 0) {
          return 0xfffffffc;
        }
        iVar4 = (uint)bVar14 + iVar4;
      }
      bVar14 = bVar2 >> 7 ^ 1;
      if ((char)bVar2 < '\0') {
        uVar10 = uVar11;
        if (1 < uVar8) {
          lVar12 = 0;
          do {
            if ((int)uVar11 < 1) {
LAB_00ee74fc:
              param_6[lVar12] = 0xffff;
              return 0xfffffffc;
            }
            bVar2 = *pbVar7;
            uVar17 = (uint)bVar2;
            if (bVar2 < 0xfc) {
              lVar18 = 1;
              uVar11 = uVar11 - 1;
              param_6[lVar12] = (ushort)bVar2;
              if ((int)uVar11 < (int)(uint)bVar2) {
                return 0xfffffffc;
              }
            }
            else {
              if ((int)uVar11 < 2) goto LAB_00ee74fc;
              uVar17 = (uint)bVar2 + (uint)pbVar7[1] * 4;
              lVar18 = 2;
              uVar11 = uVar11 - 2;
              param_6[lVar12] = (ushort)uVar17;
              if ((int)uVar11 < (int)uVar17) {
                return 0xfffffffc;
              }
            }
            lVar12 = lVar12 + 1;
            pbVar7 = pbVar7 + lVar18;
            uVar10 = (uVar10 - (int)lVar18) - uVar17;
          } while (lVar12 < (long)(uVar9 - 1));
          if ((int)uVar10 < 0) {
            return 0xfffffffc;
          }
        }
        goto joined_r0x00ee73bc;
      }
      if (param_3 != 0) goto LAB_00ee71a8;
      uVar10 = 0;
      if (uVar8 != 0) {
        uVar10 = (int)uVar11 / (int)uVar8;
      }
      if (uVar10 * uVar8 != uVar11) {
        return 0xfffffffc;
      }
      if (1 < uVar8) {
        uVar13 = (ulong)(uVar8 - 1);
        uVar3 = (ushort)uVar10;
        if (uVar8 - 1 < 0x10) {
          uVar16 = 0;
        }
        else {
          uVar16 = uVar13 & 0xfffffff0;
          puVar5 = param_6 + 8;
          uVar19 = uVar16;
          do {
            *(ulong *)(puVar5 + -4) = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
            *(ulong *)(puVar5 + -8) = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
            *(ulong *)(puVar5 + 4) = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
            *(ulong *)puVar5 = CONCAT26(uVar3,CONCAT24(uVar3,CONCAT22(uVar3,uVar3)));
            uVar19 = uVar19 - 0x10;
            puVar5 = puVar5 + 0x10;
          } while (uVar19 != 0);
          if (uVar16 == uVar13) goto LAB_00ee73c0;
        }
        lVar12 = uVar13 - uVar16;
        puVar5 = param_6 + uVar16;
        do {
          lVar12 = lVar12 + -1;
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
        } while (lVar12 != 0);
      }
      goto LAB_00ee73c0;
    }
    if (param_3 != 0) {
      iVar4 = 0;
      uVar9 = 2;
      bVar14 = 1;
      puVar5 = param_6 + 2;
      uVar11 = uVar10;
      if (0 < (int)uVar10) goto LAB_00ee71b4;
      goto LAB_00ee720c;
    }
    if ((uVar10 & 1) != 0) {
      return 0xfffffffc;
    }
    iVar4 = 0;
    uVar10 = uVar10 >> 1;
    uVar9 = 2;
    *param_6 = (ushort)uVar10;
    if (0x4fb < uVar10) {
      return 0xfffffffc;
    }
  }
  param_6[(int)uVar9 + -1] = (ushort)uVar10;
LAB_00ee73dc:
  if (param_7 != (int *)0x0) {
    *param_7 = (int)pbVar7 - (int)param_1;
  }
  if ((int)uVar9 != 0) {
    uVar13 = uVar9;
    if (param_5 == (undefined8 *)0x0) {
      do {
        uVar13 = uVar13 - 1;
        pbVar7 = pbVar7 + (short)*param_6;
        param_6 = param_6 + 1;
      } while (uVar13 != 0);
    }
    else {
      do {
        *param_5 = pbVar7;
        uVar13 = uVar13 - 1;
        pbVar7 = pbVar7 + (short)*param_6;
        param_5 = param_5 + 1;
        param_6 = param_6 + 1;
      } while (uVar13 != 0);
    }
  }
  if (param_8 != (int *)0x0) {
    *param_8 = iVar4 + ((int)pbVar7 - (int)param_1);
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = bVar1;
  }
  return uVar9;
}

