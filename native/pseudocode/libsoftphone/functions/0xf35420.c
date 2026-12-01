// rea decompile_all
// name: FUN_00f35420
// address: 0xf35420
// body: available
// range: 0xf35420-0xf3563b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf355c8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf35600 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf35638 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f35420(long param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *__s;
  void *__ptr;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  long lVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  
  lVar13 = (long)param_2;
  if (param_2 == 0) {
    __s = (void *)0x0;
  }
  else {
    __s = malloc(lVar13 << 3);
    memset(__s,0,lVar13 << 3);
  }
  uVar4 = DAT_0146af68;
  iVar3 = *(int *)(param_1 + 0x58);
  uVar14 = (uint)(lVar13 - 1U);
  if (iVar3 < 1) {
    __ptr = *(void **)(param_1 + 0x48);
LAB_00f3556c:
    *(uint *)(param_1 + 0x60) = uVar14;
    free(__ptr);
    *(void **)(param_1 + 0x48) = __s;
    *(long *)(param_1 + 0x50) = lVar13;
    *(int *)(param_1 + 0x58) = param_2;
    *(int *)(param_1 + 0x5c) = param_2 >> 1;
    return;
  }
  lVar6 = *(long *)(param_1 + 0x50);
  lVar7 = 0;
  if (lVar6 != 0) {
    do {
      __ptr = *(void **)(param_1 + 0x48);
      puVar8 = *(uint **)((long)__ptr + lVar7 * 8);
      if (puVar8 != (uint *)0x0) {
        lVar9 = *(long *)(*(long *)(param_1 + 8) + 0xe8);
        uVar12 = (ulong)((int)*puVar8 >> 0xe);
        if (*(ulong *)(lVar9 + 0x30) <= uVar12) {
          uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f355d8 to 00f355eb has its CatchHandler @ 00f35640 */
          FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
                    /* try { // try from 00f355ec to 00f35603 has its CatchHandler @ 00f35658 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        piVar1 = (int *)(*(long *)(*(long *)(lVar9 + 0x28) + uVar12 * 8) +
                        (long)(int)(uVar4 & *puVar8) * 4);
        piVar10 = piVar1 + -1;
        do {
          piVar10 = piVar10 + 1;
        } while (*piVar10 != 0);
        if (piVar1 < piVar10) {
          uVar11 = 0;
          do {
            piVar10 = piVar10 + -1;
            uVar11 = *piVar10 + uVar11 * 0x1f;
          } while (piVar1 < piVar10);
        }
        else {
          uVar11 = 0;
        }
        if (param_2 == 0) {
          uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f35610 to 00f35623 has its CatchHandler @ 00f3563c */
          FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
                    /* try { // try from 00f35624 to 00f3563b has its CatchHandler @ 00f35658 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        uVar2 = uVar11 & uVar14;
        if (*(long *)((long)__s + (long)(int)uVar2 * 8) == 0) {
          uVar12 = (ulong)(int)uVar2;
        }
        else {
          uVar2 = uVar11 + ((int)uVar11 >> 8);
          do {
            uVar11 = uVar11 + (uVar2 | 1);
            uVar12 = (long)(int)uVar11 & lVar13 - 1U;
          } while (*(long *)((long)__s + uVar12 * 8) != 0);
        }
        *(uint **)((long)__s + uVar12 * 8) = puVar8;
      }
      lVar7 = lVar7 + 1;
      if (iVar3 <= (int)lVar7) goto LAB_00f3556c;
    } while (lVar7 != lVar6);
  }
  uVar5 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f355a0 to 00f355b3 has its CatchHandler @ 00f35644 */
  FUN_00f1a31c(uVar5,4,"vector subscript out of range",0);
                    /* try { // try from 00f355b4 to 00f355cb has its CatchHandler @ 00f35658 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar5,&PTR_PTR_013deb18,FUN_00f1a418);
}

