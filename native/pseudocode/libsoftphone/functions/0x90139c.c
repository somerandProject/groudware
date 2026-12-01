// rea decompile_all
// name: FUN_0090139c
// address: 0x90139c
// body: available
// range: 0x90139c-0x901473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0090139c(long *param_1)

{
  uint uVar1;
  uint uVar2;
  size_t __n;
  void *local_60;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_50 = (void *)0x0;
  local_48 = 0;
  local_38 = 0;
                    /* try { // try from 009013c8 to 009013cf has its CatchHandler @ 00901480 */
  FUN_010816cc(param_1 + 3,&local_40,(int)param_1[6]);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = (undefined4)local_38;
                    /* try { // try from 009013f0 to 009013fb has its CatchHandler @ 0090147c */
  uVar2 = FUN_0107f9d0(&local_30,&local_50);
  FUN_0121c4d4(&local_40);
  if ((uVar2 & 1) != 0) {
    local_60 = local_50;
    local_58 = (undefined4)local_48;
                    /* try { // try from 0090141c to 0090143b has its CatchHandler @ 00901474 */
    FUN_0090149c(param_1,&local_60);
    (**(code **)(*param_1 + 0x50))(param_1,0);
  }
  uVar1 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return uVar2 & 1;
}

