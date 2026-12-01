// rea decompile_all
// name: WebRtcSpl_VectorBitShiftW32
// address: 0xfad670
// body: available
// range: 0xfad670-0xfad7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_VectorBitShiftW32(int *param_1,ulong param_2,int *param_3,short param_4)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  int *piVar6;
  ulong uVar7;
  undefined1 (*pauVar8) [16];
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  uVar2 = (uint)param_4;
  if ((int)uVar2 < 1) {
    if (param_2 != 0) {
      uVar2 = -uVar2;
      if ((param_2 < 8) || ((param_1 < param_3 + param_2 && (param_3 < param_1 + param_2)))) {
        uVar5 = param_2;
        piVar6 = param_1;
      }
      else {
        uVar7 = param_2 & 0xfffffffffffffff8;
        pauVar8 = (undefined1 (*) [16])(param_3 + 4);
        uVar5 = param_2 - uVar7;
        piVar6 = param_1 + uVar7;
        param_3 = param_3 + uVar7;
        param_1 = param_1 + 4;
        uVar9 = uVar7;
        do {
          pauVar1 = pauVar8 + -1;
          auVar3 = *pauVar8;
          pauVar8 = pauVar8 + 2;
          uVar9 = uVar9 - 8;
          auVar11._4_4_ = uVar2;
          auVar11._0_4_ = uVar2;
          auVar11._8_4_ = uVar2;
          auVar11._12_4_ = uVar2;
          auVar11 = NEON_ushl(*pauVar1,auVar11,4);
          auVar10._4_4_ = uVar2;
          auVar10._0_4_ = uVar2;
          auVar10._8_4_ = uVar2;
          auVar10._12_4_ = uVar2;
          auVar10 = NEON_ushl(auVar3,auVar10,4);
          *(long *)(param_1 + -2) = auVar11._8_8_;
          *(long *)(param_1 + -4) = auVar11._0_8_;
          *(long *)(param_1 + 2) = auVar10._8_8_;
          *(long *)param_1 = auVar10._0_8_;
          param_1 = param_1 + 8;
        } while (uVar9 != 0);
        if (uVar7 == param_2) {
          return;
        }
      }
      do {
        uVar5 = uVar5 - 1;
        *piVar6 = *param_3 << (ulong)(uVar2 & 0x1f);
        param_3 = param_3 + 1;
        piVar6 = piVar6 + 1;
      } while (uVar5 != 0);
    }
  }
  else if (param_2 != 0) {
    uVar5 = param_2;
    if (param_2 < 8) {
    }
    else if ((param_3 + param_2 <= param_1) || (param_1 + param_2 <= param_3)) {
      uVar7 = param_2 & 0xfffffffffffffff8;
      pauVar8 = (undefined1 (*) [16])(param_3 + 4);
      piVar6 = param_1 + 4;
      uVar5 = param_2 - uVar7;
      param_1 = param_1 + uVar7;
      param_3 = param_3 + uVar7;
      uVar9 = uVar7;
      do {
        pauVar1 = pauVar8 + -1;
        auVar11 = *pauVar8;
        pauVar8 = pauVar8 + 2;
        uVar9 = uVar9 - 8;
        auVar3._4_4_ = -uVar2;
        auVar3._0_4_ = -uVar2;
        auVar3._8_4_ = -uVar2;
        auVar3._12_4_ = -uVar2;
        auVar10 = NEON_sshl(*pauVar1,auVar3,4);
        auVar4._4_4_ = -uVar2;
        auVar4._0_4_ = -uVar2;
        auVar4._8_4_ = -uVar2;
        auVar4._12_4_ = -uVar2;
        auVar11 = NEON_sshl(auVar11,auVar4,4);
        *(long *)(piVar6 + -2) = auVar10._8_8_;
        *(long *)(piVar6 + -4) = auVar10._0_8_;
        *(long *)(piVar6 + 2) = auVar11._8_8_;
        *(long *)piVar6 = auVar11._0_8_;
        piVar6 = piVar6 + 8;
      } while (uVar9 != 0);
      if (uVar7 == param_2) {
        return;
      }
    }
    do {
      uVar5 = uVar5 - 1;
      *param_1 = *param_3 >> (uVar2 & 0x1f);
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (uVar5 != 0);
  }
  return;
}

