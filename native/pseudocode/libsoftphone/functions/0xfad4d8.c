// rea decompile_all
// name: WebRtcSpl_VectorBitShiftW16
// address: 0xfad4d8
// body: available
// range: 0xfad4d8-0xfad66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_VectorBitShiftW16(short *param_1,ulong param_2,short *param_3,short param_4)

{
  short *psVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  short sVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  ulong uVar22;
  short *psVar23;
  ulong uVar24;
  short *psVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  
  uVar2 = (uint)param_4;
  if ((int)uVar2 < 1) {
    if (param_2 != 0) {
      uVar2 = -uVar2;
      if ((param_2 < 0x10) || ((param_1 < param_3 + param_2 && (param_3 < param_1 + param_2)))) {
        uVar22 = param_2;
        psVar23 = param_1;
      }
      else {
        uVar24 = param_2 & 0xfffffffffffffff0;
        psVar25 = param_3 + 8;
        uVar22 = param_2 - uVar24;
        psVar23 = param_1 + uVar24;
        param_3 = param_3 + uVar24;
        param_1 = param_1 + 8;
        uVar26 = uVar24;
        do {
          psVar1 = psVar25 + -8;
          psVar7 = psVar25 + -7;
          psVar8 = psVar25 + -6;
          psVar9 = psVar25 + -5;
          psVar10 = psVar25 + -4;
          psVar11 = psVar25 + -3;
          psVar12 = psVar25 + -2;
          psVar13 = psVar25 + -1;
          sVar14 = *psVar25;
          psVar15 = psVar25 + 1;
          psVar16 = psVar25 + 2;
          psVar17 = psVar25 + 3;
          psVar18 = psVar25 + 4;
          psVar19 = psVar25 + 5;
          psVar20 = psVar25 + 6;
          psVar21 = psVar25 + 7;
          psVar25 = psVar25 + 0x10;
          uVar26 = uVar26 - 0x10;
          auVar39._0_4_ = (int)*psVar1;
          auVar39._4_4_ = (int)*psVar7;
          auVar39._8_4_ = (int)*psVar8;
          auVar39._12_4_ = (int)*psVar9;
          auVar42._0_4_ = (int)sVar14;
          auVar42._4_4_ = (int)*psVar15;
          auVar42._8_4_ = (int)*psVar16;
          auVar42._12_4_ = (int)*psVar17;
          auVar33._0_4_ = (int)*psVar10;
          auVar33._4_4_ = (int)*psVar11;
          auVar33._8_4_ = (int)*psVar12;
          auVar33._12_4_ = (int)*psVar13;
          auVar36._0_4_ = (int)*psVar18;
          auVar36._4_4_ = (int)*psVar19;
          auVar36._8_4_ = (int)*psVar20;
          auVar36._12_4_ = (int)*psVar21;
          auVar32._4_4_ = uVar2;
          auVar32._0_4_ = uVar2;
          auVar32._8_4_ = uVar2;
          auVar32._12_4_ = uVar2;
          auVar39 = NEON_ushl(auVar39,auVar32,4);
          auVar35._4_4_ = uVar2;
          auVar35._0_4_ = uVar2;
          auVar35._8_4_ = uVar2;
          auVar35._12_4_ = uVar2;
          auVar42 = NEON_ushl(auVar42,auVar35,4);
          auVar38._4_4_ = uVar2;
          auVar38._0_4_ = uVar2;
          auVar38._8_4_ = uVar2;
          auVar38._12_4_ = uVar2;
          auVar32 = NEON_ushl(auVar33,auVar38,4);
          auVar41._4_4_ = uVar2;
          auVar41._0_4_ = uVar2;
          auVar41._8_4_ = uVar2;
          auVar41._12_4_ = uVar2;
          auVar35 = NEON_ushl(auVar36,auVar41,4);
          param_1[-4] = auVar32._0_2_;
          param_1[-3] = auVar32._4_2_;
          param_1[-2] = auVar32._8_2_;
          param_1[-1] = auVar32._12_2_;
          param_1[-8] = auVar39._0_2_;
          param_1[-7] = auVar39._4_2_;
          param_1[-6] = auVar39._8_2_;
          param_1[-5] = auVar39._12_2_;
          param_1[4] = auVar35._0_2_;
          param_1[5] = auVar35._4_2_;
          param_1[6] = auVar35._8_2_;
          param_1[7] = auVar35._12_2_;
          *param_1 = auVar42._0_2_;
          param_1[1] = auVar42._4_2_;
          param_1[2] = auVar42._8_2_;
          param_1[3] = auVar42._12_2_;
          param_1 = param_1 + 0x10;
        } while (uVar26 != 0);
        if (uVar24 == param_2) {
          return;
        }
      }
      do {
        uVar22 = uVar22 - 1;
        *psVar23 = (short)((int)*param_3 << (ulong)(uVar2 & 0x1f));
        param_3 = param_3 + 1;
        psVar23 = psVar23 + 1;
      } while (uVar22 != 0);
    }
  }
  else if (param_2 != 0) {
    uVar22 = param_2;
    if (param_2 < 0x10) {
    }
    else if ((param_3 + param_2 <= param_1) || (param_1 + param_2 <= param_3)) {
      uVar24 = param_2 & 0xfffffffffffffff0;
      psVar23 = param_3 + 8;
      psVar25 = param_1 + 8;
      uVar22 = param_2 - uVar24;
      param_1 = param_1 + uVar24;
      param_3 = param_3 + uVar24;
      iVar27 = -uVar2;
      iVar28 = -uVar2;
      iVar29 = -uVar2;
      iVar30 = -uVar2;
      uVar26 = uVar24;
      do {
        psVar1 = psVar23 + -8;
        psVar7 = psVar23 + -7;
        psVar8 = psVar23 + -6;
        psVar9 = psVar23 + -5;
        psVar10 = psVar23 + -4;
        psVar11 = psVar23 + -3;
        psVar12 = psVar23 + -2;
        psVar13 = psVar23 + -1;
        sVar14 = *psVar23;
        psVar15 = psVar23 + 1;
        psVar16 = psVar23 + 2;
        psVar17 = psVar23 + 3;
        psVar18 = psVar23 + 4;
        psVar19 = psVar23 + 5;
        psVar20 = psVar23 + 6;
        psVar21 = psVar23 + 7;
        psVar23 = psVar23 + 0x10;
        uVar26 = uVar26 - 0x10;
        auVar37._0_4_ = (int)*psVar1;
        auVar37._4_4_ = (int)*psVar7;
        auVar37._8_4_ = (int)*psVar8;
        auVar37._12_4_ = (int)*psVar9;
        auVar40._0_4_ = (int)sVar14;
        auVar40._4_4_ = (int)*psVar15;
        auVar40._8_4_ = (int)*psVar16;
        auVar40._12_4_ = (int)*psVar17;
        auVar31._0_4_ = (int)*psVar10;
        auVar31._4_4_ = (int)*psVar11;
        auVar31._8_4_ = (int)*psVar12;
        auVar31._12_4_ = (int)*psVar13;
        auVar34._0_4_ = (int)*psVar18;
        auVar34._4_4_ = (int)*psVar19;
        auVar34._8_4_ = (int)*psVar20;
        auVar34._12_4_ = (int)*psVar21;
        auVar3._4_4_ = iVar28;
        auVar3._0_4_ = iVar27;
        auVar3._8_4_ = iVar29;
        auVar3._12_4_ = iVar30;
        auVar38 = NEON_sshl(auVar37,auVar3,4);
        auVar4._4_4_ = iVar28;
        auVar4._0_4_ = iVar27;
        auVar4._8_4_ = iVar29;
        auVar4._12_4_ = iVar30;
        auVar41 = NEON_sshl(auVar40,auVar4,4);
        auVar5._4_4_ = iVar28;
        auVar5._0_4_ = iVar27;
        auVar5._8_4_ = iVar29;
        auVar5._12_4_ = iVar30;
        auVar32 = NEON_sshl(auVar31,auVar5,4);
        auVar6._4_4_ = iVar28;
        auVar6._0_4_ = iVar27;
        auVar6._8_4_ = iVar29;
        auVar6._12_4_ = iVar30;
        auVar35 = NEON_sshl(auVar34,auVar6,4);
        psVar25[-4] = auVar32._0_2_;
        psVar25[-3] = auVar32._4_2_;
        psVar25[-2] = auVar32._8_2_;
        psVar25[-1] = auVar32._12_2_;
        psVar25[-8] = auVar38._0_2_;
        psVar25[-7] = auVar38._4_2_;
        psVar25[-6] = auVar38._8_2_;
        psVar25[-5] = auVar38._12_2_;
        psVar25[4] = auVar35._0_2_;
        psVar25[5] = auVar35._4_2_;
        psVar25[6] = auVar35._8_2_;
        psVar25[7] = auVar35._12_2_;
        *psVar25 = auVar41._0_2_;
        psVar25[1] = auVar41._4_2_;
        psVar25[2] = auVar41._8_2_;
        psVar25[3] = auVar41._12_2_;
        psVar25 = psVar25 + 0x10;
      } while (uVar26 != 0);
      if (uVar24 == param_2) {
        return;
      }
    }
    do {
      uVar22 = uVar22 - 1;
      *param_1 = (short)((int)*param_3 >> (uVar2 & 0x1f));
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (uVar22 != 0);
  }
  return;
}

