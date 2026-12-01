// rea decompile_all
// name: FUN_0121ed24
// address: 0x121ed24
// body: available
// range: 0x121ed24-0x121ee33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0121ed24(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  FUN_0130ab68();
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
                    /* try { // try from 0121ed48 to 0121ed4b has its CatchHandler @ 0121ee88 */
  uVar1 = FUN_01236a90();
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  local_60 = &PTR_LAB_013f71d8;
  local_38 = &local_60;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  local_50 = &LAB_0121eea4;
  uStack_48 = 0;
  lStack_58 = param_1;
                    /* try { // try from 0121ed88 to 0121ed8f has its CatchHandler @ 0121ee70 */
  plVar2 = operator_new(0x48);
  *plVar2 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar2 + 1);
  plVar2[8] = 0;
  *plVar2 = (long)&PTR_LAB_013ccaa8;
  plVar2[4] = 0;
  plVar2[3] = 0;
  plVar2[6] = 0;
  plVar2[5] = 0;
  *(undefined8 *)((long)plVar2 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 0121eddc to 0121eddf has its CatchHandler @ 0121ee34 */
    lVar3 = (*(code *)(*local_38)[2])();
    plVar2[8] = lVar3;
  }
  plVar2[1] = (long)"/builds/master/acrobits/ali/src/ali_ticker.cpp";
  plVar2[2] = 0x100000002e;
                    /* try { // try from 0121edfc to 0121ee0b has its CatchHandler @ 0121ee48 */
  local_68 = plVar2;
  FUN_0109ee68((undefined8 *)(param_1 + 8),&local_68,100);
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  return;
}

