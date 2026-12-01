// rea decompile_all
// name: FUN_00f12b0c
// address: 0xf12b0c
// body: available
// range: 0xf12b0c-0xf12fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00f12b0c(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,
                int param_7)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short sVar25;
  short sVar26;
  undefined8 uVar24;
  short sVar27;
  short sVar29;
  short sVar30;
  undefined8 uVar28;
  short sVar31;
  
  if (param_2 < 0) {
    return -1;
  }
  uVar3 = param_3 - param_2;
  if (uVar3 == 0 || param_3 < param_2) {
    return -1;
  }
  if (*(int *)(param_1 + 4) < param_3) {
    return -1;
  }
  pbVar1 = param_1 + (long)param_2 * 2 + 0x188;
  if (param_6 == 0) {
    iVar17 = 0;
    if (uVar3 == 2) goto LAB_00f12bc4;
LAB_00f12b8c:
    if (uVar3 == 1) {
      iVar17 = iVar17 + *(short *)pbVar1 + 1;
      if (param_5 < iVar17) {
        return -2;
      }
      bVar7 = *param_1 & 0xfc;
      goto LAB_00f12bf8;
    }
    pbVar15 = param_4;
    if ((int)uVar3 < 3) goto joined_r0x00f12c8c;
  }
  else {
    iVar17 = 1;
    if (0xfb < *(short *)(pbVar1 + ((long)(int)uVar3 + -1) * 2)) {
      iVar17 = 2;
    }
    if (uVar3 != 2) goto LAB_00f12b8c;
LAB_00f12bc4:
    iVar6 = (int)*(short *)pbVar1;
    if (*(short *)(param_1 + (long)param_2 * 2 + 0x18a) != *(short *)pbVar1) {
      iVar17 = iVar17 + *(short *)(param_1 + (long)param_2 * 2 + 0x18a) + iVar6;
      if (0xfb < iVar6) {
        iVar17 = iVar17 + 1;
      }
      iVar17 = iVar17 + 2;
      if (param_5 < iVar17) {
        return -2;
      }
      *param_4 = *param_1 & 0xfc | 2;
      iVar6 = FUN_00ee6f54((long)*(short *)pbVar1,param_4 + 1);
      pbVar15 = param_4 + 1 + iVar6;
      goto joined_r0x00f12c8c;
    }
    iVar17 = (iVar6 << 1 | 1U) + iVar17;
    if (param_5 < iVar17) {
      return -2;
    }
    bVar7 = *param_1 & 0xfc | 1;
LAB_00f12bf8:
    *param_4 = bVar7;
    pbVar15 = param_4 + 1;
joined_r0x00f12c8c:
    if ((param_7 == 0) || (param_5 <= iVar17)) goto LAB_00f12e3c;
  }
  lVar16 = (long)param_2;
  if (param_6 == 0) {
    iVar17 = 2;
    sVar25 = *(short *)pbVar1;
  }
  else {
    iVar17 = 3;
    if (0xfb < *(short *)(pbVar1 + ((long)(int)uVar3 + -1) * 2)) {
      iVar17 = 4;
    }
    sVar25 = *(short *)pbVar1;
  }
  iVar6 = (int)sVar25;
  if (1 < (int)uVar3) {
    lVar12 = 0xc5;
LAB_00f12cb0:
    if (*(short *)(param_1 + lVar12 * 2 + lVar16 * 2) == sVar25) goto code_r0x00f12cbc;
    lVar12 = (long)(int)uVar3 + -1;
    iVar20 = 1;
    if (0xfb < iVar6) {
      iVar20 = 2;
    }
    iVar20 = iVar17 + iVar6 + iVar20;
    if ((int)uVar3 < 3) goto LAB_00f12f60;
    uVar13 = (long)(int)uVar3 - 2;
    if (uVar13 < 8) {
      uVar8 = 1;
      goto LAB_00f12f38;
    }
    uVar10 = uVar13 & 0xfffffffffffffff8;
    iVar22 = 0;
    iVar23 = 0;
    iVar17 = 0;
    iVar6 = 0;
    iVar18 = 0;
    iVar19 = 0;
    uVar8 = uVar10 | 1;
    iVar21 = 0;
    pbVar15 = param_1 + lVar16 * 2 + 0x192;
    uVar11 = uVar10;
    do {
      uVar24 = *(undefined8 *)(pbVar15 + -8);
      uVar28 = *(undefined8 *)pbVar15;
      uVar11 = uVar11 - 8;
      pbVar15 = pbVar15 + 0x10;
      sVar25 = (short)((ulong)uVar24 >> 0x10);
      sVar26 = (short)((ulong)uVar24 >> 0x20);
      sVar27 = (short)((ulong)uVar24 >> 0x30);
      sVar29 = (short)((ulong)uVar28 >> 0x10);
      sVar30 = (short)((ulong)uVar28 >> 0x20);
      sVar31 = (short)((ulong)uVar28 >> 0x30);
      iVar20 = iVar20 + (short)uVar24 + ((int)(short)-(ushort)(0xfb < (short)uVar24) & 3U ^ 1);
      iVar21 = iVar21 + sVar25 + ((int)(short)-(ushort)(0xfb < sVar25) & 3U ^ 1);
      iVar22 = iVar22 + sVar26 + ((int)(short)-(ushort)(0xfb < sVar26) & 3U ^ 1);
      iVar23 = iVar23 + sVar27 + ((int)(short)-(ushort)(0xfb < sVar27) & 3U ^ 1);
      iVar17 = iVar17 + (short)uVar28 + ((int)(short)-(ushort)(0xfb < (short)uVar28) & 3U ^ 1);
      iVar6 = iVar6 + sVar29 + ((int)(short)-(ushort)(0xfb < sVar29) & 3U ^ 1);
      iVar18 = iVar18 + sVar30 + ((int)(short)-(ushort)(0xfb < sVar30) & 3U ^ 1);
      iVar19 = iVar19 + sVar31 + ((int)(short)-(ushort)(0xfb < sVar31) & 3U ^ 1);
    } while (uVar11 != 0);
    iVar20 = iVar17 + iVar20 + iVar6 + iVar21 + iVar18 + iVar22 + iVar19 + iVar23;
    if (uVar13 != uVar10) {
LAB_00f12f38:
      do {
        lVar9 = uVar8 * 2;
        uVar8 = uVar8 + 1;
        iVar17 = 1;
        if (0xfb < *(short *)(param_1 + lVar9 + lVar16 * 2 + 0x188)) {
          iVar17 = 2;
        }
        iVar20 = iVar20 + *(short *)(param_1 + lVar9 + lVar16 * 2 + 0x188) + iVar17;
      } while ((long)uVar8 < lVar12);
    }
LAB_00f12f60:
    iVar17 = iVar20 + *(short *)(pbVar1 + lVar12 * 2);
    if (param_5 < iVar17) {
      return -2;
    }
    bVar7 = *param_1;
    bVar5 = false;
    param_4[1] = (byte)(uVar3 | 0xffffff80);
    *param_4 = bVar7 | 3;
    uVar4 = uVar3 | 0xffffff80;
    goto joined_r0x00f12fb4;
  }
