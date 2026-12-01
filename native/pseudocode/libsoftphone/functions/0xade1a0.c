// rea decompile_all
// name: FUN_00ade1a0
// address: 0xade1a0
// body: available
// range: 0xade1a0-0xade2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_00ade1a0(long param_1,undefined8 *param_2)

{
  int iVar1;
  long *plVar2;
  undefined *puVar3;
  undefined1 auStack_40 [16];
  undefined8 local_30;
  undefined4 local_28;
  
  if (((DAT_0145c1a0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0145c1a0), iVar1 != 0)) {
                    /* try { // try from 00ade26c to 00ade277 has its CatchHandler @ 00ade2a4 */
    FUN_0090283c(&DAT_0145c178);
    __cxa_atexit(FUN_0090285c,&DAT_0145c178,&PTR_LOOP_013a9710);
    __cxa_guard_release(&DAT_0145c1a0);
  }
  local_30 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00ade1e8 to 00ade1f3 has its CatchHandler @ 00ade2c0 */
  iVar1 = FUN_00805740((long *)(param_1 + 1000),auStack_40);
                    /* try { // try from 00ade21c to 00ade22f has its CatchHandler @ 00ade2bc */
  if (((iVar1 == *(int *)(param_1 + 0x3f0)) ||
      (plVar2 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar1 * 0x18 + 0x10),
      plVar2 == (long *)0x0)) ||
     (plVar2 = (long *)(**(code **)(*plVar2 + 0xf8))(), plVar2 == (long *)0x0)) {
    puVar3 = &DAT_0145c178;
  }
  else {
    puVar3 = (undefined *)(**(code **)(*plVar2 + 0x18))();
  }
  FUN_0121c4d4(auStack_40);
  return puVar3;
}

