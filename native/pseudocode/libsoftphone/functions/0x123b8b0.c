// rea decompile_all
// name: FUN_0123b8b0
// address: 0x123b8b0
// body: available
// range: 0x123b8b0-0x123bc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123b8b0(short *param_1,short *param_2,short param_3)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ushort uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short sVar24;
  short sVar29;
  short sVar30;
  undefined8 uVar25;
  short sVar31;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  short sVar32;
  short sVar34;
  short sVar35;
  undefined8 uVar33;
  short sVar36;
  
  iVar14 = (int)*param_2 >> 2;
  iVar14 = iVar14 * iVar14;
  uVar2 = (uint)param_3;
  uVar3 = (ulong)uVar2;
  if (1 < (int)uVar2) {
    uVar10 = uVar3 - 1;
    if (uVar10 < 8) {
      uVar7 = 1;
    }
    else {
      iVar15 = 0;
      iVar17 = 0;
      uVar11 = uVar10 & 0xfffffffffffffff8;
      iVar18 = 0;
      iVar19 = 0;
      iVar20 = 0;
      iVar21 = 0;
      uVar7 = uVar11 | 1;
      iVar16 = 0;
      psVar4 = param_2 + 5;
      uVar13 = uVar11;
      do {
        uVar25 = *(undefined8 *)(psVar4 + -4);
        uVar33 = *(undefined8 *)psVar4;
        psVar4 = psVar4 + 8;
        uVar13 = uVar13 - 8;
        sVar24 = (short)uVar25 >> 2;
        sVar29 = (short)((ulong)uVar25 >> 0x10) >> 2;
        sVar30 = (short)((ulong)uVar25 >> 0x20) >> 2;
        sVar31 = (short)((long)uVar25 >> 0x32);
        sVar32 = (short)uVar33 >> 2;
        sVar34 = (short)((ulong)uVar33 >> 0x10) >> 2;
        sVar35 = (short)((ulong)uVar33 >> 0x20) >> 2;
        sVar36 = (short)((long)uVar33 >> 0x32);
        iVar14 = iVar14 + (int)sVar24 * (int)sVar24;
        iVar16 = iVar16 + (int)sVar29 * (int)sVar29;
        iVar15 = iVar15 + (int)sVar30 * (int)sVar30;
        iVar17 = iVar17 + (int)sVar31 * (int)sVar31;
        iVar18 = iVar18 + (int)sVar32 * (int)sVar32;
        iVar19 = iVar19 + (int)sVar34 * (int)sVar34;
        iVar20 = iVar20 + (int)sVar35 * (int)sVar35;
        iVar21 = iVar21 + (int)sVar36 * (int)sVar36;
      } while (uVar13 != 0);
      iVar14 = iVar18 + iVar14 + iVar19 + iVar16 + iVar20 + iVar15 + iVar21 + iVar17;
      if (uVar10 == uVar11) goto LAB_0123b948;
    }
    lVar8 = uVar3 - uVar7;
    psVar4 = param_2 + uVar7;
    do {
      lVar8 = lVar8 + -1;
      iVar14 = iVar14 + ((int)*psVar4 >> 2) * ((int)*psVar4 >> 2);
      psVar4 = psVar4 + 1;
    } while (lVar8 != 0);
  }
