// rea decompile_all
// name: __cxa_call_unexpected
// address: 0x139cb78
// body: available
// range: 0x139cb78-0x139cd23 inclusive
// range: 0x139cd28-0x139cd63 inclusive
// range: 0x139cd74-0x139cd7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x139cba4 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139cd20 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139cd7c to 0x13a0cc0 FUN_013a0cc0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __cxa_call_unexpected(long param_1)

{
  long lVar1;
  byte bVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  char *extraout_x9;
  char *pcVar9;
  long unaff_x21;
  undefined *unaff_x23;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  byte *pbVar15;
  byte *pbVar14;
  undefined **local_70;
  char *local_68;
  
  if (param_1 == 0) {
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  __cxa_begin_catch();
  uVar5 = FUN_0139b83c(param_1);
  if ((uVar5 & 1) == 0) {
    uVar6 = std::get_terminate();
    uVar12 = std::get_unexpected();
    lVar11 = 0;
  }
  else {
    uVar12 = *(undefined8 *)(param_1 + -0x40);
    uVar6 = *(undefined8 *)(param_1 + -0x38);
    lVar11 = param_1 + -0x60;
    unaff_x21 = (long)*(int *)(param_1 + -0x24);
    unaff_x23 = *(undefined **)(param_1 + -0x18);
  }
                    /* try { // try from 0139cbe4 to 0139cbe7 has its CatchHandler @ 0139cbe8 */
  FUN_0139c350(uVar12);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0139cbe4 with catch @ 0139cbe8
                        */
  __cxa_begin_catch();
  if ((uVar5 & 1) != 0) {
    local_68 = unaff_x23 + 1;
                    /* try { // try from 0139cbf8 to 0139cbff has its CatchHandler @ 0139cd70 */
    FUN_0139cd84(&local_68,*unaff_x23);
    cVar3 = *local_68;
    pcVar9 = local_68;
    if (cVar3 != -1) goto LAB_0139cc18;
    do {
      FUN_0139c39c(uVar6);
      pcVar9 = extraout_x9;
LAB_0139cc18:
      uVar5 = 0;
      uVar10 = 0;
      pbVar15 = (byte *)(pcVar9 + 1);
      do {
        pbVar14 = pbVar15 + 1;
        bVar2 = *pbVar15;
        uVar4 = uVar5 & 0x3f;
        uVar5 = uVar5 + 7;
        uVar10 = ((ulong)bVar2 & 0x7f) << uVar4 | uVar10;
        pbVar15 = pbVar14;
      } while ((char)bVar2 < '\0');
                    /* try { // try from 0139cc3c to 0139cc3f has its CatchHandler @ 0139cd6c */
      plVar7 = (long *)__cxa_get_globals_fast();
      lVar13 = *plVar7;
    } while (lVar13 == 0);
    lVar1 = lVar13 + 0x60;
                    /* try { // try from 0139cc50 to 0139cc57 has its CatchHandler @ 0139cd68 */
    uVar5 = FUN_0139b83c(lVar1);
    if (((uVar5 & 1) != 0) && (lVar13 != lVar11)) {
      uVar12 = *(undefined8 *)(lVar13 + 0x10);
                    /* try { // try from 0139cc6c to 0139ccaf has its CatchHandler @ 0139cd64 */
      lVar11 = FUN_0139b830(lVar1);
      if (lVar11 == 0x434c4e47432b2b01) {
        lVar11 = *(long *)(lVar13 + 8);
      }
      else {
        lVar11 = lVar13 + 0x80;
      }
      uVar5 = FUN_0139cef8(unaff_x21,pbVar14 + uVar10,cVar3,uVar12,lVar11,param_1);
      if ((uVar5 & 1) == 0) {
        *(int *)(lVar13 + 0x38) = -*(int *)(lVar13 + 0x38);
        *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
                    /* try { // try from 0139cd40 to 0139cd53 has its CatchHandler @ 0139cd64 */
        __cxa_end_catch();
        __cxa_end_catch();
        __cxa_begin_catch(lVar1);
        uVar12 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0139ccc4 with catch @ 0139cd54
                       catch(type#1 @ 00000000) { ... } // from try @ 0139ccfc with catch @ 0139cd54
                       catch(type#1 @ 00000000) { ... } // from try @ 0139cd10 with catch @ 0139cd54
                        */
        std::exception::~exception((exception *)&local_70);
                    /* try { // try from 0139cd74 to 0139cd77 has its CatchHandler @ 0139cd80 */
        __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
        FUN_013a0cc0(uVar12);
      }
    }
    unaff_x23 = &std::bad_exception::vtable;
    local_70 = &PTR__exception_01405d90;
                    /* try { // try from 0139ccc4 to 0139cce3 has its CatchHandler @ 0139cd54 */
    uVar5 = FUN_0139cef8(unaff_x21,pbVar14 + uVar10,cVar3,&std::bad_exception::typeinfo,&local_70,
                         param_1);
    if ((uVar5 & 1) == 0) goto LAB_0139ccfc;
    std::exception::~exception((exception *)&local_70);
  }
  __cxa_end_catch();
  FUN_0139c39c(uVar6);
LAB_0139ccfc:
                    /* try { // try from 0139ccfc to 0139ccff has its CatchHandler @ 0139cd54 */
  __cxa_end_catch();
  puVar8 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar8 = unaff_x23 + 0x10;
                    /* try { // try from 0139cd10 to 0139cd23 has its CatchHandler @ 0139cd54 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar8,&std::bad_exception::typeinfo,std::exception::~exception);
}

