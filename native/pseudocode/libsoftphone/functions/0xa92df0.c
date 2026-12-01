// rea decompile_all
// name: FUN_00a92df0
// address: 0xa92df0
// body: available
// range: 0xa92df0-0xa92f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a92df0(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *local_18;
  
  *param_1 = &PTR_FUN_013d5728;
  param_1[0x6b] = &PTR_LAB_013d58e8;
                    /* try { // try from 00a92e1c to 00a92e4b has its CatchHandler @ 00a92f54 */
  FUN_0130ace0();
  local_18 = param_1;
  FUN_007eed4c(param_1 + 0x5d,&local_18);
  local_18 = param_1;
  FUN_00a1ef88(param_1 + 0x5f,&local_18);
  if (param_1[0x7a] != 0) {
    FUN_00e8d8ec();
  }
  plVar2 = (long *)param_1[0x82];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a92e70 to 00a92e77 has its CatchHandler @ 00a92f50 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_00661b88(param_1 + 0x7f);
  pvVar3 = (void *)param_1[0x7c];
  if (pvVar3 != (void *)0x0) {
    FUN_00e80df4(pvVar3);
    operator_delete(pvVar3);
  }
  plVar2 = (long *)param_1[0x7b];
  param_1[0x7c] = 0xffffffffffffffff;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00a92ee8 to 00a92eef has its CatchHandler @ 00a92f4c */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar2 + 8))(plVar2);
    }
  }
  FUN_0121c4d4(param_1 + 0x78);
  FUN_0121c4d4(param_1 + 0x76);
  FUN_0121c4d4(param_1 + 0x74);
  FUN_00ac4d00(param_1 + 0x6b);
  FUN_00a2eda8(param_1);
  return;
}

