// rea decompile_all
// name: FUN_00cc5b9c
// address: 0xcc5b9c
// body: available
// range: 0xcc5b9c-0xcc5d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xcc5d60 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc5b9c(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
                    /* try { // try from 00cc5bb8 to 00cc5bbf has its CatchHandler @ 00cc5d70 */
  FUN_0109ef70(param_1 + 0x1d8);
  plVar3 = *(long **)(param_1 + 0x1e0);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cc5be4 to 00cc5beb has its CatchHandler @ 00cc5d68 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(param_1 + 0x1c8);
  FUN_0121c4d4(param_1 + 0x1b8);
  FUN_00cd0be0(param_1 + 0x1a0);
  pvVar2 = *(void **)(param_1 + 400);
  *(undefined4 *)(param_1 + 0x198) = 0;
  if (*(int *)(param_1 + 0x19c) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x19c) << 3);
    pvVar2 = *(void **)(param_1 + 400);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 400) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x198) = 0x3fffffff7fffffff;
  if (*(int *)(param_1 + 0x18c) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x18c) << 3);
    pvVar2 = *(void **)(param_1 + 0x180);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x188) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x180) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x178) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x178) + 8))();
  }
  *(undefined8 *)(param_1 + 0x178) = 0xffffffffffffffff;
                    /* try { // try from 00cc5cc0 to 00cc5cc7 has its CatchHandler @ 00cc5d6c */
  FUN_0109ef70(param_1 + 0x168);
  plVar3 = *(long **)(param_1 + 0x170);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00cc5cec to 00cc5cf3 has its CatchHandler @ 00cc5d64 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0121c4d4(param_1 + 0x150);
  FUN_00cc5b2c(param_1 + 0x78);
  FUN_0121c4d4(param_1 + 0x68);
  FUN_0121c4d4(param_1 + 0x40);
  FUN_00a014f8(param_1 + 0x28);
  FUN_00a0c3a4(param_1 + 0x20);
  FUN_0121c4d4(param_1 + 0x10);
  return;
}

