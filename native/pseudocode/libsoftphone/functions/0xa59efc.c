// rea decompile_all
// name: FUN_00a59efc
// address: 0xa59efc
// body: available
// range: 0xa59efc-0xa59fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa59fb4 to 0x121e7cc FUN_0121e7cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a59efc(undefined8 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar1 = &DAT_002cc260;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  uVar6 = (long)*(int *)(param_1 + 1);
  do {
    uVar5 = uVar6;
    if (uVar5 == 0) break;
                    /* try { // try from 00a59f38 to 00a59f3b has its CatchHandler @ 00a59fbc */
    iVar3 = iswspace(puVar1[uVar5 - 1]);
    uVar6 = uVar5 - 1;
  } while (iVar3 != 0);
  puVar4 = (undefined8 *)FUN_0121e7cc(param_1,uVar5 & 0xffffffff,0x7fffffff);
  uVar2 = *(uint *)(puVar4 + 1);
  puVar1 = &DAT_002cc260;
  if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar4;
  }
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
                    /* try { // try from 00a59f74 to 00a59f77 has its CatchHandler @ 00a59fb8 */
      iVar3 = iswspace(puVar1[uVar6]);
      if (iVar3 == 0) goto LAB_00a59f94;
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
    uVar6 = (ulong)uVar2;
  }
LAB_00a59f94:
  FUN_0121e7cc(puVar4,0,((int)uVar6 - uVar2) + *(int *)(puVar4 + 1));
  return;
}

