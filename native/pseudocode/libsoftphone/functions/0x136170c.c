// rea decompile_all
// name: std::__ndk1::money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
// address: 0x136170c
// body: available
// range: 0x136170c-0x1361adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1361adc to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__ndk1::money_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, wchar_t, long double) const */

undefined8 __thiscall
std::__ndk1::
money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_put(char *param_1,undefined8 param_2,undefined8 *param_3,byte param_4,long param_5,
      undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  __shared_count *p_Var4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  wchar_t *pwVar9;
  undefined8 **__ptr;
  undefined8 uVar10;
  __locale_t p_Var11;
  ulong uVar12;
  char *__ptr_00;
  long lVar13;
  undefined8 *puVar14;
  ctype *pcVar15;
  wchar_t *__ptr_01;
  undefined8 **ppuVar16;
  char *local_490;
  wchar_t *local_478;
  wchar_t *pwStack_470;
  int local_464;
  ulong local_460;
  ulong local_458;
  void *local_450;
  undefined8 ***local_448;
  ulong local_440;
  void *local_438;
  undefined8 **local_430;
  undefined8 uStack_428;
  void *local_420;
  wchar_t local_418;
  wchar_t wStack_414;
  __shared_count *local_410;
  char *local_408;
  pattern apStack_400 [8];
  undefined8 *local_3f8;
  code *pcStack_3f0;
  undefined8 local_3e8;
  wchar_t awStack_264 [100];
  char local_d4 [100];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_408 = local_d4;
  local_70 = *(long *)(lVar3 + 0x28);
  uVar7 = FUN_01360b7c(local_d4,100);
  if (uVar7 < 100) {
    __ptr_01 = (wchar_t *)0x0;
    __ptr_00 = (char *)0x0;
    pwVar9 = awStack_264;
    lVar13 = (long)(int)uVar7;
    puVar14 = param_3;
    goto LAB_013617d0;
  }
  __ptr_00 = (char *)0x14ad000;
  local_490 = param_1;
  if ((DAT_014ad180 & 1) == 0) goto LAB_01361a9c;
  do {
                    /* try { // try from 01361784 to 0136179b has its CatchHandler @ 01361b34 */
    bVar6 = __libcpp_asprintf_l(&local_408,*(__locale_t **)(__ptr_00 + 0x178),"%.0Lf",
                                (longdouble)local_490);
    __ptr_00 = local_408;
    if (local_408 == (char *)0x0) {
                    /* try { // try from 01361ad4 to 01361adb has its CatchHandler @ 01361b34 */
      __throw_bad_alloc();
LAB_01361ad8:
      __throw_bad_alloc();
LAB_01361adc:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    lVar13 = (long)(int)(uint)bVar6;
    pwVar9 = malloc(lVar13 << 2);
    if (pwVar9 == (wchar_t *)0x0) goto LAB_01361ad8;
    puVar14 = param_3;
    __ptr_01 = pwVar9;
LAB_013617d0:
                    /* try { // try from 013617d0 to 013617e3 has its CatchHandler @ 01361b2c */
    ios_base::getloc();
    p_Var4 = local_410;
    param_3 = &ctype<wchar_t>::id;
    local_3e8 = 0;
    local_3f8 = &ctype<wchar_t>::id;
    pcStack_3f0 = locale::id::__init;
    if (ctype<wchar_t>::id != -1) {
      local_430 = &local_3f8;
      local_448 = &local_430;
                    /* try { // try from 0136181c to 0136186f has its CatchHandler @ 01361b88 */
      __call_once((ulong *)&ctype<wchar_t>::id,&local_448,(_func_void_void_ptr *)&LAB_01379838);
    }
    lVar2 = *(long *)(p_Var4 + 0x10);
    if (((long)DAT_014ad1c8 - 1U < (ulong)(*(long *)(p_Var4 + 0x18) - lVar2 >> 3)) &&
       (pcVar15 = *(ctype **)(lVar2 + ((long)DAT_014ad1c8 - 1U) * 8), pcVar15 != (ctype *)0x0)) {
      (**(code **)(*(long *)pcVar15 + 0x60))(pcVar15,local_408,local_408 + lVar13,pwVar9);
      if (lVar13 == 0) {
        bVar5 = false;
      }
      else {
        bVar5 = *local_408 == '-';
      }
      local_430 = (undefined8 **)0x0;
      uStack_428 = 0;
      local_420 = (void *)0x0;
      local_448 = (undefined8 ***)0x0;
      local_440 = 0;
      local_438 = (void *)0x0;
      local_460 = 0;
      local_458 = 0;
      local_450 = (void *)0x0;
                    /* try { // try from 013618a4 to 013618d3 has its CatchHandler @ 01361afc */
      __money_put<wchar_t>::__gather_info
                ((bool)(param_4 & 1),bVar5,(locale *)&local_410,apStack_400,&wStack_414,&local_418,
                 (basic_string *)&local_430,(basic_string *)&local_448,(basic_string *)&local_460,
                 &local_464);
      if (local_464 < (int)lVar13) {
        uVar12 = (ulong)((byte)local_460._0_1_ >> 1);
        if ((local_460 & 1) != 0) {
          uVar12 = local_458;
        }
        uVar1 = (ulong)((byte)local_448._0_1_ >> 1);
        if (((ulong)local_448 & 1) != 0) {
          uVar1 = local_440;
        }
        uVar12 = (lVar13 * 2 - (long)local_464) + uVar12 + uVar1 + 1;
      }
      else {
        uVar12 = (ulong)((byte)local_460._0_1_ >> 1);
        if ((local_460 & 1) != 0) {
          uVar12 = local_458;
        }
        uVar1 = (ulong)((byte)local_448._0_1_ >> 1);
        if (((ulong)local_448 & 1) != 0) {
          uVar1 = local_440;
        }
        uVar12 = (long)local_464 + uVar12 + uVar1 + 2;
      }
      if (uVar12 < 0x65) {
LAB_01361978:
        __ptr = (undefined8 **)0x0;
        ppuVar16 = &local_3f8;
      }
      else {
        __ptr = malloc(uVar12 << 2);
        ppuVar16 = __ptr;
        if (__ptr == (undefined8 **)0x0) {
                    /* try { // try from 01361974 to 01361977 has its CatchHandler @ 01361af8 */
          __throw_bad_alloc();
          goto LAB_01361978;
        }
      }
                    /* try { // try from 0136198c to 013619e7 has its CatchHandler @ 01361b48 */
      __money_put<wchar_t>::__format
                ((wchar_t *)ppuVar16,&pwStack_470,&local_478,*(uint *)(param_5 + 8),pwVar9,
                 pwVar9 + lVar13,pcVar15,bVar5,apStack_400,wStack_414,local_418,
                 (basic_string *)&local_430,(basic_string *)&local_448,(basic_string *)&local_460,
                 local_464);
      uVar10 = FUN_01356860(puVar14,ppuVar16,pwStack_470,local_478,param_5,param_6);
      if (__ptr != (undefined8 **)0x0) {
        free(__ptr);
      }
      if ((local_460 & 1) != 0) {
        operator_delete(local_450);
      }
      if (((ulong)local_448 & 1) != 0) {
        operator_delete(local_438);
      }
      if (((ulong)local_430 & 1) != 0) {
        operator_delete(local_420);
      }
      __shared_count::__release_shared(local_410);
      if (__ptr_01 != (wchar_t *)0x0) {
        free(__ptr_01);
      }
      if (__ptr_00 != (char *)0x0) {
        free(__ptr_00);
      }
      if (*(long *)(lVar3 + 0x28) == local_70) {
        return uVar10;
      }
      goto LAB_01361adc;
    }
                    /* try { // try from 01361a98 to 01361a9b has its CatchHandler @ 01361b88 */
    FUN_01369ecc();
    local_490 = __ptr_00;
LAB_01361a9c:
    iVar8 = __cxa_guard_acquire(&DAT_014ad180);
    if (iVar8 != 0) {
                    /* try { // try from 01361aac to 01361abf has its CatchHandler @ 01361ae0 */
      p_Var11 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      *(__locale_t *)(__ptr_00 + 0x178) = p_Var11;
      __cxa_guard_release(&DAT_014ad180);
    }
  } while( true );
}

