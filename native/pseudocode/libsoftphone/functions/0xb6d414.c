// rea decompile_all
// name: FUN_00b6d414
// address: 0xb6d414
// body: available
// range: 0xb6d414-0xb6d4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b6d414(undefined8 *param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  int *piVar4;
  pthread_mutex_t *local_38;
  
  FUN_0132b0e0(&local_38,param_1 + 1);
  if (0 < (int)param_2[1]) {
    iVar1 = 0;
    do {
      piVar4 = *(int **)(*param_2 + (long)iVar1 * 8);
      if (*(long *)(piVar4 + 2) != 0) {
                    /* try { // try from 00b6d478 to 00b6d49b has its CatchHandler @ 00b6d4e0 */
        plVar2 = (long *)FUN_00906be0(*param_1);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0xa0))();
          uVar3 = FUN_00902a14();
          if ((uVar3 & 1) == 0) goto LAB_00b6d49c;
        }
        FUN_00b6e67c(piVar4);
      }
LAB_00b6d49c:
      if (*piVar4 == 5) {
                    /* try { // try from 00b6d4a8 to 00b6d4b7 has its CatchHandler @ 00b6d4dc */
        FUN_00b6d4f8(param_2,iVar1,1);
      }
      else {
        iVar1 = iVar1 + 1;
      }
    } while (iVar1 < (int)param_2[1]);
  }
                    /* try { // try from 00b6d4c0 to 00b6d4c3 has its CatchHandler @ 00b6d4d8 */
  iVar1 = pthread_mutex_unlock(local_38);
  return iVar1;
}

