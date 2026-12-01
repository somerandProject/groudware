// rea decompile_all
// name: FUN_00ba45a0
// address: 0xba45a0
// body: available
// range: 0xba45a0-0xba4673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba45a0(long *param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  
  (**(code **)(*param_1 + 0x200))(&local_50);
  lVar3 = param_1[0x26];
  local_60 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_60 = local_50;
  }
  local_58 = local_48;
                    /* try { // try from 00ba45e8 to 00ba4623 has its CatchHandler @ 00ba4684 */
  uVar2 = FUN_00bb4f50(&local_60);
  bVar1 = (uVar2 & 1) == 0;
  local_30 = (undefined4 *)&DAT_00278081;
  if (bVar1) {
    local_30 = (undefined4 *)&DAT_002ad1ae;
  }
  local_28 = 2;
  if (bVar1) {
    local_28 = 3;
  }
  FUN_0121c414(&local_40,&local_30);
  local_28 = local_38;
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
                    /* try { // try from 00ba464c to 00ba4653 has its CatchHandler @ 00ba4674 */
  (**(code **)(*(long *)(lVar3 + 0x3168) + 0x28))((long *)(lVar3 + 0x3168),&local_30);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_50);
  return;
}

