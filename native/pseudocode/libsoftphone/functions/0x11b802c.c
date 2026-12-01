// rea decompile_all
// name: FUN_011b802c
// address: 0x11b802c
// body: available
// range: 0x11b802c-0x11b81ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b81ec to 0xd8fa34 FUN_00d8fa34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b802c(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = *(void **)(param_1 + 0x118);
  if (pvVar2 != (void *)0x0) {
    FUN_011b8cb0((long)pvVar2 + 0x880);
    FUN_011babdc((long)pvVar2 + 0x458);
    FUN_011b6ad0((long)pvVar2 + 0x238);
    FUN_011b6ad0((long)pvVar2 + 0x18);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_011b8cb0((long)pvVar2 + 0x880);
    FUN_011babdc((long)pvVar2 + 0x458);
    FUN_011b6ad0((long)pvVar2 + 0x238);
    FUN_011b6ad0((long)pvVar2 + 0x18);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x108);
  *(undefined8 *)(param_1 + 0x110) = 0xffffffffffffffff;
  if (pvVar2 != (void *)0x0) {
    FUN_011b8cb0((long)pvVar2 + 0x880);
    FUN_011babdc((long)pvVar2 + 0x458);
    FUN_011b6ad0((long)pvVar2 + 0x238);
    FUN_011b6ad0((long)pvVar2 + 0x18);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (*(int *)(param_1 + 0x104) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x104));
    pvVar2 = *(void **)(param_1 + 0xf8);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x100) = 0x3fffffff7fffffff;
  FUN_0090faf8(param_1 + 0xe0);
  if (*(long **)(param_1 + 0xd8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xd8) + 8))();
  }
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
                    /* try { // try from 011b8144 to 011b814b has its CatchHandler @ 011b81fc */
  FUN_0109ef70(param_1 + 200);
  plVar3 = *(long **)(param_1 + 0xd0);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 011b8170 to 011b8177 has its CatchHandler @ 011b81f0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = *(long **)(param_1 + 0x98);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 011b81b0 to 011b81b3 has its CatchHandler @ 011b81f8 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  FUN_008ee6b4(param_1 + 0x58);
  plVar3 = *(long **)(param_1 + 0x48);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 011b81d4 to 011b81d7 has its CatchHandler @ 011b81f4 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  FUN_00d8fa34(param_1 + 8);
  return;
}

