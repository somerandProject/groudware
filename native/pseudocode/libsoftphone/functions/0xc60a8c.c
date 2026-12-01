// rea decompile_all
// name: FUN_00c60a8c
// address: 0xc60a8c
// body: available
// range: 0xc60a8c-0xc60b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c60a8c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  undefined ***local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined ***local_28;
  
  local_88 = (long *)&local_b0;
  local_28 = &local_50;
  local_40 = 0;
  uStack_38 = 0;
  local_58 = &local_80;
  local_50 = &PTR_LAB_013e11c8;
  local_80 = &PTR_LAB_013e11c8;
  uVar1 = param_1 + 7U & 0xfffffffffffffff8;
  local_31 = 0;
  uStack_30 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_61 = 0;
  uStack_60 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_91 = 0;
  uStack_90 = 0;
  local_b0 = &PTR_LAB_013e1208;
                    /* try { // try from 00c60af0 to 00c60b03 has its CatchHandler @ 00c60b78 */
  uStack_a8 = param_4;
  uStack_78 = param_3;
  uStack_48 = param_2;
  FUN_00c625f4(uVar1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00c60b14 to 00c60b1b has its CatchHandler @ 00c60b74 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00c60b30 to 00c60b37 has its CatchHandler @ 00c60b70 */
    (*(code *)(*local_58)[3])(local_58,&local_80);
    local_58 = (undefined ***)0x0;
  }
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00c60b4c to 00c60b53 has its CatchHandler @ 00c60b6c */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
  return uVar1;
}

