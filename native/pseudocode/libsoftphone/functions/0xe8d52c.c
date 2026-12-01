// rea decompile_all
// name: FUN_00e8d52c
// address: 0xe8d52c
// body: available
// range: 0xe8d52c-0xe8d7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe8d7b8 to 0xe94924 FUN_00e94924 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8d52c(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
  *param_1 = &PTR_FUN_013e98b8;
  if (*(int *)((long)param_1 + 0x17c) != -1) {
                    /* try { // try from 00e8d55c to 00e8d55f has its CatchHandler @ 00e8d7c8 */
    FUN_010aada0(param_1[0x2e]);
    *(undefined4 *)((long)param_1 + 0x17c) = 0xffffffff;
  }
                    /* try { // try from 00e8d56c to 00e8d573 has its CatchHandler @ 00e8d86c */
  FUN_0109ef70(param_1 + 0x80);
  plVar2 = (long *)param_1[0x81];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e8d598 to 00e8d59f has its CatchHandler @ 00e8d7c4 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
                    /* try { // try from 00e8d5c8 to 00e8d5cf has its CatchHandler @ 00e8d868 */
  FUN_0109ef70(param_1 + 0x7e);
  plVar2 = (long *)param_1[0x7f];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e8d5f4 to 00e8d5fb has its CatchHandler @ 00e8d7c0 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x7c);
  FUN_0121c4d4(param_1 + 0x7a);
  pvVar3 = (void *)param_1[0x79];
  if (pvVar3 != (void *)0x0) {
    FUN_010f1cd4(pvVar3);
    operator_delete(pvVar3);
  }
  param_1[0x79] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x76);
  FUN_0121c4d4(param_1 + 0x74);
  FUN_0121c4d4(param_1 + 0x71);
  FUN_0121c4d4(param_1 + 0x6c);
  FUN_0121c4d4(param_1 + 0x6a);
  FUN_0121c4d4(param_1 + 0x65);
  FUN_0121c4d4(param_1 + 99);
  FUN_0121c4d4(param_1 + 0x5e);
  FUN_0121c4d4(param_1 + 0x5c);
  FUN_0121c4d4(param_1 + 0x57);
  FUN_0121c4d4(param_1 + 0x55);
  FUN_0121c4d4(param_1 + 0x50);
  FUN_0121c4d4(param_1 + 0x4e);
  FUN_0121c4d4(param_1 + 0x49);
  FUN_0121c4d4(param_1 + 0x47);
  FUN_00e3f0c4(param_1 + 0x45);
  if ((long *)param_1[0x44] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x44] + 8))();
  }
  param_1[0x44] = 0xffffffffffffffff;
                    /* try { // try from 00e8d708 to 00e8d70f has its CatchHandler @ 00e8d864 */
  FUN_0109ef70(param_1 + 0x42);
  plVar2 = (long *)param_1[0x43];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00e8d734 to 00e8d73b has its CatchHandler @ 00e8d7bc */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x3f);
  FUN_0121c4d4(param_1 + 0x3d);
  FUN_0121c4d4(param_1 + 0x3b);
  FUN_0121c4d4(param_1 + 0x38);
  FUN_008bf8bc(param_1 + 0x36);
  FUN_0121c4d4(param_1 + 0x34);
  FUN_0121c4d4(param_1 + 0x32);
  if ((void *)param_1[0x30] != (void *)0x0) {
    operator_delete__((void *)param_1[0x30]);
  }
  FUN_00e94924(param_1);
  return;
}

