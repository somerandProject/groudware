// rea decompile_all
// name: FUN_00aefc8c
// address: 0xaefc8c
// body: available
// range: 0xaefc8c-0xaefd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00aefc8c(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  undefined4 local_4;
  
  (**(code **)(*param_1 + 0xe8))();
  if (param_1[0xcb] == 0) {
    local_58 = 0x11;
    local_60 = "~~~~~no _siphone\n";
    FUN_00c30fe4(&local_60);
    uVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    local_4 = 2;
    if ((uVar2 & 1) == 0) {
      local_4 = 8;
    }
  }
  else {
    uVar1 = *(uint *)(**(long **)(param_1[0xcb] + 0x40) + 0x94);
    if (uVar1 < 5) {
      local_4 = *(undefined4 *)(&DAT_002d2c54 + (long)(int)uVar1 * 4);
    }
    else {
      local_4 = 8;
    }
    local_48 = 0x26;
    local_50 = "~~~~getCurrentState: return state:%{}\n";
    FUN_00af0e00(&local_40,&local_50,&local_4);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00aefd64 to 00aefd6b has its CatchHandler @ 00aefd88 */
    FUN_00c30fe4(&local_30);
    FUN_0121c4d4(&local_40);
  }
  return local_4;
}

