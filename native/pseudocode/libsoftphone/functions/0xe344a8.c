// rea decompile_all
// name: FUN_00e344a8
// address: 0xe344a8
// body: available
// range: 0xe344a8-0xe345af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e344a8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,long param_4,
                 long param_5)

{
  void *pvVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  void *local_38;
  
  local_38 = (void *)*param_3;
  local_48 = (long *)0x0;
  plVar2 = *(long **)(param_4 + 0x28);
  *param_3 = 0;
  uVar3 = *param_2;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e344f8 to 00e344ff has its CatchHandler @ 00e345c0 */
    local_48 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_70);
  }
  plVar2 = *(long **)(param_5 + 0x28);
  uStack_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_81 = 0;
  uStack_90 = 0;
  local_78 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00e34524 to 00e3452b has its CatchHandler @ 00e345b8 */
    local_78 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_a0);
  }
                    /* try { // try from 00e34530 to 00e3454b has its CatchHandler @ 00e345c8 */
  FUN_00e1b4d0(param_1,uVar3,param_2,&local_38,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00e3455c to 00e34563 has its CatchHandler @ 00e345b4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00e34578 to 00e3457f has its CatchHandler @ 00e345b0 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  pvVar1 = local_38;
  if (local_38 != (void *)0x0) {
    FUN_0122c6f4(local_38);
    operator_delete(pvVar1);
  }
  return;
}

