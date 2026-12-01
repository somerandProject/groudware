// rea decompile_all
// name: FUN_00cba4c0
// address: 0xcba4c0
// body: available
// range: 0xcba4c0-0xcba58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cba4c0(long param_1,long param_2,int param_3)

{
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  FUN_009b3da8(param_1);
                    /* try { // try from 00cba4ec to 00cba4ef has its CatchHandler @ 00cba594 */
  FUN_009b3f14(param_1 + 0x188);
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x188) = 5;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) | 6;
                    /* try { // try from 00cba514 to 00cba533 has its CatchHandler @ 00cba5a8 */
  FUN_0121cbc8(param_1 + 0x198,param_2 + 0x10,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x1a8,param_2 + 0x20,0,0x7fffffff);
  if (param_3 == 0) {
    local_38 = 10;
    local_40 = "Connection";
    local_48 = 10;
    local_50 = "Keep-Alive";
                    /* try { // try from 00cba570 to 00cba57b has its CatchHandler @ 00cba590 */
    FUN_009b3934(param_1 + 0xb0,&local_40,&local_50);
  }
  else if (param_3 == 1) {
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  return;
}

