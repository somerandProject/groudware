// rea decompile_all
// name: std::__ndk1::money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
// address: 0x1362300
// body: available
// range: 0x1362300-0x1362633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1362630 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__ndk1::money_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, wchar_t,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&) const */

undefined8 __thiscall
std::__ndk1::
money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_put(undefined8 param_1,undefined8 param_2,byte param_3,long param_4,undefined4 param_5,
      byte *param_6)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  long lVar5;
  int iVar6;
  byte bVar7;
  long lVar8;
  __shared_count *p_Var9;
  bool bVar10;
  int iVar11;
  undefined8 **__ptr;
  undefined8 uVar12;
  ulong uVar13;
  ctype *pcVar14;
  undefined8 **ppuVar15;
  wchar_t *local_278;
  wchar_t *pwStack_270;
  int local_264;
  ulong local_260;
  ulong local_258;
  void *local_250;
  undefined8 ***local_248;
  ulong local_240;
  void *local_238;
  undefined8 **local_230;
  undefined8 uStack_228;
  void *local_220;
  wchar_t local_218;
  wchar_t wStack_214;
  __shared_count *local_210;
  pattern apStack_208 [8];
  undefined8 *local_200;
  code *pcStack_1f8;
  undefined8 local_1f0;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  ios_base::getloc();
  p_Var9 = local_210;
  local_1f0 = 0;
  local_200 = &ctype<wchar_t>::id;
  pcStack_1f8 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_230 = &local_200;
    local_248 = &local_230;
                    /* try { // try from 01362388 to 0136239f has its CatchHandler @ 013626ac */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_248,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar5 = *(long *)(p_Var9 + 0x10);
  if (((ulong)(*(long *)(p_Var9 + 0x18) - lVar5 >> 3) <= (long)DAT_014ad1c8 - 1U) ||
     (pcVar14 = *(ctype **)(lVar5 + ((long)DAT_014ad1c8 - 1U) * 8), pcVar14 == (ctype *)0x0)) {
                    /* try { // try from 0136262c to 0136262f has its CatchHandler @ 013626ac */
    FUN_01369ecc();
    goto LAB_01362630;
  }
  bVar7 = *param_6;
  uVar2 = (ulong)(bVar7 >> 1);
  if ((bVar7 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
  if (uVar2 == 0) {
    bVar10 = false;
  }
  else {
    pbVar1 = param_6 + 4;
    if ((bVar7 & 1) != 0) {
      pbVar1 = *(byte **)(param_6 + 0x10);
    }
    iVar6 = *(int *)pbVar1;
                    /* try { // try from 013623f4 to 013623ff has its CatchHandler @ 01362638 */
    iVar11 = (**(code **)(*(long *)pcVar14 + 0x58))(pcVar14,0x2d);
    bVar10 = iVar6 == iVar11;
  }
  local_230 = (undefined8 **)0x0;
  uStack_228 = 0;
  local_220 = (void *)0x0;
  local_248 = (undefined8 ***)0x0;
  local_240 = 0;
  local_238 = (void *)0x0;
  local_260 = 0;
  local_258 = 0;
  local_250 = (void *)0x0;
                    /* try { // try from 0136242c to 0136245b has its CatchHandler @ 0136263c */
  __money_put<wchar_t>::__gather_info
            ((bool)(param_3 & 1),bVar10,(locale *)&local_210,apStack_208,&wStack_214,&local_218,
             (basic_string *)&local_230,(basic_string *)&local_248,(basic_string *)&local_260,
             &local_264);
  bVar7 = *param_6;
  uVar2 = (ulong)(bVar7 >> 1);
  if ((bVar7 & 1) != 0) {
    uVar2 = *(ulong *)(param_6 + 8);
  }
  if (local_264 < (int)uVar2) {
    uVar13 = (ulong)((byte)local_260._0_1_ >> 1);
    if ((local_260 & 1) != 0) {
      uVar13 = local_258;
    }
    uVar3 = (ulong)((byte)local_248._0_1_ >> 1);
    if (((ulong)local_248 & 1) != 0) {
      uVar3 = local_240;
    }
    uVar13 = (uVar2 * 2 - (long)local_264) + uVar13 + uVar3 + 1;
  }
  else {
    uVar13 = (ulong)((byte)local_260._0_1_ >> 1);
    if ((local_260 & 1) != 0) {
      uVar13 = local_258;
    }
    uVar3 = (ulong)((byte)local_248._0_1_ >> 1);
    if (((ulong)local_248 & 1) != 0) {
      uVar3 = local_240;
    }
    uVar13 = (long)local_264 + uVar13 + uVar3 + 2;
  }
  if (uVar13 < 0x65) {
LAB_01362518:
    __ptr = (undefined8 **)0x0;
    ppuVar15 = &local_200;
  }
  else {
    __ptr = malloc(uVar13 << 2);
    ppuVar15 = __ptr;
    if (__ptr == (undefined8 **)0x0) {
                    /* try { // try from 01362514 to 01362517 has its CatchHandler @ 01362634 */
      __throw_bad_alloc();
      goto LAB_01362518;
    }
  }
  pwVar4 = (wchar_t *)(param_6 + 4);
  if ((bVar7 & 1) != 0) {
    pwVar4 = *(wchar_t **)(param_6 + 0x10);
  }
                    /* try { // try from 0136253c to 01362593 has its CatchHandler @ 0136266c */
  __money_put<wchar_t>::__format
            ((wchar_t *)ppuVar15,&pwStack_270,&local_278,*(uint *)(param_4 + 8),pwVar4,
             pwVar4 + uVar2,pcVar14,bVar10,apStack_208,wStack_214,local_218,
             (basic_string *)&local_230,(basic_string *)&local_248,(basic_string *)&local_260,
             local_264);
  uVar12 = FUN_01356860(param_2,ppuVar15,pwStack_270,local_278,param_4,param_5);
  if (__ptr != (undefined8 **)0x0) {
    free(__ptr);
  }
  if ((local_260 & 1) != 0) {
    operator_delete(local_250);
  }
  if (((ulong)local_248 & 1) != 0) {
    operator_delete(local_238);
  }
  if (((ulong)local_230 & 1) != 0) {
    operator_delete(local_220);
  }
  __shared_count::__release_shared(local_210);
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return uVar12;
  }
LAB_01362630:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

