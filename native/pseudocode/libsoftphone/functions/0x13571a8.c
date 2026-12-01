// rea decompile_all
// name: std::__ndk1::num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
// address: 0x13571a8
// body: available
// range: 0x13571a8-0x135758b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1357588 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, double) const */

undefined8 __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  wchar_t *__ptr;
  undefined8 uVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  char *__ptr_00;
  char *pcVar13;
  wchar_t *pwVar14;
  __shared_count *local_1b0;
  wchar_t *local_1a8;
  wchar_t *pwStack_1a0;
  char *local_198;
  undefined8 local_190;
  wchar_t awStack_184 [57];
  char local_a0 [32];
  long local_80;
  
  lVar5 = tpidr_el0;
  local_80 = *(long *)(lVar5 + 0x28);
  uVar3 = *(uint *)(param_4 + 8);
  local_190 = 0x25;
  if ((uVar3 >> 0xb & 1) == 0) {
    puVar10 = (undefined2 *)((ulong)&local_190 | 1);
  }
  else {
    puVar10 = (undefined2 *)((ulong)&local_190 | 2);
    local_190 = 0x2b25;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    *(undefined1 *)puVar10 = 0x23;
    puVar10 = (undefined2 *)((long)puVar10 + 1);
  }
  uVar2 = uVar3 & 0x104;
  if (uVar2 == 0x104) {
    local_198 = local_a0;
    uVar11 = 0x61;
    if ((uVar3 & 0x4000) != 0) {
      uVar11 = 0x41;
    }
    *(undefined1 *)puVar10 = uVar11;
    if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 013574b4 to 013574c7 has its CatchHandler @ 01357598 */
      DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_014ad180);
    }
    iVar8 = __libcpp_snprintf_l(local_a0,0x1e,(__locale_t *)DAT_014ad178,(char *)&local_190,param_1)
    ;
    if (iVar8 < 0x1e) goto LAB_0135735c;
    if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 01357528 to 0135753b has its CatchHandler @ 01357590 */
      DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_014ad180);
    }
                    /* try { // try from 01357290 to 0135729f has its CatchHandler @ 01357600 */
    iVar8 = __libcpp_asprintf_l(&local_198,(__locale_t *)DAT_014ad178,(char *)&local_190,param_1);
LAB_01357350:
    __ptr_00 = local_198;
    if (local_198 == (char *)0x0) {
      iVar8 = __throw_bad_alloc();
      goto LAB_0135735c;
    }
  }
  else {
    *puVar10 = 0x2a2e;
    if (uVar2 == 0x100) {
      bVar7 = (uVar3 & 0x4000) == 0;
      uVar12 = 0x45;
      uVar11 = 0x65;
    }
    else if (uVar2 == 4) {
      bVar7 = (uVar3 & 0x4000) == 0;
      uVar12 = 0x46;
      uVar11 = 0x66;
    }
    else {
      bVar7 = (uVar3 & 0x4000) == 0;
      uVar12 = 0x47;
      uVar11 = 0x67;
    }
    if (!bVar7) {
      uVar11 = uVar12;
    }
    local_198 = local_a0;
    *(undefined1 *)(puVar10 + 1) = uVar11;
    if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 013574f0 to 01357503 has its CatchHandler @ 01357594 */
      DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_014ad180);
    }
    iVar8 = __libcpp_snprintf_l(local_a0,0x1e,(__locale_t *)DAT_014ad178,(char *)&local_190,param_1,
                                (ulong)*(uint *)(param_4 + 0x10));
    if (0x1d < iVar8) {
      if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 01357560 to 01357573 has its CatchHandler @ 0135758c */
        DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        __cxa_guard_release(&DAT_014ad180);
      }
                    /* try { // try from 01357340 to 0135735b has its CatchHandler @ 01357600 */
      iVar8 = __libcpp_asprintf_l(&local_198,(__locale_t *)DAT_014ad178,(char *)&local_190,param_1,
                                  (ulong)*(uint *)(param_4 + 0x10));
      goto LAB_01357350;
    }
LAB_0135735c:
    __ptr_00 = (char *)0x0;
  }
  pcVar6 = local_198;
  pcVar1 = local_198 + iVar8;
  uVar3 = *(uint *)(param_4 + 8) & 0xb0;
  pcVar13 = pcVar1;
  if (uVar3 != 0x20) {
    if (uVar3 == 0x10) {
      cVar4 = *local_198;
      if ((cVar4 == '-') || (cVar4 == '+')) {
        pcVar13 = local_198 + 1;
      }
      else {
        if (((iVar8 < 2) || (cVar4 != '0')) || ((byte)(local_198[1] | 0x20U) != 0x78))
        goto LAB_013573d0;
        pcVar13 = local_198 + 2;
      }
    }
    else {
LAB_013573d0:
      pcVar13 = local_198;
    }
  }
  if (local_198 != local_a0) {
    __ptr = malloc((long)iVar8 << 3);
    pwVar14 = __ptr;
    if (__ptr != (wchar_t *)0x0) goto LAB_01357400;
                    /* try { // try from 013573f4 to 013573f7 has its CatchHandler @ 013575b0 */
    __throw_bad_alloc();
  }
  __ptr = (wchar_t *)0x0;
  pwVar14 = awStack_184;
LAB_01357400:
                    /* try { // try from 01357400 to 0135740b has its CatchHandler @ 013575d0 */
  ios_base::getloc();
                    /* try { // try from 0135740c to 0135742b has its CatchHandler @ 013575c0 */
  __num_put<wchar_t>::__widen_and_group_float
            (pcVar6,pcVar13,pcVar1,pwVar14,&pwStack_1a0,&local_1a8,(locale *)&local_1b0);
  __shared_count::__release_shared(local_1b0);
                    /* try { // try from 01357438 to 0135744b has its CatchHandler @ 013575bc */
  uVar9 = FUN_01356860(param_3,pwVar14,pwStack_1a0,local_1a8,param_4,param_5);
  if (__ptr != (wchar_t *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar5 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

