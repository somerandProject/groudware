// rea decompile_all
// name: FUN_0092c988
// address: 0x92c988
// body: available
// range: 0x92c988-0x92cabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092c988(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long local_70;
  long lStack_68;
  undefined **local_60;
  long lStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  long *local_18;
  
  lVar3 = *(long *)(param_1 + 0x510);
  if (lVar3 == 0) {
    if (*(char *)(param_1 + 0x53f) == '\0') {
      if (*(long **)(param_1 + 0x530) != (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x530) + 0x10))();
      }
      *(undefined8 *)(param_1 + 0x530) = 0xffffffffffffffff;
      *(undefined1 *)(param_1 + 0x53f) = 1;
    }
  }
  else {
    FUN_0109b820(&local_70);
    uStack_3c = 0;
    local_38 = &local_60;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013cdea8;
    uStack_48 = 1;
    local_50 = 0x278;
    lStack_58 = param_1;
                    /* try { // try from 0092c9e0 to 0092c9e7 has its CatchHandler @ 0092cafc */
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
    if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 0092ca34 to 0092ca37 has its CatchHandler @ 0092cabc */
      lVar2 = (*(code *)(*local_38)[2])();
      plVar1[8] = lVar2;
    }
    plVar1[2] = lStack_68;
    plVar1[1] = local_70;
                    /* try { // try from 0092ca48 to 0092ca53 has its CatchHandler @ 0092cad4 */
    local_18 = plVar1;
    FUN_00e729c8(lVar3,&local_18);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
    local_18 = (long *)0xffffffffffffffff;
    FUN_00e72c08(*(undefined8 *)(param_1 + 0x510));
  }
  return;
}

