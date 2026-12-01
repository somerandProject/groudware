// rea decompile_all
// name: FUN_00d39cf8
// address: 0xd39cf8
// body: available
// range: 0xd39cf8-0xd39ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d39cf8(long *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_2 + 0xef0);
  *param_1 = 0;
  if (*(char *)(param_2 + 0x1380) == '\0') {
    if (lVar4 != 0) {
                    /* try { // try from 00d39db4 to 00d39dbb has its CatchHandler @ 00d39df0 */
      pvVar3 = operator_new(0x140);
                    /* try { // try from 00d39dc0 to 00d39dc7 has its CatchHandler @ 00d39ddc */
      FUN_0120b790(pvVar3,lVar4);
      *param_1 = (long)pvVar3;
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x988);
    *(undefined8 *)(param_2 + 0xef0) = 0;
    *param_1 = lVar4;
    if (iVar1 != 5) {
      if (iVar1 - 1U < 2) {
        plVar2 = *(long **)(param_2 + 0xa68);
        *(undefined8 *)(param_2 + 0xa68) = 0;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
        plVar2 = *(long **)(param_2 + 0xa70);
        *(undefined8 *)(param_2 + 0xa70) = 0;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      *(undefined4 *)(param_2 + 0x988) = 5;
                    /* try { // try from 00d39d80 to 00d39dab has its CatchHandler @ 00d39df4 */
      FUN_0109f05c(param_2 + 0x9a0);
      if (*(int *)(param_2 + 0x988) - 3U < 2) {
        FUN_00d44a24(param_2);
        FUN_00d436dc(param_2);
      }
    }
    FUN_00d32d24(param_2);
  }
  return;
}

