// rea decompile_all
// name: FUN_00b83290
// address: 0xb83290
// body: available
// range: 0xb83290-0xb8345f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b83290(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined ***pppuVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined **local_60;
  undefined1 *puStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  
  pppuVar2 = &local_90;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  puVar4 = param_1 + 2;
  param_1[3] = 0;
  *puVar4 = 0;
  puVar5 = param_1 + 7;
  param_1[8] = 0;
  *puVar5 = 0;
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  FUN_00b8a328();
  plVar1 = *(long **)(param_2 + 0x38);
  if (plVar1 == (long *)0x0) {
    uStack_70 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_71 = 0;
    local_90 = &PTR_LAB_013db660;
    uStack_88 = 0;
  }
  else {
    uStack_70 = 0;
    local_68 = (long *)0x0;
    uStack_88 = 0;
    local_90 = (undefined **)0x0;
    uStack_78 = 0;
    local_71 = 0;
    local_80 = 0;
                    /* try { // try from 00b832fc to 00b83303 has its CatchHandler @ 00b83478 */
    pppuVar2 = (undefined ***)(**(code **)(*plVar1 + 8))(plVar1,&local_90);
  }
  local_68 = (long *)pppuVar2;
  if (*(long **)(param_2 + 0x68) == (long *)0x0) {
    local_50 = 0;
    uStack_48 = 0;
    local_41 = 0;
    uStack_40 = 0;
    local_60 = &PTR_LAB_013db6a0;
    puStack_58 = &LAB_00b8a3c0;
    local_38 = &local_60;
  }
  else {
    uStack_40 = 0;
    local_38 = (undefined ***)0x0;
    puStack_58 = (undefined1 *)0x0;
    local_60 = (undefined **)0x0;
    uStack_48 = 0;
    local_41 = 0;
    local_50 = 0;
                    /* try { // try from 00b83350 to 00b83353 has its CatchHandler @ 00b83468 */
    local_38 = (undefined ***)(**(code **)(**(long **)(param_2 + 0x68) + 8))();
  }
  plVar1 = (long *)*puVar5;
  if (plVar1 != local_68) {
    if (plVar1 != (long *)0x0) {
                    /* try { // try from 00b83398 to 00b8340f has its CatchHandler @ 00b83480 */
      (**(code **)(*plVar1 + 0x18))(plVar1,puVar4);
      *puVar5 = 0;
    }
    if (local_68 != (long *)0x0) {
      uVar3 = (**(code **)(*local_68 + 0x10))(local_68,puVar4);
      *puVar5 = uVar3;
      local_68 = (long *)0x0;
    }
  }
  pppuVar2 = (undefined ***)param_1[0xd];
  if (pppuVar2 == local_38) {
    if (pppuVar2 == (undefined ***)0x0) goto LAB_00b83434;
                    /* try { // try from 00b8342c to 00b8342f has its CatchHandler @ 00b83460 */
    (*(code *)(*pppuVar2)[3])(pppuVar2,&local_60);
  }
  else {
    if (pppuVar2 != (undefined ***)0x0) {
      (*(code *)(*pppuVar2)[3])(pppuVar2,param_1 + 8);
      param_1[0xd] = 0;
    }
    if (local_38 == (undefined ***)0x0) goto LAB_00b83434;
    uVar3 = (*(code *)(*local_38)[2])(local_38,param_1 + 8);
    param_1[0xd] = uVar3;
  }
  local_38 = (undefined ***)0x0;
LAB_00b83434:
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00b83444 to 00b8344b has its CatchHandler @ 00b83464 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
  }
  return;
}

