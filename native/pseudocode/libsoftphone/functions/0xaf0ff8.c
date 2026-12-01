// rea decompile_all
// name: FUN_00af0ff8
// address: 0xaf0ff8
// body: available
// range: 0xaf0ff8-0xaf10d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af0ff8(undefined8 *param_1,undefined8 *param_2,long *param_3,undefined8 param_4,
                 uint param_5)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *local_30;
  long *local_28;
  
  local_28 = (long *)*param_2;
  local_30 = (long *)*param_3;
  *param_2 = 0;
  if (local_30 != (long *)0x0) {
    *(int *)((long)local_30 + 0xa4) = *(int *)((long)local_30 + 0xa4) + 1;
  }
                    /* try { // try from 00af102c to 00af103f has its CatchHandler @ 00af10d8 */
  FUN_00af22a0(param_1,&local_28,&local_30,param_4,param_5 & 1);
  plVar3 = local_30;
  if (local_30 != (long *)0x0) {
    if ((int)local_30[0x14] - 1U < 2) {
                    /* try { // try from 00af1058 to 00af105f has its CatchHandler @ 00af10d4 */
      FUN_0096ea60(local_30);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 0x48))();
  }
  *param_1 = &PTR_FUN_013d8848;
  param_1[0x4f] = &PTR_LAB_013d8b08;
  param_1[0x78] = &PTR_LAB_013d8b68;
  param_1[0x98] = &PTR_LAB_013d8b90;
  param_1[0xa1] = &PTR_LAB_013d8bb0;
  return;
}