LAB_00f12ccc:
  iVar17 = iVar17 + uVar3 * iVar6;
  if (param_5 < iVar17) {
    return -2;
  }
  bVar7 = *param_1;
  bVar5 = true;
  param_4[1] = (byte)uVar3;
  *param_4 = bVar7 | 3;
  uVar4 = uVar3;
joined_r0x00f12fb4:
  pbVar15 = param_4 + 2;
  if (param_7 != 0) {
    pbVar15 = param_4 + 2;
    iVar6 = param_5 - iVar17;
    if (iVar6 != 0) {
      param_4[1] = (byte)uVar4 | 0x40;
      uVar4 = (iVar6 + -1) / 0xff;
      pbVar14 = pbVar15;
      if (0xff < iVar6) {
        uVar2 = uVar4;
        if ((int)uVar4 < 2) {
          uVar2 = 1;
        }
        memset(pbVar15,0xff,(ulong)uVar2);
        uVar13 = (ulong)(uVar2 - 1) + 1;
        if (uVar13 < 2) {
          uVar13 = 0;
        }
        else {
          uVar2 = ~(uVar2 - 1) & 1;
          uVar13 = uVar13 - uVar2;
          pbVar14 = pbVar15 + uVar13;
          uVar8 = uVar13;
          do {
            uVar8 = uVar8 - 2;
          } while (uVar8 != 0);
          if (uVar2 == 0) goto LAB_00f12dd8;
        }
        do {
          uVar2 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar2;
          pbVar14 = pbVar14 + 1;
        } while ((int)uVar2 < (int)uVar4);
      }
LAB_00f12dd8:
      pbVar15 = pbVar14 + 1;
      *pbVar14 = ((char)uVar4 + (char)iVar6) - 1;
      iVar17 = param_5;
    }
  }
  if (!bVar5 && 1 < (int)uVar3) {
    lVar12 = 0;
    do {
      iVar6 = FUN_00ee6f54((long)*(short *)(param_1 + lVar12 * 2 + lVar16 * 2 + 0x188),pbVar15);
      lVar12 = lVar12 + 1;
      pbVar15 = pbVar15 + iVar6;
    } while (lVar12 < (int)(uVar3 - 1));
  }
LAB_00f12e3c:
  lVar16 = (long)param_2;
  if (param_6 != 0) {
    iVar6 = FUN_00ee6f54((long)*(short *)(pbVar1 + ((long)(int)uVar3 + -1) * 2),pbVar15);
    pbVar15 = pbVar15 + iVar6;
  }
  if (0 < (int)uVar3) {
    uVar13 = (ulong)uVar3;
    do {
      lVar12 = lVar16 * 2;
      memmove(pbVar15,*(void **)(param_1 + lVar16 * 8 + 8),
              (long)*(short *)(param_1 + lVar12 + 0x188));
      uVar13 = uVar13 - 1;
      lVar16 = lVar16 + 1;
      pbVar15 = pbVar15 + *(short *)(param_1 + lVar12 + 0x188);
    } while (uVar13 != 0);
  }
  if (param_7 == 0) {
    return iVar17;
  }
  if (pbVar15 < param_4 + param_5) {
    memset(pbVar15,0,(size_t)(param_4 + ((long)param_5 - (long)pbVar15)));
    return iVar17;
  }
  return iVar17;
code_r0x00f12cbc:
  lVar9 = lVar12 + -0xc3;
  lVar12 = lVar12 + 1;
  if ((int)uVar3 <= lVar9) goto LAB_00f12ccc;
  goto LAB_00f12cb0;
}

