// rea decompile_all
// name: FUN_00f12540
// address: 0xf12540
// body: available
// range: 0xf12540-0xf125ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00f12540(long param_1,long param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  short *psVar6;
  ulong uVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 uVar24;
  
  if ((int)param_4 < 1) {
    return 0;
  }
  uVar2 = (ulong)param_4;
  if (param_4 < 8) {
    uVar4 = 0;
    iVar9 = 0;
  }
  else {
    uVar4 = uVar2 & 0xfffffff8;
    puVar1 = (undefined8 *)(param_1 + 8);
    puVar5 = (undefined8 *)(param_2 + 8);
    iVar9 = 0;
    iVar10 = 0;
    iVar11 = 0;
    iVar12 = 0;
    iVar13 = 0;
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    uVar7 = uVar4;
    do {
      uVar17 = puVar1[-1];
      uVar20 = *puVar1;
      uVar23 = puVar5[-1];
      uVar24 = *puVar5;
      puVar1 = puVar1 + 2;
      uVar7 = uVar7 - 8;
      puVar5 = puVar5 + 2;
      auVar18._0_4_ = (int)(short)uVar23 * (int)(short)uVar17;
      auVar18._4_4_ = (int)(short)((ulong)uVar23 >> 0x10) * (int)(short)((ulong)uVar17 >> 0x10);
      auVar18._8_4_ = (int)(short)((ulong)uVar23 >> 0x20) * (int)(short)((ulong)uVar17 >> 0x20);
      auVar18._12_4_ = (int)(short)((ulong)uVar23 >> 0x30) * (int)(short)((ulong)uVar17 >> 0x30);
      auVar21._0_4_ = (int)(short)uVar24 * (int)(short)uVar20;
      auVar21._4_4_ = (int)(short)((ulong)uVar24 >> 0x10) * (int)(short)((ulong)uVar20 >> 0x10);
      auVar21._8_4_ = (int)(short)((ulong)uVar24 >> 0x20) * (int)(short)((ulong)uVar20 >> 0x20);
      auVar21._12_4_ = (int)(short)((ulong)uVar24 >> 0x30) * (int)(short)((ulong)uVar20 >> 0x30);
      auVar19._4_4_ = -param_3;
      auVar19._0_4_ = -param_3;
      auVar19._8_4_ = -param_3;
      auVar19._12_4_ = -param_3;
      auVar19 = NEON_sshl(auVar18,auVar19,4);
      auVar22._4_4_ = -param_3;
      auVar22._0_4_ = -param_3;
      auVar22._8_4_ = -param_3;
      auVar22._12_4_ = -param_3;
      auVar22 = NEON_sshl(auVar21,auVar22,4);
      iVar9 = auVar19._0_4_ + iVar9;
      iVar10 = auVar19._4_4_ + iVar10;
      iVar11 = auVar19._8_4_ + iVar11;
      iVar12 = auVar19._12_4_ + iVar12;
      iVar13 = auVar22._0_4_ + iVar13;
      iVar14 = auVar22._4_4_ + iVar14;
      iVar15 = auVar22._8_4_ + iVar15;
      iVar16 = auVar22._12_4_ + iVar16;
    } while (uVar7 != 0);
    iVar9 = iVar13 + iVar9 + iVar14 + iVar10 + iVar15 + iVar11 + iVar16 + iVar12;
    if (uVar4 == uVar2) {
      return iVar9;
    }
  }
  lVar3 = uVar2 - uVar4;
  psVar6 = (short *)(param_2 + uVar4 * 2);
  psVar8 = (short *)(param_1 + uVar4 * 2);
  do {
    lVar3 = lVar3 + -1;
    iVar9 = ((int)*psVar6 * (int)*psVar8 >> (param_3 & 0x1f)) + iVar9;
    psVar6 = psVar6 + 1;
    psVar8 = psVar8 + 1;
  } while (lVar3 != 0);
  return iVar9;
}

