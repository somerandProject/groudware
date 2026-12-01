// rea decompile_all
// name: FUN_00ec6dc0
// address: 0xec6dc0
// body: available
// range: 0xec6dc0-0xec6e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec6dc0(undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  int local_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  undefined8 local_38;
  undefined4 *local_30;
  int iStack_28;
  
  local_30 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_30 = (undefined4 *)*param_2;
  }
  iStack_58 = *(int *)(param_2 + 1);
  local_38 = 0;
  local_60 = (int)local_30;
  uStack_5c = (undefined4)((ulong)local_30 >> 0x20);
  iStack_28 = iStack_58;
  uVar1 = FUN_01051e1c(&local_38,0xffffffff80000000,0x7fffffff,&local_60,&local_30);
  if (((uVar1 & 1) == 0) || (iStack_28 != 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = (int)local_38 + 1;
  }
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_5c = 0;
  iStack_58 = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60 = 1;
                    /* try { // try from 00ec6e40 to 00ec6e47 has its CatchHandler @ 00ec6e80 */
  FUN_0104f834(&local_60,iVar2);
  iStack_28 = local_60 + -1;
  local_30 = (undefined4 *)((ulong)&local_60 | 4);
  FUN_0121c414(param_1,&local_30);
  return;
}

