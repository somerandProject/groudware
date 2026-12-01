// rea decompile_all
// name: FUN_010b5e4c
// address: 0x10b5e4c
// body: available
// range: 0x10b5e4c-0x10b5f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010b5e4c(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 local_40;
  long *local_38;
  
  local_40 = *param_2;
  local_38 = (long *)param_2[1];
  if (local_38 == (long *)0x0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    FUN_013a0a00(1,local_38 + 1);
    plVar3 = (long *)param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
    if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 010b5ea8 to 010b5eaf has its CatchHandler @ 010b5f54 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar1 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
                    /* try { // try from 010b5edc to 010b5ee7 has its CatchHandler @ 010b5f5c */
  uVar2 = FUN_010b8720(param_1,&local_40);
  plVar3 = local_38;
  if ((local_38 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_38 + 1), iVar1 == 1)) {
                    /* try { // try from 010b5f10 to 010b5f17 has its CatchHandler @ 010b5f58 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return uVar2;
}

