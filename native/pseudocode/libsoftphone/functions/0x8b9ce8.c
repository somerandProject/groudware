// rea decompile_all
// name: FUN_008b9ce8
// address: 0x8b9ce8
// body: available
// range: 0x8b9ce8-0x8b9da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008b9ce8(long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  local_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
  FUN_0121c688(&local_40);
  plVar1 = *(long **)(param_4 + 0x28);
  uStack_50 = 0;
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 008b9d44 to 008b9d4b has its CatchHandler @ 008b9dac */
    local_48 = (long *)(**(code **)(*plVar1 + 0x10))(plVar1,&local_70);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
                    /* try { // try from 008b9d5c to 008b9d6f has its CatchHandler @ 008b9db4 */
  (**(code **)*puVar2)(puVar2,&local_40,param_3,&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 008b9d80 to 008b9d87 has its CatchHandler @ 008b9da8 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  FUN_0121c4d4(&local_40);
  return;
}

