// rea decompile_all
// name: FUN_0091fd38
// address: 0x91fd38
// body: available
// range: 0x91fd38-0x91fe57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0091fd38(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *local_38;
  long *local_18;
  
  local_38 = (long *)*param_2;
  plVar3 = *(long **)(param_1 + 0x38);
  if (local_38 != (long *)0x0) {
    *(int *)((long)local_38 + 0xa4) = *(int *)((long)local_38 + 0xa4) + 1;
  }
                    /* try { // try from 0091fd78 to 0091fd87 has its CatchHandler @ 0091fe74 */
  (**(code **)(*plVar3 + 0xe0))(plVar3,0,&local_38,0);
  plVar3 = local_38;
  if (local_38 != (long *)0x0) {
    if ((int)local_38[0x14] - 1U < 2) {
                    /* try { // try from 0091fda0 to 0091fda7 has its CatchHandler @ 0091fe5c */
      FUN_0096ea60(local_38);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0x30);
  if (puVar4 != (undefined8 *)0x0) {
    local_18 = (long *)*param_2;
    if (local_18 != (long *)0x0) {
      *(int *)((long)local_18 + 0xa4) = *(int *)((long)local_18 + 0xa4) + 1;
    }
                    /* try { // try from 0091fdf4 to 0091fe03 has its CatchHandler @ 0091fe60 */
    (**(code **)*puVar4)(puVar4,0,&local_18,0);
    plVar3 = local_18;
    if (local_18 != (long *)0x0) {
      if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 0091fe1c to 0091fe23 has its CatchHandler @ 0091fe58 */
        FUN_0096ea60(local_18);
      }
      iVar1 = *(int *)((long)plVar3 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return;
}

