// rea decompile_all
// name: FUN_00f3ac98
// address: 0xf3ac98
// body: available
// range: 0xf3ac98-0xf3adff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf3adf0 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f3ac98(long param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  if ((*(long **)(param_1 + 0xa8) != (long *)0x0) && ((param_2 & 1) != 0)) {
                    /* try { // try from 00f3acbc to 00f3acbf has its CatchHandler @ 00f3ae00 */
    (**(code **)(**(long **)(param_1 + 0xa8) + 0x28))();
    if (*(long **)(param_1 + 0xa8) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0xa8) + 8))();
    }
  }
  if (*(long **)(param_1 + 0xf8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xf8) + 8))();
  }
  if (*(long **)(param_1 + 0x28) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x28) + 8))();
  }
  if (*(long **)(param_1 + 0x40) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x40) + 8))();
  }
  if (*(long **)(param_1 + 0x48) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x48) + 8))();
  }
  if (*(long **)(param_1 + 0x50) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x50) + 8))();
  }
  puVar3 = *(undefined8 **)(param_1 + 0xa0);
  if (puVar3 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar3;
    if (pvVar2 != (void *)0x0) {
      puVar3[1] = pvVar2;
      operator_delete(pvVar2);
    }
    operator_delete(puVar3);
  }
  if (*(long **)(param_1 + 0x38) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x38) + 8))();
  }
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x30) + 8))();
  }
  pvVar2 = *(void **)(param_1 + 0x98);
  if (pvVar2 != (void *)0x0) {
    FUN_00f1dcf0(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x90);
  if (pvVar2 != (void *)0x0) {
    FUN_00f243bc(pvVar2);
    operator_delete(pvVar2);
  }
                    /* try { // try from 00f3adc4 to 00f3adc7 has its CatchHandler @ 00f3ae00 */
  if ((((*(char *)(param_1 + 0xb8) != '\0') && (*(long *)(param_1 + 0xb0) != 0)) &&
      (iVar1 = FUN_00f7c3dc(*(long *)(param_1 + 0xb0) + 8), iVar1 == 0)) &&
     (*(long **)(param_1 + 0xb0) != (long *)0x0)) {
    (**(code **)(**(long **)(param_1 + 0xb0) + 8))();
  }
  if (*(void **)(param_1 + 0x100) == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0x100));
  return;
}

