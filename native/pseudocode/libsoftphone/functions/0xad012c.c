// rea decompile_all
// name: FUN_00ad012c
// address: 0xad012c
// body: available
// range: 0xad012c-0xad020b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad012c(long param_1)

{
  double dVar1;
  undefined **local_50;
  long lStack_48;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  long *local_28;
  undefined2 local_8;
  
  if (*(char *)(param_1 + 0x58) != '\0') {
    if (*(char *)(*(long *)(*(long *)(param_1 + 0x10) + 0x38) + 0x971) != '\0') {
      local_8 = 0x100;
                    /* try { // try from 00ad0160 to 00ad016b has its CatchHandler @ 00ad0224 */
      FUN_00acf884(param_1,&local_8);
      local_8 = CONCAT11(1,(undefined1)local_8);
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  if ((*(long *)(param_1 + 8) != 0) && (*(char *)(param_1 + 0x70) != '\0')) {
    dVar1 = (double)FUN_012374b4();
    if ((double)*(int *)(*(long *)(param_1 + 8) + 0x1200) <= dVar1 - *(double *)(param_1 + 0x60)) {
      uStack_2c = 0;
      uStack_30 = 0;
      local_50 = &PTR_LAB_013d73e8;
      local_40 = &LAB_00ad04a4;
      uStack_38 = 0;
      lStack_48 = param_1;
      local_28 = (long *)&local_50;
                    /* try { // try from 00ad01d0 to 00ad01d7 has its CatchHandler @ 00ad0210 */
      FUN_00b11ea4(*(long *)(param_1 + 8),&local_50);
      if (local_28 != (long *)0x0) {
                    /* try { // try from 00ad01e8 to 00ad01ef has its CatchHandler @ 00ad020c */
        (**(code **)(*local_28 + 0x18))(local_28,&local_50);
        local_28 = (long *)0x0;
      }
      FUN_00ad07b0(param_1);
    }
  }
  return;
}

