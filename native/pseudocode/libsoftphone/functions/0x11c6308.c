// rea decompile_all
// name: FUN_011c6308
// address: 0x11c6308
// body: available
// range: 0x11c6308-0x11c650f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11c650c to 0xd8e4c4 FUN_00d8e4c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c6308(long param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 011c6320 to 011c6327 has its CatchHandler @ 011c6518 */
  FUN_0109ef70(param_1 + 0x1b8);
  plVar2 = *(long **)(param_1 + 0x1c0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 011c634c to 011c6353 has its CatchHandler @ 011c6514 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x1b0);
  if (pvVar3 != (void *)0x0) {
    FUN_00d8f7b0(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x1b0) = 0xffffffffffffffff;
  FUN_0118ba74(param_1 + 0x130);
  pvVar3 = *(void **)(param_1 + 0xd8);
  *(undefined4 *)(param_1 + 0x108) = 0x7fffffff;
  *(undefined8 *)(param_1 + 0x124) = 0;
  *(undefined8 *)(param_1 + 0x11c) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0xee) = 0;
  *(undefined8 *)(param_1 + 0xe6) = 0;
  *(undefined8 *)(param_1 + 0xfe) = 0;
  *(undefined8 *)(param_1 + 0xf6) = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_0118b990(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0xd0);
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_011c7870(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 200);
  *(undefined8 *)(param_1 + 0xd0) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_011c76b8(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 200) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_011c7500(pvVar3);
    operator_delete(pvVar3);
  }
  puVar4 = *(undefined8 **)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0xc0) = 0xffffffffffffffff;
  if (puVar4 != (undefined8 *)0x0) {
    pvVar3 = (void *)puVar4[1];
    if (pvVar3 != (void *)0x0) {
      FUN_00d8f63c(pvVar3);
      operator_delete(pvVar3);
    }
    pvVar3 = (void *)*puVar4;
    puVar4[1] = 0xffffffffffffffff;
    if (pvVar3 != (void *)0x0) {
      FUN_011eaa98(pvVar3);
      operator_delete(pvVar3);
    }
    operator_delete(puVar4);
  }
  pvVar3 = *(void **)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xb8) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_011f6dc0(pvVar3);
    operator_delete(pvVar3);
  }
  plVar2 = *(long **)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 011c64c8 to 011c64cf has its CatchHandler @ 011c6510 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0118bc88(param_1 + 0x90);
  FUN_00d8e4c4(param_1);
  return;
}

