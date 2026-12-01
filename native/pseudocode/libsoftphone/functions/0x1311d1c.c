// rea decompile_all
// name: FUN_01311d1c
// address: 0x1311d1c
// body: available
// range: 0x1311d1c-0x1311de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01311d1c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  pthread_mutex_t *local_28;
  
  if ((*(char *)(param_1 + 0x48) == '\0') &&
     (uVar3 = FUN_0132bbcc(param_1 + 0x38), (uVar3 & 1) != 0)) {
    FUN_0132b0e0(&local_28,param_1);
    lVar7 = *(long *)(param_1 + 0x68);
    plVar6 = (long *)*param_2;
    *param_2 = 0;
    plVar8 = *(long **)(lVar7 + 8);
                    /* try { // try from 01311d6c to 01311d6f has its CatchHandler @ 01311dec */
    plVar4 = (long *)FUN_01219e6c(param_1 + 0x50);
    if (plVar4 == (long *)0x0) {
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x70);
      plVar1 = plVar4;
      if (plVar8 != (long *)0x0) {
        plVar1 = plVar8;
      }
      *plVar4 = lVar7;
      plVar4[2] = (long)plVar6;
      plVar4[1] = (long)plVar1;
      *(long **)(lVar7 + 8) = plVar4;
      plVar6 = (long *)plVar4[1];
      *(int *)(param_1 + 0x70) = iVar2 + 1;
      *plVar6 = (long)plVar4;
    }
                    /* try { // try from 01311dd4 to 01311dd7 has its CatchHandler @ 01311de8 */
    pthread_mutex_unlock(local_28);
    FUN_0132bac0(param_1 + 0x28);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

