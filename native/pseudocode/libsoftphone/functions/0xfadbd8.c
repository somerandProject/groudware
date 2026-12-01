// rea decompile_all
// name: WebRtcSpl_ScaleAndAddVectorsWithRoundC
// address: 0xfadbd8
// body: available
// range: 0xfadbd8-0xfadd1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
WebRtcSpl_ScaleAndAddVectorsWithRoundC
          (short *param_1,short param_2,short *param_3,short param_4,uint param_5,short *param_6,
          ulong param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  short *psVar7;
  ulong uVar8;
  long lVar9;
  short *psVar10;
  short *psVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  if (((((int)param_5 < 0) || (param_1 == (short *)0x0)) || (param_3 == (short *)0x0)) ||
     ((param_6 == (short *)0x0 || (param_7 == 0)))) {
    return 0xffffffff;
  }
  uVar8 = 0;
  iVar2 = (int)param_2;
  iVar1 = (1 << (ulong)(param_5 & 0x1f)) >> 1;
  iVar3 = (int)param_4;
  if (7 < param_7) {
    if (param_6 < param_1 + param_7 && param_1 < param_6 + param_7) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      if (param_3 + param_7 <= param_6 || param_6 + param_7 <= param_3) {
        uVar8 = param_7 & 0xfffffffffffffff8;
        uVar6 = uVar8;
        psVar7 = param_6;
        psVar10 = param_3;
        psVar11 = param_1;
        do {
          auVar12._4_4_ = -param_5;
          auVar12._0_4_ = -param_5;
          auVar12._8_4_ = -param_5;
          auVar12._12_4_ = -param_5;
          auVar13._4_4_ = iVar1 + iVar2 * psVar11[1] + iVar3 * psVar10[1];
          auVar13._0_4_ = iVar1 + iVar2 * *psVar11 + iVar3 * *psVar10;
          auVar13._8_4_ = iVar1 + iVar2 * psVar11[2] + iVar3 * psVar10[2];
          auVar13._12_4_ = iVar1 + iVar2 * psVar11[3] + iVar3 * psVar10[3];
          auVar13 = NEON_sshl(auVar13,auVar12,4);
          auVar4._4_4_ = -param_5;
          auVar4._0_4_ = -param_5;
          auVar4._8_4_ = -param_5;
          auVar4._12_4_ = -param_5;
          auVar5._4_4_ = iVar1 + iVar2 * psVar11[5] + iVar3 * psVar10[5];
          auVar5._0_4_ = iVar1 + iVar2 * psVar11[4] + iVar3 * psVar10[4];
          auVar5._8_4_ = iVar1 + iVar2 * psVar11[6] + iVar3 * psVar10[6];
          auVar5._12_4_ = iVar1 + iVar2 * psVar11[7] + iVar3 * psVar10[7];
          auVar12 = NEON_sshl(auVar5,auVar4,4);
          uVar6 = uVar6 - 8;
          psVar7[4] = auVar12._0_2_;
          psVar7[5] = auVar12._4_2_;
          psVar7[6] = auVar12._8_2_;
          psVar7[7] = auVar12._12_2_;
          *psVar7 = auVar13._0_2_;
          psVar7[1] = auVar13._4_2_;
          psVar7[2] = auVar13._8_2_;
          psVar7[3] = auVar13._12_2_;
          psVar7 = psVar7 + 8;
          psVar10 = psVar10 + 8;
          psVar11 = psVar11 + 8;
        } while (uVar6 != 0);
        if (uVar8 == param_7) {
          return 0;
        }
      }
    }
  }
  lVar9 = param_7 - uVar8;
  psVar7 = param_1 + uVar8;
  psVar10 = param_3 + uVar8;
  psVar11 = param_6 + uVar8;
  do {
    lVar9 = lVar9 + -1;
    *psVar11 = (short)(iVar1 + *psVar7 * iVar2 + *psVar10 * iVar3 >> (param_5 & 0x1f));
    psVar7 = psVar7 + 1;
    psVar10 = psVar10 + 1;
    psVar11 = psVar11 + 1;
  } while (lVar9 != 0);
  return 0;
}

