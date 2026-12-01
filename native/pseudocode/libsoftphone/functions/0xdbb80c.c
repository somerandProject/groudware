// rea decompile_all
// name: FUN_00dbb80c
// address: 0xdbb80c
// body: available
// range: 0xdbb80c-0xdbb93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbb80c(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined1 auStack_318 [728];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    FUN_00dbb174(*param_1 + (long)(int)param_2 * 0x2d8,param_4);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    FUN_00dbb174(auStack_318,param_4);
    lVar2 = *param_1 + (long)(int)param_1[1] * 0x2d8;
                    /* try { // try from 00dbb880 to 00dbb883 has its CatchHandler @ 00dbb93c */
    FUN_00dbb174(lVar2,lVar2 + -0x2d8);
    lVar2 = param_1[1];
    iVar1 = (int)lVar2 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar4 = (int)lVar2 + ~param_2;
      iVar1 = iVar1 - (param_2 + 1);
      if (iVar1 <= iVar4) {
        iVar4 = iVar1;
      }
      if (iVar4 != 0) {
        lVar2 = *param_1 + ((long)iVar4 + (long)(int)(param_2 + 1)) * 0x2d8;
        lVar3 = *param_1 + ((long)(int)param_2 + (long)iVar4) * 0x2d8;
        do {
                    /* try { // try from 00dbb8e4 to 00dbb8ef has its CatchHandler @ 00dbb940 */
          lVar3 = lVar3 + -0x2d8;
          lVar2 = lVar2 + -0x2d8;
          FUN_00dbb9fc(lVar2,lVar3);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
                    /* try { // try from 00dbb914 to 00dbb91b has its CatchHandler @ 00dbb93c */
    FUN_00dbb9fc(*param_1 + (long)(int)param_2 * 0x2d8,auStack_318);
    FUN_00dabf84(auStack_318);
  }
  return;
}

