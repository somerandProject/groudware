// rea decompile_all
// name: FUN_00dea72c
// address: 0xdea72c
// body: available
// range: 0xdea72c-0xdea867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dea72c(long param_1,undefined8 param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *local_50;
  undefined8 uStack_48;
  
  plVar1 = (long *)(param_1 + 0x18);
  iVar5 = FUN_00dec744(plVar1);
  if ((iVar5 == *(int *)(param_1 + 0x20)) ||
     (piVar7 = *(int **)(*plVar1 + (long)iVar5 * 0x10 + 8), piVar7 == (int *)0x0)) {
    piVar7 = operator_new(0x28);
    piVar7[4] = 0;
    piVar7[5] = 0;
    *piVar7 = 1;
    piVar7[2] = 0;
    piVar7[3] = 0;
                    /* try { // try from 00dea7a8 to 00dea7b7 has its CatchHandler @ 00dea884 */
    FUN_01236c64(piVar7 + 6);
    FUN_01236c6c(piVar7 + 6);
    uStack_48 = 0;
    local_50 = piVar7;
                    /* try { // try from 00dea7bc to 00dea7cb has its CatchHandler @ 00dea868 */
    FUN_00dea8a0(plVar1,param_2,&local_50);
    piVar4 = local_50;
    if (local_50 != (int *)0x0) {
      FUN_00a01878(local_50 + 2);
      operator_delete(piVar4);
    }
    local_50 = (int *)0xffffffffffffffff;
  }
  else if (*piVar7 == 1) {
    return;
  }
  *piVar7 = 1;
  FUN_00dece80(param_1 + 0x28,param_2);
  if (*(int *)(param_1 + 0x10) < 2) {
    uVar6 = *(uint *)(param_1 + 0x38);
    do {
      if (*(uint *)(param_1 + 0x3c) == uVar6) {
        return;
      }
      uVar2 = *(uint *)(param_1 + 0x30);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar6 / uVar2;
      }
      FUN_00deab48(param_1,*(long *)(param_1 + 0x28) + (long)(int)(uVar6 - uVar3 * uVar2) * 0x10);
      uVar6 = *(int *)(param_1 + 0x38) + 1;
      *(uint *)(param_1 + 0x38) = uVar6;
    } while (*(int *)(param_1 + 0x10) < 2);
  }
  return;
}

