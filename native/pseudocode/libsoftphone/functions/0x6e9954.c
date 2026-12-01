// rea decompile_all
// name: FUN_006e9954
// address: 0x6e9954
// body: available
// range: 0x6e9954-0x6e9a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e9954(undefined8 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined **local_40;
  long local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar1 = 1;
  if (param_2 != 0) {
    uVar1 = 2;
  }
  local_30 = 0;
  local_40 = &PTR_FUN_013a97c0;
  local_38 = 0;
  local_28 = 0;
                    /* try { // try from 006e998c to 006e9997 has its CatchHandler @ 006e9a68 */
  FUN_0126c7c8(&local_40,param_2,&local_30,uVar1);
  param_1[0x18] = local_38;
  param_1[0x16] = &DAT_01433f08;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  param_1[0x17] = &PTR_FUN_013a97c0;
  puVar2 = param_1 + 0x15;
  *puVar2 = &PTR_LAB_013b31e0;
  *param_1 = &PTR_LAB_013b31b8;
  param_1[1] = puVar2;
  param_1[2] = &DAT_01434178;
  param_1[3] = puVar2;
  param_1[4] = &DAT_014341c0;
  param_1[5] = puVar2;
  param_1[6] = &DAT_01434208;
  param_1[7] = puVar2;
  param_1[8] = &DAT_01434250;
  param_1[9] = puVar2;
  param_1[10] = &DAT_01434298;
  param_1[0xb] = puVar2;
  param_1[0xc] = &DAT_014342e0;
  param_1[0xd] = puVar2;
  param_1[0xe] = &DAT_01434328;
  param_1[0xf] = puVar2;
  param_1[0x10] = &DAT_01434370;
  param_1[0x11] = puVar2;
  param_1[0x12] = &DAT_014343b8;
  param_1[0x13] = puVar2;
  param_1[0x14] = &DAT_01434400;
  FUN_0126cb58(&local_40);
  return;
}

