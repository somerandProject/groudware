// rea decompile_all
// name: FUN_00bade88
// address: 0xbade88
// body: available
// range: 0xbade88-0xbadfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bade88(long param_1)

{
  long *plVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  long *local_58;
  long local_50;
  long lStack_48;
  long *local_28;
  
  *(undefined1 *)(param_1 + 0x970) = 1;
  Rtp::Bridge::Controller::applicationDidBecomeActive();
  FUN_00b8089c(*(undefined8 *)(param_1 + 0x728));
  *(undefined1 *)(param_1 + 0x980) = 1;
  FUN_0109b820(&local_50);
  plVar1 = operator_new(0x20);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[2] = lStack_48;
  plVar1[3] = param_1;
  *plVar1 = (long)&PTR_LAB_013dc788;
  plVar1[1] = local_50;
                    /* try { // try from 00badf04 to 00badf13 has its CatchHandler @ 00badfd8 */
  local_28 = plVar1;
  FUN_0109ed60(param_1 + 0x9b0,&local_28,0x32);
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  local_28 = (long *)0xffffffffffffffff;
  FUN_00ad6cac(*(undefined8 *)(param_1 + 0x7e0));
  local_68 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
                    /* try { // try from 00badf4c to 00badf57 has its CatchHandler @ 00badfc4 */
  FUN_00adf30c(&local_58,*(undefined8 *)(param_1 + 0x7e0),&local_90);
  if (local_58 != (long *)0x0) {
    (**(code **)(*local_58 + 8))();
  }
  local_58 = (long *)0xffffffffffffffff;
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00badf84 to 00badf8b has its CatchHandler @ 00badfc0 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  FUN_00ae07b0(*(undefined8 *)(param_1 + 0x7e0));
  (**(code **)(**(long **)(param_1 + 0x788) + 0xd8))();
  return;
}

