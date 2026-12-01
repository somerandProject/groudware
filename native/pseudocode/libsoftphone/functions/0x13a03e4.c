// rea decompile_all
// name: FUN_013a03e4
// address: 0x13a03e4
// body: available
// range: 0x13a03e4-0x13a05a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_013a03e4(undefined1 param_1 [16])

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar18;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar18 = param_1._8_8_;
  uVar11 = param_1._0_8_;
  uVar8 = uVar18 & 0x7fffffffffffffff;
  if (uVar8 + 0xc3ff000000000000 < uVar8 + 0xbc01000000000000) {
    uVar8 = uVar11 >> 0x3c | uVar18 << 4;
    if ((uVar11 & 0xfffffffffffffff) < 0x800000000000001) {
      uVar7 = uVar8 + 0x4000000000000000;
      if ((uVar11 & 0xfffffffffffffff) == 0x800000000000000) {
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar7 + (uVar11 >> 0x3c & 1) | uVar18 & 0x8000000000000000;
        return auVar14;
      }
      goto LAB_013a0430;
    }
    uVar7 = 0x4000000000000001;
  }
  else {
    bVar4 = uVar11 == 0;
    if (uVar8 != 0x7fff000000000000) {
      bVar4 = uVar8 < 0x7fff000000000000;
    }
    if (!bVar4) {
      auVar13._8_8_ = 0;
      auVar13._0_8_ =
           uVar11 >> 0x3c | (uVar18 & 0x7fffffffffff) << 4 | 0x7ff8000000000000 |
           uVar18 & 0x8000000000000000;
      return auVar13;
    }
    if (0x43feffffffffffff < uVar8) {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar18 & 0x8000000000000000 | 0x7ff0000000000000;
      return auVar15;
    }
    uVar3 = (ushort)(uVar8 >> 0x30);
    if (uVar3 < 0x3b91) {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar18 & 0x8000000000000000;
      return auVar16;
    }
    uVar1 = uVar3 - 0x3b81;
    uVar2 = 0x3c01 - uVar3;
    uVar7 = uVar18 & 0xffffffffffff | 0x1000000000000;
    uVar10 = uVar11 << ((ulong)uVar1 & 0x3f);
    uVar8 = uVar10;
    uVar5 = 0;
    if ((uVar1 & 0x40) == 0) {
      uVar8 = uVar7 << ((ulong)uVar1 & 0x3f) | (uVar11 >> 1) >> ((ulong)~uVar1 & 0x3f);
      uVar5 = uVar10;
    }
    uVar9 = uVar7 >> ((ulong)uVar2 & 0x3f);
    uVar10 = uVar9;
    uVar6 = 0;
    if ((uVar2 & 0x40) == 0) {
      uVar10 = (uVar7 << 1) << ((ulong)~uVar2 & 0x3f) | uVar11 >> ((ulong)uVar2 & 0x3f);
      uVar6 = uVar9;
    }
    uVar7 = uVar10 >> 0x3c | uVar6 << 4;
    uVar8 = uVar10 & 0xfffffffffffffff | (ulong)(uVar5 != 0 || uVar8 != 0);
    if (0x800000000000000 < uVar8) {
      auVar17._8_8_ = 0;
      auVar17._0_8_ = uVar7 + 1 | uVar18 & 0x8000000000000000;
      return auVar17;
    }
    if (uVar8 != 0x800000000000000) goto LAB_013a0430;
    uVar8 = uVar10 >> 0x3c & 1;
  }
  uVar7 = uVar8 + uVar7;
LAB_013a0430:
  auVar12._8_8_ = 0;
  auVar12._0_8_ = uVar7 | uVar18 & 0x8000000000000000;
  return auVar12;
}

