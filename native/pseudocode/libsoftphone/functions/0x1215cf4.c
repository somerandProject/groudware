// rea decompile_all
// name: FUN_01215cf4
// address: 0x1215cf4
// body: available
// range: 0x1215cf4-0x1215da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01215cf4(long *param_1)

{
  long *plVar1;
  int iVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  int iVar5;
  
  iVar2 = (int)param_1[1];
  if (iVar2 != 0) {
    iVar5 = iVar2;
    while( true ) {
      plVar1 = (long *)(*param_1 + ((long)iVar2 + -1) * 0x40);
      *(int *)(param_1 + 1) = (int)((long)iVar2 + -1);
      if ((int)plVar1[1] != 0) {
        puVar4 = (undefined1 *)*plVar1;
        do {
          puVar3 = puVar4 + 1;
          *puVar4 = 0x20;
          puVar4 = puVar3;
        } while (puVar3 != (undefined1 *)(*plVar1 + (long)(int)plVar1[1]));
      }
      FUN_0121c4d4(plVar1 + 6);
      FUN_0121c4d4(plVar1 + 4);
      FUN_0121c4d4(plVar1 + 2);
      FUN_0121c4d4(plVar1);
      iVar5 = iVar5 + -1;
      if (iVar5 == 0) break;
      iVar2 = (int)param_1[1];
    }
  }
  return param_1;
}

