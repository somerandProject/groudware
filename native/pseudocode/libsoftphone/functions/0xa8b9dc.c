// rea decompile_all
// name: FUN_00a8b9dc
// address: 0xa8b9dc
// body: available
// range: 0xa8b9dc-0xa8bb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8b9dc(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(long *)(param_1 + 0x1180) != 0) {
    plVar3 = (long *)*param_2;
    local_40 = param_3;
    uStack_38 = param_4;
    if (plVar3 == (long *)0x0) {
      uStack_48 = param_2[1];
      local_50 = (long *)0x0;
    }
    else {
      uStack_48 = param_2[1];
      iVar2 = *(int *)((long)plVar3 + 0xa4) + 3;
      *(int *)((long)plVar3 + 0xa4) = iVar2;
      local_50 = plVar3;
      if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00a8ba2c to 00a8ba33 has its CatchHandler @ 00a8bb10 */
        FUN_0096ea60(plVar3);
        iVar2 = *(int *)((long)plVar3 + 0xa4);
      }
      *(int *)((long)plVar3 + 0xa4) = iVar2 + -1;
      if (iVar2 + -1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
      if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00a8ba68 to 00a8ba6f has its CatchHandler @ 00a8bb0c */
        FUN_0096ea60(plVar3);
      }
      iVar2 = *(int *)((long)plVar3 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
                    /* try { // try from 00a8baac to 00a8bab3 has its CatchHandler @ 00a8bb14 */
    (**(code **)**(undefined8 **)(param_1 + 0x1180))(*(undefined8 **)(param_1 + 0x1180),&local_50);
    plVar3 = local_50;
    if (local_50 != (long *)0x0) {
      if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 00a8bacc to 00a8bad3 has its CatchHandler @ 00a8bb08 */
        FUN_0096ea60(local_50);
      }
      iVar2 = *(int *)((long)plVar3 + 0xa4);
      iVar1 = iVar2 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar1;
      if (iVar1 == 0 || iVar2 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return;
}

