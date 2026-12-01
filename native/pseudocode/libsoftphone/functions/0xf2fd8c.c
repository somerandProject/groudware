// rea decompile_all
// name: FUN_00f2fd8c
// address: 0xf2fd8c
// body: available
// range: 0xf2fd8c-0xf2fe57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f2fd8c(long *param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  long *plVar2;
  ios_base *piVar3;
  uint uVar4;
  long extraout_x1;
  long lVar5;
  
  piVar3 = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
  uVar1 = *(uint *)(piVar3 + 0x20) & 0xfffffffd;
  std::__ndk1::ios_base::clear(piVar3,uVar1);
  lVar5 = *(long *)(*param_1 + -0x18);
  piVar3 = (ios_base *)((long)param_1 + lVar5);
  if (*(uint *)(piVar3 + 0x20) == 0) {
    if (*(long *)(piVar3 + 0x88) != 0) {
      FUN_00f22490();
      lVar5 = *(long *)(*param_1 + -0x18);
      if (*(int *)((long)param_1 + lVar5 + 0x20) != 0) {
        return param_1;
      }
    }
    plVar2 = *(long **)((long)param_1 + lVar5 + 0x28);
                    /* try { // try from 00f2fe10 to 00f2fe1f has its CatchHandler @ 00f2fe58 */
    (**(code **)(*plVar2 + 0x20))(plVar2,param_2,param_3,8);
    uVar4 = uVar1 | 4;
    if (extraout_x1 != -1) {
      uVar4 = uVar1;
    }
    piVar3 = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
    uVar4 = *(uint *)(piVar3 + 0x20) | uVar4;
  }
  else {
    uVar4 = *(uint *)(piVar3 + 0x20) | 4;
  }
  std::__ndk1::ios_base::clear(piVar3,uVar4);
  return param_1;
}

