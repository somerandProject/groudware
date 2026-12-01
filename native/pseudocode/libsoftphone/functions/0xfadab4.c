// rea decompile_all
// name: WebRtcSpl_ScaleAndAddVectors
// address: 0xfadab4
// body: available
// range: 0xfadab4-0xfadbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_ScaleAndAddVectors
               (short *param_1,short param_2,uint param_3,short *param_4,short param_5,uint param_6,
               short *param_7,ulong param_8)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  short *psVar4;
  short *psVar5;
  short *psVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  if (param_8 == 0) {
    return;
  }
  iVar1 = (int)param_2;
  iVar2 = (int)param_5;
  if (7 < param_8) {
    if ((param_1 + param_8 <= param_7 || param_7 + param_8 <= param_1) &&
       (param_4 + param_8 <= param_7 || param_7 + param_8 <= param_4)) {
      uVar7 = param_8 & 0xfffffffffffffff8;
      psVar4 = param_1;
      psVar5 = param_4;
      psVar6 = param_7;
      uVar9 = uVar7;
      do {
        uVar9 = uVar9 - 8;
        auVar10._0_4_ = iVar1 * psVar4[4];
        auVar10._4_4_ = iVar1 * psVar4[5];
        auVar10._8_4_ = iVar1 * psVar4[6];
        auVar10._12_4_ = iVar1 * psVar4[7];
        auVar14._0_4_ = iVar1 * *psVar4;
        auVar14._4_4_ = iVar1 * psVar4[1];
        auVar14._8_4_ = iVar1 * psVar4[2];
        auVar14._12_4_ = iVar1 * psVar4[3];
        auVar12._0_4_ = iVar2 * psVar5[4];
        auVar12._4_4_ = iVar2 * psVar5[5];
        auVar12._8_4_ = iVar2 * psVar5[6];
        auVar12._12_4_ = iVar2 * psVar5[7];
        auVar15._0_4_ = iVar2 * *psVar5;
        auVar15._4_4_ = iVar2 * psVar5[1];
        auVar15._8_4_ = iVar2 * psVar5[2];
        auVar15._12_4_ = iVar2 * psVar5[3];
        auVar11._4_4_ = -param_3;
        auVar11._0_4_ = -param_3;
        auVar11._8_4_ = -param_3;
        auVar11._12_4_ = -param_3;
        auVar14 = NEON_sshl(auVar14,auVar11,4);
        auVar13._4_4_ = -param_3;
        auVar13._0_4_ = -param_3;
        auVar13._8_4_ = -param_3;
        auVar13._12_4_ = -param_3;
        auVar11 = NEON_sshl(auVar10,auVar13,4);
        auVar16._4_4_ = -param_6;
        auVar16._0_4_ = -param_6;
        auVar16._8_4_ = -param_6;
        auVar16._12_4_ = -param_6;
        auVar16 = NEON_sshl(auVar15,auVar16,4);
        auVar3._4_4_ = -param_6;
        auVar3._0_4_ = -param_6;
        auVar3._8_4_ = -param_6;
        auVar3._12_4_ = -param_6;
        auVar13 = NEON_sshl(auVar12,auVar3,4);
        psVar6[4] = auVar13._0_2_ + auVar11._0_2_;
        psVar6[5] = auVar13._4_2_ + auVar11._4_2_;
        psVar6[6] = auVar13._8_2_ + auVar11._8_2_;
        psVar6[7] = auVar13._12_2_ + auVar11._12_2_;
        *psVar6 = auVar16._0_2_ + auVar14._0_2_;
        psVar6[1] = auVar16._4_2_ + auVar14._4_2_;
        psVar6[2] = auVar16._8_2_ + auVar14._8_2_;
        psVar6[3] = auVar16._12_2_ + auVar14._12_2_;
        psVar4 = psVar4 + 8;
        psVar5 = psVar5 + 8;
        psVar6 = psVar6 + 8;
      } while (uVar9 != 0);
      param_7 = param_7 + uVar7;
      param_4 = param_4 + uVar7;
      param_1 = param_1 + uVar7;
      if (uVar7 == param_8) {
        return;
      }
      goto LAB_00fadba8;
    }
  }
  uVar7 = 0;
LAB_00fadba8:
  lVar8 = param_8 - uVar7;
  do {
    lVar8 = lVar8 + -1;
    *param_7 = (short)(*param_4 * iVar2 >> (param_6 & 0x1f)) +
               (short)(*param_1 * iVar1 >> (param_3 & 0x1f));
    param_7 = param_7 + 1;
    param_4 = param_4 + 1;
    param_1 = param_1 + 1;
  } while (lVar8 != 0);
  return;
}

