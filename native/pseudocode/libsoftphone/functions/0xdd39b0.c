// rea decompile_all
// name: FUN_00dd39b0
// address: 0xdd39b0
// body: available
// range: 0xdd39b0-0xdd3b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd39b0(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  
                    /* try { // try from 00dd39c4 to 00dd39cb has its CatchHandler @ 00dd3b98 */
  FUN_0109ef70(param_1 + 0x32);
  plVar2 = (long *)param_1[0x33];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd39f0 to 00dd39f7 has its CatchHandler @ 00dd3b8c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  if ((long *)param_1[0x31] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x31] + 8))();
  }
  param_1[0x31] = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x2f);
  FUN_0121c4d4(param_1 + 0x2d);
  plVar2 = (long *)param_1[0x2c];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00dd3a5c to 00dd3a5f has its CatchHandler @ 00dd3b90 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x27);
    param_1[0x2c] = 0;
  }
  if ((long *)param_1[0x26] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x26] + 8))();
  }
  param_1[0x26] = 0xffffffffffffffff;
                    /* try { // try from 00dd3a84 to 00dd3a8b has its CatchHandler @ 00dd3b94 */
  FUN_0109ef70(param_1 + 0x24);
  plVar2 = (long *)param_1[0x25];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00dd3ab0 to 00dd3ab7 has its CatchHandler @ 00dd3b88 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0122c6f4(param_1 + 0x1e);
  FUN_008bf8bc(param_1 + 0x1c);
  FUN_0121c4d4(param_1 + 0x1a);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_008bf8bc(param_1 + 0x16);
  FUN_0121c4d4(param_1 + 0x14);
  FUN_0121c4d4(param_1 + 0x12);
  FUN_0121c4d4(param_1 + 0x10);
  FUN_008bf8bc(param_1 + 0xe);
  FUN_0121c4d4(param_1 + 0xc);
  FUN_0121c4d4(param_1 + 10);
  FUN_008bf8bc(param_1 + 8);
  FUN_0121c4d4(param_1 + 6);
  FUN_0121c4d4(param_1 + 4);
  FUN_0121c4d4(param_1 + 2);
  pvVar3 = (void *)*param_1;
  if (pvVar3 != (void *)0x0) {
    FUN_0122c6f4(pvVar3);
    operator_delete(pvVar3);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

