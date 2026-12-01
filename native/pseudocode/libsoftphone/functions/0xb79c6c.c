// rea decompile_all
// name: FUN_00b79c6c
// address: 0xb79c6c
// body: available
// range: 0xb79c6c-0xb79e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b79c6c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined ***pppuVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined **local_d0;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined3 uStack_ac;
  long *local_a8;
  undefined **local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined ***local_78;
  undefined8 *local_70;
  undefined4 local_68;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013db3b0;
  local_70 = (undefined8 *)*param_3;
  local_68 = *(undefined4 *)(param_3 + 1);
                    /* try { // try from 00b79cc0 to 00b79ccb has its CatchHandler @ 00b79e84 */
  FUN_0121c414(param_1 + 5,&local_70);
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
                    /* try { // try from 00b79d0c to 00b79d0f has its CatchHandler @ 00b79e9c */
  lVar1 = FUN_00bb8808();
  pppuVar2 = *(undefined ****)(lVar1 + 0x170);
  uStack_7c = 0;
  uStack_80 = 0;
  local_a0 = &PTR_LAB_013db7b8;
  puStack_98 = param_1;
  uStack_88 = 1;
  local_90 = 0x18;
  local_78 = &local_a0;
  if (pppuVar2 != &local_a0) {
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00b79d58 to 00b79d83 has its CatchHandler @ 00b79e74 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,lVar1 + 0x148);
      *(undefined8 *)(lVar1 + 0x170) = 0;
      if (local_78 == (undefined ***)0x0) goto LAB_00b79da8;
    }
    uVar4 = (*(code *)(*local_78)[1])(local_78,lVar1 + 0x148);
    *(undefined8 *)(lVar1 + 0x170) = uVar4;
    pppuVar2 = local_78;
  }
  if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00b79d9c to 00b79da3 has its CatchHandler @ 00b79e70 */
    (*(code *)(*pppuVar2)[3])(pppuVar2,&local_a0);
    local_78 = (undefined ***)0x0;
  }
LAB_00b79da8:
                    /* try { // try from 00b79da8 to 00b79dab has its CatchHandler @ 00b79e9c */
  lVar1 = FUN_00bb83d4();
  uStack_ac = 0;
  uStack_b0 = 0;
  local_d0 = &PTR_LAB_013db7f8;
  uStack_b8 = 1;
  local_c0 = 0x20;
                    /* try { // try from 00b79ddc to 00b79e2b has its CatchHandler @ 00b79e8c */
  puStack_c8 = param_1;
  local_a8 = (long *)&local_d0;
  local_70 = param_1;
  lVar1 = FUN_00922110(lVar1 + 0x160,&local_70);
  plVar3 = *(long **)(lVar1 + 0x28);
  if (plVar3 != local_a8) {
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,lVar1);
      *(undefined8 *)(lVar1 + 0x28) = 0;
    }
    if (local_a8 == (long *)0x0) {
      return;
    }
    uVar4 = (**(code **)(*local_a8 + 8))(local_a8,lVar1);
    *(undefined8 *)(lVar1 + 0x28) = uVar4;
    plVar3 = local_a8;
  }
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b79e40 to 00b79e47 has its CatchHandler @ 00b79e6c */
    (**(code **)(*plVar3 + 0x18))(plVar3,&local_d0);
  }
  return;
}

