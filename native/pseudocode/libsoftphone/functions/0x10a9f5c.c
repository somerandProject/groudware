// rea decompile_all
// name: FUN_010a9f5c
// address: 0x10a9f5c
// body: available
// range: 0x10a9f5c-0x10aa067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a9f5c(long param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 local_40;
  undefined4 local_38;
  
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  FUN_010aedd0(param_1 + 0xc0,&local_40);
  FUN_010a57e8(param_1 + 0x20,0x20);
  if (*(int *)(param_1 + 400) != 0) {
    (**(code **)(**(long **)(param_1 + 0x1fbU & 0xfffffffffffffff8) + 0x10))(&local_40);
    iVar4 = *(int *)(param_1 + 400);
    if (iVar4 != 0) {
      lVar2 = (long)iVar4 * 8;
      do {
        lVar2 = lVar2 + -8;
        lVar3 = *(long *)(*(long *)(param_1 + 0x188) + lVar2);
                    /* try { // try from 010aa02c to 010aa047 has its CatchHandler @ 010aa068 */
        if ((((lVar3 != 0) && (*(char *)(lVar3 + 0x2b) == '\0' && *(int *)(param_1 + 200) != 0)) &&
            (*(long **)(lVar3 + 0xb0) != (long *)0x0)) &&
           (iVar1 = (**(code **)(**(long **)(lVar3 + 0xb0) + 0x58))(), iVar1 == 4)) {
          FUN_010ad960(param_1,lVar3,&local_40);
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_007ccbcc(&local_40);
  }
  return;
}

