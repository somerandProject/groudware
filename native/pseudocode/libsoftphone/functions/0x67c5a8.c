// rea decompile_all
// name: FUN_0067c5a8
// address: 0x67c5a8
// body: available
// range: 0x67c5a8-0x67c6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067c5a8(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined **local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  long local_b0;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  
  FUN_006522f0(&local_c8,&DAT_014277f8);
  param_1[5] = &DAT_013a97e0;
  param_1[6] = local_c0;
  param_1[8] = local_b0;
  if (local_b0 != 0) {
    *(int *)(local_b0 + 4) = *(int *)(local_b0 + 4) + 1;
  }
  local_c8 = (undefined **)&DAT_013a97e0;
  param_1[7] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_b8);
  local_c8 = &PTR_FUN_013a97c0;
  local_c0 = 0;
  *param_1 = &PTR_LAB_013acf40;
  puVar1 = param_1 + 5;
  *puVar1 = &PTR_LAB_013acf68;
  FUN_0126cb58(&local_c8);
  param_1[1] = puVar1;
  *param_1 = &PTR_LAB_013acd60;
  *puVar1 = &PTR_LAB_013acd88;
  param_1[3] = puVar1;
  param_1[2] = &DAT_01427848;
  param_1[4] = &DAT_01427890;
                    /* try { // try from 0067c67c to 0067c687 has its CatchHandler @ 0067c718 */
  FUN_0067bb40(&local_c8,param_2);
                    /* try { // try from 0067c688 to 0067c697 has its CatchHandler @ 0067c704 */
  FUN_0067e998(param_1 + 1,&local_c8);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  if (*(char *)(param_2 + 0xef) == '\0') {
                    /* try { // try from 0067c6b0 to 0067c6b7 has its CatchHandler @ 0067c700 */
    FUN_0067c188(&local_c8,param_2 + 0x98);
                    /* try { // try from 0067c6b8 to 0067c6c7 has its CatchHandler @ 0067c6ec */
    FUN_0067ebc4(param_1 + 3,&local_c8);
    local_80 = &DAT_013a97e0;
    FUN_0126cb58(auStack_70);
  }
  return;
}

