// rea decompile_all
// name: FUN_009a0460
// address: 0x9a0460
// body: available
// range: 0x9a0460-0x9a052b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_009a0460(long param_1)

{
  uint uVar1;
  undefined **local_80;
  long lStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined **local_50;
  long local_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined ***local_28;
  
  *(undefined4 *)(param_1 + 0x10) = 1;
  if (*(undefined8 **)(param_1 + 0xe0) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(param_1 + 0xe0))();
  }
  local_70 = 0;
  uStack_68 = 0;
  local_61 = 0;
  uStack_60 = 0;
  local_50 = &PTR_LAB_013d0500;
  local_28 = &local_50;
  local_80 = &PTR_LAB_013d0500;
  uStack_30 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_31 = 0;
                    /* try { // try from 009a04cc to 009a04df has its CatchHandler @ 009a0534 */
  lStack_78 = param_1;
  local_58 = (long *)&local_80;
  local_48 = param_1;
  uVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x18))(*(long **)(param_1 + 8),&local_50,0,0,0);
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 009a04f4 to 009a04fb has its CatchHandler @ 009a0530 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 009a050c to 009a0513 has its CatchHandler @ 009a052c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
  }
  return uVar1 & 1;
}

