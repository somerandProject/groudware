// rea decompile_all
// name: FUN_00ac82d8
// address: 0xac82d8
// body: available
// range: 0xac82d8-0xac83f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac82d8(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  long local_60;
  long lStack_58;
  undefined **local_50;
  long *plStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  lVar1 = (**(code **)(*param_1 + 0x10))();
  if (lVar1 == 0) {
    local_68 = 0x3f;
    local_70 = "AgentWithPush::subscribeForIncomingSipMessage - mSiphone null!\n";
    FUN_00c30fe4(&local_70);
  }
  else {
    FUN_0109b820(&local_60);
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013d6e20;
    local_28 = &local_50;
    local_40 = &LAB_00ac7fc4;
    uStack_38 = 0;
    plStack_48 = param_1;
                    /* try { // try from 00ac8338 to 00ac833f has its CatchHandler @ 00ac8438 */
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
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00ac838c to 00ac838f has its CatchHandler @ 00ac83f8 */
      lVar3 = (*(code *)(*local_28)[2])();
      plVar2[8] = lVar3;
    }
    plVar2[2] = lStack_58;
    plVar2[1] = local_60;
                    /* try { // try from 00ac83a0 to 00ac83ab has its CatchHandler @ 00ac8410 */
    local_78 = plVar2;
    FUN_00e813c0(lVar1,&local_78);
    if (local_78 != (long *)0x0) {
      (**(code **)(*local_78 + 8))();
    }
  }
  return;
}

