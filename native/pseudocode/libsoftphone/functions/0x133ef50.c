// rea decompile_all
// name: std::__ndk1::ios_base::copyfmt
// address: 0x133ef50
// body: available
// range: 0x133ef50-0x133f1eb inclusive
// range: 0x133f1fc-0x133f217 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x133f1a0 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x133f1d8 to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x133f214 to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::ios_base::copyfmt(std::__ndk1::ios_base const&) */

void __thiscall std::__ndk1::ios_base::copyfmt(ios_base *this,ios_base *param_1)

{
  ulong uVar1;
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  undefined8 uVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  void *unaff_x19;
  void *pvVar7;
  void *unaff_x23;
  undefined8 uVar8;
  
  pvVar7 = *(void **)(param_1 + 0x48);
  if (*(void **)(this + 0x50) < pvVar7) {
    __ptr = malloc((long)pvVar7 << 3);
    if (__ptr == (void *)0x0) {
      __throw_bad_alloc();
LAB_0133f1c0:
                    /* try { // try from 0133f1c0 to 0133f1c3 has its CatchHandler @ 0133f1ec */
      uVar2 = __throw_bad_alloc();
                    /* catch() { ... } // from try @ 0133eff4 with catch @ 0133f1c4 */
      if (unaff_x23 != (void *)0x0) {
        free(unaff_x23);
      }
      if (pvVar7 != (void *)0x0) {
        free(pvVar7);
      }
      if (unaff_x19 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_013a0cc0(uVar2);
      }
      free(unaff_x19);
                    /* WARNING: Subroutine does not return */
      FUN_013a0cc0(uVar2);
    }
    __ptr_00 = malloc((long)pvVar7 << 2);
    unaff_x19 = __ptr;
    if (__ptr_00 == (void *)0x0) goto LAB_0133f1c0;
  }
  else {
    __ptr_00 = (void *)0x0;
    __ptr = (void *)0x0;
  }
  if (*(ulong *)(this + 0x68) < *(ulong *)(param_1 + 0x60)) {
    pvVar7 = malloc(*(ulong *)(param_1 + 0x60) << 3);
    if (pvVar7 == (void *)0x0) {
                    /* try { // try from 0133efcc to 0133efcf has its CatchHandler @ 0133f1f4 */
      __throw_bad_alloc();
      goto LAB_0133efd0;
    }
  }
  else {
LAB_0133efd0:
    pvVar7 = (void *)0x0;
  }
  if (*(ulong *)(this + 0x80) < *(ulong *)(param_1 + 0x78)) {
    __ptr_01 = malloc(*(ulong *)(param_1 + 0x78) << 3);
    if (__ptr_01 != (void *)0x0) goto LAB_0133effc;
                    /* try { // try from 0133eff4 to 0133eff7 has its CatchHandler @ 0133f1c4 */
    __throw_bad_alloc();
  }
  __ptr_01 = (void *)0x0;
LAB_0133effc:
  uVar8 = *(undefined8 *)(param_1 + 0x18);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 0x18) = uVar8;
  *(undefined8 *)(this + 0x10) = uVar2;
  locale::operator=((locale *)(this + 0x30),(locale *)(param_1 + 0x30));
  if (*(ulong *)(this + 0x50) < *(ulong *)(param_1 + 0x48)) {
    free(*(void **)(this + 0x38));
    *(void **)(this + 0x38) = __ptr;
    free(*(void **)(this + 0x40));
    __ptr = (void *)0x0;
    uVar2 = *(undefined8 *)(param_1 + 0x48);
    *(void **)(this + 0x40) = __ptr_00;
    __ptr_00 = (void *)0x0;
    *(undefined8 *)(this + 0x50) = uVar2;
  }
  *(undefined8 *)(this + 0x48) = 0;
  if (*(long *)(param_1 + 0x48) != 0) {
    uVar3 = 0;
    do {
      lVar5 = uVar3 * 8;
      lVar6 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x38) + lVar5);
      *(ulong *)(this + 0x48) = uVar3;
      *(undefined8 *)(*(long *)(this + 0x38) + lVar5) = uVar2;
      uVar1 = *(ulong *)(param_1 + 0x48);
      *(undefined4 *)(*(long *)(this + 0x40) + lVar6) =
           *(undefined4 *)(*(long *)(param_1 + 0x40) + lVar6);
    } while (uVar3 < uVar1);
  }
  if (*(ulong *)(this + 0x68) < *(ulong *)(param_1 + 0x60)) {
    free(*(void **)(this + 0x58));
    *(void **)(this + 0x58) = pvVar7;
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x60);
    pvVar4 = pvVar7;
    pvVar7 = (void *)0x0;
  }
  else {
    pvVar4 = *(void **)(this + 0x58);
  }
  lVar5 = *(long *)(param_1 + 0x58);
  *(undefined8 *)(this + 0x60) = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar3 = 0;
    do {
      *(undefined8 *)((long)pvVar4 + uVar3 * 8) = *(undefined8 *)(lVar5 + uVar3 * 8);
      uVar3 = *(long *)(this + 0x60) + 1;
      *(ulong *)(this + 0x60) = uVar3;
    } while (uVar3 < *(ulong *)(param_1 + 0x60));
  }
  if (*(ulong *)(this + 0x80) < *(ulong *)(param_1 + 0x78)) {
    free(*(void **)(this + 0x70));
    uVar2 = *(undefined8 *)(param_1 + 0x78);
    *(void **)(this + 0x70) = __ptr_01;
    __ptr_01 = (void *)0x0;
    *(undefined8 *)(this + 0x80) = uVar2;
  }
  *(undefined8 *)(this + 0x78) = 0;
  if (*(long *)(param_1 + 0x78) != 0) {
    uVar3 = 0;
    do {
      lVar5 = uVar3 * 8;
      uVar3 = uVar3 + 1;
      *(ulong *)(this + 0x78) = uVar3;
      uVar1 = *(ulong *)(param_1 + 0x78);
      *(undefined8 *)(*(long *)(this + 0x70) + lVar5) =
           *(undefined8 *)(*(long *)(param_1 + 0x70) + lVar5);
    } while (uVar3 < uVar1);
  }
  if (__ptr_01 != (void *)0x0) {
    free(__ptr_01);
  }
  if (pvVar7 != (void *)0x0) {
    free(pvVar7);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}

