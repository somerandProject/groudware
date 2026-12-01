// rea decompile_all
// name: FUN_00f712ec
// address: 0xf712ec
// body: available
// range: 0xf712ec-0xf713e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf713e0 to 0xf6e4c4 FUN_00f6e4c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f712ec(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)param_1[4];
  *param_1 = &PTR_FUN_013eec70;
  plVar5 = puVar6 + 1;
  plVar2 = (long *)*puVar6;
  if (plVar5 != plVar2) {
    lVar3 = plVar2[4];
    while( true ) {
                    /* try { // try from 00f71350 to 00f71353 has its CatchHandler @ 00f713e4 */
      if (((lVar3 != 0) && (iVar1 = FUN_00f7c3dc(lVar3 + 8), iVar1 == 0)) &&
         ((long *)plVar2[4] != (long *)0x0)) {
        (**(code **)(*(long *)plVar2[4] + 8))();
      }
      plVar4 = (long *)plVar2[1];
      if ((long *)plVar2[1] == (long *)0x0) {
        plVar4 = plVar2 + 2;
        plVar5 = (long *)*plVar4;
        if ((long *)*plVar5 != plVar2) {
          do {
            lVar3 = *plVar4;
            plVar4 = (long *)(lVar3 + 0x10);
            plVar5 = (long *)*plVar4;
          } while (*plVar5 != lVar3);
        }
      }
      else {
        do {
          plVar5 = plVar4;
          plVar4 = (long *)*plVar5;
        } while ((long *)*plVar5 != (long *)0x0);
      }
      puVar6 = (undefined8 *)param_1[4];
      if (puVar6 + 1 == plVar5) break;
      lVar3 = plVar5[4];
      plVar2 = plVar5;
    }
  }
  if (puVar6 != (undefined8 *)0x0) {
    FUN_00f71c54(puVar6,*plVar5);
    operator_delete(puVar6);
  }
  param_1[4] = 0;
  FUN_00f6e4c4(param_1);
  return;
}

