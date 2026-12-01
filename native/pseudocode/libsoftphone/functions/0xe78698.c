// rea decompile_all
// name: FUN_00e78698
// address: 0xe78698
// body: available
// range: 0xe78698-0xe787d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e78698(long param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined **local_60;
  long lStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  long *local_18;
  
  lVar4 = *(long *)(param_1 + 0x378);
  if (lVar4 != 0) {
    FUN_0109f158(param_1 + 0x368);
  }
  plVar3 = (long *)*param_2;
  *param_2 = 0;
  plVar1 = *(long **)(param_1 + 0x378);
  *(long **)(param_1 + 0x378) = plVar3;
  if ((plVar1 != plVar3) && (plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((lVar4 == 0) && (lVar4 = *(long *)(param_1 + 0x358), lVar4 != 0)) {
    uStack_3c = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013e95c8;
    local_50 = &LAB_00e78824;
    uStack_48 = 0;
    lStack_58 = param_1;
    local_38 = (long *)&local_60;
                    /* try { // try from 00e78720 to 00e78727 has its CatchHandler @ 00e78810 */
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
    if (local_38 != (long *)0x0) {
                    /* try { // try from 00e78774 to 00e78777 has its CatchHandler @ 00e787d4 */
      lVar2 = (**(code **)(*local_38 + 0x10))();
      plVar1[8] = lVar2;
    }
    plVar1[1] = (long)"/builds/master/acrobits/siplib/src/Siphone.cpp";
    plVar1[2] = 0x9910000002e;
                    /* try { // try from 00e78794 to 00e7879f has its CatchHandler @ 00e787e4 */
    local_18 = plVar1;
    FUN_00ddb0d8(lVar4,&local_18);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
  }
  return param_1;
}

