// rea decompile_all
// name: FUN_0125b050
// address: 0x125b050
// body: available
// range: 0x125b050-0x125b10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125b050(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 float *param_4,int param_5,int param_6,long param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  auVar8._8_8_ = param_3._8_8_;
  iVar5 = 3;
  if (param_6 < 1) {
    iVar5 = 0;
  }
  lVar3 = -4;
  if (param_6 < 1) {
    lVar3 = 0;
  }
  lVar2 = (long)(iVar5 - param_6) * 4;
  lVar1 = (3 - (long)(iVar5 - param_6)) * 4;
  auVar8._0_4_ = *(undefined4 *)(&DAT_0141f7b8 + lVar2);
  auVar8._4_4_ = *(undefined4 *)(&DAT_0141f7c4 + lVar2);
  auVar6._0_4_ = *(undefined4 *)(&DAT_0141f7d0 + lVar2);
  auVar6._4_4_ = *(undefined4 *)(&DAT_0141f7dc + lVar2);
  auVar6._8_4_ = *(undefined4 *)(&DAT_0141f7e8 + lVar2);
  auVar6._12_4_ = *(undefined4 *)(&DAT_0141f7f4 + lVar2);
  auVar9._0_4_ = *(undefined4 *)(&DAT_0141f800 + lVar2);
  auVar9._4_4_ = *(undefined4 *)(&DAT_0141f80c + lVar2);
  auVar9._8_4_ = *(undefined4 *)(&DAT_0141f818 + lVar2);
  auVar9._12_4_ = *(undefined4 *)(&DAT_0141f824 + lVar2);
  fVar10 = *(float *)(&DAT_0141f7b8 + lVar1);
  fVar11 = *(float *)(&DAT_0141f7c4 + lVar1);
  fVar12 = *(float *)(&DAT_0141f7d0 + lVar1);
  fVar13 = *(float *)(&DAT_0141f7dc + lVar1);
  fVar14 = *(float *)(&DAT_0141f7e8 + lVar1);
  fVar15 = *(float *)(&DAT_0141f7f4 + lVar1);
  fVar16 = *(float *)(&DAT_0141f800 + lVar1);
  fVar17 = *(float *)(&DAT_0141f80c + lVar1);
  fVar18 = *(float *)(&DAT_0141f818 + lVar1);
  fVar19 = *(float *)(&DAT_0141f824 + lVar1);
  auVar7 = NEON_ext(auVar6,auVar6,8,1);
  auVar6 = NEON_ext(auVar9,auVar9,8,1);
  auVar6 = NEON_rev64(auVar6,4);
  auVar7 = NEON_rev64(auVar7,4);
  auVar8 = NEON_rev64(auVar8,4);
  pfVar4 = (float *)((long)param_4 + lVar3 + (long)-param_5 * 4);
  while( true ) {
    param_7 = param_7 + -1;
    if (param_7 < 0) break;
    *param_4 = fVar10 * pfVar4[1] + fVar14 * pfVar4[5] + fVar11 * pfVar4[2] + fVar15 * pfVar4[6] +
               fVar18 * pfVar4[9] +
               auVar6._0_4_ * pfVar4[-9] + auVar7._0_4_ * pfVar4[-5] +
               auVar6._4_4_ * pfVar4[-8] + auVar7._4_4_ * pfVar4[-4] + auVar8._0_4_ * pfVar4[-1] +
               fVar12 * pfVar4[3] + fVar16 * pfVar4[7] + fVar13 * pfVar4[4] + fVar17 * pfVar4[8] +
               fVar19 * pfVar4[10] +
               auVar6._8_4_ * pfVar4[-7] + auVar7._8_4_ * pfVar4[-3] +
               auVar6._12_4_ * pfVar4[-6] + auVar7._12_4_ * pfVar4[-2] + auVar8._4_4_ * *pfVar4;
    param_4 = param_4 + 1;
    pfVar4 = pfVar4 + 1;
  }
  return;
}

