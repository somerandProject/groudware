// rea decompile_all
// name: FUN_0104d388
// address: 0x104d388
// body: available
// range: 0x104d388-0x104d473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0104d388(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  
  uVar6 = param_2[1];
  uVar5 = *param_2;
  local_60 = (long)&local_58 + 4;
  local_58 = 0;
                    /* try { // try from 0104d3e4 to 0104d423 has its CatchHandler @ 0104d474 */
  FUN_0121cf68(&local_60,(((int)uVar6 + 2) / 3) * 4,0);
  local_40 = local_60;
  local_38 = (undefined4)local_58;
  local_50 = uVar5;
  local_48 = uVar6;
  FUN_0104d1c8(&local_40,&local_50,param_3);
  lVar2 = FUN_0121b69c(&local_60);
  lVar3 = *param_1;
  *param_1 = lVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar4 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
    if (iVar1 == 1) {
      operator_delete__(pvVar4);
    }
  }
  FUN_0121c4d4(&local_60);
  return param_1;
}

