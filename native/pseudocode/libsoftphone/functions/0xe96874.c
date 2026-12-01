// rea decompile_all
// name: FUN_00e96874
// address: 0xe96874
// body: available
// range: 0xe96874-0xe96a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe96a18 to 0xa0148c FUN_00a0148c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e96874(long param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  FUN_00eb12b4(param_1 + 0xaf0);
  FUN_00e96544(param_1 + 0xa78);
  FUN_00ea64d4(param_1 + 0x750);
  FUN_00a0c3a4(param_1 + 0x738);
  FUN_00cdec1c(param_1 + 0x510);
  FUN_0121c4d4(param_1 + 0x500);
  FUN_0121c4d4(param_1 + 0x4f0);
  FUN_0121c4d4(param_1 + 0x4e0);
  iVar1 = *(int *)(param_1 + 0x4d8);
  while (iVar1 != 0) {
    lVar3 = *(long *)(param_1 + 0x4d0);
    lVar4 = (long)iVar1 + -1;
    lVar5 = lVar3 + lVar4 * 0x18;
    plVar2 = *(long **)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
      lVar3 = *(long *)(param_1 + 0x4d0);
      lVar4 = (long)*(int *)(param_1 + 0x4d8) + -1;
    }
    *(int *)(param_1 + 0x4d8) = (int)lVar4;
    FUN_0121c4d4(lVar3 + lVar4 * 0x18);
    iVar1 = *(int *)(param_1 + 0x4d8);
  }
  FUN_00ea1d74((long *)(param_1 + 0x4d0));
  if (*(long **)(param_1 + 0x4c8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x4c8) + 8))();
  }
  *(undefined8 *)(param_1 + 0x4c8) = 0xffffffffffffffff;
  FUN_0122c6f4(param_1 + 0x498);
  FUN_00e96738(param_1 + 0x188);
  FUN_00cc5b2c(param_1 + 0xd0);
  if (*(long **)(param_1 + 200) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 200) + 8))();
  }
  *(undefined8 *)(param_1 + 200) = 0xffffffffffffffff;
  FUN_00ae2224(param_1 + 0xb8);
  if (*(long **)(param_1 + 0xb0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xb0) + 8))();
  }
  *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
                    /* try { // try from 00e969a8 to 00e969af has its CatchHandler @ 00e96a20 */
  FUN_0109ef70(param_1 + 0xa0);
  plVar2 = *(long **)(param_1 + 0xa8);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e969d4 to 00e969db has its CatchHandler @ 00e96a1c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x80);
  FUN_00a0148c(param_1 + 0x10);
  return;
}

