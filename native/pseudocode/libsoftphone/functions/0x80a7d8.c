// rea decompile_all
// name: FUN_0080a7d8
// address: 0x80a7d8
// body: available
// range: 0x80a7d8-0x80a897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0080a7d8(undefined8 *param_1,undefined8 param_2,code *param_3,ulong param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  undefined8 uVar2;
  long alStack_b0 [5];
  undefined8 *local_88;
  undefined1 auStack_78 [16];
  long local_68;
  undefined8 *local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  FUN_00806e38(alStack_b0,param_2);
  plVar1 = (long *)((long)alStack_b0 + ((long)param_4 >> 1));
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *plVar1);
  }
                    /* try { // try from 0080a824 to 0080a837 has its CatchHandler @ 0080a8ac */
  (*param_3)(&local_68,plVar1,param_5,param_6);
  local_88 = &DAT_013a97e0;
  FUN_0126cb58(auStack_78);
                    /* try { // try from 0080a864 to 0080a867 has its CatchHandler @ 0080a898 */
  uVar2 = FUN_00652e7c(auStack_58 + *(long *)(local_68 + -0x18));
  *param_1 = uVar2;
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

