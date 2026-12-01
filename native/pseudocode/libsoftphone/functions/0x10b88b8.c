// rea decompile_all
// name: FUN_010b88b8
// address: 0x10b88b8
// body: available
// range: 0x10b88b8-0x10b896f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_010b88b8(long *param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = (void *)*param_1;
  *param_1 = (long)param_2;
  if (pvVar2 != param_2 && pvVar2 != (void *)0x0) {
                    /* try { // try from 010b88e4 to 010b88eb has its CatchHandler @ 010b8974 */
    FUN_0109ef70((long)pvVar2 + 0x58);
    plVar3 = *(long **)((long)pvVar2 + 0x60);
    if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010b8910 to 010b8917 has its CatchHandler @ 010b8970 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    FUN_0121c4d4((long)pvVar2 + 0x48);
    FUN_0121c4d4((long)pvVar2 + 0x20);
    operator_delete(pvVar2);
    param_2 = (void *)*param_1;
  }
  return param_2;
}

