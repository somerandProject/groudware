// rea decompile_all
// name: FUN_009a846c
// address: 0x9a846c
// body: available
// range: 0x9a846c-0x9a855f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a846c(long param_1,undefined4 param_2,undefined8 *param_3)

{
  void *pvVar1;
  long *plVar2;
  void *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  uStack_40 = 0;
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_50 = 0;
  local_38 = (long *)(**(code **)(**(long **)(param_1 + 0x170) + 8))
                               (*(long **)(param_1 + 0x170),&local_60);
  plVar2 = *(long **)(param_1 + 0x170);
  uStack_70 = 0;
  local_68 = 0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_80 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009a84dc to 009a84e3 has its CatchHandler @ 009a8564 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x170) = 0;
  }
  local_90 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 009a8508 to 009a8513 has its CatchHandler @ 009a8574 */
  (**(code **)*local_38)(local_38,param_1,param_2,&local_90);
  pvVar1 = local_90;
  if (local_90 != (void *)0x0) {
    FUN_009ad48c(local_90);
    operator_delete(pvVar1);
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 009a8544 to 009a854b has its CatchHandler @ 009a8560 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  return;
}

