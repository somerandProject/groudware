// rea decompile_all
// name: WebRtcSpl_MinValueW16C
// address: 0xfad2b4
// body: available
// range: 0xfad2b4-0xfad33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint WebRtcSpl_MinValueW16C(long param_1,ulong param_2)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  short *psVar8;
  ushort uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  if (param_2 == 0) {
    return 0x7fff;
  }
  if (param_2 < 0x10) {
    uVar5 = 0;
    uVar10 = 0x7fff;
  }
  else {
    uVar5 = param_2 & 0xfffffffffffffff0;
    pauVar4 = (undefined1 (*) [16])(param_1 + 0x10);
    auVar11._8_2_ = 0x7fff;
    auVar11._0_8_ = 0x7fff7fff7fff7fff;
    auVar11._10_2_ = 0x7fff;
    auVar11._12_2_ = 0x7fff;
    auVar11._14_2_ = 0x7fff;
    auVar12._8_2_ = 0x7fff;
    auVar12._0_8_ = 0x7fff7fff7fff7fff;
    auVar12._10_2_ = 0x7fff;
    auVar12._12_2_ = 0x7fff;
    auVar12._14_2_ = 0x7fff;
    uVar7 = uVar5;
    do {
      pauVar1 = pauVar4 + -1;
      auVar3 = *pauVar4;
      uVar7 = uVar7 - 0x10;
      pauVar4 = pauVar4 + 2;
      auVar11 = NEON_smin(*pauVar1,auVar11,2);
      auVar12 = NEON_smin(auVar3,auVar12,2);
    } while (uVar7 != 0);
    auVar11 = NEON_smin(auVar11,auVar12,2);
    uVar9 = NEON_sminv(auVar11,2);
    uVar10 = (uint)uVar9;
    if (uVar5 == param_2) {
      return uVar10;
    }
  }
  lVar6 = param_2 - uVar5;
  psVar8 = (short *)(param_1 + uVar5 * 2);
  do {
    uVar2 = (int)*psVar8;
    if ((short)uVar10 <= *psVar8) {
      uVar2 = uVar10;
    }
    lVar6 = lVar6 + -1;
    psVar8 = psVar8 + 1;
    uVar10 = uVar2;
  } while (lVar6 != 0);
  return uVar2;
}

