// rea decompile_all
// name: FUN_012185b4
// address: 0x12185b4
// body: available
// range: 0x12185b4-0x12186d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_012185b4(long *param_1,long *param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  
  if (((int)param_2[1] != 0) &&
     (FUN_00d5e210(param_1,(int)param_1[1] + (int)param_2[1]), 0 < (int)param_2[1])) {
    lVar4 = 0;
    do {
      lVar3 = *(long *)(*param_2 + lVar4 * 8);
      if (lVar3 == 0) {
        iVar1 = (int)param_1[1];
        if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 01218688 to 0121869b has its CatchHandler @ 012186d8 */
          FUN_00d59034(param_1,(long)iVar1,0,0,1);
        }
        else {
          *(undefined8 *)(*param_1 + (long)iVar1 * 8) = 0;
          *(int *)(param_1 + 1) = iVar1 + 1;
        }
      }
      else {
        pvVar2 = operator_new(0x2e8);
                    /* try { // try from 01218640 to 01218647 has its CatchHandler @ 012186f8 */
        FUN_01209a3c(pvVar2,lVar3);
        iVar1 = (int)param_1[1];
        if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0121865c to 0121866f has its CatchHandler @ 012186e4 */
          FUN_00d59034(param_1,(long)iVar1,0,pvVar2,1);
        }
        else {
          *(void **)(*param_1 + (long)iVar1 * 8) = pvVar2;
          *(int *)(param_1 + 1) = iVar1 + 1;
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (int)param_2[1]);
  }
  return param_1;
}

