// rea decompile_all
// name: FUN_00f50b18
// address: 0xf50b18
// body: available
// range: 0xf50b18-0xf50c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f50b18(undefined8 *param_1,undefined8 param_2,char *param_3,long param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013ec7e8;
  param_1[1] = &PTR_FUN_013eaad0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = &PTR_FUN_013ec850;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
                    /* try { // try from 00f50b88 to 00f50b8f has its CatchHandler @ 00f50c14 */
  FUN_00f5b778(param_1 + 0x13);
  param_1[0xd] = 0;
  *(undefined4 *)((long)param_1 + 0xc4) = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
                    /* try { // try from 00f50ba8 to 00f50bef has its CatchHandler @ 00f50c1c */
  uVar2 = FUN_00f3e00c(param_2);
  param_1[4] = uVar2;
  sVar3 = strlen(param_3);
  FUN_00f21f2c(param_1 + 5,param_3,sVar3);
  if (param_4 != 0) {
    puVar4 = operator_new(0x18);
    uVar2 = param_1[4];
    *puVar4 = 0;
    *(long *)(puVar4 + 2) = param_4;
    *(undefined8 *)(puVar4 + 4) = uVar2;
    param_1[0x1b] = puVar4;
  }
  uVar1 = FUN_00f3b238(param_2);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x19) = 0;
  return;
}

