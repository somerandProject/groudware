// rea decompile_all
// name: FUN_00fce1d8
// address: 0xfce1d8
// body: available
// range: 0xfce1d8-0xfce247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fce1d8(int param_1,uint *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  
  if (param_4 == (int *)0x0) {
    iVar6 = 0;
    iVar5 = 0;
  }
  else {
    iVar5 = *param_4;
    iVar6 = param_4[1];
  }
  puVar3 = (uint *)((long)param_2 + (long)param_3);
  if (param_1 == 0) {
    do {
      puVar4 = param_2 + 2;
      uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
      uVar2 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      iVar5 = iVar5 + iVar6 + (uVar1 >> 0x10 | uVar1 << 0x10);
      iVar6 = (uVar2 >> 0x10 | uVar2 << 0x10) + iVar6 + iVar5;
      param_2 = puVar4;
    } while (puVar4 < puVar3);
  }
  else {
    do {
      puVar4 = param_2 + 2;
      iVar5 = iVar5 + iVar6 + *param_2;
      iVar6 = param_2[1] + iVar6 + iVar5;
      param_2 = puVar4;
    } while (puVar4 < puVar3);
  }
  *param_5 = iVar5;
  param_5[1] = iVar6;
  return;
}

