// rea decompile_all
// name: FUN_00b91a6c
// address: 0xb91a6c
// body: available
// range: 0xb91a6c-0xb91b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b91a6c(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long *local_28;
  
  plVar1 = *(long **)(param_3 + 0x28);
  uStack_30 = 0;
  local_28 = (long *)0x0;
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_31 = 0;
  uStack_40 = 0;
  if (plVar1 == (long *)0x0) {
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    *(undefined8 *)((long)param_1 + 0x2f) = 0;
    param_1[7] = 0;
    *param_1 = &PTR_LAB_013dbbf0;
    param_1[1] = param_2;
  }
  else {
    local_28 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_50);
    param_1[7] = 0;
    *param_1 = &PTR_LAB_013dbbf0;
    param_1[1] = param_2;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    *(undefined8 *)((long)param_1 + 0x2f) = 0;
    if (local_28 != (long *)0x0) {
                    /* try { // try from 00b91ae0 to 00b91ae3 has its CatchHandler @ 00b91b70 */
      uVar2 = (**(code **)(*local_28 + 8))();
      param_1[7] = uVar2;
      DAT_014691c4 = DAT_014691c4 + 1;
      *(int *)(param_1 + 8) = DAT_014691c4;
      if (local_28 != (long *)0x0) {
                    /* try { // try from 00b91b10 to 00b91b17 has its CatchHandler @ 00b91b6c */
        (**(code **)(*local_28 + 0x18))(local_28,&local_50);
      }
      goto LAB_00b91b4c;
    }
  }
  DAT_014691c4 = DAT_014691c4 + 1;
  *(int *)(param_1 + 8) = DAT_014691c4;
LAB_00b91b4c:
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_013dbbb8;
  return;
}

