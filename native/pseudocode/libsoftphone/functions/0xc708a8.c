// rea decompile_all
// name: FUN_00c708a8
// address: 0xc708a8
// body: available
// range: 0xc708a8-0xc7098b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c708a8(undefined8 param_1)

{
  int iVar1;
  undefined **local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  iVar1 = FUN_012372a8();
  FUN_0071405c(&local_60);
                    /* try { // try from 00c708d8 to 00c708eb has its CatchHandler @ 00c709c0 */
  FUN_00713f34(&local_60,(long)(iVar1 + 10));
  FUN_00713dc0(&local_60);
  local_58 = &DAT_013a97e0;
  FUN_0126cb58(&uStack_48);
  local_58 = (undefined8 *)CONCAT44(local_58._4_4_,0x15);
  local_60 = (undefined **)0x2bad6b;
  FUN_00c30fe4(&local_60);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e1c78;
  local_50 = 0xc6c194;
  uStack_48 = 0;
  local_58 = (undefined8 *)param_1;
  local_38 = (long *)&local_60;
                    /* try { // try from 00c70944 to 00c7095f has its CatchHandler @ 00c70990 */
  FUN_00904750(&local_60,0,0,&DAT_0146a8c8,0);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00c70970 to 00c70977 has its CatchHandler @ 00c7098c */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
  return;
}

