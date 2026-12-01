// rea decompile_all
// name: FUN_00f3008c
// address: 0xf3008c
// body: available
// range: 0xf3008c-0xf30147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f3008c(long *param_1,undefined8 param_2,long param_3)

{
  ios_base *piVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  param_1[1] = 0;
  lVar4 = *(long *)(*param_1 + -0x18);
  piVar1 = (ios_base *)((long)param_1 + lVar4);
  if (*(uint *)(piVar1 + 0x20) == 0) {
    if (*(long *)(piVar1 + 0x88) != 0) {
      FUN_00f22490();
      lVar4 = *(long *)(*param_1 + -0x18);
      if (*(int *)((long)param_1 + lVar4 + 0x20) != 0) goto LAB_00f300c0;
    }
    plVar2 = *(long **)((long)param_1 + lVar4 + 0x28);
                    /* try { // try from 00f30100 to 00f3010b has its CatchHandler @ 00f30148 */
    lVar4 = (**(code **)(*plVar2 + 0x40))(plVar2,param_2,param_3);
    param_1[1] = lVar4;
    uVar3 = 0;
    if (lVar4 != param_3) {
      uVar3 = 6;
    }
  }
  else {
    std::__ndk1::ios_base::clear(piVar1,*(uint *)(piVar1 + 0x20) | 4);
LAB_00f300c0:
    uVar3 = 4;
  }
  piVar1 = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
  std::__ndk1::ios_base::clear(piVar1,*(uint *)(piVar1 + 0x20) | uVar3);
  return param_1;
}

