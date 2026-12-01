// rea decompile_all
// name: FUN_00f33168
// address: 0xf33168
// body: available
// range: 0xf33168-0xf334af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf332dc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf33404 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf3343c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf33474 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf334ac to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f33168(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  
  lVar5 = *(long *)(param_1 + 0x180);
  *(int *)(lVar5 + 0x84) = *(int *)(lVar5 + 0x84) + 1;
                    /* try { // try from 00f3319c to 00f331df has its CatchHandler @ 00f334f4 */
  FUN_00f2fca0(*(undefined8 *)(lVar5 + 0x40),*(undefined4 *)(param_1 + 0x58),
               *(undefined8 *)(param_1 + 0x148));
  FUN_00f77384(*(undefined8 *)(param_1 + 0x148));
  lVar5 = *(long *)(*(long *)(param_1 + 0x180) + 0x28);
  if (lVar5 != 0) {
    uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 0x180) + 0x38) + 0x28))();
    FUN_00f75fec(lVar5,uVar1);
    FUN_00f75f88(*(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38),*(undefined4 *)(param_1 + 0x7c))
    ;
    if (0 < *(int *)(param_1 + 0x7c)) {
      uVar7 = 0;
      uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38);
      do {
        if (*(ulong *)(param_1 + 0x50) <= uVar7) {
          uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33414 to 00f33427 has its CatchHandler @ 00f334c8 */
          FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f33428 to 00f3343f has its CatchHandler @ 00f334c4 */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
        }
                    /* try { // try from 00f3320c to 00f33213 has its CatchHandler @ 00f33500 */
        FUN_00f75f88(uVar1,*(undefined4 *)(*(long *)(param_1 + 0x48) + uVar7 * 4));
        uVar7 = uVar7 + 1;
        uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38);
      } while ((long)uVar7 < (long)*(int *)(param_1 + 0x7c));
                    /* try { // try from 00f33238 to 00f33247 has its CatchHandler @ 00f334f4 */
      uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 0x180) + 0x30) + 0x28))();
      FUN_00f760b0(uVar1,uVar2);
      if (*(ulong *)(param_1 + 0x38) == 0) {
        uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f33484 to 00f33497 has its CatchHandler @ 00f334b0 */
        FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f33498 to 00f334af has its CatchHandler @ 00f334f0 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      if (1 < *(int *)(param_1 + 0x7c)) {
        if (1 < *(ulong *)(param_1 + 0x38)) {
          uVar7 = 1;
          lVar5 = **(long **)(param_1 + 0x30);
          do {
            lVar8 = *(long *)(*(long *)(param_1 + 0x30) + uVar7 * 8);
                    /* try { // try from 00f33284 to 00f33287 has its CatchHandler @ 00f334f8 */
            FUN_00f760b0(*(undefined8 *)(*(long *)(param_1 + 0x180) + 0x38),lVar8 - lVar5);
            uVar7 = uVar7 + 1;
            if ((long)*(int *)(param_1 + 0x7c) <= (long)uVar7) goto LAB_00f332e0;
            lVar5 = lVar8;
          } while (uVar7 < *(ulong *)(param_1 + 0x38));
        }
        uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f332b4 to 00f332c7 has its CatchHandler @ 00f334b8 */
        FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f332c8 to 00f332df has its CatchHandler @ 00f334b4 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
      }
LAB_00f332e0:
                    /* try { // try from 00f332ec to 00f332f7 has its CatchHandler @ 00f334f0 */
      FUN_00f772ac(*(undefined8 *)(param_1 + 0x140),
                   *(undefined8 *)(*(long *)(param_1 + 0x180) + 0x30));
      FUN_00f77384(*(undefined8 *)(param_1 + 0x140));
    }
  }
  iVar4 = *(int *)(param_1 + 0x78);
  if (0 < iVar4) {
    uVar7 = 0;
    do {
      if (*(ulong *)(param_1 + 0x70) <= uVar7) {
        uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f333dc to 00f333ef has its CatchHandler @ 00f334d0 */
        FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f333f0 to 00f33407 has its CatchHandler @ 00f334cc */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      lVar5 = *(long *)(*(long *)(param_1 + 0x68) + uVar7 * 8);
      if (*(char *)(lVar5 + 0xb4) != '\0') {
        uVar6 = (ulong)*(int *)(*(long *)(lVar5 + 0x98) + 0x14);
        if (*(ulong *)(*(long *)(param_1 + 0x180) + 0x218) <= uVar6) {
          uVar1 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f3344c to 00f3345f has its CatchHandler @ 00f334c0 */
          FUN_00f1a31c(uVar1,4,"vector subscript out of range",0);
                    /* try { // try from 00f33460 to 00f33477 has its CatchHandler @ 00f334bc */
                    /* WARNING: Subroutine does not return */
          __cxa_throw(uVar1,&PTR_PTR_013deb18,FUN_00f1a418);
        }
        uVar1 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x180) + 0x210) + uVar6 * 8);
                    /* try { // try from 00f3335c to 00f33363 has its CatchHandler @ 00f334fc */
        FUN_00f2b2a8(uVar1,*(undefined4 *)(param_1 + 0x17c));
        fVar10 = *(float *)(lVar5 + 0xb0);
                    /* try { // try from 00f33370 to 00f33397 has its CatchHandler @ 00f33504 */
        plVar3 = (long *)FUN_00f3b1c8(**(undefined8 **)(param_1 + 0x180));
        fVar9 = (float)(**(code **)(*plVar3 + 0x10))
                                 (plVar3,*(undefined8 *)(*(long *)(lVar5 + 0x98) + 8),
                                  *(undefined4 *)(lVar5 + 0xa8));
        FUN_00f2b270(fVar10 * fVar9,uVar1);
        iVar4 = *(int *)(param_1 + 0x78);
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)iVar4);
  }
  lVar5 = *(long *)(param_1 + 0x180);
  if ((*(char *)(lVar5 + 0x1fd) != '\0') && (*(char *)(lVar5 + 0x1fc) == '\0')) {
    *(undefined1 *)(lVar5 + 0x1fc) = 1;
    *(undefined1 *)(param_1 + 0x178) = 1;
  }
  return;
}

