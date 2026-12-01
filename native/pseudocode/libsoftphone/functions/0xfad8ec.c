// rea decompile_all
// name: WebRtcSpl_ScaleVector
// address: 0xfad8ec
// body: available
// range: 0xfad8ec-0xfad9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_ScaleVector(short *param_1,short *param_2,short param_3,ulong param_4,short param_5)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  short sVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  ulong uVar19;
  long lVar20;
  short *psVar21;
  short *psVar22;
  ulong uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  
  if (param_4 != 0) {
    iVar2 = (int)param_3;
    uVar3 = (uint)param_5;
    if ((param_4 < 0x10) || ((param_2 < param_1 + param_4 && (param_1 < param_2 + param_4)))) {
      uVar19 = 0;
    }
    else {
      uVar19 = param_4 & 0xfffffffffffffff0;
      psVar21 = param_1 + 8;
      psVar22 = param_2 + 8;
      param_2 = param_2 + uVar19;
      param_1 = param_1 + uVar19;
      iVar24 = -uVar3;
      iVar25 = -uVar3;
      iVar26 = -uVar3;
      iVar27 = -uVar3;
      uVar23 = uVar19;
      do {
        psVar1 = psVar21 + -8;
        psVar4 = psVar21 + -7;
        psVar5 = psVar21 + -6;
        psVar6 = psVar21 + -5;
        psVar7 = psVar21 + -4;
        psVar8 = psVar21 + -3;
        psVar9 = psVar21 + -2;
        psVar10 = psVar21 + -1;
        sVar11 = *psVar21;
        psVar12 = psVar21 + 1;
        psVar13 = psVar21 + 2;
        psVar14 = psVar21 + 3;
        psVar15 = psVar21 + 4;
        psVar16 = psVar21 + 5;
        psVar17 = psVar21 + 6;
        psVar18 = psVar21 + 7;
        psVar21 = psVar21 + 0x10;
        uVar23 = uVar23 - 0x10;
        auVar28._0_4_ = iVar2 * *psVar1;
        auVar28._4_4_ = iVar2 * *psVar4;
        auVar28._8_4_ = iVar2 * *psVar5;
        auVar28._12_4_ = iVar2 * *psVar6;
        auVar30._0_4_ = iVar2 * sVar11;
        auVar30._4_4_ = iVar2 * *psVar12;
        auVar30._8_4_ = iVar2 * *psVar13;
        auVar30._12_4_ = iVar2 * *psVar14;
        auVar32._0_4_ = iVar2 * *psVar7;
        auVar32._4_4_ = iVar2 * *psVar8;
        auVar32._8_4_ = iVar2 * *psVar9;
        auVar32._12_4_ = iVar2 * *psVar10;
        auVar34._0_4_ = iVar2 * *psVar15;
        auVar34._4_4_ = iVar2 * *psVar16;
        auVar34._8_4_ = iVar2 * *psVar17;
        auVar34._12_4_ = iVar2 * *psVar18;
        auVar29._4_4_ = iVar25;
        auVar29._0_4_ = iVar24;
        auVar29._8_4_ = iVar26;
        auVar29._12_4_ = iVar27;
        auVar29 = NEON_sshl(auVar28,auVar29,4);
        auVar31._4_4_ = iVar25;
        auVar31._0_4_ = iVar24;
        auVar31._8_4_ = iVar26;
        auVar31._12_4_ = iVar27;
        auVar31 = NEON_sshl(auVar30,auVar31,4);
        auVar33._4_4_ = iVar25;
        auVar33._0_4_ = iVar24;
        auVar33._8_4_ = iVar26;
        auVar33._12_4_ = iVar27;
        auVar33 = NEON_sshl(auVar32,auVar33,4);
        auVar35._4_4_ = iVar25;
        auVar35._0_4_ = iVar24;
        auVar35._8_4_ = iVar26;
        auVar35._12_4_ = iVar27;
        auVar35 = NEON_sshl(auVar34,auVar35,4);
        psVar22[-4] = auVar33._0_2_;
        psVar22[-3] = auVar33._4_2_;
        psVar22[-2] = auVar33._8_2_;
        psVar22[-1] = auVar33._12_2_;
        psVar22[-8] = auVar29._0_2_;
        psVar22[-7] = auVar29._4_2_;
        psVar22[-6] = auVar29._8_2_;
        psVar22[-5] = auVar29._12_2_;
        psVar22[4] = auVar35._0_2_;
        psVar22[5] = auVar35._4_2_;
        psVar22[6] = auVar35._8_2_;
        psVar22[7] = auVar35._12_2_;
        *psVar22 = auVar31._0_2_;
        psVar22[1] = auVar31._4_2_;
        psVar22[2] = auVar31._8_2_;
        psVar22[3] = auVar31._12_2_;
        psVar22 = psVar22 + 0x10;
      } while (uVar23 != 0);
      if (uVar19 == param_4) {
        return;
      }
    }
    lVar20 = param_4 - uVar19;
    do {
      lVar20 = lVar20 + -1;
      *param_2 = (short)(*param_1 * iVar2 >> (uVar3 & 0x1f));
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (lVar20 != 0);
  }
  return;
}

