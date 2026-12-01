// rea decompile_all
// name: FUN_00bc9fa8
// address: 0xbc9fa8
// body: available
// range: 0xbc9fa8-0xbca0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc9fa8(undefined8 *param_1,undefined8 param_2)

{
  uint uVar1;
  size_t __n;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_50 = "localSipisListeningPort";
  local_48 = 0x17;
  FUN_008e39f0(param_1,param_2,&local_50,0x1386,0);
  param_1[9] = 0;
  *param_1 = &PTR_FUN_013cb420;
  local_50 = "localSipisHttpListeningPort";
  local_48 = 0x1b;
                    /* try { // try from 00bca014 to 00bca02b has its CatchHandler @ 00bca0c4 */
  FUN_008e39f0(param_1 + 10,param_2,&local_50,5000,0);
  param_1[10] = &PTR_FUN_013cb420;
  param_1[0x13] = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = "localSipisCommProtectionKey";
  local_48 = 0x1b;
                    /* try { // try from 00bca04c to 00bca05f has its CatchHandler @ 00bca0ac */
  FUN_00bccbd0(param_1 + 0x14,param_2,&local_50,&local_60,0);
  uVar1 = local_58._4_4_;
  __n = (size_t)(int)local_58._4_4_;
  param_1[0x1d] = 0;
  local_58 = (ulong)local_58._4_4_ << 0x20;
  param_1[0x14] = &PTR_FUN_013cb530;
  if (uVar1 != 0) {
    memset(local_60,0,__n);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

