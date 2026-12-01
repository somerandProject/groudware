// rea decompile_all
// name: FUN_00a52e50
// address: 0xa52e50
// body: available
// range: 0xa52e50-0xa52f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a52e50(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined7 uStack_50;
  undefined1 uStack_49;
  undefined7 uStack_48;
  long *local_40;
  undefined8 local_38;
  
  uVar4 = *param_1;
  uVar1 = param_1[1];
  plVar2 = (long *)param_1[7];
  local_88 = (long *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
  if (plVar2 != (long *)0x0) {
    local_88 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_b0);
    param_1[7] = 0;
  }
  plVar2 = local_88;
  uVar5 = param_1[8];
  local_80 = uVar5;
                    /* try { // try from 00a52eb8 to 00a52ebf has its CatchHandler @ 00a52fe0 */
  puVar3 = operator_new(0x50);
  local_40 = (long *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_58 = 0;
  uStack_49 = 0;
  uStack_48 = 0;
  local_78 = uVar4;
  uStack_70 = uVar1;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a52ef4 to 00a52efb has its CatchHandler @ 00a52fd0 */
    local_40 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_68);
    local_88 = (long *)0x0;
    uVar5 = local_80;
  }
  puVar3[2] = uStack_70;
  puVar3[4] = 0;
  puVar3[3] = 0;
  *puVar3 = &PTR_LAB_013d3ef8;
  puVar3[1] = local_78;
  puVar3[6] = 0;
  puVar3[5] = 0;
  *(undefined8 *)((long)puVar3 + 0x37) = 0;
  puVar3[8] = 0;
  if (local_40 == (long *)0x0) {
    puVar3[9] = uVar5;
  }
  else {
    local_38 = uVar5;
                    /* try { // try from 00a52f4c to 00a52f4f has its CatchHandler @ 00a52fa0 */
    uVar4 = (**(code **)(*local_40 + 0x10))();
    puVar3[8] = uVar4;
    puVar3[9] = local_38;
    if (local_88 != (long *)0x0) {
                    /* try { // try from 00a52f74 to 00a52f77 has its CatchHandler @ 00a52f9c */
      (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    }
  }
  return puVar3;
}

