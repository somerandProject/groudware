// rea decompile_all
// name: FUN_00bbde04
// address: 0xbbde04
// body: available
// range: 0xbbde04-0xbbdf0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbde04(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  undefined1 auStack_40 [16];
  long *local_30;
  long *local_28;
  
  local_28 = (long *)((ulong)local_28 & 0xffffffff00000000);
  local_30 = (long *)&DAT_002bc31a;
  FUN_0121c414(auStack_40,&local_30);
                    /* try { // try from 00bbde34 to 00bbde3b has its CatchHandler @ 00bbdf24 */
  local_28 = operator_new(0x48);
  *local_28 = (long)&PTR_LAB_013da540;
  local_28[1] = 0x100000001;
  *(undefined8 *)((long)local_28 + 0x3f) = 0;
  *(undefined8 *)((long)local_28 + 0x37) = 0;
  local_28[4] = 0;
  local_28[3] = 0;
  local_28[6] = 0;
  local_28[5] = 0;
  local_30 = local_28 + 2;
  *local_30 = (long)&PTR_LAB_013dc930;
  local_28[7] = (long)local_30;
                    /* try { // try from 00bbde78 to 00bbde87 has its CatchHandler @ 00bbdf14 */
  FUN_01091dec(param_1,auStack_40,&local_30);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_28 + 1), iVar2 == 1)) {
                    /* try { // try from 00bbdeac to 00bbdeb3 has its CatchHandler @ 00bbdf10 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  FUN_0121c4d4(auStack_40);
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_013dc900;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  return;
}

