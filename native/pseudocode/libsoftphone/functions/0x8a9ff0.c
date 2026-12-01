// rea decompile_all
// name: FUN_008a9ff0
// address: 0x8a9ff0
// body: available
// range: 0x8a9ff0-0x8aa11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008a9ff0(undefined8 *param_1,long param_2,undefined8 param_3,byte param_4)

{
  undefined8 uVar1;
  long local_c8 [3];
  long alStack_b0 [4];
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  byte local_68;
  undefined **local_60;
  long local_58;
  undefined **local_50;
  long local_48;
  
  local_60 = &PTR_FUN_013f7730;
  local_58 = 0;
                    /* try { // try from 008aa024 to 008aa02f has its CatchHandler @ 008aa124 */
  FUN_006ce808(local_c8);
  local_58 = *(long *)((long)alStack_b0 + *(long *)(local_c8[0] + -0x18));
  if (local_58 == 0) {
    local_70 = 0;
  }
  else {
    *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 2;
    local_70 = *(undefined8 *)(local_58 + 8);
  }
  local_50 = &PTR_FUN_013a97c0;
  local_48 = local_58;
  FUN_0126cb58(&local_50);
  local_68 = param_4 & 1;
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 008aa0ac to 008aa0bf has its CatchHandler @ 008aa120 */
  FUN_00653204(&local_50,uVar1,param_2,&local_70);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_48;
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_50);
  local_50 = (undefined **)0x0;
  FUN_0064f074(&local_70,&local_50,2);
  FUN_0126cb58(&local_60);
  return;
}

