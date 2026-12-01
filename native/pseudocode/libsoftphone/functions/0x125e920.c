// rea decompile_all
// name: FUN_0125e920
// address: 0x125e920
// body: available
// range: 0x125e920-0x125eaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0125e920(ulong param_1,short param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  if ((param_1 & 0xffff) == 0) {
    return 0;
  }
  lVar2 = (long)param_2;
  uVar3 = -(param_1 >> 0xf & 1) & 0xfffffffffffe0000 | (param_1 & 0xffff) << 1;
  lVar1 = 0;
  if (lVar2 <= (long)uVar3) {
    lVar1 = lVar2;
  }
  lVar4 = (uVar3 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar4) {
    lVar1 = lVar2;
  }
  lVar5 = (lVar4 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar5) {
    lVar1 = lVar2;
  }
  lVar6 = (lVar5 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar6) {
    lVar1 = lVar2;
  }
  lVar7 = (lVar6 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar7) {
    lVar1 = lVar2;
  }
  lVar8 = (lVar7 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar8) {
    lVar1 = lVar2;
  }
  lVar9 = (lVar8 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar9) {
    lVar1 = lVar2;
  }
  lVar10 = (lVar9 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar10) {
    lVar1 = lVar2;
  }
  lVar11 = (lVar10 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar11) {
    lVar1 = lVar2;
  }
  lVar12 = (lVar11 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar12) {
    lVar1 = lVar2;
  }
  lVar13 = (lVar12 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar13) {
    lVar1 = lVar2;
  }
  lVar14 = (lVar13 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar14) {
    lVar1 = lVar2;
  }
  lVar15 = (lVar14 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar15) {
    lVar1 = lVar2;
  }
  lVar16 = (lVar15 - lVar1) * 2;
  lVar1 = 0;
  if (lVar2 <= lVar16) {
    lVar1 = lVar2;
  }
  return (uint)(lVar2 <= (lVar16 - lVar1) * 2) |
         ((uint)(lVar2 <= lVar15) << 1 |
          ((uint)(lVar2 <= lVar13) << 1 |
           ((uint)(lVar2 <= lVar11) << 1 |
            ((uint)(lVar2 <= lVar9) << 1 |
             ((uint)(lVar2 <= lVar7) << 1 |
              ((uint)(lVar2 <= lVar5) << 1 |
               ((uint)(lVar2 <= lVar4) | (uint)(lVar2 <= (long)uVar3) << 1) << 2 |
              (uint)(lVar2 <= lVar6)) << 2 | (uint)(lVar2 <= lVar8)) << 2 | (uint)(lVar2 <= lVar10))
            << 2 | (uint)(lVar2 <= lVar12)) << 2 | (uint)(lVar2 <= lVar14)) << 2 |
         (uint)(lVar2 <= lVar16)) << 1;
}

