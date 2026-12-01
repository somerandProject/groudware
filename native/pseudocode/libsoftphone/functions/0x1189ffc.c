// rea decompile_all
// name: FUN_01189ffc
// address: 0x1189ffc
// body: available
// range: 0x1189ffc-0x118a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118a1ac to 0x118bc88 FUN_0118bc88 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01189ffc(long param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
                    /* try { // try from 0118a014 to 0118a01b has its CatchHandler @ 0118a1b8 */
  FUN_0109ef70(param_1 + 0x228);
  plVar2 = *(long **)(param_1 + 0x230);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0118a040 to 0118a047 has its CatchHandler @ 0118a1b4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_01188ee4(param_1 + 0x220);
  pvVar3 = *(void **)(param_1 + 0x218);
  if (pvVar3 != (void *)0x0) {
    FUN_00d8f7b0(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x210);
  *(undefined8 *)(param_1 + 0x218) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0118ba74((long)pvVar3 + 0x50);
    *(undefined8 *)((long)pvVar3 + 0x44) = 0;
    *(undefined8 *)((long)pvVar3 + 0x3c) = 0;
    *(undefined8 *)((long)pvVar3 + 0x34) = 0;
    *(undefined8 *)((long)pvVar3 + 0x2c) = 0;
    *(undefined8 *)((long)pvVar3 + 0xe) = 0;
    *(undefined8 *)((long)pvVar3 + 6) = 0;
    *(undefined8 *)((long)pvVar3 + 0x1e) = 0;
    *(undefined8 *)((long)pvVar3 + 0x16) = 0;
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x210) = 0xffffffffffffffff;
  FUN_0118b990(param_1 + 0x110);
  pvVar3 = *(void **)(param_1 + 0x108);
  if (pvVar3 != (void *)0x0) {
    FUN_0118ef64(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0118d4c8(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x100) = 0xffffffffffffffff;
  FUN_00d8fbc0(param_1 + 0x50);
  pvVar3 = *(void **)(param_1 + 0x48);
  if (pvVar3 != (void *)0x0) {
    FUN_0118f11c(pvVar3);
    operator_delete(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_011f6dc0(pvVar3);
    operator_delete(pvVar3);
  }
  plVar2 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x40) = 0xffffffffffffffff;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 0118a170 to 0118a177 has its CatchHandler @ 0118a1b0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0118bc88(param_1 + 0x20);
  return;
}

