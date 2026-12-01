// rea decompile_all
// name: FUN_011d0098
// address: 0x11d0098
// body: available
// range: 0x11d0098-0x11d0393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11d0390 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_011d0098(undefined8 *param_1,undefined8 param_2)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_98 [40];
  int *local_70;
  undefined4 local_68;
  
  FUN_011cf930(auStack_98,param_2);
  uVar9 = *(uint *)(param_1 + 2);
  plVar1 = param_1 + 1;
  if ((int)uVar9 < 1) {
    iVar7 = 0;
    iVar10 = 0;
    if (uVar9 != 0) goto LAB_011d0138;
  }
  else {
    iVar7 = 0;
    do {
      uVar3 = uVar9 >> 1;
      cVar5 = FUN_011d12e0(*plVar1 + (long)(int)(uVar3 + iVar7) * 0x28,auStack_98);
      uVar2 = uVar9 + ~uVar3;
      uVar9 = uVar3;
      if (cVar5 < '\0') {
        iVar7 = uVar3 + iVar7 + 1;
        uVar9 = uVar2;
      }
    } while (0 < (int)uVar9);
    iVar10 = *(int *)(param_1 + 2);
    if (iVar7 != iVar10) {
LAB_011d0138:
      cVar5 = FUN_011d12e0(param_1[1] + (long)iVar7 * 0x28,auStack_98);
      iVar10 = *(int *)(param_1 + 2);
      if (cVar5 != '\0') {
        iVar7 = iVar10;
      }
      if (iVar7 != iVar10) {
        return iVar7;
      }
    }
  }
  if (*(int *)((long)param_1 + 0x14) <= iVar10) {
    if (0x3333332 < iVar10) {
      local_68 = 0x1c;
      local_70 = (int *)0x2acbf7;
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_011d164c(plVar1,iVar10 + 1);
  }
  plVar8 = (long *)*param_1;
  uVar9 = *(uint *)(plVar8 + 1);
  if ((int)uVar9 < 1) {
    iVar7 = 0;
    if (uVar9 != 0) goto LAB_011d01f4;
  }
  else {
    iVar7 = 0;
    do {
      uVar3 = uVar9 >> 1;
      cVar5 = FUN_011d12e0(*plVar8 + (long)(int)(uVar3 + iVar7) * 0x30,auStack_98);
      uVar2 = uVar9 + ~uVar3;
      uVar9 = uVar3;
      if (cVar5 < '\0') {
        iVar7 = uVar3 + iVar7 + 1;
        uVar9 = uVar2;
      }
    } while (0 < (int)uVar9);
    if (iVar7 != (int)plVar8[1]) {
LAB_011d01f4:
      cVar5 = FUN_011d12e0(*plVar8 + (long)iVar7 * 0x30,auStack_98);
      if (cVar5 != '\0') {
        iVar7 = (int)plVar8[1];
      }
      if ((iVar7 != (int)plVar8[1]) &&
         (piVar6 = *(int **)(*plVar8 + (long)iVar7 * 0x30 + 0x28), piVar6 != (int *)0x0))
      goto LAB_011d02a0;
    }
  }
  piVar6 = operator_new(0x268);
  *piVar6 = 0;
                    /* try { // try from 011d0244 to 011d024b has its CatchHandler @ 011d03e0 */
  FUN_011f6c44(piVar6 + 2);
  piVar6[0x98] = 0;
  piVar6[0x99] = 0;
  piVar6[0x96] = 0;
  piVar6[0x97] = 0;
                    /* try { // try from 011d0258 to 011d0263 has its CatchHandler @ 011d03c8 */
  FUN_011f74a8(piVar6 + 2,param_2);
                    /* try { // try from 011d026c to 011d0277 has its CatchHandler @ 011d0394 */
  local_70 = piVar6;
  FUN_011cfacc(*param_1,auStack_98,&local_70);
  piVar4 = local_70;
  if (local_70 != (int *)0x0) {
    FUN_006a769c(local_70 + 0x96);
    FUN_011f6dc0(piVar4 + 2);
    operator_delete(piVar4);
  }
  local_70 = (int *)0xffffffffffffffff;
LAB_011d02a0:
  *piVar6 = *piVar6 + 1;
  FUN_011cfc40(plVar1,auStack_98,0);
  uVar9 = *(uint *)(param_1 + 2);
  if ((int)uVar9 < 1) {
    iVar7 = 0;
    if (uVar9 == 0) {
      return 0;
    }
  }
  else {
    iVar7 = 0;
    do {
      uVar3 = uVar9 >> 1;
      cVar5 = FUN_011d12e0(*plVar1 + (long)(int)(uVar3 + iVar7) * 0x28,auStack_98);
      uVar2 = uVar9 + ~uVar3;
      uVar9 = uVar3;
      if (cVar5 < '\0') {
        iVar7 = uVar3 + iVar7 + 1;
        uVar9 = uVar2;
      }
    } while (0 < (int)uVar9);
    if (iVar7 == *(int *)(param_1 + 2)) {
      return *(int *)(param_1 + 2);
    }
  }
  cVar5 = FUN_011d12e0(param_1[1] + (long)iVar7 * 0x28,auStack_98);
  if (cVar5 != '\0') {
    iVar7 = *(int *)(param_1 + 2);
  }
  return iVar7;
}

