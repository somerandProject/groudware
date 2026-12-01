// rea decompile_all
// name: FUN_0107dc68
// address: 0x107dc68
// body: available
// range: 0x107dc68-0x107dd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107dc68(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  *param_1 = &PTR_LAB_013f26c8;
  uStack_38 = param_3[1];
  uStack_40 = *param_3;
  puVar4 = param_1 + 1;
  param_1[2] = 0;
  *puVar4 = 0;
  *(undefined8 *)((long)param_1 + 0x2c) = 0;
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  FUN_01049c18(param_1 + 7,&uStack_40);
  *puVar4 = 0;
  param_1[2] = 0;
  if ((long *)*param_2 == (long *)0x0) {
    lVar2 = 0;
  }
  else {
                    /* try { // try from 0107dccc to 0107dce7 has its CatchHandler @ 0107dd5c */
    plVar1 = (long *)(**(code **)(*(long *)*param_2 + 0x10))();
    if (plVar1 != (long *)0x0) {
      lVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,0);
      param_1[0x26] = lVar2;
      lVar3 = *param_2;
      *param_2 = 0;
      param_1[0x27] = lVar3;
      if (lVar2 == 0) {
        return;
      }
                    /* try { // try from 0107dcfc to 0107dd03 has its CatchHandler @ 0107dd34 */
      FUN_0107db24(puVar4);
      return;
    }
    lVar2 = *param_2;
  }
  param_1[0x26] = 0;
  *param_2 = 0;
  param_1[0x27] = lVar2;
  return;
}

