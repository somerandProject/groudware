// rea decompile_all
// name: FUN_00c28050
// address: 0xc28050
// body: available
// range: 0xc28050-0xc28123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c28050(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  long *local_38;
  long *local_18;
  
  plVar1 = operator_new(0x20);
  lVar3 = *param_2;
  plVar1[1] = 0;
  plVar1[2] = 0;
  *(undefined1 *)(plVar1 + 3) = 0;
  *plVar1 = (long)&PTR_LAB_013dec60;
  pcVar4 = *(code **)(lVar3 + 0x30);
  *param_1 = plVar1;
                    /* try { // try from 00c28098 to 00c280a3 has its CatchHandler @ 00c28160 */
  (*pcVar4)(&local_38,param_2);
  local_18 = local_38;
  local_38 = (long *)0x0;
                    /* try { // try from 00c280b4 to 00c280c3 has its CatchHandler @ 00c28124 */
  uVar2 = FUN_00c281bc(plVar1,param_2 + 1,&local_18,0);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 0x20))();
  }
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 0x20))();
  }
  local_38 = (long *)0xffffffffffffffff;
  if ((uVar2 & 1) == 0) {
    lVar3 = *plVar1;
    *param_1 = 0;
    (**(code **)(lVar3 + 8))(plVar1);
  }
  return;
}

