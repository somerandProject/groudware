// rea decompile_all
// name: FUN_00d39300
// address: 0xd39300
// body: available
// range: 0xd39300-0xd39413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d39300(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_48;
  undefined8 local_28;
  
  iVar1 = *(int *)(param_1 + 0x1550);
  if (iVar1 != 0) {
    do {
      *(int *)(param_1 + 0x1550) = (int)((long)iVar1 + -1);
      local_48 = *(undefined8 *)(*(long *)(param_1 + 0x1548) + ((long)iVar1 + -1) * 0x18 + 0x10);
      FUN_0121c4d4();
                    /* try { // try from 00d3935c to 00d39367 has its CatchHandler @ 00d3942c */
      FUN_00cc1088(&local_28,&local_48);
                    /* try { // try from 00d39368 to 00d39373 has its CatchHandler @ 00d39414 */
      FUN_00d39fa8(param_1 + 0x1558,&local_28);
      FUN_00cc30d4(local_28);
      local_28 = 0xffffffffffffffff;
      FUN_00d629cc(local_48);
      local_48 = 0xffffffffffffffff;
      FUN_0109f05c(param_1 + 0x1530);
      iVar1 = *(int *)(param_1 + 0x1550);
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)(param_1 + 0x15b8);
  while (iVar1 != 0) {
    lVar2 = *(long *)(param_1 + 0x15b0);
    lVar3 = (long)iVar1 + -1;
    lVar4 = lVar2 + lVar3 * 0x18;
    pvVar5 = *(void **)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x10) = 0;
    if (pvVar5 != (void *)0x0) {
      FUN_00cc1a60(pvVar5);
      operator_delete(pvVar5);
      lVar2 = *(long *)(param_1 + 0x15b0);
      lVar3 = (long)*(int *)(param_1 + 0x15b8) + -1;
    }
    *(int *)(param_1 + 0x15b8) = (int)lVar3;
    FUN_0121c4d4(lVar2 + lVar3 * 0x18);
    iVar1 = *(int *)(param_1 + 0x15b8);
  }
  return;
}

