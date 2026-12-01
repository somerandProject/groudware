// rea decompile_all
// name: FUN_00a65b84
// address: 0xa65b84
// body: available
// range: 0xa65b84-0xa65c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a65b84(char *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *local_18;
  
  if ((*param_1 == '\0') && (**(char **)(param_1 + 8) != '\0')) {
    plVar4 = *(long **)(param_1 + 0x10);
    lVar1 = *(long *)(param_1 + 0x18);
    if (plVar4 != (long *)0x0) {
      *(int *)((long)plVar4 + 0xa4) = *(int *)((long)plVar4 + 0xa4) + 1;
    }
                    /* try { // try from 00a65c0c to 00a65c1b has its CatchHandler @ 00a65c7c */
    local_18 = plVar4;
    FUN_00a597cc(&local_18,lVar1 + 0x20,0,1);
    if (plVar4 != (long *)0x0) {
      if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00a65c30 to 00a65c37 has its CatchHandler @ 00a65c78 */
        FUN_0096ea60(plVar4);
      }
      iVar2 = *(int *)((long)plVar4 + 0xa4);
      iVar3 = iVar2 + -1;
      *(int *)((long)plVar4 + 0xa4) = iVar3;
      if (iVar3 == 0 || iVar2 < 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  plVar4 = *(long **)(param_1 + 0x10);
  if (plVar4 != (long *)0x0) {
    if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00a65bb8 to 00a65bbf has its CatchHandler @ 00a65c98 */
      FUN_0096ea60(plVar4);
    }
    iVar2 = *(int *)((long)plVar4 + 0xa4);
    iVar3 = iVar2 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar3;
    if (iVar3 == 0 || iVar2 < 1) {
                    /* WARNING: Could not recover jumptable at 0x00a65c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 8))(plVar4);
      return;
    }
  }
  return;
}

