// rea decompile_all
// name: FUN_00f68a78
// address: 0xf68a78
// body: available
// range: 0xf68a78-0xf68b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf68b4c to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f68a78(undefined8 *param_1)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  *param_1 = &PTR_LAB_013ee120;
  free((void *)param_1[5]);
  plVar2 = (long *)param_1[7];
  param_1[5] = 0;
  if (plVar2 != (long *)0x0) {
    plVar3 = (long *)*plVar2;
    if (plVar3 != (long *)0x0) {
      lVar5 = 0;
      do {
        (**(code **)(*plVar3 + 8))(plVar3);
        *(undefined8 *)(param_1[7] + lVar5) = 0;
        plVar2 = (long *)param_1[7];
        plVar3 = *(long **)((long)plVar2 + lVar5 + 8);
        lVar5 = lVar5 + 8;
      } while (plVar3 != (long *)0x0);
    }
    free(plVar2);
    param_1[7] = 0;
  }
  uVar4 = param_1[1];
  *param_1 = &PTR___cxa_pure_virtual_013ee1f8;
  if (uVar4 != 0) {
    uVar6 = 1;
    cVar1 = *(char *)(param_1 + 2);
    while( true ) {
      if ((cVar1 != '\0') && (plVar2 = *(long **)(param_1[4] + uVar6 * 8), plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
        uVar4 = param_1[1];
      }
      uVar6 = uVar6 + 1;
      if (uVar4 < uVar6) break;
      cVar1 = *(char *)(param_1 + 2);
    }
  }
  param_1[1] = 0;
  free((void *)param_1[4]);
  return;
}

