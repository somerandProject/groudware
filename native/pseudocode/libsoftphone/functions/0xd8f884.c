// rea decompile_all
// name: FUN_00d8f884
// address: 0xd8f884
// body: available
// range: 0xd8f884-0xd8fa07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8fa04 to 0x8ee6b4 FUN_008ee6b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8f884(long param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(param_1 + 0x6d0);
  if (pvVar3 != (void *)0x0) {
    FUN_011c6308(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x6d0) = 0xffffffffffffffff;
  FUN_011b802c(param_1 + 0x598);
  plVar2 = *(long **)(param_1 + 0x588);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8f8d0 to 00d8f8d3 has its CatchHandler @ 00d8fa1c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x560);
    *(undefined8 *)(param_1 + 0x588) = 0;
  }
  FUN_008ee6b4(param_1 + 0x548);
  plVar2 = *(long **)(param_1 + 0x538);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8f8f4 to 00d8f8f7 has its CatchHandler @ 00d8fa18 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x510);
    *(undefined8 *)(param_1 + 0x538) = 0;
  }
  FUN_00d8fa34(param_1 + 0x4f8);
  FUN_011a8990(param_1 + 0x1b8);
  plVar2 = *(long **)(param_1 + 0x1a8);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8f920 to 00d8f923 has its CatchHandler @ 00d8fa14 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x180);
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  FUN_00d8fb18(param_1 + 0x168);
  FUN_0119d1c0(param_1 + 0xe0);
  FUN_0090faf8(param_1 + 0xd0);
  if (*(long **)(param_1 + 200) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 200) + 8))();
  }
  *(undefined8 *)(param_1 + 200) = 0xffffffffffffffff;
                    /* try { // try from 00d8f960 to 00d8f967 has its CatchHandler @ 00d8fa20 */
  FUN_0109ef70(param_1 + 0xb8);
  plVar2 = *(long **)(param_1 + 0xc0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00d8f98c to 00d8f993 has its CatchHandler @ 00d8fa08 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  plVar2 = *(long **)(param_1 + 0x98);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8f9cc to 00d8f9cf has its CatchHandler @ 00d8fa10 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  FUN_008ee6b4(param_1 + 0x58);
  plVar2 = *(long **)(param_1 + 0x48);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8f9f0 to 00d8f9f3 has its CatchHandler @ 00d8fa0c */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  FUN_008ee6b4(param_1 + 8);
  return;
}

