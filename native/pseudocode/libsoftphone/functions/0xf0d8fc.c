// rea decompile_all
// name: FUN_00f0d8fc
// address: 0xf0d8fc
// body: available
// range: 0xf0d8fc-0xf0d99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f0d8fc(long param_1,uint param_2)

{
  long lVar1;
  float *pfVar2;
  uint uVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  
  if ((int)param_2 < 4) {
    uVar3 = 0;
    dVar5 = 0.0;
    if ((int)param_2 < 1) goto LAB_00f0d99c;
  }
  else {
    lVar1 = 0;
    dVar5 = 0.0;
    puVar4 = (undefined8 *)(param_1 + 8);
    do {
      lVar1 = lVar1 + 4;
      dVar7 = (double)(float)*puVar4;
      dVar8 = (double)(float)((ulong)*puVar4 >> 0x20);
      dVar5 = dVar5 + (double)*(float *)(puVar4 + -1) * (double)*(float *)(puVar4 + -1) +
                      (double)*(float *)((long)puVar4 + -4) * (double)*(float *)((long)puVar4 + -4)
                      + dVar7 * dVar7 + dVar8 * dVar8;
      puVar4 = puVar4 + 2;
    } while (lVar1 < (int)(param_2 - 3));
    uVar3 = param_2 & 0xfffffffc;
    if ((int)param_2 <= (int)uVar3) goto LAB_00f0d99c;
  }
  lVar1 = (ulong)param_2 - (ulong)uVar3;
  pfVar2 = (float *)(param_1 + (ulong)uVar3 * 4);
  do {
    lVar1 = lVar1 + -1;
    dVar5 = dVar5 + (double)*pfVar2 * (double)*pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (lVar1 != 0);
LAB_00f0d99c:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = dVar5;
  return auVar6;
}

