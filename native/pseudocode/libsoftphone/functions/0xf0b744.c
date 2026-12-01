// rea decompile_all
// name: FUN_00f0b744
// address: 0xf0b744
// body: available
// range: 0xf0b744-0xf0b817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00f0b744(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  float *pfVar3;
  undefined8 *puVar4;
  long lVar5;
  float *pfVar6;
  double dVar7;
  undefined1 auVar8 [16];
  
  if ((int)param_3 < 4) {
    uVar1 = 0;
    dVar7 = 0.0;
    if ((int)param_3 < 1) goto LAB_00f0b814;
  }
  else {
    lVar2 = 0;
    pfVar3 = (float *)(param_2 + 4);
    dVar7 = 0.0;
    puVar4 = (undefined8 *)(param_1 + 8);
    do {
      lVar2 = lVar2 + 4;
      dVar7 = dVar7 + (double)*(float *)(puVar4 + -1) * (double)pfVar3[-1] +
                      (double)*(float *)((long)puVar4 + -4) * (double)*pfVar3 +
                      (double)(float)*puVar4 * (double)(float)*(undefined8 *)(pfVar3 + 1) +
                      (double)(float)((ulong)*puVar4 >> 0x20) *
                      (double)(float)((ulong)*(undefined8 *)(pfVar3 + 1) >> 0x20);
      pfVar3 = pfVar3 + 4;
      puVar4 = puVar4 + 2;
    } while (lVar2 < (int)(param_3 - 3));
    uVar1 = param_3 & 0xfffffffc;
    if ((int)param_3 <= (int)uVar1) goto LAB_00f0b814;
  }
  lVar5 = (ulong)uVar1 * 4;
  lVar2 = (ulong)param_3 - (ulong)uVar1;
  pfVar3 = (float *)(param_2 + lVar5);
  pfVar6 = (float *)(param_1 + lVar5);
  do {
    lVar2 = lVar2 + -1;
    dVar7 = dVar7 + (double)*pfVar6 * (double)*pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  } while (lVar2 != 0);
LAB_00f0b814:
  auVar8._8_8_ = 0;
  auVar8._0_8_ = dVar7;
  return auVar8;
}

