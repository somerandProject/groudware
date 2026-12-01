// rea decompile_all
// name: FUN_009e1f58
// address: 0x9e1f58
// body: available
// range: 0x9e1f58-0x9e2027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_009e1f58(undefined8 *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  long *plVar2;
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,param_2 + 0x24);
  iVar1 = *(int *)(param_2 + 0x18);
  *param_1 = 0;
  if (iVar1 == 0) {
                    /* try { // try from 009e1fa4 to 009e1fe7 has its CatchHandler @ 009e202c */
    plVar2 = operator_new(0x10);
    *plVar2 = 0;
    plVar2[1] = 0;
  }
  else {
    iVar1 = iVar1 + -1;
    plVar2 = *(long **)(*(long *)(param_2 + 0x10) + (long)iVar1 * 8);
    *(int *)(param_2 + 0x18) = iVar1;
  }
  *param_1 = plVar2;
  FUN_009e3f30(plVar2,param_3);
  if ((int)plVar2[1] < 1) {
    if ((int)plVar2[1] < 0) {
      FUN_009e3f30(plVar2,0);
      iVar1 = (int)plVar2[1];
      *(undefined4 *)(plVar2 + 1) = 0;
      if (iVar1 != 0) {
        memset((void *)(*plVar2 + (long)iVar1 * 2),0,
               -(ulong)((uint)-iVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)(uint)-iVar1 << 1);
      }
    }
  }
  else {
    *(undefined4 *)(plVar2 + 1) = 0;
  }
                    /* try { // try from 009e2010 to 009e2013 has its CatchHandler @ 009e2028 */
  iVar1 = pthread_mutex_unlock(local_38);
  return iVar1;
}

