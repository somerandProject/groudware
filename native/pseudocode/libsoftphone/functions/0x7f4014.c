// rea decompile_all
// name: FUN_007f4014
// address: 0x7f4014
// body: available
// range: 0x7f4014-0x7f4177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_007f4014(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  plVar1 = (long *)(param_1 + 0x428);
  FUN_00b615f4(plVar1);
  plVar3 = *(long **)(param_2 + 0x28);
  uStack_a0 = 0;
  local_98 = (long *)0x0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_b0 = 0;
  if (plVar3 != (long *)0x0) {
    local_98 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_c0);
  }
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  local_68 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  local_38 = (long *)0x0;
  if (local_98 != (long *)0x0) {
                    /* try { // try from 007f4090 to 007f4097 has its CatchHandler @ 007f4190 */
    local_38 = (long *)(**(code **)(*local_98 + 8))(local_98,&local_60);
  }
                    /* try { // try from 007f409c to 007f40a7 has its CatchHandler @ 007f41b0 */
  FUN_007f4494(&local_90,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 007f40b8 to 007f40bf has its CatchHandler @ 007f418c */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  uStack_40 = 0;
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_50 = 0;
  if (local_68 != (long *)0x0) {
                    /* try { // try from 007f40e0 to 007f40e7 has its CatchHandler @ 007f4184 */
    local_38 = (long *)(**(code **)(*local_68 + 8))(local_68,&local_60);
  }
                    /* try { // try from 007f40f4 to 007f410b has its CatchHandler @ 007f4198 */
  uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_60,param_3,0,0);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 007f4120 to 007f4127 has its CatchHandler @ 007f4180 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 007f4138 to 007f413f has its CatchHandler @ 007f417c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  if (local_98 != (long *)0x0) {
                    /* try { // try from 007f4154 to 007f415b has its CatchHandler @ 007f4178 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
  }
  return uVar2 & 1;
}

