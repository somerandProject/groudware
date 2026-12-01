// rea decompile_all
// name: FUN_00b29498
// address: 0xb29498
// body: available
// range: 0xb29498-0xb2961f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b29498(undefined8 *param_1)

{
  int iVar1;
  long *plVar2;
  
  *param_1 = &PTR_FUN_013d9d10;
  param_1[0x15] = &PTR_FUN_013ca698;
  if ((long *)param_1[0x1e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x1e] + 8))();
  }
  param_1[0x1e] = 0xffffffffffffffff;
  param_1[0x15] = &PTR_FUN_013ca648;
  FUN_0121c4d4(param_1 + 0x1a);
  FUN_0121c4d4(param_1 + 0x18);
  FUN_0121c4d4(param_1 + 0x16);
  FUN_00b2964c(param_1 + 0x13);
  param_1[5] = &PTR_FUN_013d9c58;
  param_1[6] = &PTR_LAB_013d9cb8;
  param_1[7] = &PTR_LAB_013d9ce8;
  FUN_00b29b54(param_1 + 0x11);
  plVar2 = (long *)param_1[0x10];
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 00b2953c to 00b2953f has its CatchHandler @ 00b29624 */
    (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0xb);
    param_1[0x10] = 0;
  }
  if ((long *)param_1[10] != (long *)0x0) {
    (**(code **)(*(long *)param_1[10] + 8))();
  }
  param_1[10] = 0xffffffffffffffff;
  param_1[5] = &PTR_LAB_013d15d0;
  param_1[6] = &PTR_LAB_013d1618;
  param_1[7] = &PTR_LAB_013d1648;
  FUN_009cfefc(param_1 + 8);
  plVar2 = (long *)param_1[4];
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc), iVar1 == 1))
  {
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  plVar2 = (long *)param_1[2];
  *param_1 = &PTR_FUN_013b5420;
  if ((plVar2 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar2 + 1), iVar1 == 1)) {
                    /* try { // try from 00b295e0 to 00b295e7 has its CatchHandler @ 00b29620 */
    (**(code **)(*plVar2 + 0x10))(plVar2);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar2 + 0xc);
    if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00b29610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 8))(plVar2);
      return;
    }
  }
  return;
}

