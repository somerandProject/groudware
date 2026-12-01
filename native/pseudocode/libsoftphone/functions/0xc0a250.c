// rea decompile_all
// name: FUN_00c0a250
// address: 0xc0a250
// body: available
// range: 0xc0a250-0xc0a393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc0a390 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00c0a250(long *param_1,uint param_2)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int iVar9;
  char *local_40;
  undefined4 local_38;
  
  uVar3 = *(uint *)(param_1 + 1);
  if ((int)param_2 < (int)uVar3) {
    if (uVar3 == param_2) {
      return param_1;
    }
    iVar9 = param_2 - uVar3;
    while( true ) {
      iVar9 = iVar9 + 1;
      *(uint *)(param_1 + 1) = uVar3 - 1;
                    /* try { // try from 00c0a298 to 00c0a29b has its CatchHandler @ 00c0a394 */
      FUN_01096c14(*param_1 + (long)(int)(uVar3 - 1) * 0x18);
      if (iVar9 == 0) break;
      uVar3 = *(uint *)(param_1 + 1);
    }
    return param_1;
  }
  if ((int)param_2 <= (int)uVar3) {
    return param_1;
  }
  if (*(int *)((long)param_1 + 0xc) < (int)param_2) {
    if (0x5555555 < (int)param_2) {
      local_38 = 0x1c;
      local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_00c12218(param_1,param_2);
    uVar3 = *(uint *)(param_1 + 1);
  }
  if (param_2 == uVar3) {
    return param_1;
  }
  lVar5 = *param_1;
  lVar4 = (long)(int)uVar3;
  uVar6 = (ulong)(~uVar3 + param_2);
  if (~uVar3 + param_2 != 0) {
    uVar1 = uVar6 + 1;
    uVar6 = uVar1 & 0x1fffffffe;
    puVar7 = (undefined4 *)(lVar5 + lVar4 * 0x18);
    lVar4 = uVar6 + lVar4;
    uVar8 = uVar6;
    do {
      *puVar7 = 0;
      uVar8 = uVar8 - 2;
      puVar7[6] = 0;
      puVar7 = puVar7 + 0xc;
    } while (uVar8 != 0);
    if (uVar1 == uVar6) goto LAB_00c0a34c;
  }
  iVar9 = ((int)uVar6 + uVar3) - param_2;
  puVar7 = (undefined4 *)(lVar5 + lVar4 * 0x18);
  do {
    lVar4 = lVar4 + 1;
    bVar2 = iVar9 != -1;
    iVar9 = iVar9 + 1;
    *puVar7 = 0;
    puVar7 = puVar7 + 6;
  } while (bVar2);
LAB_00c0a34c:
  *(int *)(param_1 + 1) = (int)lVar4;
  return param_1;
}

