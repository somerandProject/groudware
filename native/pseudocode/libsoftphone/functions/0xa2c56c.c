// rea decompile_all
// name: FUN_00a2c56c
// address: 0xa2c56c
// body: available
// range: 0xa2c56c-0xa2c6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2c56c(undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *local_40;
  undefined8 uStack_38;
  long *local_18;
  
  *param_1 = &PTR_FUN_013d2c98;
  param_1[0x4f] = &PTR_LAB_013d2f60;
  param_1[0x78] = &PTR_LAB_013d2fc0;
  param_1[0x98] = &PTR_LAB_013d2fe8;
  param_1[0xa1] = &PTR_LAB_013d3008;
                    /* try { // try from 00a2c5b0 to 00a2c5e3 has its CatchHandler @ 00a2c6f8 */
  uVar2 = FUN_00bb8808();
  FUN_0109b820(&local_40);
  FUN_00a2c90c(&local_18,local_40,uStack_38,uVar2,&LAB_00ad64c4,0,param_1 + 0xf);
  plVar1 = local_18;
  local_18 = (long *)0x0;
                    /* try { // try from 00a2c5ec to 00a2c5ef has its CatchHandler @ 00a2c6c4 */
  uVar2 = FUN_00bb8808();
  local_40 = plVar1;
                    /* try { // try from 00a2c5f8 to 00a2c60b has its CatchHandler @ 00a2c6bc */
  FUN_0130ac14(&local_40,0,0,uVar2,0);
  if (local_40 != (long *)0x0) {
    (**(code **)(*local_40 + 8))();
  }
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  *param_1 = &PTR_FUN_013cd9b0;
  param_1[0x4f] = &PTR_LAB_013cdc70;
  param_1[0x78] = &PTR_LAB_013cdcd0;
  param_1[0x98] = &PTR_LAB_013cdcf8;
  param_1[0xa1] = &PTR_LAB_013cdd18;
  FUN_008bf8bc(param_1 + 0xc6);
  FUN_0121c4d4(param_1 + 0xc4);
  FUN_0121c4d4(param_1 + 0xc2);
  FUN_008bf8bc(param_1 + 0xc0);
  FUN_0121c4d4(param_1 + 0xbe);
  FUN_0121c4d4(param_1 + 0xbc);
  FUN_0121c4d4(param_1 + 0xba);
  FUN_009314bc(param_1);
  return;
}

