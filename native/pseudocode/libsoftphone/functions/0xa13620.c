// rea decompile_all
// name: FUN_00a13620
// address: 0xa13620
// body: available
// range: 0xa13620-0xa136e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a13620(long param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *local_38;
  
  if (*(long *)(param_1 + 0xb88) == 0) {
    FUN_00a139f0(param_1);
  }
  FUN_00aa4e94(param_1 + 0x998);
  if (*(int *)(param_1 + 0xb98) != 0) {
    lVar4 = (long)*(int *)(param_1 + 0xb98) * 0x18;
    plVar5 = (long *)(*(long *)(param_1 + 0xb90) + 0x10);
    do {
      local_38 = (long *)*plVar5;
      lVar3 = *(long *)(param_1 + 0x38);
      if (local_38 != (long *)0x0) {
        FUN_013a0a00(1,(long)local_38 + 0xc);
      }
                    /* try { // try from 00a13698 to 00a1369f has its CatchHandler @ 00a136e4 */
      FUN_00afc984(lVar3 + 0x7a8,&local_38);
      plVar1 = local_38;
      if ((local_38 != (long *)0x0) &&
         (iVar2 = FUN_013a0a00(0xffffffff,(long)local_38 + 0xc), iVar2 == 1)) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
      lVar4 = lVar4 + -0x18;
      plVar5 = plVar5 + 3;
    } while (lVar4 != 0);
  }
  return;
}

