// rea decompile_all
// name: FUN_00c2188c
// address: 0xc2188c
// body: available
// range: 0xc2188c-0xc21973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2188c(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_48 [6];
  
  lVar1 = param_2 + 8;
  iVar2 = FUN_008be8b4(lVar1);
  if (iVar2 == *(int *)(param_2 + 0x10)) {
    local_48[0] = 0;
                    /* try { // try from 00c218c8 to 00c218d7 has its CatchHandler @ 00c21978 */
    FUN_0094f478(lVar1,param_3,local_48);
                    /* try { // try from 00c218d8 to 00c218df has its CatchHandler @ 00c21974 */
    FUN_01096c14(local_48);
    iVar2 = FUN_008be8b4(lVar1,param_3);
    piVar3 = (int *)0x0;
    if (iVar2 != *(int *)(param_2 + 0x10)) {
      piVar3 = (int *)(*(long *)(param_2 + 8) + (long)iVar2 * 0x28 + 0x10);
    }
  }
  else {
    piVar3 = (int *)(*(long *)(param_2 + 8) + (long)iVar2 * 0x28 + 0x10);
  }
  if (*piVar3 != 1) {
    if (*piVar3 - 1U < 3) {
      FUN_01096c14(piVar3);
    }
    *piVar3 = 1;
    *(int **)(piVar3 + 2) = piVar3 + 5;
    piVar3[4] = 0;
    piVar3[5] = 0;
  }
  FUN_0121c350(param_1,piVar3 + 2,0,0x7fffffff);
  return;
}

