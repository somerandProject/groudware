// rea decompile_all
// name: FUN_00abd61c
// address: 0xabd61c
// body: available
// range: 0xabd61c-0xabd73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xabd6a0 to 0xabd024 FUN_00abd024 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00abd61c(long param_1,long param_2,uint param_3)

{
  undefined8 uVar1;
  long *plVar2;
  long *local_48;
  long local_40;
  long lStack_38;
  
  FUN_0121cbc8(param_1 + 0xf0,param_2,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x100,param_2 + 0x10,0,0x7fffffff);
  if (((param_3 & 1) != 0) || ((*(int *)(param_2 + 8) != 0 && (*(int *)(param_2 + 0x18) != 0)))) {
    if (*(long *)(param_1 + 0xe8) != 0) {
      FUN_0130aca0();
      *(undefined8 *)(param_1 + 0xe8) = 0;
    }
    uVar1 = FUN_00abd024(param_1,param_2,param_3 & 1);
    return uVar1;
  }
  if (*(long *)(param_1 + 0xe8) == 0) {
    FUN_0109b820(&local_40);
    plVar2 = operator_new(0x20);
    *plVar2 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar2 + 1);
    plVar2[2] = lStack_38;
    plVar2[3] = param_1;
    *plVar2 = (long)&PTR_LAB_013d68c8;
    plVar2[1] = local_40;
                    /* try { // try from 00abd6ec to 00abd703 has its CatchHandler @ 00abd740 */
    local_48 = plVar2;
    uVar1 = FUN_0130ac14(&local_48,500,1,0,0);
    *(undefined8 *)(param_1 + 0xe8) = uVar1;
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
  }
  return 0;
}

