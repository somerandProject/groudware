// rea decompile_all
// name: FUN_00c11e7c
// address: 0xc11e7c
// body: available
// range: 0xc11e7c-0xc11f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c11e7c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 *param_5,undefined4 *param_6,long param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  
  pvVar3 = operator_new(0x78);
  uVar1 = *param_5;
  local_58 = (long *)0x0;
  plVar4 = *(long **)(param_7 + 0x28);
  uVar2 = *param_6;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00c11ee4 to 00c11eeb has its CatchHandler @ 00c11f4c */
    local_58 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_80);
  }
                    /* try { // try from 00c11ef0 to 00c11f0b has its CatchHandler @ 00c11f54 */
  FUN_00c09984(pvVar3,param_3,param_4,uVar1,uVar2,&local_80);
  *param_1 = pvVar3;
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00c11f20 to 00c11f27 has its CatchHandler @ 00c11f48 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
  }
  return;
}

