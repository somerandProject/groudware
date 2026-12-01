// rea decompile_all
// name: FUN_0068b17c
// address: 0x68b17c
// body: available
// range: 0x68b17c-0x68b397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068b17c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [8];
  long local_90;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  
  FUN_006522f0(&local_a8,&DAT_0142a3d8);
  param_1[0x15] = &DAT_013a97e0;
  param_1[0x16] = local_a0;
  param_1[0x18] = local_90;
  if (local_90 != 0) {
    *(int *)(local_90 + 4) = *(int *)(local_90 + 4) + 1;
  }
  local_a8 = &DAT_013a97e0;
  param_1[0x17] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_98);
  *param_1 = &PTR_LAB_013ae0a8;
  puVar1 = param_1 + 0x15;
  *puVar1 = &PTR_LAB_013ae0d0;
  param_1[2] = &DAT_0142a538;
  param_1[0x11] = puVar1;
  param_1[4] = &DAT_0142a580;
  param_1[1] = puVar1;
  param_1[3] = puVar1;
  param_1[6] = &DAT_0142a5c0;
  param_1[5] = puVar1;
  param_1[7] = puVar1;
  param_1[8] = &DAT_0142a600;
  param_1[9] = puVar1;
  param_1[0xb] = puVar1;
  param_1[10] = &DAT_0142a640;
  param_1[0xd] = puVar1;
  param_1[0xf] = puVar1;
  param_1[0xc] = &DAT_0142a680;
  param_1[0xe] = &DAT_0142a6c0;
  param_1[0x10] = &DAT_0142a700;
  param_1[0x12] = &DAT_0142a740;
  param_1[0x13] = puVar1;
  param_1[0x14] = &DAT_0142a780;
                    /* try { // try from 0068b2dc to 0068b2e7 has its CatchHandler @ 0068b3b4 */
  FUN_0068b00c(&local_a8,param_2);
                    /* try { // try from 0068b2e8 to 0068b2f7 has its CatchHandler @ 0068b398 */
  FUN_0068ba70(param_1 + 1,&local_a8);
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
                    /* try { // try from 0068b310 to 0068b377 has its CatchHandler @ 0068b3b8 */
  FUN_0067e170(param_1 + 3,*(undefined4 *)(param_2 + 0x38));
  FUN_0067e170(param_1 + 5,*(undefined4 *)(param_2 + 0x3c));
  FUN_0067e170(param_1 + 7,*(undefined4 *)(param_2 + 0x20));
  FUN_006892a0(*(undefined8 *)(param_2 + 0x28),param_1 + 9);
  FUN_006892a0(*(undefined8 *)(param_2 + 0x30),param_1 + 0xb);
  FUN_0067e170(param_1 + 0xd,*(undefined4 *)(param_2 + 0x50));
  FUN_0067e170(param_1 + 0xf,*(undefined4 *)(param_2 + 0x54));
  FUN_0068b624(param_1 + 0x11,*(undefined8 *)(param_2 + 0x40));
  FUN_0068b624(param_1 + 0x13,*(undefined8 *)(param_2 + 0x48));
  return;
}

