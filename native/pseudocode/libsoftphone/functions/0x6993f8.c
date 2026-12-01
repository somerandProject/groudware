// rea decompile_all
// name: FUN_006993f8
// address: 0x6993f8
// body: available
// range: 0x6993f8-0x699517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006993f8(undefined8 *param_1,undefined2 *param_2)

{
  undefined8 *puVar1;
  undefined8 *local_60;
  undefined8 local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  FUN_006522f0(&local_60,&DAT_0142c498);
  param_1[9] = &DAT_013a97e0;
  param_1[10] = local_58;
  param_1[0xc] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  local_60 = &DAT_013a97e0;
  param_1[0xb] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_50);
  *param_1 = &PTR_LAB_013aee80;
  puVar1 = param_1 + 9;
  *puVar1 = &PTR_LAB_013aeea8;
  param_1[1] = puVar1;
  param_1[2] = &DAT_0142c4e8;
  param_1[3] = puVar1;
  param_1[5] = puVar1;
  param_1[4] = &DAT_0142c528;
  param_1[7] = puVar1;
  param_1[6] = &DAT_0142c568;
  param_1[8] = &DAT_0142c5b0;
                    /* try { // try from 006994d8 to 006994ff has its CatchHandler @ 00699518 */
  FUN_0067e170(param_1 + 1,*param_2);
  FUN_0067e170(param_1 + 3,param_2[1]);
  FUN_0067d75c(param_1 + 5,param_2 + 4);
  FUN_0067e170(param_1 + 7,param_2[0xc]);
  return;
}

