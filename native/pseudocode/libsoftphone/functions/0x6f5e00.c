// rea decompile_all
// name: FUN_006f5e00
// address: 0x6f5e00
// body: available
// range: 0x6f5e00-0x6f5ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_006f5e00(undefined8 param_1,long *param_2,undefined8 *param_3,byte param_4)

{
  undefined4 uVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  byte local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  uStack_68 = param_3[1];
  local_70 = *param_3;
  local_50 = &PTR_FUN_013f7730;
  local_48 = 0;
                    /* try { // try from 006f5e38 to 006f5e43 has its CatchHandler @ 006f5ed4 */
  FUN_0064f864(&local_40,&local_70);
  if (local_38 == 0) {
    local_60 = 0;
  }
  else {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
    local_60 = *(undefined8 *)(local_38 + 8);
  }
  FUN_0126cb58(&local_40);
  local_58 = param_4 & 1;
                    /* try { // try from 006f5e8c to 006f5e97 has its CatchHandler @ 006f5ed0 */
  uVar1 = FUN_006f8000((long)param_2 + *(long *)(*param_2 + -0x18),param_1,&local_60);
  local_40 = 0;
  FUN_0064f074(&local_60,&local_40,2);
  FUN_0126cb58(&local_50);
  return uVar1;
}

