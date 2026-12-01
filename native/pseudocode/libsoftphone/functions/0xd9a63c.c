// rea decompile_all
// name: FUN_00d9a63c
// address: 0xd9a63c
// body: available
// range: 0xd9a63c-0xd9a773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00d9a63c(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  
  iVar6 = param_2[9];
  uVar1 = param_2[10];
  iVar8 = param_2[0xc];
  uVar3 = iVar6 - param_2[0xb];
  *param_1 = *param_2;
  if (uVar3 == 0 || uVar3 < uVar1 - iVar8) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = ((uVar3 - (uVar1 - iVar8)) * 0x100) / uVar3;
    }
  }
  param_1[1] = uVar7;
  param_2[0xb] = iVar6;
  param_2[0xc] = uVar1;
  uVar3 = (iVar6 - param_2[8]) + 1;
  iVar8 = uVar3 - uVar1;
  if (0x7ffffe < iVar8 && uVar1 <= uVar3) {
    iVar8 = 0x7fffff;
  }
  param_1[2] = iVar8;
  dVar9 = *(double *)(param_2 + 0x10);
  iVar8 = param_2[0xd];
  param_1[3] = iVar6;
  param_1[4] = (int)dVar9;
  if (iVar8 == 0) {
    iVar6 = 0;
    param_1[5] = 0;
  }
  else {
    param_1[5] = (int)((ulong)*(undefined8 *)(param_2 + 0x12) >> 0x10);
    lVar5 = FUN_01236a90();
    lVar4 = (lVar5 - *(long *)(param_2 + 0x14)) / 1000000000;
    auVar2 = SEXT816((lVar4 * 1000000 +
                     (long)(((int)(lVar5 - *(long *)(param_2 + 0x14)) + (int)lVar4 * -1000000000) /
                           1000)) * 0x400) * SEXT816(0x431bde82d7b634db);
    iVar6 = (int)(auVar2._8_8_ >> 0xc) - (auVar2._12_4_ >> 0x1f);
  }
  param_1[6] = iVar6;
  return param_1;
}

