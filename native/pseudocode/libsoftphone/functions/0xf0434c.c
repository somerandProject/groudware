// rea decompile_all
// name: FUN_00f0434c
// address: 0xf0434c
// body: available
// range: 0xf0434c-0xf04437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f0434c(int *param_1,undefined1 (*param_2) [16],short *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined1 auVar3 [16];
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  
  iVar6 = *param_1;
  if (param_4 == 8) {
    uVar12 = *(undefined8 *)(param_2[1] + 4);
    uVar11 = *(undefined8 *)(*param_2 + 0xc);
    auVar8._4_4_ = iVar6;
    auVar8._0_4_ = iVar6;
    auVar8._8_4_ = iVar6;
    auVar8._12_4_ = iVar6;
    auVar8 = NEON_ext(auVar8,*param_2,0xc,1);
    lVar13 = (long)auVar8._0_4_ * (long)(int)*param_3 + (long)auVar8._8_4_ * (long)(int)param_3[2] +
             (long)(int)uVar11 * (long)(int)param_3[4] + (long)(int)uVar12 * (long)(int)param_3[6];
    lVar14 = (long)auVar8._4_4_ * (long)(int)param_3[1] +
             (long)auVar8._12_4_ * (long)(int)param_3[3] +
             (long)(int)((ulong)uVar11 >> 0x20) * (long)(int)param_3[5] +
             (long)(int)((ulong)uVar12 >> 0x20) * (long)(int)param_3[7];
    auVar10._8_8_ = lVar14;
    auVar10._0_8_ = lVar13;
    auVar3._8_8_ = lVar14;
    auVar3._0_8_ = lVar13;
    auVar10 = NEON_ext(auVar10,auVar3,8,1);
    uVar9 = NEON_srshr(auVar10._0_8_ + lVar13,0xf);
    *(long *)(*param_2 + 8) = auVar8._8_8_;
    *(long *)*param_2 = auVar8._0_8_;
    *(undefined8 *)(param_2[1] + 8) = uVar12;
    *(undefined8 *)param_2[1] = uVar11;
    return uVar9 & 0xffffffff;
  }
  iVar5 = *(int *)*param_2;
  *(int *)*param_2 = iVar6;
  iVar6 = (int)((ulong)((long)*param_3 * (long)iVar6) >> 0x10) + (param_4 >> 1);
  if (2 < param_4) {
    lVar13 = 0;
    do {
      iVar2 = *(int *)(*param_2 + lVar13 * 4 + 4);
      *(int *)(*param_2 + lVar13 * 4 + 4) = iVar5;
      sVar1 = param_3[lVar13 + 1];
      lVar7 = (long)iVar5;
      iVar5 = *(int *)(*param_2 + lVar13 * 4 + 8);
      *(int *)(*param_2 + lVar13 * 4 + 8) = iVar2;
      lVar4 = lVar13 + 2;
      lVar14 = lVar13 + 4;
      lVar13 = lVar13 + 2;
      iVar6 = iVar6 + (int)((ulong)(sVar1 * lVar7) >> 0x10) +
              (int)((ulong)((long)param_3[lVar4] * (long)iVar2) >> 0x10);
    } while (lVar14 < param_4);
  }
  *(int *)(*param_2 + (long)(param_4 + -1) * 4) = iVar5;
  return (ulong)(uint)((iVar6 + (int)((ulong)((long)param_3[param_4 + -1] * (long)iVar5) >> 0x10)) *
                      2);
}

