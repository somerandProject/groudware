// rea decompile_all
// name: FUN_00714668
// address: 0x714668
// body: available
// range: 0x714668-0x714773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00714668(long param_1,long param_2)

{
  long *plVar1;
  long **pplVar2;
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
  long *local_38 [2];
  undefined8 local_28;
  
  plVar1 = *(long **)(param_1 + 0x28);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  plVar1 = *(long **)(param_2 + 0x28);
  uStack_70 = 0;
  local_68 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_80 = 0;
  if (plVar1 == (long *)0x0) {
    uStack_40 = 0;
    pplVar2 = local_38;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_41 = 0;
    uStack_50 = 0;
  }
  else {
    local_68 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_90);
    *(undefined8 *)(param_2 + 0x28) = 0;
    uStack_40 = 0;
    local_38[0] = (long *)0x0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    local_41 = 0;
    uStack_50 = 0;
    if (local_68 == (long *)0x0) goto LAB_00714714;
                    /* try { // try from 007146e8 to 007146ef has its CatchHandler @ 00714774 */
    local_38[0] = (long *)(**(code **)(*local_68 + 0x10))(local_68,&local_60);
    pplVar2 = &local_68;
  }
  *pplVar2 = (long *)0x0;
LAB_00714714:
                    /* try { // try from 00714714 to 0071471f has its CatchHandler @ 00714784 */
  FUN_00716400(&local_28,&local_60);
  if (local_38[0] != (long *)0x0) {
                    /* try { // try from 00714734 to 0071473b has its CatchHandler @ 00714780 */
    (**(code **)(*local_38[0] + 0x18))(local_38[0],&local_60);
    local_38[0] = (long *)0x0;
  }
  *(undefined8 *)(param_1 + 0x28) = local_28;
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00714754 to 0071475b has its CatchHandler @ 0071477c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
  }
  return param_1;
}

