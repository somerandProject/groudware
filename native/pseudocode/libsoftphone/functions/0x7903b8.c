// rea decompile_all
// name: FUN_007903b8
// address: 0x7903b8
// body: available
// range: 0x7903b8-0x79045f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_007903b8(undefined8 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *local_18;
  
  lVar3 = FUN_00c52b58();
  plVar5 = *(long **)(lVar3 + 0x60);
  uVar1 = FUN_012c860c(param_1);
                    /* try { // try from 007903e4 to 007903eb has its CatchHandler @ 00790490 */
  puVar4 = operator_new(0x18);
  *(undefined4 *)(puVar4 + 2) = uVar1;
  *puVar4 = &PTR_LAB_013bbf70;
  local_18 = puVar4 + 1;
  *local_18 = (long)&PTR_LAB_013bbfc0;
                    /* try { // try from 00790414 to 00790423 has its CatchHandler @ 00790464 */
  uVar2 = (**(code **)(*plVar5 + 0x10))(plVar5,&local_18,param_2 & 1);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  local_18 = (long *)0xffffffffffffffff;
                    /* try { // try from 00790444 to 0079044b has its CatchHandler @ 00790460 */
  FUN_012339fc(0xffffffff);
  return uVar2 & 1;
}

