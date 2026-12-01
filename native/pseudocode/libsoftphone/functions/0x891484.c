// rea decompile_all
// name: FUN_00891484
// address: 0x891484
// body: available
// range: 0x891484-0x891603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00891484(long *param_1)

{
  undefined8 *puVar1;
  undefined **local_d0 [5];
  undefined **local_a8;
  undefined8 local_a0;
  undefined **local_98;
  long local_90;
  undefined **local_88 [5];
  undefined **local_60;
  undefined8 local_58;
  undefined **local_50;
  long local_48;
  
  local_a0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 8);
  local_90 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
  local_a8 = (undefined **)&DAT_013a97e0;
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_98 = &PTR_FUN_013a97c0;
                    /* try { // try from 008914e8 to 008914fb has its CatchHandler @ 00891644 */
  FUN_012a0f98(local_d0,&PTR_PTR_013c6338,param_1);
  local_d0[0] = &PTR_LAB_013c62f8;
  local_a8 = &PTR_LAB_013c6320;
                    /* try { // try from 00891514 to 0089151b has its CatchHandler @ 00891640 */
  puVar1 = operator_new(0x50);
  local_60 = (undefined **)&DAT_013a97e0;
  local_58 = local_a0;
  local_48 = local_90;
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_50 = &PTR_FUN_013a97c0;
                    /* try { // try from 0089154c to 0089155b has its CatchHandler @ 0089161c */
  FUN_012a0f98(local_88,&PTR_PTR_013c6338,local_d0);
  local_88[0] = &PTR_LAB_013c62f8;
  local_60 = &PTR_LAB_013c6320;
  *puVar1 = &PTR_LAB_013c7008;
  puVar1[9] = local_48;
  puVar1[6] = &DAT_013a97e0;
  puVar1[7] = local_58;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  puVar1[8] = &PTR_FUN_013a97c0;
                    /* try { // try from 008915a8 to 008915b7 has its CatchHandler @ 00891604 */
  FUN_012a0f98(puVar1 + 1,&PTR_PTR_013c6338,local_88);
  puVar1[1] = &PTR_LAB_013c62f8;
  puVar1[6] = &PTR_LAB_013c6320;
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  local_a8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_98);
  return puVar1;
}

