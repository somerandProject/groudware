// rea decompile_all
// name: FUN_010ebbbc
// address: 0x10ebbbc
// body: available
// range: 0x10ebbbc-0x10ebe2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ebe28 to 0x121c4d4 FUN_0121c4d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ebbbc(long param_1)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  
  FUN_010ef010(param_1 + 0x5e8);
  if (*(long **)(param_1 + 0x5e0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x5e0) + 8))();
  }
  *(undefined8 *)(param_1 + 0x5e0) = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x5d0);
  FUN_0121c4d4(param_1 + 0x5c0);
                    /* try { // try from 010ebc08 to 010ebc0f has its CatchHandler @ 010ebe3c */
  FUN_0109ef70(param_1 + 0x5a0);
  plVar3 = *(long **)(param_1 + 0x5a8);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010ebc34 to 010ebc3b has its CatchHandler @ 010ebe30 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (*(long **)(param_1 + 0x598) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x598) + 8))();
  }
  *(undefined8 *)(param_1 + 0x598) = 0xffffffffffffffff;
                    /* try { // try from 010ebc80 to 010ebc87 has its CatchHandler @ 010ebe38 */
  FUN_0109ef70(param_1 + 0x588);
  plVar3 = *(long **)(param_1 + 0x590);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010ebcac to 010ebcb3 has its CatchHandler @ 010ebe2c */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  if (*(long **)(param_1 + 0x580) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x580) + 8))();
  }
  pvVar2 = *(void **)(param_1 + 0x570);
  *(undefined4 *)(param_1 + 0x578) = 0;
  *(undefined8 *)(param_1 + 0x580) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x57c) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x57c));
    pvVar2 = *(void **)(param_1 + 0x570);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x570) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x578) = 0x3fffffff7fffffff;
  if (*(void **)(param_1 + 0x550) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x550));
  }
  *(undefined8 *)(param_1 + 0x550) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x530) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x530) + 8))();
  }
  pvVar2 = *(void **)(param_1 + 0x520);
  *(undefined4 *)(param_1 + 0x528) = 0;
  *(undefined8 *)(param_1 + 0x530) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x52c) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x52c));
    pvVar2 = *(void **)(param_1 + 0x520);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x528) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x520) = 0xffffffffffffffff;
  FUN_009673c4(param_1 + 0x510);
  FUN_0121c4d4(param_1 + 0x500);
  FUN_0121c4d4(param_1 + 0x4f0);
  FUN_0121c4d4(param_1 + 0x4e0);
  FUN_0121c4d4(param_1 + 0x4d0);
  FUN_0121c4d4(param_1 + 0x4c0);
  FUN_0121c4d4(param_1 + 0x4b0);
  FUN_0121c4d4(param_1 + 0x4a0);
  FUN_0121c4d4(param_1 + 0x490);
  FUN_0121c4d4(param_1 + 0x480);
  FUN_0090faf8(param_1 + 0x470);
  FUN_010e525c(param_1 + 0x68);
  plVar3 = *(long **)(param_1 + 0x60);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010ebe08 to 010ebe0b has its CatchHandler @ 010ebe34 */
    (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  FUN_0121c4d4(param_1 + 0x20);
  FUN_0121c4d4(param_1 + 0x10);
  return;
}

