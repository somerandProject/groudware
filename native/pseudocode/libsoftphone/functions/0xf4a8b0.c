// rea decompile_all
// name: FUN_00f4a8b0
// address: 0xf4a8b0
// body: available
// range: 0xf4a8b0-0xf4a997 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f4a8b0(undefined8 *param_1,char *param_2,undefined4 param_3,undefined8 param_4,
                 uint param_5,byte param_6,undefined4 param_7,undefined4 *param_8,byte param_9)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined1 uVar3;
  
  *param_1 = &PTR_FUN_013ec698;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = &PTR_LAB_013eb828;
  param_1[9] = 0;
  *(byte *)((long)param_1 + 0x59) = param_6 & 1;
  uVar3 = 0xff;
  if ((param_5 & 1) != 0) {
    uVar3 = 1;
  }
  *(undefined1 *)(param_1 + 0xb) = uVar3;
  param_1[10] = 0;
  param_1[0xc] = 0;
  puVar1 = &DAT_002bc31a;
  if (param_8 != (undefined4 *)0x0) {
    puVar1 = param_8;
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0xffffffffffffffff;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0x10) = param_7;
                    /* try { // try from 00f4a950 to 00f4a957 has its CatchHandler @ 00f4a9b8 */
  FUN_00f1c8c0(param_1 + 0x11,puVar1);
  *(byte *)(param_1 + 0x14) = param_9 & 1;
  sVar2 = strlen(param_2);
                    /* try { // try from 00f4a970 to 00f4a97b has its CatchHandler @ 00f4a998 */
  FUN_00f21f2c(param_1 + 1,param_2,sVar2);
  param_1[5] = param_4;
  return;
}

