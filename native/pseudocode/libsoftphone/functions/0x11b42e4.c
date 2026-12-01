// rea decompile_all
// name: FUN_011b42e4
// address: 0x11b42e4
// body: available
// range: 0x11b42e4-0x11b446f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b446c to 0x11b6480 FUN_011b6480 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b42e4(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = *(void **)(param_1 + 0x128);
  if (pvVar2 != (void *)0x0) {
    FUN_011b8cb0((long)pvVar2 + 0x880);
    FUN_011babdc((long)pvVar2 + 0x458);
    FUN_011b6ad0((long)pvVar2 + 0x238);
    FUN_011b6ad0((long)pvVar2 + 0x18);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_011b8cb0((long)pvVar2 + 0x880);
    FUN_011babdc((long)pvVar2 + 0x458);
    FUN_011b6ad0((long)pvVar2 + 0x238);
    FUN_011b6ad0((long)pvVar2 + 0x18);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_011b8cb0((long)pvVar2 + 0x880);
    FUN_011babdc((long)pvVar2 + 0x458);
    FUN_011b6ad0((long)pvVar2 + 0x238);
    FUN_011b6ad0((long)pvVar2 + 0x18);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x114) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x114));
    pvVar2 = *(void **)(param_1 + 0x108);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x110) = 0x3fffffff7fffffff;
  FUN_0090faf8(param_1 + 0xf0);
  if (*(long **)(param_1 + 0xe8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xe8) + 8))();
  }
  *(undefined8 *)(param_1 + 0xe8) = 0xffffffffffffffff;
                    /* try { // try from 011b43fc to 011b4403 has its CatchHandler @ 011b4474 */
  FUN_0109ef70(param_1 + 0xd8);
  plVar3 = *(long **)(param_1 + 0xe0);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 011b4428 to 011b442f has its CatchHandler @ 011b4470 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_011b65b8(param_1 + 0x60);
  FUN_011b6480(param_1);
  return;
}

