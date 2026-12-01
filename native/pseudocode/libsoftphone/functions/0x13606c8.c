// rea decompile_all
// name: std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put
// address: 0x13606c8
// body: available
// range: 0x13606c8-0x1360a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1360a90 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::money_put<char, std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_put(std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, char, long double) const */

undefined8 __thiscall
std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(char *param_1,undefined8 param_2,__shared_count *param_3,byte param_4,long param_5,
      undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  char *__ptr;
  ulong uVar7;
  undefined8 uVar8;
  __locale_t p_Var9;
  char *__ptr_00;
  __shared_count *p_Var10;
  undefined8 **__ptr_01;
  char *pcVar11;
  size_t __size;
  undefined8 **ppuVar12;
  ctype *pcVar13;
  char *local_230;
  char *local_220;
  char *pcStack_218;
  int local_20c;
  ulong local_208;
  ulong local_200;
  void *local_1f8;
  undefined ***local_1f0;
  ulong local_1e8;
  void *local_1e0;
  undefined8 **local_1d8;
  undefined8 uStack_1d0;
  void *local_1c8;
  char local_1c0 [4];
  char local_1bc [4];
  __shared_count *local_1b8;
  char *local_1b0;
  pattern apStack_1a8 [8];
  undefined8 *local_1a0;
  code *pcStack_198;
  undefined8 local_190;
  char acStack_138 [100];
  char local_d4 [100];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_1b0 = local_d4;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_01360b7c(local_d4,100);
  if (uVar5 < 100) {
    __ptr = (char *)0x0;
    __ptr_00 = (char *)0x0;
    pcVar11 = acStack_138;
    __size = (size_t)(int)uVar5;
    p_Var10 = param_3;
    goto LAB_0136078c;
  }
  __ptr_00 = (char *)0x14ad000;
  local_230 = param_1;
  if ((DAT_014ad180 & 1) == 0) goto LAB_01360a4c;
  do {
                    /* try { // try from 01360740 to 01360757 has its CatchHandler @ 01360ae8 */
    bVar4 = __libcpp_asprintf_l(&local_1b0,*(__locale_t **)(__ptr_00 + 0x178),"%.0Lf",
                                (longdouble)local_230);
    __ptr_00 = local_1b0;
    if (local_1b0 == (char *)0x0) {
                    /* try { // try from 01360a84 to 01360a8b has its CatchHandler @ 01360ae8 */
      __throw_bad_alloc();
LAB_01360a88:
      __throw_bad_alloc();
LAB_01360a8c:
                    /* try { // try from 01360a8c to 01360a8f has its CatchHandler @ 01360aac */
      __throw_bad_alloc();
LAB_01360a90:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    __size = (size_t)(int)(uint)bVar4;
    __ptr = malloc(__size);
    if (__ptr == (char *)0x0) goto LAB_01360a88;
    p_Var10 = param_3;
    pcVar11 = __ptr;
LAB_0136078c:
                    /* try { // try from 0136078c to 013607a3 has its CatchHandler @ 01360ae0 */
    ios_base::getloc();
    param_3 = local_1b8;
    local_190 = 0;
    local_1a0 = &ctype<char>::id;
    pcStack_198 = locale::id::__init;
    if (ctype<char>::id != -1) {
      local_1d8 = &local_1a0;
      local_1f0 = (undefined ***)&local_1d8;
                    /* try { // try from 013607dc to 0136082f has its CatchHandler @ 01360b3c */
      __call_once((ulong *)&ctype<char>::id,&local_1f0,(_func_void_void_ptr *)&LAB_01379838);
    }
    if (((long)DAT_014ad1d8 - 1U <
         (ulong)(*(long *)(param_3 + 0x18) - *(long *)(param_3 + 0x10) >> 3)) &&
       (pcVar13 = *(ctype **)(*(long *)(param_3 + 0x10) + ((long)DAT_014ad1d8 - 1U) * 8),
       pcVar13 != (ctype *)0x0)) {
      (**(code **)(*(long *)pcVar13 + 0x40))(pcVar13,local_1b0,local_1b0 + __size,pcVar11);
      if (__size == 0) {
        bVar3 = false;
      }
      else {
        bVar3 = *local_1b0 == '-';
      }
      local_1d8 = (undefined8 **)0x0;
      uStack_1d0 = 0;
      local_1c8 = (void *)0x0;
      local_1f0 = (undefined ***)0x0;
      local_1e8 = 0;
      local_1e0 = (void *)0x0;
      local_208 = 0;
      local_200 = 0;
      local_1f8 = (void *)0x0;
                    /* try { // try from 01360868 to 01360897 has its CatchHandler @ 01360ab0 */
      __money_put<char>::__gather_info
                ((bool)(param_4 & 1),bVar3,(locale *)&local_1b8,apStack_1a8,local_1bc,local_1c0,
                 (basic_string *)&local_1d8,(basic_string *)&local_1f0,(basic_string *)&local_208,
                 &local_20c);
      if (local_20c < (int)__size) {
        uVar7 = (ulong)((byte)local_208._0_1_ >> 1);
        if ((local_208 & 1) != 0) {
          uVar7 = local_200;
        }
        uVar1 = (ulong)((byte)local_1f0._0_1_ >> 1);
        if (((ulong)local_1f0 & 1) != 0) {
          uVar1 = local_1e8;
        }
        uVar7 = (__size * 2 - (long)local_20c) + uVar7 + uVar1 + 1;
        if (uVar7 < 0x65) goto LAB_013608e8;
LAB_01360930:
        __ptr_01 = malloc(uVar7);
        ppuVar12 = __ptr_01;
        if (__ptr_01 == (undefined8 **)0x0) goto LAB_01360a8c;
      }
      else {
        uVar7 = (ulong)((byte)local_208._0_1_ >> 1);
        if ((local_208 & 1) != 0) {
          uVar7 = local_200;
        }
        uVar1 = (ulong)((byte)local_1f0._0_1_ >> 1);
        if (((ulong)local_1f0 & 1) != 0) {
          uVar1 = local_1e8;
        }
        uVar7 = (long)local_20c + uVar7 + uVar1 + 2;
        if (100 < uVar7) goto LAB_01360930;
LAB_013608e8:
        __ptr_01 = (undefined8 **)0x0;
        ppuVar12 = &local_1a0;
      }
                    /* try { // try from 01360950 to 013609ab has its CatchHandler @ 01360afc */
      __money_put<char>::__format
                ((char *)ppuVar12,&pcStack_218,&local_220,*(uint *)(param_5 + 8),pcVar11,
                 pcVar11 + __size,pcVar13,bVar3,apStack_1a8,local_1bc[0],local_1c0[0],
                 (basic_string *)&local_1d8,(basic_string *)&local_1f0,(basic_string *)&local_208,
                 local_20c);
      uVar8 = FUN_00f22268(p_Var10,ppuVar12,pcStack_218,local_220,param_5,param_6);
      if (__ptr_01 != (undefined8 **)0x0) {
        free(__ptr_01);
      }
      if ((local_208 & 1) != 0) {
        operator_delete(local_1f8);
      }
      if (((ulong)local_1f0 & 1) != 0) {
        operator_delete(local_1e0);
      }
      if (((ulong)local_1d8 & 1) != 0) {
        operator_delete(local_1c8);
      }
      __shared_count::__release_shared(local_1b8);
      if (__ptr != (char *)0x0) {
        free(__ptr);
      }
      if (__ptr_00 != (char *)0x0) {
        free(__ptr_00);
      }
      if (*(long *)(lVar2 + 0x28) == local_70) {
        return uVar8;
      }
      goto LAB_01360a90;
    }
                    /* try { // try from 01360a48 to 01360a4b has its CatchHandler @ 01360b3c */
    FUN_01369ecc();
    local_230 = __ptr_00;
    param_6 = 0x14ad1d0;
LAB_01360a4c:
    iVar6 = __cxa_guard_acquire(&DAT_014ad180);
    if (iVar6 != 0) {
                    /* try { // try from 01360a5c to 01360a6f has its CatchHandler @ 01360a94 */
      p_Var9 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      *(__locale_t *)(__ptr_00 + 0x178) = p_Var9;
      __cxa_guard_release(&DAT_014ad180);
    }
  } while( true );
}

