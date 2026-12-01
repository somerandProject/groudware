// rea decompile_all
// name: FUN_01301360
// address: 0x1301360
// body: available
// range: 0x1301360-0x130145b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01301360(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  FUN_006522f0(&local_50,&DAT_014aafa8);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_48;
  param_1[8] = local_38;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_50 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_40);
                    /* try { // try from 013013d0 to 013013e3 has its CatchHandler @ 01301480 */
  FUN_012a0ee8(param_1,&PTR_PTR_013fea50,0);
  *param_1 = &PTR_FUN_013fea10;
  param_1[5] = &PTR_LAB_013fea38;
                    /* try { // try from 013013f8 to 013013ff has its CatchHandler @ 0130147c */
  puVar1 = operator_new(0x30);
  *(undefined8 *)((long)puVar1 + 0x1f) = 0;
  plVar2 = *(long **)(param_2 + 0x28);
  puVar1[5] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 01301424 to 0130142b has its CatchHandler @ 0130145c */
    uVar3 = (**(code **)(*plVar2 + 8))(plVar2,puVar1);
    puVar1[5] = uVar3;
  }
                    /* try { // try from 01301434 to 01301447 has its CatchHandler @ 0130146c */
  FUN_012a1420(param_1,puVar1,&LAB_013019b0);
  return;
}

