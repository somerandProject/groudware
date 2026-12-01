// rea decompile_all
// name: FUN_010a1b80
// address: 0x10a1b80
// body: available
// range: 0x10a1b80-0x10a1c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a1c50 to 0xecf7c8 FUN_00ecf7c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a1b80(long param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  plVar1 = (long *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x28) == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *(long *)(*plVar1 + (long)(*(int *)(param_1 + 0x28) + -1) * 8);
  }
  lVar4 = (**(code **)(*(long *)*param_2 + 0x20))();
  FUN_0077a89c(plVar1,*(int *)(param_1 + 0x28) + 1);
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  uVar5 = *param_2;
  *param_2 = 0;
  if (iVar2 == iVar3) {
                    /* try { // try from 010a1bfc to 010a1c0b has its CatchHandler @ 010a1c78 */
    FUN_010a2288(param_1 + 0x10,(long)iVar2,0,uVar5,1);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar2 * 8) = uVar5;
    *(int *)(param_1 + 0x18) = iVar2 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 == *(int *)(param_1 + 0x2c)) {
    FUN_00ecf7c8(plVar1,(long)iVar2,0,lVar4 + lVar6,1);
    return;
  }
  *(long *)(*(long *)(param_1 + 0x20) + (long)iVar2 * 8) = lVar4 + lVar6;
  *(int *)(param_1 + 0x28) = iVar2 + 1;
  return;
}

