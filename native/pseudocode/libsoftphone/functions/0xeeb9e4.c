// rea decompile_all
// name: FUN_00eeb9e4
// address: 0xeeb9e4
// body: available
// range: 0xeeb9e4-0xeebc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeb9e4(int *param_1,uint *param_2,long param_3,uint param_4)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  short *psVar14;
  short *psVar13;
  short *psVar12;
  short *psVar11;
  short *psVar10;
  short *psVar9;
  short *psVar8;
  short *psVar21;
  short *psVar20;
  short *psVar19;
  short *psVar18;
  short *psVar17;
  short *psVar16;
  short *psVar15;
  uint uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  short *psVar27;
  ulong uVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  short sVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  
  uVar22 = -(int)LZCOUNT(param_4) + 0x1f;
  uVar34 = param_4;
  if ((int)param_4 < 2) {
    uVar23 = 0;
    if (0 < (int)param_4) goto LAB_00eebae4;
  }
  else {
    lVar24 = (long)(int)(param_4 - 1);
    lVar25 = lVar24;
    if (lVar24 < 3) {
      lVar25 = 2;
    }
    uVar1 = (lVar25 - 1U >> 1) + 1;
    if (uVar1 < 8) {
      lVar25 = 0;
LAB_00eebab0:
      do {
        psVar27 = (short *)(param_3 + lVar25 * 2);
        lVar25 = lVar25 + 2;
        iVar31 = (int)*psVar27;
        iVar30 = (int)psVar27[1];
        uVar34 = ((uint)(iVar31 * iVar31 + iVar30 * iVar30) >> (ulong)(uVar22 & 0x1f)) + uVar34;
      } while (lVar25 < lVar24);
    }
    else {
      uVar26 = uVar1 & 0xfffffffffffffff8;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      psVar27 = (short *)(param_3 + 0x10);
      lVar25 = uVar26 << 1;
      uVar28 = uVar26;
      do {
        psVar29 = psVar27 + -8;
        sVar39 = *psVar27;
        psVar8 = psVar27 + 1;
        psVar9 = psVar27 + 2;
        psVar10 = psVar27 + 3;
        psVar11 = psVar27 + 4;
        psVar12 = psVar27 + 5;
        psVar13 = psVar27 + 6;
        psVar14 = psVar27 + 7;
        psVar15 = psVar27 + -7;
        psVar16 = psVar27 + -6;
        psVar17 = psVar27 + -5;
        psVar18 = psVar27 + -4;
        psVar19 = psVar27 + -3;
        psVar20 = psVar27 + -2;
        psVar21 = psVar27 + -1;
        uVar28 = uVar28 - 8;
        psVar27 = psVar27 + 0x10;
        auVar40._4_4_ = -uVar22;
        auVar40._0_4_ = -uVar22;
        auVar40._8_4_ = -uVar22;
        auVar40._12_4_ = -uVar22;
        auVar5._4_4_ = (int)*psVar10 * (int)*psVar10 + (int)*psVar9 * (int)*psVar9;
        auVar5._0_4_ = (int)*psVar8 * (int)*psVar8 + (int)sVar39 * (int)sVar39;
        auVar5._8_4_ = (int)*psVar12 * (int)*psVar12 + (int)*psVar11 * (int)*psVar11;
        auVar5._12_4_ = (int)*psVar14 * (int)*psVar14 + (int)*psVar13 * (int)*psVar13;
        auVar40 = NEON_ushl(auVar5,auVar40,4);
        auVar41._4_4_ = -uVar22;
        auVar41._0_4_ = -uVar22;
        auVar41._8_4_ = -uVar22;
        auVar41._12_4_ = -uVar22;
        auVar7._4_4_ = (int)*psVar17 * (int)*psVar17 + (int)*psVar16 * (int)*psVar16;
        auVar7._0_4_ = (int)*psVar15 * (int)*psVar15 + (int)*psVar29 * (int)*psVar29;
        auVar7._8_4_ = (int)*psVar19 * (int)*psVar19 + (int)*psVar18 * (int)*psVar18;
        auVar7._12_4_ = (int)*psVar21 * (int)*psVar21 + (int)*psVar20 * (int)*psVar20;
        auVar41 = NEON_ushl(auVar7,auVar41,4);
        iVar30 = auVar40._0_4_ + iVar30;
        iVar31 = auVar40._4_4_ + iVar31;
        iVar32 = auVar40._8_4_ + iVar32;
        iVar33 = auVar40._12_4_ + iVar33;
        uVar34 = auVar41._0_4_ + uVar34;
        iVar35 = auVar41._4_4_ + iVar35;
        iVar36 = auVar41._8_4_ + iVar36;
        iVar37 = auVar41._12_4_ + iVar37;
      } while (uVar28 != 0);
      uVar34 = iVar30 + uVar34 + iVar31 + iVar35 + iVar32 + iVar36 + iVar33 + iVar37;
      if (uVar1 != uVar26) goto LAB_00eebab0;
    }
    uVar23 = param_4 & 0xfffffffe;
    if ((int)uVar23 < (int)param_4) {
LAB_00eebae4:
      iVar30 = (int)*(short *)(param_3 + (ulong)uVar23 * 2);
      uVar34 = ((uint)(iVar30 * iVar30) >> (ulong)(uVar22 & 0x1f)) + uVar34;
    }
  }
  uVar34 = (-(int)LZCOUNT(param_4) + 0x22) - (int)LZCOUNT(uVar34);
  uVar34 = uVar34 & ((int)uVar34 >> 0x1f ^ 0xffffffffU);
  if ((int)param_4 < 2) {
    uVar22 = 0;
    iVar30 = 0;
    if ((int)param_4 < 1) goto LAB_00eebc00;
  }
  else {
    lVar24 = (long)(int)(param_4 - 1);
    lVar25 = lVar24;
    if (lVar24 < 3) {
      lVar25 = 2;
    }
    uVar1 = (lVar25 - 1U >> 1) + 1;
    if (uVar1 < 8) {
      lVar25 = 0;
      iVar30 = 0;
LAB_00eebbbc:
      do {
        psVar27 = (short *)(param_3 + lVar25 * 2);
        lVar25 = lVar25 + 2;
        iVar32 = (int)*psVar27;
        iVar31 = (int)psVar27[1];
        iVar30 = ((uint)(iVar32 * iVar32 + iVar31 * iVar31) >> (ulong)(uVar34 & 0x1f)) + iVar30;
      } while (lVar25 < lVar24);
    }
    else {
      uVar26 = uVar1 & 0xfffffffffffffff8;
      psVar27 = (short *)(param_3 + 0x10);
      iVar30 = 0;
      iVar31 = 0;
      iVar32 = 0;
      iVar33 = 0;
      lVar25 = uVar26 << 1;
      iVar35 = 0;
      iVar36 = 0;
      iVar37 = 0;
      iVar38 = 0;
      uVar28 = uVar26;
      do {
        psVar29 = psVar27 + -8;
        sVar39 = *psVar27;
        psVar8 = psVar27 + 1;
        psVar9 = psVar27 + 2;
        psVar10 = psVar27 + 3;
        psVar11 = psVar27 + 4;
        psVar12 = psVar27 + 5;
        psVar13 = psVar27 + 6;
        psVar14 = psVar27 + 7;
        psVar21 = psVar27 + -7;
        psVar20 = psVar27 + -6;
        psVar15 = psVar27 + -5;
        psVar16 = psVar27 + -4;
        psVar17 = psVar27 + -3;
        psVar18 = psVar27 + -2;
        psVar19 = psVar27 + -1;
        uVar28 = uVar28 - 8;
        psVar27 = psVar27 + 0x10;
        auVar2._4_4_ = -uVar34;
        auVar2._0_4_ = -uVar34;
        auVar2._8_4_ = -uVar34;
        auVar2._12_4_ = -uVar34;
        auVar4._4_4_ = (int)*psVar10 * (int)*psVar10 + (int)*psVar9 * (int)*psVar9;
        auVar4._0_4_ = (int)*psVar8 * (int)*psVar8 + (int)sVar39 * (int)sVar39;
        auVar4._8_4_ = (int)*psVar12 * (int)*psVar12 + (int)*psVar11 * (int)*psVar11;
        auVar4._12_4_ = (int)*psVar14 * (int)*psVar14 + (int)*psVar13 * (int)*psVar13;
        auVar40 = NEON_ushl(auVar4,auVar2,4);
        auVar3._4_4_ = -uVar34;
        auVar3._0_4_ = -uVar34;
        auVar3._8_4_ = -uVar34;
        auVar3._12_4_ = -uVar34;
        auVar6._4_4_ = (int)*psVar15 * (int)*psVar15 + (int)*psVar20 * (int)*psVar20;
        auVar6._0_4_ = (int)*psVar21 * (int)*psVar21 + (int)*psVar29 * (int)*psVar29;
        auVar6._8_4_ = (int)*psVar17 * (int)*psVar17 + (int)*psVar16 * (int)*psVar16;
        auVar6._12_4_ = (int)*psVar19 * (int)*psVar19 + (int)*psVar18 * (int)*psVar18;
        auVar41 = NEON_ushl(auVar6,auVar3,4);
        iVar35 = auVar40._0_4_ + iVar35;
        iVar36 = auVar40._4_4_ + iVar36;
        iVar37 = auVar40._8_4_ + iVar37;
        iVar38 = auVar40._12_4_ + iVar38;
        iVar30 = auVar41._0_4_ + iVar30;
        iVar31 = auVar41._4_4_ + iVar31;
        iVar32 = auVar41._8_4_ + iVar32;
        iVar33 = auVar41._12_4_ + iVar33;
      } while (uVar28 != 0);
      iVar30 = iVar35 + iVar30 + iVar36 + iVar31 + iVar37 + iVar32 + iVar38 + iVar33;
      if (uVar1 != uVar26) goto LAB_00eebbbc;
    }
    uVar22 = param_4 & 0xfffffffe;
    if ((int)param_4 <= (int)uVar22) goto LAB_00eebc00;
  }
  iVar31 = (int)*(short *)(param_3 + (ulong)uVar22 * 2);
  iVar30 = ((uint)(iVar31 * iVar31) >> (ulong)(uVar34 & 0x1f)) + iVar30;
LAB_00eebc00:
  *param_2 = uVar34;
  *param_1 = iVar30;
  return;
}

