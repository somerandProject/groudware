// rea decompile_all
// name: FUN_00cc5318
// address: 0xcc5318
// body: available
// range: 0xcc5318-0xcc546f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cc5318(long *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ulong local_80;
  int local_78;
  ulong local_70;
  int local_68;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  ulong local_40;
  int local_38;
  
  if (0 < *param_1) {
    stack0xffffffffffffffac = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    uStack_4e = 0;
    uStack_4c = 0;
    local_60[0] = 1;
                    /* try { // try from 00cc535c to 00cc5367 has its CatchHandler @ 00cc5488 */
    FUN_0104fa58(local_60,*param_1);
    local_38 = local_60[0] + -1;
    local_40 = (ulong)local_60 | 4;
    uVar1 = FUN_0121d03c(param_2,&local_40);
    FUN_0121d138(uVar1,0x2d,1);
    if (param_1[1] < 0) {
      FUN_0121d138(param_2,0x2a,1);
    }
    else {
      stack0xffffffffffffffac = 0;
      local_60[1] = 0;
      local_60[2] = 0;
      uStack_4e = 0;
      uStack_4c = 0;
      local_60[0] = 1;
                    /* try { // try from 00cc53b4 to 00cc53bb has its CatchHandler @ 00cc5484 */
      FUN_0104fa58(local_60);
      local_68 = local_60[0] + -1;
      local_70 = (ulong)local_60 | 4;
      FUN_0121d03c(param_2,&local_70);
    }
    FUN_0121d138(param_2,0x2f,1);
    if (param_1[2] < 0) {
      FUN_0121d138(param_2,0x2a,1);
    }
    else {
      stack0xffffffffffffffac = 0;
      local_60[1] = 0;
      local_60[2] = 0;
      uStack_4e = 0;
      uStack_4c = 0;
      local_60[0] = 1;
                    /* try { // try from 00cc5420 to 00cc5427 has its CatchHandler @ 00cc5470 */
      FUN_0104fa58(local_60);
      local_78 = local_60[0] + -1;
      local_80 = (ulong)local_60 | 4;
      FUN_0121d03c(param_2,&local_80);
    }
  }
  return param_2;
}

