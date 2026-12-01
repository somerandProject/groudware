// rea decompile_all
// name: FUN_00841b24
// address: 0x841b24
// body: available
// range: 0x841b24-0x841d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x841d48 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x841d94 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00841b24(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ChimeMeetingAttendee *pCVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  ChimeMeetingAttendee *__s;
  ChimeMeetingAttendee *pCVar8;
  ulong uVar9;
  int iVar10;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  iVar10 = *(int *)(param_2 + 1);
  iVar3 = 0x3333333 - uVar2;
  if (iVar3 < iVar10) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar10 <= iVar1) {
    iVar10 = iVar1;
  }
  uVar6 = iVar10 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pCVar4 = operator_new__((ulong)uVar6 * 0x28);
  __s = (ChimeMeetingAttendee *)*param_1;
  if (uVar2 == 0) {
    iVar10 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    pCVar8 = pCVar4;
    do {
                    /* try { // try from 00841bbc to 00841bc7 has its CatchHandler @ 00841da0 */
      cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::ChimeMeetingAttendee(pCVar8,__s);
      uVar9 = uVar9 + 1;
      pCVar8 = pCVar8 + 0x28;
      __s = __s + 0x28;
    } while (uVar2 != uVar9);
    __s = (ChimeMeetingAttendee *)*param_1;
    iVar10 = *(int *)(param_1 + 1);
  }
  *param_1 = pCVar4;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar9;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pCVar8 = (ChimeMeetingAttendee *)*param_2;
  if ((((__s == (ChimeMeetingAttendee *)0x0) || (pCVar8 < __s)) ||
      (__s + (long)iVar10 * 0x28 <= pCVar8)) ||
     (uVar7 = ((long)pCVar8 - (long)__s >> 3) * -0x3333333333333333, (int)uVar7 < 0)) {
    uVar2 = *(uint *)(param_2 + 1);
    uVar7 = (ulong)uVar2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar2 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 00841c9c to 00841ca3 has its CatchHandler @ 00841d9c */
        cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::ChimeMeetingAttendee
                  (pCVar4 + (long)(int)uVar9 * 0x28,pCVar8);
        uVar9 = (ulong)(*(int *)(param_1 + 1) + 1U);
        *(uint *)(param_1 + 1) = *(int *)(param_1 + 1) + 1U;
        if (uVar7 == 0) break;
        pCVar4 = (ChimeMeetingAttendee *)*param_1;
        pCVar8 = pCVar8 + 0x28;
      }
    }
  }
  else {
    uVar5 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      pCVar8 = pCVar4 + (uVar7 & 0xffffffff) * 0x28;
      while( true ) {
        uVar5 = uVar5 - 1;
                    /* try { // try from 00841c58 to 00841c5f has its CatchHandler @ 00841d98 */
        cz::acrobits::softphone::chime::data::ChimeMeetingAttendee::ChimeMeetingAttendee
                  (pCVar4 + (long)(int)uVar9 * 0x28,pCVar8);
        uVar9 = (ulong)(*(int *)(param_1 + 1) + 1U);
        *(uint *)(param_1 + 1) = *(int *)(param_1 + 1) + 1U;
        if (uVar5 == 0) break;
        pCVar4 = (ChimeMeetingAttendee *)*param_1;
        pCVar8 = pCVar8 + 0x28;
      }
    }
  }
  if (iVar10 != 0) {
    uVar9 = (long)iVar10 - 1;
    (*(code *)**(undefined8 **)(__s + uVar9 * 0x28))();
    if ((int)uVar9 != 0) {
      pCVar4 = __s + (long)(iVar10 + -2) * 0x28;
      do {
        uVar2 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar2;
        (*(code *)**(undefined8 **)pCVar4)(pCVar4);
        pCVar4 = pCVar4 + -0x28;
      } while (uVar2 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x28);
  }
  if (__s == (ChimeMeetingAttendee *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

