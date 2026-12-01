// rea decompile_all
// name: std::__ndk1::collate_byname<char>::do_compare
// address: 0x136ae20
// body: available
// range: 0x136ae20-0x136afeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x136afdc to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x136afe4 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x136afe8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::collate_byname<char>::do_compare(char const*, char const*, char const*, char const*)
   const */

void __thiscall
std::__ndk1::collate_byname<char>::do_compare
          (collate_byname<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *__s2;
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  ulong local_98;
  ulong local_90;
  char *local_88;
  ulong local_80;
  ulong local_78;
  char *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  uVar6 = (long)param_2 - (long)param_1;
  local_68 = *(long *)(lVar1 + 0x28);
  if (0xffffffffffffffef < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(&local_80);
  }
  if (uVar6 < 0x17) {
    pcVar8 = (char *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar6 << 1));
  }
  else {
    uVar7 = uVar6 + 0x10 & 0xfffffffffffffff0;
    pcVar8 = operator_new(uVar7);
    local_80 = uVar7 | 1;
    local_78 = uVar6;
    local_70 = pcVar8;
  }
  if (param_1 != param_2) {
    memcpy(pcVar8,param_1,uVar6);
    pcVar8 = pcVar8 + uVar6;
  }
  uVar6 = (long)param_4 - (long)param_3;
  *pcVar8 = '\0';
  if (0xffffffffffffffef < uVar6) {
                    /* try { // try from 0136afe0 to 0136afe7 has its CatchHandler @ 0136afec */
                    /* WARNING: Subroutine does not return */
    FUN_00f1cf20(&local_98);
  }
  if (uVar6 < 0x17) {
    pcVar8 = (char *)((ulong)&local_98 | 1);
    local_98 = CONCAT71(local_98._1_7_,(char)((int)uVar6 << 1));
  }
  else {
    uVar7 = uVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0136afb4 to 0136afbb has its CatchHandler @ 0136afec */
    pcVar8 = operator_new(uVar7);
    local_98 = uVar7 | 1;
    local_90 = uVar6;
    local_88 = pcVar8;
  }
  if (param_3 != param_4) {
    memcpy(pcVar8,param_3,uVar6);
    pcVar8 = pcVar8 + uVar6;
  }
  pcVar3 = local_70;
  uVar7 = local_80;
  pcVar2 = local_88;
  uVar6 = local_98;
  *pcVar8 = '\0';
  pcVar8 = (char *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pcVar8 = local_70;
  }
  __s2 = (char *)((ulong)&local_98 | 1);
  if ((local_98 & 1) != 0) {
    __s2 = local_88;
  }
  iVar4 = strcoll_l(pcVar8,__s2,*(__locale_t *)(this + 0x10));
  if ((uVar6 & 1) != 0) {
    operator_delete(pcVar2);
  }
  if ((uVar7 & 1) != 0) {
    operator_delete(pcVar3);
  }
  uVar5 = (uint)(iVar4 != 0);
  if (iVar4 < 0) {
    uVar5 = 0xffffffff;
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

