// rea decompile_all
// name: FUN_00bfc254
// address: 0xbfc254
// body: available
// range: 0xbfc254-0xbfc41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfc254(long param_1,ulong param_2)

{
  void *pvVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *local_60;
  long lStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  void *local_30;
  void *local_28;
  
  local_60 = (long *)CONCAT44(local_60._4_4_,*(undefined4 *)(*(long *)(param_1 + 600) + 4));
  FUN_00bfc0ac(&local_30,param_1 + 0x280,&local_60);
  if ((param_2 & 1) == 0) {
    uStack_40 = 0;
    local_38 = (long *)0x0;
    lStack_58 = 0;
    local_60 = (long *)0x0;
    uStack_48 = 0;
    local_41 = 0;
    uStack_50 = 0;
                    /* try { // try from 00bfc384 to 00bfc38b has its CatchHandler @ 00bfc460 */
    local_38 = (long *)(**(code **)(**(long **)(param_1 + 0x220) + 8))
                                 (*(long **)(param_1 + 0x220),&local_60);
    plVar5 = *(long **)(param_1 + 0x220);
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bfc3a4 to 00bfc3ab has its CatchHandler @ 00bfc428 */
      (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1f8);
      *(undefined8 *)(param_1 + 0x220) = 0;
    }
    local_28 = local_30;
    local_30 = (void *)0x0;
                    /* try { // try from 00bfc3c8 to 00bfc3d7 has its CatchHandler @ 00bfc440 */
    (**(code **)*local_38)(local_38,param_1,1,&local_28);
    pvVar1 = local_28;
    if (local_28 != (void *)0x0) {
      FUN_009ad53c(local_28);
      operator_delete(pvVar1);
    }
    if (local_38 != (long *)0x0) {
                    /* try { // try from 00bfc408 to 00bfc40f has its CatchHandler @ 00bfc420 */
      (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    }
  }
  else {
    FUN_0109b820(&local_60);
    plVar5 = local_60;
                    /* try { // try from 00bfc29c to 00bfc2a3 has its CatchHandler @ 00bfc484 */
    plVar2 = operator_new(0x60);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar3 = *(long **)(param_1 + 0x220);
    plVar2[8] = 0;
    *plVar2 = (long)&PTR_LAB_013de0d8;
    plVar2[4] = 0;
    plVar2[3] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    *(undefined8 *)((long)plVar2 + 0x37) = 0;
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00bfc2f0 to 00bfc2f3 has its CatchHandler @ 00bfc430 */
      lVar4 = (**(code **)(*plVar3 + 8))();
      plVar2[8] = lVar4;
    }
    pvVar1 = local_30;
    plVar2[9] = param_1;
    local_30 = (void *)0x0;
    *(undefined4 *)(plVar2 + 10) = 1;
    plVar2[0xb] = (long)pvVar1;
    plVar2[2] = lStack_58;
    plVar2[1] = (long)plVar5;
                    /* try { // try from 00bfc31c to 00bfc333 has its CatchHandler @ 00bfc464 */
    local_60 = plVar2;
    FUN_0130ac14(&local_60,0,0,0,0);
    if (local_60 != (long *)0x0) {
      (**(code **)(*local_60 + 8))();
    }
    plVar5 = *(long **)(param_1 + 0x1f0);
    if (plVar5 != (long *)0x0) {
                    /* try { // try from 00bfc35c to 00bfc35f has its CatchHandler @ 00bfc424 */
      (**(code **)(*plVar5 + 0x18))(plVar5,param_1 + 0x1c8);
      *(undefined8 *)(param_1 + 0x1f0) = 0;
    }
  }
  return;
}

