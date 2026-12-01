// rea decompile_all
// name: FUN_0068b00c
// address: 0x68b00c
// body: available
// range: 0x68b00c-0x68b127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068b00c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  long local_70;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_88,&DAT_0142a388);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_80;
  param_1[8] = local_70;
  if (local_70 != 0) {
    *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
  }
  local_88 = &DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_78);
  *param_1 = &PTR_LAB_013ae058;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013ae080;
  param_1[1] = puVar1;
  param_1[2] = &DAT_0142a4a8;
  param_1[3] = puVar1;
  param_1[4] = &DAT_0142a4f0;
                    /* try { // try from 0068b0c0 to 0068b0cb has its CatchHandler @ 0068b14c */
  FUN_0068af04(&local_88,param_2);
                    /* try { // try from 0068b0cc to 0068b0db has its CatchHandler @ 0068b138 */
  FUN_0068b844(param_1 + 1,&local_88);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
                    /* try { // try from 0068b0ec to 0068b0f3 has its CatchHandler @ 0068b134 */
  FUN_0068af04(&local_88,param_2 + 0x10);
                    /* try { // try from 0068b0f4 to 0068b103 has its CatchHandler @ 0068b128 */
  FUN_0068b844(param_1 + 3,&local_88);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

