// rea decompile_all
// name: FUN_00a2f8d4
// address: 0xa2f8d4
// body: available
// range: 0xa2f8d4-0xa2fa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2f8d4(long param_1)

{
  long *plVar1;
  int iVar2;
  undefined **local_60;
  long lStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  undefined8 local_30;
  long *local_28;
  long *local_8;
  
  FUN_008b8be0(&local_30);
  local_50 = 0;
  uStack_48 = 0;
  local_41 = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013d33a0;
                    /* try { // try from 00a2f910 to 00a2f91b has its CatchHandler @ 00a2fa40 */
  lStack_58 = param_1;
  local_38 = (long *)&local_60;
  FUN_009d4d40(&local_8,local_30,&local_60);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == *(int *)(param_1 + 0x14)) {
                    /* try { // try from 00a2f930 to 00a2f93b has its CatchHandler @ 00a2fa2c */
    FUN_008bafcc(param_1 + 8,(long)iVar2,0,&local_8);
    plVar1 = local_8;
    if ((local_8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_8 + 1), iVar2 == 1)) {
                    /* try { // try from 00a2f960 to 00a2f967 has its CatchHandler @ 00a2fa24 */
      (**(code **)(*plVar1 + 0x10))(plVar1);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
  else {
    *(long **)(*(long *)(param_1 + 8) + (long)iVar2 * 8) = local_8;
    local_8 = (long *)0x0;
    *(int *)(param_1 + 0x10) = iVar2 + 1;
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00a2f9b8 to 00a2f9bf has its CatchHandler @ 00a2fa3c */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  if ((local_28 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_28 + 1), iVar2 == 1)) {
                    /* try { // try from 00a2f9e8 to 00a2f9ef has its CatchHandler @ 00a2fa28 */
    (**(code **)(*local_28 + 0x10))(local_28);
    iVar2 = FUN_013a0a00(0xffffffff,(long)local_28 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*local_28 + 8))(local_28);
    }
  }
  return;
}