LAB_0123b948:
  if (iVar14 == 0) {
    return;
  }
  uVar9 = iVar14 << 1;
  uVar5 = uVar9 ^ (int)uVar9 >> 0x1f;
  if ((int)uVar5 < 0x40000000) {
    uVar1 = 0;
    do {
      uVar12 = uVar1;
      uVar5 = uVar5 * 2;
      uVar1 = uVar12 + 1;
    } while ((int)uVar5 < 0x40000000);
    iVar16 = (int)(short)uVar1;
    iVar14 = uVar9 << (ulong)(iVar16 - 1U & 0x1f);
    if (0x7ffe < uVar12) {
      iVar14 = (int)uVar9 >> (1U - iVar16 & 0x1f);
    }
    iVar16 = 8 - iVar16;
  }
  else {
    iVar14 = (int)uVar9 >> 1;
    iVar16 = 8;
  }
  iVar15 = ((int)*param_1 >> 2) * ((int)*param_1 >> 2);
  if (1 < (int)uVar2) {
    uVar10 = uVar3 - 1;
    if (uVar10 < 8) {
      uVar7 = 1;
    }
    else {
      iVar18 = 0;
      iVar19 = 0;
      uVar11 = uVar10 & 0xfffffffffffffff8;
      iVar20 = 0;
      iVar21 = 0;
      iVar22 = 0;
      iVar23 = 0;
      uVar7 = uVar11 | 1;
      iVar17 = 0;
      psVar4 = param_1 + 5;
      uVar13 = uVar11;
      do {
        uVar25 = *(undefined8 *)(psVar4 + -4);
        uVar33 = *(undefined8 *)psVar4;
        psVar4 = psVar4 + 8;
        uVar13 = uVar13 - 8;
        sVar24 = (short)uVar25 >> 2;
        sVar29 = (short)((ulong)uVar25 >> 0x10) >> 2;
        sVar30 = (short)((ulong)uVar25 >> 0x20) >> 2;
        sVar31 = (short)((long)uVar25 >> 0x32);
        sVar32 = (short)uVar33 >> 2;
        sVar34 = (short)((ulong)uVar33 >> 0x10) >> 2;
        sVar35 = (short)((ulong)uVar33 >> 0x20) >> 2;
        sVar36 = (short)((long)uVar33 >> 0x32);
        iVar15 = iVar15 + (int)sVar24 * (int)sVar24;
        iVar17 = iVar17 + (int)sVar29 * (int)sVar29;
        iVar18 = iVar18 + (int)sVar30 * (int)sVar30;
        iVar19 = iVar19 + (int)sVar31 * (int)sVar31;
        iVar20 = iVar20 + (int)sVar32 * (int)sVar32;
        iVar21 = iVar21 + (int)sVar34 * (int)sVar34;
        iVar22 = iVar22 + (int)sVar35 * (int)sVar35;
        iVar23 = iVar23 + (int)sVar36 * (int)sVar36;
      } while (uVar13 != 0);
      iVar15 = iVar20 + iVar15 + iVar21 + iVar17 + iVar22 + iVar18 + iVar23 + iVar19;
      if (uVar10 == uVar11) goto LAB_0123ba48;
    }
    lVar8 = uVar3 - uVar7;
    psVar4 = param_1 + uVar7;
    do {
      lVar8 = lVar8 + -1;
      iVar15 = iVar15 + ((int)*psVar4 >> 2) * ((int)*psVar4 >> 2);
      psVar4 = psVar4 + 1;
    } while (lVar8 != 0);
  }
LAB_0123ba48:
  if (iVar15 == 0) {
    iVar14 = 0;
    goto joined_r0x0123ba8c;
  }
  uVar9 = iVar15 << 1;
  uVar5 = uVar9 ^ (int)uVar9 >> 0x1f;
  if ((int)uVar5 < 0x40000000) {
    sVar24 = 0;
    do {
      uVar5 = uVar5 * 2;
      sVar24 = sVar24 + 1;
    } while ((int)uVar5 < 0x40000000);
    uVar5 = (uint)sVar24;
  }
  else {
    uVar5 = 0;
  }
  iVar17 = uVar9 << (ulong)(uVar5 & 0x1f);
  iVar15 = iVar17 + 0x8000 >> 0x10;
  if (iVar17 < 0x8000) {
    iVar15 = 0x7fff;
  }
  iVar17 = 0;
  if (iVar15 != 0) {
    iVar17 = (int)(iVar14 + 0x8000 >> 1 & 0xffff8000U) / iVar15;
  }
  uVar5 = iVar17 << (ulong)(iVar16 + uVar5 & 0x1f);
  if (uVar5 == 0) {
LAB_0123bb04:
    uVar6 = 0;
  }
  else if (uVar5 == 0xffffffff) {
    uVar6 = 0x1f;
  }
  else {
    uVar9 = uVar5 ^ (int)uVar5 >> 0x1f;
    if (0x3fffffff < (int)uVar9) goto LAB_0123bb04;
    uVar6 = 0;
    do {
      uVar9 = uVar9 * 2;
      uVar6 = uVar6 + 1;
    } while ((int)uVar9 < 0x40000000);
  }
  uVar5 = uVar5 << (ulong)(uVar6 & 0x1f);
  if ((int)uVar5 < 1) {
    uVar5 = 0;
    iVar14 = 0x7fffffff;
LAB_0123bb84:
    iVar14 = iVar14 << (ulong)(uVar5 & 0x1f);
  }
  else {
    uVar9 = (int)(short)(0x1f - uVar6) + 0x1ffff;
    uVar5 = uVar5 >> (ulong)(0x1f - uVar6 & 1);
    lVar8 = (ulong)(uVar5 >> 0x19) * 2;
    iVar14 = ((int)*(short *)(&DAT_0033220c + lVar8) - (int)*(short *)(&DAT_0033220a + lVar8)) *
             (uVar5 >> 9 & 0xfffe) + *(short *)(&DAT_0033220a + lVar8) * 0x10000;
    uVar5 = (int)((uVar9 >> 1) * -0x10000) >> 0x10;
    if ((int)(uVar9 * 0x8000) >> 0x10 < 1) goto LAB_0123bb84;
    iVar14 = iVar14 >> (-uVar5 & 0x1f);
  }
  iVar14 = iVar14 * 0x200 + 0x8000 >> 0x10;
