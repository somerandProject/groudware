// rea decompile_all
// name: FUN_006d7e5c
// address: 0x6d7e5c
// body: available
// range: 0x6d7e5c-0x6d7f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d7e5c(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined1 auStack_78 [48];
  undefined8 *local_48;
  undefined1 auStack_38 [16];
  long *local_28;
  
  plVar3 = operator_new(0xa8);
                    /* try { // try from 006d7e7c to 006d7e83 has its CatchHandler @ 006d7f78 */
  FUN_0096d920(plVar3,3);
  *plVar3 = (long)&PTR_FUN_013b22b8;
  *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
  local_28 = plVar3;
                    /* try { // try from 006d7ea0 to 006d7eb3 has its CatchHandler @ 006d7f64 */
  FUN_012a1420(param_1,plVar3,&LAB_006d8570);
  *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
                    /* try { // try from 006d7ec4 to 006d7ecf has its CatchHandler @ 006d7f60 */
  FUN_01288a6c(auStack_78,plVar3 + 2,param_1);
                    /* try { // try from 006d7ed4 to 006d7edf has its CatchHandler @ 006d7f40 */
  FUN_0067e70c(param_1 + 0x28,auStack_78);
  local_48 = &DAT_013a97e0;
  FUN_0126cb58(auStack_38);
  if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006d7f04 to 006d7f0b has its CatchHandler @ 006d7f3c */
    FUN_0096ea60(plVar3);
  }
  iVar1 = *(int *)((long)plVar3 + 0xa4);
  iVar2 = iVar1 + -1;
  *(int *)((long)plVar3 + 0xa4) = iVar2;
  if (iVar2 == 0 || iVar1 < 1) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  return;
}

