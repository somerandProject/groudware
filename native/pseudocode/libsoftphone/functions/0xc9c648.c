// rea decompile_all
// name: FUN_00c9c648
// address: 0xc9c648
// body: available
// range: 0xc9c648-0xc9c71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c9c648(long param_1,ulong param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 200);
  uVar2 = *(uint *)(param_1 + 0x70);
  plVar1 = (long *)(param_1 + 0x68);
  if ((int)uVar2 < 1) {
    uVar5 = 0;
    if (uVar2 != 0) goto LAB_00c9c6c8;
  }
  else {
    uVar5 = 0;
    uVar6 = uVar2;
    do {
      uVar3 = uVar6 >> 1;
      if (*(ulong *)(*plVar1 + (long)(int)(uVar3 + uVar5) * 8) < param_2) {
        uVar5 = uVar3 + uVar5 + 1;
        uVar3 = uVar6 + ~uVar3;
      }
      uVar6 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar5 != uVar2) {
LAB_00c9c6c8:
      if (*(ulong *)(*plVar1 + (long)(int)uVar5 * 8) == param_2) goto LAB_00c9c708;
    }
  }
  if ((int)uVar2 < *(int *)(param_1 + 0x74)) {
                    /* try { // try from 00c9c6e4 to 00c9c707 has its CatchHandler @ 00c9c720 */
    FUN_00ca3bd4(plVar1,uVar5,0,param_2,1);
  }
  else {
    FUN_00ca4034(plVar1,uVar5,0,param_2,1);
  }
LAB_00c9c708:
                    /* try { // try from 00c9c70c to 00c9c70f has its CatchHandler @ 00c9c738 */
  iVar4 = pthread_mutex_unlock(local_28);
  return iVar4;
}

