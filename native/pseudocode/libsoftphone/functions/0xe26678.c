// rea decompile_all
// name: FUN_00e26678
// address: 0xe26678
// body: available
// range: 0xe26678-0xe2676b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e26678(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long *plVar2;
  undefined8 uVar3;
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
  void *local_28;
  
  local_28 = (void *)*param_2;
  *param_2 = 0;
  plVar2 = *(long **)(param_1 + 0x88);
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e266b8 to 00e266bf has its CatchHandler @ 00e2677c */
    local_38 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_60);
  }
  plVar2 = *(long **)(param_1 + 0xb8);
  uStack_70 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_71 = 0;
  uStack_80 = 0;
  local_68 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e266e4 to 00e266eb has its CatchHandler @ 00e26774 */
    local_68 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_90);
  }
                    /* try { // try from 00e266f0 to 00e26703 has its CatchHandler @ 00e26784 */
  uVar3 = FUN_0112f9d4(param_1,&local_28,&local_60,&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00e26718 to 00e2671f has its CatchHandler @ 00e26770 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00e26734 to 00e2673b has its CatchHandler @ 00e2676c */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  pvVar1 = local_28;
  if (local_28 != (void *)0x0) {
    FUN_0122c6f4(local_28);
    operator_delete(pvVar1);
  }
  return uVar3;
}

