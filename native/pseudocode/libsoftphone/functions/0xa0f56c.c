// rea decompile_all
// name: FUN_00a0f56c
// address: 0xa0f56c
// body: available
// range: 0xa0f56c-0xa0f66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0f56c(long param_1)

{
  long *plVar1;
  long lVar2;
  long *local_68;
  long local_60;
  long lStack_58;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  if (*(long *)(param_1 + 0xae0) != 0) {
    FUN_0109b820(&local_60);
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013d2388;
    local_28 = &local_50;
    local_40 = &LAB_00a115ac;
    uStack_38 = 0;
    lStack_48 = param_1;
                    /* try { // try from 00a0f5c0 to 00a0f5c7 has its CatchHandler @ 00a0f6cc */
    plVar1 = operator_new(0x48);
    *plVar1 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar1 + 1);
    plVar1[8] = 0;
    *plVar1 = (long)&PTR_LAB_013ccaa8;
    plVar1[4] = 0;
    plVar1[3] = 0;
    plVar1[6] = 0;
    plVar1[5] = 0;
    *(undefined8 *)((long)plVar1 + 0x37) = 0;
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00a0f614 to 00a0f617 has its CatchHandler @ 00a0f670 */
      lVar2 = (*(code *)(*local_28)[2])();
      plVar1[8] = lVar2;
    }
    lVar2 = *(long *)(param_1 + 0xae0);
    plVar1[2] = lStack_58;
    plVar1[1] = local_60;
                    /* try { // try from 00a0f62c to 00a0f62f has its CatchHandler @ 00a0f6b4 */
    FUN_00dea724(*(undefined8 *)(lVar2 + 0x98));
                    /* try { // try from 00a0f63c to 00a0f643 has its CatchHandler @ 00a0f688 */
    local_68 = plVar1;
    FUN_00dea6f4(*(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98),&local_68);
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}

