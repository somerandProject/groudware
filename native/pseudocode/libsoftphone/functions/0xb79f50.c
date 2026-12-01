// rea decompile_all
// name: FUN_00b79f50
// address: 0xb79f50
// body: available
// range: 0xb79f50-0xb7a023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb7a020 to 0xb8ca08 FUN_00b8ca08 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b79f50(long *param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  if ((int)param_1[1] != 0) {
    lVar4 = (long)(int)param_1[1] * 0x18;
    plVar5 = (long *)(*param_1 + 0x10);
    do {
      lVar1 = plVar5[-1];
      plVar2 = (long *)*plVar5;
      if (plVar2 != (long *)0x0) {
        FUN_013a0a00(1,plVar2 + 1);
      }
      if (lVar1 != 0) {
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      if ((plVar2 != (long *)0x0) && (iVar3 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar3 == 1)) {
                    /* try { // try from 00b79fcc to 00b79fd3 has its CatchHandler @ 00b7a040 */
        (**(code **)(*plVar2 + 0x10))(plVar2);
        iVar3 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
        if (iVar3 == 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
      lVar4 = lVar4 + -0x18;
      plVar5 = plVar5 + 3;
    } while (lVar4 != 0);
  }
                    /* try { // try from 00b79ffc to 00b7a003 has its CatchHandler @ 00b7a024 */
  FUN_0130ace0(param_1);
  FUN_00b8c924(param_1 + 2);
  FUN_00b8ca08(param_1);
  return;
}

