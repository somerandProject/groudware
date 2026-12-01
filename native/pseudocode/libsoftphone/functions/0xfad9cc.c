// rea decompile_all
// name: WebRtcSpl_ScaleVectorWithSat
// address: 0xfad9cc
// body: available
// range: 0xfad9cc-0xfadab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_ScaleVectorWithSat
               (short *param_1,short *param_2,short param_3,ulong param_4,short param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  short *psVar6;
  short *psVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (param_4 != 0) {
    iVar1 = (int)param_3;
    uVar2 = (uint)param_5;
    if ((param_4 < 8) || ((param_2 < param_1 + param_4 && (param_1 < param_2 + param_4)))) {
      uVar8 = 0;
      psVar6 = param_2;
      psVar7 = param_1;
    }
    else {
      uVar8 = param_4 & 0xfffffffffffffff8;
      psVar6 = param_2 + uVar8;
      psVar7 = param_1 + uVar8;
      uVar11 = uVar8;
      do {
        uVar11 = uVar11 - 8;
        auVar12._0_4_ = iVar1 * *param_1;
        auVar12._4_4_ = iVar1 * param_1[1];
        auVar12._8_4_ = iVar1 * param_1[2];
        auVar12._12_4_ = iVar1 * param_1[3];
        auVar15._0_4_ = iVar1 * param_1[4];
        auVar15._4_4_ = iVar1 * param_1[5];
        auVar15._8_4_ = iVar1 * param_1[6];
        auVar15._12_4_ = iVar1 * param_1[7];
        auVar16._4_4_ = -uVar2;
        auVar16._0_4_ = -uVar2;
        auVar16._8_4_ = -uVar2;
        auVar16._12_4_ = -uVar2;
        auVar13 = NEON_sshl(auVar12,auVar16,4);
        auVar3._4_4_ = -uVar2;
        auVar3._0_4_ = -uVar2;
        auVar3._8_4_ = -uVar2;
        auVar3._12_4_ = -uVar2;
        auVar16 = NEON_sshl(auVar15,auVar3,4);
        auVar14._8_4_ = 0xffff8000;
        auVar14._0_8_ = 0xffff8000ffff8000;
        auVar14._12_4_ = 0xffff8000;
        auVar14 = NEON_smax(auVar13,auVar14,4);
        auVar13._8_4_ = 0xffff8000;
        auVar13._0_8_ = 0xffff8000ffff8000;
        auVar13._12_4_ = 0xffff8000;
        auVar13 = NEON_smax(auVar16,auVar13,4);
        auVar4._8_4_ = 0x7fff;
        auVar4._0_8_ = 0x7fff00007fff;
        auVar4._12_4_ = 0x7fff;
        auVar14 = NEON_smin(auVar14,auVar4,4);
        auVar5._8_4_ = 0x7fff;
        auVar5._0_8_ = 0x7fff00007fff;
        auVar5._12_4_ = 0x7fff;
        auVar13 = NEON_smin(auVar13,auVar5,4);
        param_2[4] = auVar13._0_2_;
        param_2[5] = auVar13._4_2_;
        param_2[6] = auVar13._8_2_;
        param_2[7] = auVar13._12_2_;
        *param_2 = auVar14._0_2_;
        param_2[1] = auVar14._4_2_;
        param_2[2] = auVar14._8_2_;
        param_2[3] = auVar14._12_2_;
        param_1 = param_1 + 8;
        param_2 = param_2 + 8;
      } while (uVar11 != 0);
      if (uVar8 == param_4) {
        return;
      }
    }
    lVar9 = param_4 - uVar8;
    do {
      iVar10 = *psVar7 * iVar1 >> (uVar2 & 0x1f);
      if (iVar10 < -0x7fff) {
        iVar10 = -0x8000;
      }
      if (0x7ffe < iVar10) {
        iVar10 = 0x7fff;
      }
      lVar9 = lVar9 + -1;
      *psVar6 = (short)iVar10;
      psVar6 = psVar6 + 1;
      psVar7 = psVar7 + 1;
    } while (lVar9 != 0);
  }
  return;
}

