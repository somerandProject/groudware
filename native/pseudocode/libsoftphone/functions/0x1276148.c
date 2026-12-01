// rea decompile_all
// name: FUN_01276148
// address: 0x1276148
// body: available
// range: 0x1276148-0x1276237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12761cc to 0x1278b90 FUN_01278b90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1276210 to 0x1276fe0 FUN_01276fe0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1276228 to 0x1277440 FUN_01277440 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01276148(ulong param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  
  plVar4 = (long *)FUN_012e19c8(0);
  if ((plVar4 == (long *)0x0) || (*plVar4 == 0)) {
    FUN_01278b90(param_1,0);
    return;
  }
  uVar2 = *(uint *)(plVar4 + 3);
  plVar1 = plVar4 + 2;
  if ((int)uVar2 < 1) {
    uVar5 = 0;
    if (uVar2 == 0) goto LAB_012761ec;
  }
  else {
    uVar5 = 0;
    uVar6 = uVar2;
    do {
      uVar3 = uVar6 >> 1;
      if (*(ulong *)(*plVar1 + (long)(int)(uVar3 + uVar5) * 8) < param_1) {
        uVar5 = uVar3 + uVar5 + 1;
        uVar3 = uVar6 + ~uVar3;
      }
      uVar6 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar5 == uVar2) goto LAB_012761ec;
  }
  if (*(ulong *)(*plVar1 + (long)(int)uVar5 * 8) == param_1) {
    return;
  }
LAB_012761ec:
  if ((int)uVar2 < *(int *)((long)plVar4 + 0x1c)) {
    FUN_01276fe0(plVar1,uVar5,0,param_1,1);
    return;
  }
  FUN_01277440(plVar1,uVar5,0,param_1,1);
  return;
}

