// rea decompile_all
// name: FUN_00c06f0c
// address: 0xc06f0c
// body: available
// range: 0xc06f0c-0xc0709b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc07098 to 0x9a6d0c FUN_009a6d0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c06f0c(undefined8 *param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  
  *param_1 = &PTR_FUN_013de2c8;
  if (param_1[0x23] != 0) {
                    /* try { // try from 00c06f34 to 00c06f37 has its CatchHandler @ 00c070ac */
    FUN_0130aca0();
  }
  plVar1 = (long *)param_1[0x45];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c06f4c to 00c06f4f has its CatchHandler @ 00c070a8 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x40);
    param_1[0x45] = 0;
  }
  plVar1 = (long *)param_1[0x3f];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c06f68 to 00c06f6b has its CatchHandler @ 00c070a4 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x3a);
    param_1[0x3f] = 0;
  }
  plVar1 = (long *)param_1[0x39];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c06f84 to 00c06f87 has its CatchHandler @ 00c070a0 */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x34);
    param_1[0x39] = 0;
  }
  plVar1 = (long *)param_1[0x33];
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00c06fa0 to 00c06fa3 has its CatchHandler @ 00c0709c */
    (**(code **)(*plVar1 + 0x18))(plVar1,param_1 + 0x2e);
    param_1[0x33] = 0;
  }
  pvVar3 = (void *)param_1[0x2d];
  if (pvVar3 != (void *)0x0) {
    FUN_0121c4d4((long)pvVar3 + 0x18);
    *(undefined4 *)((long)pvVar3 + 0x10) = 0;
    pvVar2 = *(void **)((long)pvVar3 + 8);
    if (*(int *)((long)pvVar3 + 0x14) != 0) {
      memset(pvVar2,0,(long)*(int *)((long)pvVar3 + 0x14));
      pvVar2 = *(void **)((long)pvVar3 + 8);
    }
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)param_1[0x2c];
  param_1[0x2d] = 0xffffffffffffffff;
  if (pvVar3 != (void *)0x0) {
    FUN_0121c4d4((long)pvVar3 + 0x18);
    *(undefined4 *)((long)pvVar3 + 0x10) = 0;
    pvVar2 = *(void **)((long)pvVar3 + 8);
    if (*(int *)((long)pvVar3 + 0x14) != 0) {
      memset(pvVar2,0,(long)*(int *)((long)pvVar3 + 0x14));
      pvVar2 = *(void **)((long)pvVar3 + 8);
    }
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    operator_delete(pvVar3);
  }
  param_1[0x2c] = 0xffffffffffffffff;
  if ((long *)param_1[0x2b] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x2b] + 8))();
  }
  param_1[0x2b] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x29);
  FUN_0121c4d4(param_1 + 0x27);
  FUN_0121c4d4(param_1 + 0x25);
  if ((long *)param_1[0x24] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x24] + 8))();
  }
  param_1[0x24] = 0xffffffffffffffff;
  FUN_00769b60(param_1 + 0x21);
  FUN_0121c4d4(param_1 + 0x1f);
  FUN_009a6d0c(param_1);
  return;
}

