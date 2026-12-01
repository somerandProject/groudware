// rea decompile_all
// name: FUN_0068781c
// address: 0x68781c
// body: available
// range: 0x68781c-0x687937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068781c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  long local_b0;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_c8,&DAT_014290b0);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_c0;
  param_1[8] = local_b0;
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_c8 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_b8);
  *param_1 = &PTR_LAB_013adc50;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013adc78;
  param_1[1] = puVar1;
  param_1[2] = &DAT_014292f0;
  param_1[3] = puVar1;
  param_1[4] = &DAT_01429338;
                    /* try { // try from 006878d0 to 006878db has its CatchHandler @ 0068795c */
  FUN_00687684(&local_c8,param_2);
                    /* try { // try from 006878dc to 006878eb has its CatchHandler @ 00687948 */
  FUN_00687adc(param_1 + 1,&local_c8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
                    /* try { // try from 006878fc to 00687903 has its CatchHandler @ 00687944 */
  FUN_00687684(&local_c8,param_2 + 0x48);
                    /* try { // try from 00687904 to 00687913 has its CatchHandler @ 00687938 */
  FUN_00687adc(param_1 + 3,&local_c8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

