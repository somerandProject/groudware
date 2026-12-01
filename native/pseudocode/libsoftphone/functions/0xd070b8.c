// rea decompile_all
// name: FUN_00d070b8
// address: 0xd070b8
// body: available
// range: 0xd070b8-0xd07157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00d070b8(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  
  uVar1 = *param_1;
  uVar3 = (ulong)uVar1;
  if (uVar1 == 0) {
    return ZEXT816(0);
  }
  dVar9 = 1.0 / ((double)(int)uVar1 * 65536.0);
  if (uVar1 == 1) {
    dVar7 = 0.0;
    uVar5 = 0;
  }
  else {
    uVar5 = uVar3 & 0xfffffffe;
    dVar7 = 0.0;
    uVar6 = uVar5;
    puVar2 = param_1;
    do {
      uVar6 = uVar6 - 2;
      dVar10 = (double)NEON_ucvtf((ulong)puVar2[1]);
      dVar11 = (double)NEON_ucvtf((ulong)puVar2[2]);
      dVar7 = dVar7 + dVar9 * dVar10 + dVar9 * dVar11;
      puVar2 = puVar2 + 2;
    } while (uVar6 != 0);
    if (uVar5 == uVar3) goto LAB_00d07154;
  }
  param_1 = param_1 + uVar5;
  lVar4 = uVar3 - uVar5;
  do {
    param_1 = param_1 + 1;
    lVar4 = lVar4 + -1;
    dVar7 = dVar7 + (double)*param_1 * dVar9;
  } while (lVar4 != 0);
LAB_00d07154:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = dVar7;
  return auVar8;
}

