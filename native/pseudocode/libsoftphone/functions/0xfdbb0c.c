// rea decompile_all
// name: FUN_00fdbb0c
// address: 0xfdbb0c
// body: available
// range: 0xfdbb0c-0xfdc15b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00fdbb0c(byte *param_1,double *param_2,int param_3,byte param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ulong uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  
  uVar2 = (uint)param_4;
  *param_2 = 0.0;
  if (uVar2 == 1) {
    pbVar18 = param_1 + param_3;
    lVar11 = 1;
    uVar9 = 1;
    pbVar17 = param_1;
    if (pbVar18 <= param_1) {
      return 0;
    }
  }
  else {
    uVar20 = 3 - uVar2;
    uVar8 = (ulong)uVar20;
    if ((int)uVar20 < param_3) {
      uVar8 = (ulong)(int)uVar20;
      do {
        if (param_1[uVar8] != 0) {
          uVar9 = 0;
          goto LAB_00fdbb9c;
        }
        uVar8 = uVar8 + 2;
      } while ((long)uVar8 < (long)param_3);
      uVar9 = 1;
    }
    else {
      uVar9 = 1;
    }
LAB_00fdbb9c:
    pbVar17 = param_1 + (uVar2 & 1);
    pbVar18 = param_1 + (ulong)param_4 + (long)(int)uVar8 + -3;
    lVar11 = 2;
    if (pbVar18 <= pbVar17) {
      return 0;
    }
  }
  while (bVar3 = *pbVar17, ((&DAT_002feeb6)[bVar3] & 1) != 0) {
    pbVar17 = pbVar17 + lVar11;
    if (pbVar18 <= pbVar17) {
      return 0;
    }
  }
  if (bVar3 == 0x2b) {
    bVar5 = false;
joined_r0x00fdbcac:
    pbVar17 = pbVar17 + lVar11;
  }
  else {
    if (bVar3 == 0x2d) {
      bVar5 = true;
      goto joined_r0x00fdbcac;
    }
    bVar5 = false;
  }
  if (pbVar17 < pbVar18) {
    iVar19 = 0;
    do {
      if (*pbVar17 != 0x30) break;
      pbVar17 = pbVar17 + lVar11;
      iVar19 = iVar19 + 1;
    } while (pbVar17 < pbVar18);
  }
  else {
    iVar19 = 0;
  }
  if (pbVar17 < pbVar18) {
    lVar10 = 0;
    do {
      if (9 < (ulong)*pbVar17 - 0x30 || 0xcccccccccccccca < lVar10) break;
      lVar10 = ((ulong)*pbVar17 - 0x30) + lVar10 * 10;
      pbVar17 = pbVar17 + lVar11;
      iVar19 = iVar19 + 1;
    } while (pbVar17 < pbVar18);
  }
  else {
    lVar10 = 0;
  }
  if (pbVar17 < pbVar18) {
    iVar13 = 0;
LAB_00fdbc74:
    if (0xfffffffffffffff5 < (ulong)*pbVar17 - 0x3a) goto code_r0x00fdbc84;
    iVar19 = iVar19 + iVar13;
    if (*pbVar17 == 0x2e) {
      for (; (pbVar17 = pbVar17 + lVar11, pbVar17 < pbVar18 &&
             ((ulong)*pbVar17 - 0x30 < 10 && lVar10 < 0xccccccccccccccb));
          lVar10 = ((ulong)*pbVar17 - 0x30) + lVar10 * 10) {
        iVar19 = iVar19 + 1;
        iVar13 = iVar13 + -1;
      }
      for (; (pbVar17 < pbVar18 && (0xfffffffffffffff5 < (ulong)*pbVar17 - 0x3a));
          pbVar17 = pbVar17 + lVar11) {
        iVar19 = iVar19 + 1;
      }
    }
    if (pbVar18 <= pbVar17) goto LAB_00fdbda0;
    if ((*pbVar17 | 0x20) != 0x65) {
      iVar16 = 0;
      iVar14 = 1;
LAB_00fdbff0:
      bVar6 = true;
      if (iVar19 == 0) goto LAB_00fdbda8;
LAB_00fdbff8:
      if (!bVar6) goto LAB_00fdbda8;
      if (pbVar17 < pbVar18) {
        while (((&DAT_002feeb6)[*pbVar17] & 1) != 0) {
          pbVar17 = pbVar17 + lVar11;
          bVar6 = true;
          if (pbVar18 <= pbVar17) goto LAB_00fdbda8;
        }
      }
      goto LAB_00fdbda4;
    }
    pbVar17 = pbVar17 + lVar11;
    if (pbVar18 <= pbVar17) {
      iVar16 = 0;
      bVar6 = false;
      iVar14 = 1;
      goto LAB_00fdbda8;
    }
    if (*pbVar17 == 0x2b) {
      pbVar17 = pbVar17 + lVar11;
LAB_00fdc0dc:
      iVar14 = 1;
    }
    else {
      if (*pbVar17 != 0x2d) goto LAB_00fdc0dc;
      pbVar17 = pbVar17 + lVar11;
      iVar14 = -1;
    }
    if (pbVar17 < pbVar18) {
      uVar8 = (ulong)*pbVar17;
      if (0xfffffffffffffff5 < uVar8 - 0x3a) {
        iVar15 = 0;
        do {
          pbVar17 = pbVar17 + lVar11;
          iVar16 = iVar15 * 10 + (int)uVar8 + -0x30;
          if (9999 < iVar15) {
            iVar16 = 10000;
          }
          if (pbVar18 <= pbVar17) break;
          uVar8 = (ulong)*pbVar17;
          iVar15 = iVar16;
        } while (0xfffffffffffffff5 < uVar8 - 0x3a);
        goto LAB_00fdbff0;
      }
      iVar16 = 0;
      bVar6 = false;
      if (iVar19 != 0) goto LAB_00fdbff8;
    }
    else {
      iVar16 = 0;
      bVar6 = false;
    }
    goto LAB_00fdbda8;
  }
  iVar13 = 0;
