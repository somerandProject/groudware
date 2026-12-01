// rea decompile_all
// name: FUN_00a965f4
// address: 0xa965f4
// body: available
// range: 0xa965f4-0xa96713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a965f4(long param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long *local_68;
  undefined **local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long local_30;
  long lStack_28;
  
  if (*(long *)(param_1 + 0x38) != 0) {
    FUN_0130aca0();
  }
  uStack_3c = 0;
  local_38 = &local_60;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d5a50;
  uStack_48 = 1;
  local_50 = 0x10;
  lStack_58 = param_1;
  FUN_0109b820(&local_30);
                    /* try { // try from 00a9664c to 00a96653 has its CatchHandler @ 00a96750 */
  plVar1 = operator_new(0x50);
  *plVar1 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar1 + 1);
  plVar1[8] = 0;
  *plVar1 = (long)&PTR_LAB_013d5a90;
  plVar1[4] = 0;
  plVar1[3] = 0;
  plVar1[6] = 0;
  plVar1[5] = 0;
  *(undefined8 *)((long)plVar1 + 0x37) = 0;
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00a966a0 to 00a966a3 has its CatchHandler @ 00a96714 */
    lVar2 = (*(code *)(*local_38)[2])();
    plVar1[8] = lVar2;
  }
  lVar2 = *(long *)(param_1 + 8);
  *(undefined1 *)(plVar1 + 9) = 1;
  plVar1[2] = lStack_28;
  plVar1[1] = local_30;
                    /* try { // try from 00a966d4 to 00a966e7 has its CatchHandler @ 00a96724 */
  local_68 = plVar1;
  uVar3 = FUN_0130ac14(&local_68,(long)(*(int *)(*(long *)(lVar2 + 0x308) + 0x214) * 1000),2,param_1
                       ,0);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  if (local_68 != (long *)0x0) {
    (**(code **)(*local_68 + 8))();
  }
  return;
}

