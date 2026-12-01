// rea decompile_all
// name: FUN_0129ccd0
// address: 0x129ccd0
// body: available
// range: 0x129ccd0-0x129ce3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0129ccd0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *local_98;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  long local_80;
  undefined8 *local_70;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  local_48 = *(undefined4 *)(param_2 + 1);
  FUN_007d08d4(&local_98,&DAT_0149da88,&local_50);
  param_1[0xb] = &DAT_013a97e0;
  param_1[0xc] = local_90;
  param_1[0xe] = local_80;
  if (local_80 != 0) {
    *(int *)(local_80 + 4) = *(int *)(local_80 + 4) + 1;
  }
  local_98 = &DAT_013a97e0;
  param_1[0xd] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_88);
  *param_1 = &PTR_LAB_013f9ba8;
  puVar1 = param_1 + 0xb;
  *puVar1 = &PTR_LAB_013f9bd0;
  param_1[1] = puVar1;
  param_1[2] = &DAT_0149db68;
  param_1[3] = puVar1;
  param_1[5] = puVar1;
  param_1[7] = puVar1;
  param_1[4] = &DAT_0149dba8;
  param_1[9] = puVar1;
  param_1[6] = &DAT_0149dbf0;
  param_1[8] = &DAT_0149dc38;
  param_1[10] = &DAT_0149dc78;
                    /* try { // try from 0129cde0 to 0129cde3 has its CatchHandler @ 0129ce54 */
  FUN_0067e170(param_1 + 1,*(undefined4 *)((long)param_2 + 0x54));
                    /* try { // try from 0129cde8 to 0129cdef has its CatchHandler @ 0129ce50 */
  FUN_0129c9a8(&local_98,param_2 + 2);
                    /* try { // try from 0129cdf0 to 0129cdff has its CatchHandler @ 0129ce3c */
  FUN_0129de54(param_1 + 5,&local_98);
  local_70 = &DAT_013a97e0;
  FUN_0126cb58(auStack_60);
                    /* try { // try from 0129ce10 to 0129ce23 has its CatchHandler @ 0129ce54 */
  FUN_0067e170(param_1 + 7,*(undefined4 *)((long)param_2 + 0x4c));
  FUN_0067e170(param_1 + 9,*(undefined4 *)(param_2 + 10));
  return;
}

