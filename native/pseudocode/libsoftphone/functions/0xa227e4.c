// rea decompile_all
// name: FUN_00a227e4
// address: 0xa227e4
// body: available
// range: 0xa227e4-0xa229d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa229d0 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a227e4(long param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
                    /* try { // try from 00a227f8 to 00a227ff has its CatchHandler @ 00a229e8 */
  FUN_0109ef70(param_1 + 0x1f8);
  plVar2 = *(long **)(param_1 + 0x200);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a22824 to 00a2282b has its CatchHandler @ 00a229dc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(long **)(param_1 + 0x1f0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1f0) + 8))();
  }
  *(undefined8 *)(param_1 + 0x1f0) = 0xffffffffffffffff;
                    /* try { // try from 00a22870 to 00a22877 has its CatchHandler @ 00a229e4 */
  FUN_0109ef70(param_1 + 0x1e0);
  plVar2 = *(long **)(param_1 + 0x1e8);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a2289c to 00a228a3 has its CatchHandler @ 00a229d8 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if (*(long **)(param_1 + 0x1d8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1d8) + 8))();
  }
  *(undefined8 *)(param_1 + 0x1d8) = 0xffffffffffffffff;
                    /* try { // try from 00a228e8 to 00a228ef has its CatchHandler @ 00a229e0 */
  FUN_0109ef70(param_1 + 0x1c8);
  plVar2 = *(long **)(param_1 + 0x1d0);
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a22914 to 00a2291b has its CatchHandler @ 00a229d4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  pvVar3 = *(void **)(param_1 + 0x1b8);
  if (pvVar3 != (void *)0x0) {
    FUN_00e4b13c(pvVar3);
    operator_delete(pvVar3);
  }
  *(undefined8 *)(param_1 + 0x1b8) = 0xffffffffffffffff;
  FUN_0122c6f4(param_1 + 0x188);
  FUN_0122c6f4(param_1 + 0x158);
  FUN_0122c6f4(param_1 + 0x128);
  FUN_0122c6f4(param_1 + 0xf8);
  FUN_0121c4d4(param_1 + 0xe8);
  FUN_0121c4d4(param_1 + 0xd0);
  FUN_0121c4d4(param_1 + 0xb8);
  FUN_0121c4d4(param_1 + 0x98);
  FUN_0121c4d4(param_1 + 0x80);
  FUN_0121c4d4(param_1 + 0x68);
  FUN_0121c4d4(param_1 + 0x48);
  FUN_0121c4d4(param_1 + 0x30);
  FUN_0121c4d4(param_1 + 0x18);
  return;
}

