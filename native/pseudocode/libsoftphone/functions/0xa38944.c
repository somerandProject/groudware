// rea decompile_all
// name: FUN_00a38944
// address: 0xa38944
// body: available
// range: 0xa38944-0xa38b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa38b48 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa38b74 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a38944(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  char *local_50;
  undefined4 local_48;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar1;
  lVar10 = (long)(int)uVar1;
  if (uVar1 != *(uint *)((long)param_1 + 0xc)) {
    uVar11 = *param_2;
    puVar8 = (undefined8 *)(*param_1 + lVar10 * 0x18);
    puVar8[1] = param_2[1];
    *puVar8 = uVar11;
    lVar10 = param_1[1];
    puVar8[2] = param_2[2];
    param_2[2] = &DAT_003217e4;
    *(int *)(param_1 + 1) = (int)lVar10 + 1;
    return;
  }
  if (0x5555554 < (int)uVar1) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 1;
  }
  iVar2 = (int)uVar5 >> 1;
  if ((int)(0x5555555 - uVar1) <= (int)uVar5 >> 1) {
    iVar2 = 0x5555555 - uVar1;
  }
  if (iVar2 < 2) {
    iVar2 = 1;
  }
  uVar5 = iVar2 + uVar1;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar5 * 0x18);
  puVar8 = (undefined8 *)*param_1;
  if (uVar1 != 0) {
    puVar8 = puVar8 + 2;
    puVar6 = (undefined8 *)((long)pvVar3 + 0x10);
    uVar4 = uVar7;
    do {
      uVar11 = puVar8[-2];
      uVar4 = uVar4 - 1;
      puVar6[-1] = puVar8[-1];
      puVar6[-2] = uVar11;
      *puVar6 = *puVar8;
      *puVar8 = &DAT_003217e4;
      puVar8 = puVar8 + 3;
      puVar6 = puVar6 + 3;
    } while (uVar4 != 0);
    puVar8 = (undefined8 *)*param_1;
  }
  *param_1 = (long)pvVar3;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  if ((((puVar8 == (undefined8 *)0x0) || (param_2 < puVar8)) || (puVar8 + lVar10 * 3 <= param_2)) ||
     (uVar4 = ((long)param_2 - (long)puVar8 >> 3) * -0x5555555555555555, (int)uVar4 < 0)) {
                    /* try { // try from 00a38ab4 to 00a38ac3 has its CatchHandler @ 00a38b7c */
    FUN_00a3c148(param_1,uVar1,param_2);
  }
  else {
                    /* try { // try from 00a38a50 to 00a38a5b has its CatchHandler @ 00a38b78 */
    FUN_00a3c148(param_1,uVar1,(void *)((long)pvVar3 + (uVar4 & 0xffffffff) * 0x18));
  }
  if (uVar1 == 0) {
    if (puVar8 == (undefined8 *)0x0) {
      return;
    }
  }
  else {
    plVar9 = puVar8 + lVar10 * 3 + -1;
    do {
      if (*(int *)(*plVar9 + -4) != 0) {
        pvVar3 = (void *)(*plVar9 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar2 == 1) {
          operator_delete__(pvVar3);
        }
      }
      plVar9 = plVar9 + -3;
      uVar1 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar1;
    } while (uVar1 != 0);
    memset(puVar8,0,lVar10 * 0x18);
  }
  operator_delete__(puVar8);
  return;
}

