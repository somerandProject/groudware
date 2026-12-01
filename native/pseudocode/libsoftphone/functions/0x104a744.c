// rea decompile_all
// name: FUN_0104a744
// address: 0x104a744
// body: available
// range: 0x104a744-0x104a807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104a744(long *param_1,int param_2,ulong param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 - 1U < 8) {
    iVar3 = param_2 + param_4 + -1;
    iVar2 = iVar3;
    iVar1 = iVar3;
    switch(param_4) {
    case 8:
      iVar2 = param_2 + param_4 + -2;
      *(char *)(*param_1 + (long)iVar3) = (char)param_3;
      param_3 = param_3 >> 8;
    case 7:
      iVar1 = iVar2 + -1;
      *(char *)(*param_1 + (long)iVar2) = (char)param_3;
      param_3 = param_3 >> 8;
    case 6:
      iVar3 = iVar1 + -1;
      *(char *)(*param_1 + (long)iVar1) = (char)param_3;
      param_3 = param_3 >> 8;
    case 5:
      iVar2 = iVar3 + -1;
      *(char *)(*param_1 + (long)iVar3) = (char)param_3;
      param_3 = param_3 >> 8;
    case 4:
      iVar3 = iVar2 + -1;
      *(char *)(*param_1 + (long)iVar2) = (char)param_3;
      param_3 = param_3 >> 8;
    case 3:
      iVar2 = iVar3 + -1;
      *(char *)(*param_1 + (long)iVar3) = (char)param_3;
      param_3 = param_3 >> 8;
    case 2:
      iVar3 = iVar2 + -1;
      *(char *)(*param_1 + (long)iVar2) = (char)param_3;
      param_3 = param_3 >> 8;
    case 1:
      *(char *)(*param_1 + (long)iVar3) = (char)param_3;
    }
  }
  return;
}

