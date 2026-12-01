// rea decompile_all
// name: FUN_00f07270
// address: 0xf07270
// body: available
// range: 0xf07270-0xf07357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f07270(undefined2 *param_1,short *param_2,int param_3)

{
  uint uVar1;
  undefined2 *puVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  short *psVar7;
  long lVar8;
  
  uVar5 = (uint)*param_2;
  uVar1 = (int)param_2[1] - uVar5;
  if (*param_2 < 2) {
    uVar5 = 1;
  }
  if ((int)uVar1 < 2) {
    uVar1 = 1;
  }
  uVar4 = 0;
  if (uVar5 != 0) {
    uVar4 = 0x20000 / uVar5;
  }
  uVar5 = 0;
  if (uVar1 != 0) {
    uVar5 = 0x20000 / uVar1;
  }
  uVar4 = uVar5 + uVar4;
  if (0x7ffe < uVar4) {
    uVar4 = 0x7fff;
  }
  *param_1 = (short)uVar4;
  lVar6 = (long)(param_3 + -1);
  if (2 < param_3) {
    lVar8 = 1;
    puVar2 = param_1;
    psVar3 = param_2;
    do {
      psVar7 = psVar3 + 2;
      lVar8 = lVar8 + 2;
      uVar1 = (int)*psVar7 - (int)psVar3[1];
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = 0x20000 / uVar1;
      }
      uVar5 = uVar4 + uVar5;
      if (0x7ffe < uVar5) {
        uVar5 = 0x7fff;
      }
      puVar2[1] = (short)uVar5;
      uVar1 = (int)psVar3[3] - (int)*psVar7;
      if ((int)uVar1 < 2) {
        uVar1 = 1;
      }
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = 0x20000 / uVar1;
      }
      uVar4 = uVar5 + uVar4;
      if (0x7ffe < uVar4) {
        uVar4 = 0x7fff;
      }
      puVar2[2] = (short)uVar4;
      puVar2 = puVar2 + 2;
      psVar3 = psVar7;
    } while (lVar8 < lVar6);
  }
  uVar1 = 0x8000 - (int)param_2[lVar6];
  if ((int)uVar1 < 2) {
    uVar1 = 1;
  }
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = 0x20000 / uVar1;
  }
  uVar4 = uVar4 + uVar5;
  if (0x7ffe < uVar4) {
    uVar4 = 0x7fff;
  }
  param_1[lVar6] = (short)uVar4;
  return;
}