LAB_00fdbda0:
  iVar16 = 0;
  iVar14 = 1;
LAB_00fdbda4:
  bVar6 = true;
LAB_00fdbda8:
  if (lVar10 == 0) {
    dVar23 = -0.0;
    if (!(bool)(bVar5 & iVar19 != 0)) {
      dVar23 = 0.0;
    }
  }
  else {
    uVar2 = iVar13 + iVar16 * iVar14;
    if ((int)uVar2 < 0) {
      uVar20 = -uVar2;
      uVar12 = uVar20;
      if ((lVar10 * -0x3333333333333333 + 0x1999999999999998U >> 1 |
          lVar10 * -0x3333333333333333 << 0x3f) < 0x1999999999999999) {
        do {
          uVar20 = uVar12 - 1;
          lVar10 = lVar10 / 10;
          bVar1 = 0x1999999999999998 <
                  (lVar10 * -0x3333333333333333 + 0x1999999999999998U >> 1 |
                  lVar10 * -0x3333333333333333 << 0x3f);
          bVar7 = uVar12 != 1;
          bVar4 = 0 < (int)uVar12;
          uVar12 = uVar20;
        } while ((!bVar1 && bVar7) && (bVar1 || bVar4));
      }
    }
    else if ((lVar10 < 0xccccccccccccccc) && (uVar2 != 0)) {
      uVar12 = uVar2;
      do {
        uVar20 = uVar12 - 1;
        lVar10 = lVar10 * 10;
        if (0xccccccccccccccb < lVar10) break;
        bVar1 = 1 < uVar12;
        uVar12 = uVar20;
      } while (bVar1);
    }
    else {
      uVar20 = uVar2;
    }
    lVar11 = -lVar10;
    if (!bVar5) {
      lVar11 = lVar10;
    }
    if (uVar20 == 0) {
      dVar23 = (double)lVar11;
    }
    else if (uVar20 - 0x134 < 0x22) {
      if (((uVar20 & 0xffff) * 0x3f2b3885 >> 2 | uVar20 * 0x40000000) < 0xd4c77c) {
        uVar21 = 0;
      }
      else {
        uVar21 = 0;
        do {
          uVar20 = uVar20 - 1;
          uVar21 = FUN_0139ff00(uVar21,0);
        } while (0xd4c77a < (uVar20 * 0x3f2b3885 + 0x1a98ef4 >> 2 | uVar20 * 0x40000000));
      }
      uVar22 = FUN_0139fe28(lVar11);
      if ((int)uVar2 < 0) {
        FUN_0139f684(uVar22,uVar21);
        dVar23 = (double)FUN_013a03e4();
        dVar23 = dVar23 / 1e+308;
      }
      else {
        FUN_0139ff00(uVar21);
        dVar23 = (double)FUN_013a03e4();
        dVar23 = dVar23 * 1e+308;
      }
    }
    else if ((int)uVar20 < 0x156) {
      if ((uVar20 * -0x45d1745d + 0xba2e8ba >> 1 | uVar20 * -0x80000000) < 0xba2e8bb) {
        uVar21 = 0;
      }
      else {
        uVar21 = 0;
        do {
          uVar21 = FUN_0139ff00(uVar21,0);
          uVar20 = uVar20 - 1;
        } while (0xba2e8ba < (uVar20 * -0x45d1745d + 0xba2e8ba >> 1 | uVar20 * -0x80000000));
      }
      if (0 < (int)uVar20) {
        uVar20 = uVar20 + 0x16;
        do {
          uVar21 = FUN_0139ff00(uVar21,0x2000000000000000);
          uVar20 = uVar20 - 0x16;
        } while (0x16 < uVar20);
      }
      uVar22 = FUN_0139fe28(lVar11);
      if ((int)uVar2 < 0) {
        FUN_0139f684(uVar22,uVar21);
      }
      else {
        FUN_0139ff00(uVar21);
      }
      dVar23 = (double)FUN_013a03e4();
    }
    else if ((int)uVar2 < 0) {
      dVar23 = (double)lVar11 * 0.0;
    }
    else {
      dVar23 = (double)lVar11 * INFINITY;
    }
  }
  *param_2 = dVar23;
  if ((iVar19 < 1 || pbVar17 < pbVar18) || !bVar6) {
    uVar9 = 0;
  }
  return uVar9;
code_r0x00fdbc84:
  pbVar17 = pbVar17 + lVar11;
  iVar13 = iVar13 + 1;
  if (pbVar18 <= pbVar17) goto code_r0x00fdbc94;
  goto LAB_00fdbc74;
code_r0x00fdbc94:
  iVar19 = iVar19 + iVar13;
  goto LAB_00fdbda0;
}

