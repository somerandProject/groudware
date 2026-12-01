// rea decompile_all
// name: FUN_0077a3d0
// address: 0x77a3d0
// body: available
// range: 0x77a3d0-0x77a4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0077a3d0(undefined8 *param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined **local_80;
  long local_78;
  undefined4 local_6c;
  undefined **local_68;
  long local_60;
  undefined **local_58;
  undefined **local_50;
  undefined *local_48;
  undefined **local_40;
  long local_38;
  
  uVar1 = 1;
  if (param_2 != 0) {
    uVar1 = 2;
  }
  local_68 = &PTR_FUN_013a97c0;
  local_60 = 0;
  local_58 = (undefined **)0x0;
  local_50 = (undefined **)((ulong)local_50 & 0xffffffff00000000);
                    /* try { // try from 0077a410 to 0077a41f has its CatchHandler @ 0077a4f8 */
  local_6c = param_3;
  FUN_0126c7c8(&local_68,param_2,&local_58,uVar1);
  local_38 = local_60;
  local_78 = local_60;
  if (local_60 != 0) {
    *(int *)(local_60 + 4) = *(int *)(local_60 + 4) + 1;
  }
  local_80 = &PTR_FUN_013b00b8;
  FUN_0126cb58(&local_68);
  local_48 = &DAT_014a0a40;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_40 = &PTR_FUN_013a97c0;
  *param_1 = 0;
  param_1[1] = 0;
  local_58 = &PTR_LAB_013b0070;
  local_50 = &PTR_LAB_013b0098;
                    /* try { // try from 0077a484 to 0077a497 has its CatchHandler @ 0077a4c8 */
  FUN_0077a6ac(&local_58,param_1,0x7fffffff);
  local_50 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_40);
  FUN_0126cb58(&local_80);
  return;
}

