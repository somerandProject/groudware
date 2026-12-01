// rea decompile_all
// name: FUN_00a52970
// address: 0xa52970
// body: available
// range: 0xa52970-0xa52a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00a52970(undefined8 *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  uVar4 = *param_1;
  uVar1 = param_1[1];
  plVar2 = (long *)param_1[7];
  local_68 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  if (plVar2 != (long *)0x0) {
    local_68 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_90);
    param_1[7] = 0;
  }
                    /* try { // try from 00a529cc to 00a529d3 has its CatchHandler @ 00a52ad8 */
  plVar2 = local_68;
  puVar3 = operator_new(0x48);
  local_28 = (long *)0x0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  local_31 = 0;
  uStack_30 = 0;
  local_60 = uVar4;
  uStack_58 = uVar1;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00a52a04 to 00a52a0b has its CatchHandler @ 00a52ac8 */
    local_28 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_50);
    local_68 = (long *)0x0;
  }
  puVar3[2] = uStack_58;
  puVar3[6] = 0;
  puVar3[5] = 0;
  puVar3[4] = 0;
  puVar3[3] = 0;
  *puVar3 = &PTR_LAB_013d3e78;
  puVar3[1] = local_60;
  *(undefined8 *)((long)puVar3 + 0x37) = 0;
  puVar3[8] = 0;
  if (local_28 != (long *)0x0) {
                    /* try { // try from 00a52a54 to 00a52a57 has its CatchHandler @ 00a52a98 */
    uVar4 = (**(code **)(*local_28 + 0x10))();
    puVar3[8] = uVar4;
    if (local_68 != (long *)0x0) {
                    /* try { // try from 00a52a78 to 00a52a7b has its CatchHandler @ 00a52a94 */
      (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    }
  }
  return puVar3;
}

