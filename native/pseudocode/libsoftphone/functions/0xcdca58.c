// rea decompile_all
// name: FUN_00cdca58
// address: 0xcdca58
// body: available
// range: 0xcdca58-0xcdcb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cdca58(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  iVar2 = FUN_00ce42c0();
  if ((iVar2 == (int)param_1[1]) ||
     (plVar3 = *(long **)(*param_1 + (long)iVar2 * 0x10 + 8), plVar3 == (long *)0x0)) {
    plVar3 = operator_new(0x28);
    uStack_48 = 0;
    *(undefined4 *)(plVar3 + 4) = 0;
    *plVar3 = (long)plVar3 + 0xc;
    plVar3[1] = 0;
    plVar3[2] = (long)plVar3 + 0x1c;
    plVar3[3] = 0;
    local_50 = plVar3;
                    /* try { // try from 00cdcac0 to 00cdcacf has its CatchHandler @ 00cdcb44 */
    FUN_00cdf0e4(param_1,param_2,&local_50);
    plVar1 = local_50;
    if (local_50 != (long *)0x0) {
      FUN_0121c4d4(local_50 + 2);
      FUN_0121c4d4(plVar1);
      operator_delete(plVar1);
    }
    local_40 = *param_2;
    local_38 = *(undefined4 *)(param_2 + 1);
    local_50 = (long *)0xffffffffffffffff;
                    /* try { // try from 00cdcb08 to 00cdcb27 has its CatchHandler @ 00cdcb54 */
    FUN_0121cc9c(plVar3,&local_40);
    FUN_0121cbc8(plVar3 + 2,plVar3,0,0x7fffffff);
    *(undefined4 *)(plVar3 + 4) = 0;
  }
  return plVar3;
}

