// rea decompile_all
// name: FUN_00d2d20c
// address: 0xd2d20c
// body: available
// range: 0xd2d20c-0xd2d337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2d20c(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  
  FUN_0121c4d4(param_1 + 0x58);
  FUN_00d52fcc(param_1 + 0x40);
  FUN_00d531cc(param_1 + 0x28);
  iVar1 = *(int *)(param_1 + 0x20);
  while (iVar1 != 0) {
    lVar2 = *(long *)(param_1 + 0x18);
    lVar3 = (long)iVar1 + -1;
    lVar4 = lVar2 + lVar3 * 0x18;
    pvVar6 = *(void **)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x10) = 0;
    if (pvVar6 != (void *)0x0) {
      FUN_00cc1a60(pvVar6);
      operator_delete(pvVar6);
      lVar2 = *(long *)(param_1 + 0x18);
      lVar3 = (long)*(int *)(param_1 + 0x20) + -1;
    }
    *(int *)(param_1 + 0x20) = (int)lVar3;
    FUN_0121c4d4(lVar2 + lVar3 * 0x18);
    iVar1 = *(int *)(param_1 + 0x20);
  }
  FUN_00d5696c((long *)(param_1 + 0x18));
  if (*(long **)(param_1 + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 8))();
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
                    /* try { // try from 00d2d2c4 to 00d2d2cb has its CatchHandler @ 00d2d33c */
  FUN_0109ef70(param_1);
  plVar5 = *(long **)(param_1 + 8);
  if ((plVar5 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar1 == 1)) {
                    /* try { // try from 00d2d2f0 to 00d2d2f7 has its CatchHandler @ 00d2d338 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00d2d324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 8))(plVar5);
      return;
    }
  }
  return;
}

