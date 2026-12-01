// rea decompile_all
// name: std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put
// address: 0x1354cd4
// body: available
// range: 0x1354cd4-0x13550b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13550b4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, double) const */

undefined8 __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  char *__ptr;
  undefined8 uVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  char *__ptr_00;
  char *pcVar13;
  char *pcVar14;
  __shared_count *local_100;
  char *local_f8;
  char *pcStack_f0;
  char *local_e8;
  undefined8 local_e0;
  char acStack_d4 [60];
  char local_98 [32];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar3 = *(uint *)(param_4 + 8);
  local_e0 = 0x25;
  if ((uVar3 >> 0xb & 1) == 0) {
    puVar10 = (undefined2 *)((ulong)&local_e0 | 1);
  }
  else {
    puVar10 = (undefined2 *)((ulong)&local_e0 | 2);
    local_e0 = 0x2b25;
  }
  if ((uVar3 >> 10 & 1) != 0) {
    *(undefined1 *)puVar10 = 0x23;
    puVar10 = (undefined2 *)((long)puVar10 + 1);
  }
  uVar2 = uVar3 & 0x104;
  if (uVar2 == 0x104) {
    local_e8 = local_98;
    uVar11 = 0x61;
    if ((uVar3 & 0x4000) != 0) {
      uVar11 = 0x41;
    }
    *(undefined1 *)puVar10 = uVar11;
    if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 01354fe0 to 01354ff3 has its CatchHandler @ 013550c4 */
      DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_014ad180);
    }
    iVar8 = __libcpp_snprintf_l(local_98,0x1e,(__locale_t *)DAT_014ad178,(char *)&local_e0,param_1);
    if (iVar8 < 0x1e) goto LAB_01354e88;
    if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 01355054 to 01355067 has its CatchHandler @ 013550bc */
      DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_014ad180);
    }
                    /* try { // try from 01354dbc to 01354dcb has its CatchHandler @ 0135512c */
    iVar8 = __libcpp_asprintf_l(&local_e8,(__locale_t *)DAT_014ad178,(char *)&local_e0,param_1);
LAB_01354e7c:
    __ptr_00 = local_e8;
    if (local_e8 == (char *)0x0) {
      iVar8 = __throw_bad_alloc();
      goto LAB_01354e88;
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
    local_e8 = local_98;
    *(undefined1 *)(puVar10 + 1) = uVar11;
    if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 0135501c to 0135502f has its CatchHandler @ 013550c0 */
      DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      __cxa_guard_release(&DAT_014ad180);
    }
    iVar8 = __libcpp_snprintf_l(local_98,0x1e,(__locale_t *)DAT_014ad178,(char *)&local_e0,param_1,
                                (ulong)*(uint *)(param_4 + 0x10));
    if (0x1d < iVar8) {
      if (((DAT_014ad180 & 1) == 0) && (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 0135508c to 0135509f has its CatchHandler @ 013550b8 */
        DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
        __cxa_guard_release(&DAT_014ad180);
      }
                    /* try { // try from 01354e6c to 01354e87 has its CatchHandler @ 0135512c */
      iVar8 = __libcpp_asprintf_l(&local_e8,(__locale_t *)DAT_014ad178,(char *)&local_e0,param_1,
                                  (ulong)*(uint *)(param_4 + 0x10));
      goto LAB_01354e7c;
    }
LAB_01354e88:
    __ptr_00 = (char *)0x0;
  }
  pcVar6 = local_e8;
  pcVar1 = local_e8 + iVar8;
  uVar3 = *(uint *)(param_4 + 8) & 0xb0;
  pcVar13 = pcVar1;
  if (uVar3 != 0x20) {
    if (uVar3 == 0x10) {
      cVar4 = *local_e8;
      if ((cVar4 == '-') || (cVar4 == '+')) {
        pcVar13 = local_e8 + 1;
      }
      else {
        if (((iVar8 < 2) || (cVar4 != '0')) || ((byte)(local_e8[1] | 0x20U) != 0x78))
        goto LAB_01354efc;
        pcVar13 = local_e8 + 2;
      }
    }
    else {
LAB_01354efc:
      pcVar13 = local_e8;
    }
  }
  if (local_e8 != local_98) {
    __ptr = malloc((long)iVar8 << 1);
    pcVar14 = __ptr;
    if (__ptr != (char *)0x0) goto LAB_01354f2c;
                    /* try { // try from 01354f20 to 01354f23 has its CatchHandler @ 013550dc */
    __throw_bad_alloc();
  }
  __ptr = (char *)0x0;
  pcVar14 = acStack_d4;
LAB_01354f2c:
                    /* try { // try from 01354f2c to 01354f37 has its CatchHandler @ 013550fc */
  ios_base::getloc();
                    /* try { // try from 01354f38 to 01354f57 has its CatchHandler @ 013550ec */
  __num_put<char>::__widen_and_group_float
            (pcVar6,pcVar13,pcVar1,pcVar14,&pcStack_f0,&local_f8,(locale *)&local_100);
  __shared_count::__release_shared(local_100);
                    /* try { // try from 01354f64 to 01354f77 has its CatchHandler @ 013550e8 */
  uVar9 = FUN_00f22268(param_3,pcVar14,pcStack_f0,local_f8,param_4,param_5);
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (__ptr_00 != (char *)0x0) {
    free(__ptr_00);
  }
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

