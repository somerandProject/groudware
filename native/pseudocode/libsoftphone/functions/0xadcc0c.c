// rea decompile_all
// name: FUN_00adcc0c
// address: 0xadcc0c
// body: available
// range: 0xadcc0c-0xadccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00adcc0c(long param_1)

{
  int iVar1;
  long *plVar2;
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  int local_28;
  
  local_28 = *(int *)(param_1 + 0x438);
  if (local_28 != 0) {
    local_30 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x430) != (undefined4 *)0x0) {
      local_30 = *(undefined4 **)(param_1 + 0x430);
    }
    FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00adcc54 to 00adcc5f has its CatchHandler @ 00adccb8 */
    iVar1 = FUN_00805740((long *)(param_1 + 1000),auStack_40);
                    /* try { // try from 00adcc88 to 00adcc9b has its CatchHandler @ 00adccb4 */
    if (((iVar1 != *(int *)(param_1 + 0x3f0)) &&
        (plVar2 = *(long **)(*(long *)(param_1 + 1000) + (long)iVar1 * 0x18 + 0x10),
        plVar2 != (long *)0x0)) &&
       (plVar2 = (long *)(**(code **)(*plVar2 + 0x118))(), plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 0x20))();
    }
    FUN_0121c4d4(auStack_40);
  }
  return;
}

