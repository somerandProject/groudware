// rea decompile_all
// name: FUN_011cf9e4
// address: 0x11cf9e4
// body: available
// range: 0x11cf9e4-0x11cfa9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011cf9e4(long param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  plVar1 = (long *)(param_1 + 0x10);
  uStack_38 = param_2[1];
  local_40 = *param_2;
  iVar2 = FUN_009958e4(plVar1,&local_40);
  if ((iVar2 == *(int *)(param_1 + 0x18)) ||
     (plVar3 = *(long **)(*plVar1 + (long)iVar2 * 0x10 + 8), plVar3 == (long *)0x0)) {
    plVar3 = operator_new(0x18);
    uStack_48 = 0;
    plVar3[1] = 0;
    plVar3[2] = 0;
    *plVar3 = param_1;
    local_50 = plVar3;
                    /* try { // try from 011cfa4c to 011cfa5b has its CatchHandler @ 011cfab0 */
    FUN_011d0640(plVar1,param_2,&local_50);
    plVar1 = local_50;
    if (local_50 != (long *)0x0) {
                    /* try { // try from 011cfa64 to 011cfa6b has its CatchHandler @ 011cfa9c */
      FUN_011cff58(local_50);
      FUN_011d094c(plVar1 + 1);
      operator_delete(plVar1);
    }
  }
  return plVar3;
}