joined_r0x0123ba8c:
  if (0 < (int)uVar2) {
    iVar16 = iVar14 * *param_2 >> 0xd;
    if (iVar16 < -0x7fff) {
      iVar16 = -0x8000;
    }
    if (0x7ffe < iVar16) {
      iVar16 = 0x7fff;
    }
    *param_2 = (short)iVar16;
    if (param_3 != 1) {
      uVar10 = uVar3 - 1;
      if (uVar10 < 8) {
        uVar7 = 1;
      }
      else {
        uVar11 = uVar10 & 0xfffffffffffffff8;
        uVar7 = uVar11 | 1;
        psVar4 = param_2 + 1;
        uVar13 = uVar11;
        do {
          uVar33 = *(undefined8 *)(psVar4 + 4);
          uVar25 = *(undefined8 *)psVar4;
          uVar13 = uVar13 - 8;
          auVar26._0_8_ =
               CONCAT44(iVar14 * (short)((ulong)uVar25 >> 0x10) >> 0xd,iVar14 * (short)uVar25 >> 0xd
                       );
          auVar26._8_4_ = iVar14 * (short)((ulong)uVar25 >> 0x20) >> 0xd;
          auVar26._12_4_ = iVar14 * (short)((ulong)uVar25 >> 0x30) >> 0xd;
          auVar27._8_8_ = auVar26._8_8_;
          auVar27._0_8_ = NEON_sqxtn(auVar26._0_8_,auVar26,4);
          auVar28._4_4_ = iVar14 * (short)((ulong)uVar33 >> 0x10) >> 0xd;
          auVar28._0_4_ = iVar14 * (short)uVar33 >> 0xd;
          auVar28._8_4_ = iVar14 * (short)((ulong)uVar33 >> 0x20) >> 0xd;
          auVar28._12_4_ = iVar14 * (short)((ulong)uVar33 >> 0x30) >> 0xd;
          auVar28 = NEON_sqxtn2(auVar27,auVar28,4);
          *(long *)(psVar4 + 4) = auVar28._8_8_;
          *(long *)psVar4 = auVar28._0_8_;
          psVar4 = psVar4 + 8;
        } while (uVar13 != 0);
        if (uVar10 == uVar11) {
          return;
        }
      }
      lVar8 = uVar3 - uVar7;
      psVar4 = param_2 + uVar7;
      do {
        iVar16 = iVar14 * *psVar4 >> 0xd;
        if (iVar16 < -0x7fff) {
          iVar16 = -0x8000;
        }
        if (0x7ffe < iVar16) {
          iVar16 = 0x7fff;
        }
        lVar8 = lVar8 + -1;
        *psVar4 = (short)iVar16;
        psVar4 = psVar4 + 1;
      } while (lVar8 != 0);
    }
  }
  return;
}

