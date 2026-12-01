// rea decompile_all
// name: std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put
// address: 0x1361354
// body: available
// range: 0x1361354-0x136167f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x136167c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__ndk1::money_put<char, std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_put(std::__ndk1::ostreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) const */

undefined8 __thiscall
std::__ndk1::money_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(undefined8 param_1,undefined8 param_2,byte param_3,long param_4,undefined4 param_5,
      byte *param_6)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  __shared_count *p_Var6;
  bool bVar7;
  byte bVar8;
  ulong uVar9;
  undefined8 **__ptr;
  undefined8 uVar10;
  byte *pbVar11;
  ctype *pcVar12;
  undefined8 **ppuVar13;
  char *local_150;
  char *pcStack_148;
  int local_13c;
  ulong local_138;
  ulong local_130;
  void *local_128;
  undefined8 ***local_120;
  ulong local_118;
  void *local_110;
  undefined8 **local_108;
  undefined8 uStack_100;
  void *local_f8;
  char local_f0 [4];
  char local_ec [4];
  __shared_count *local_e8;
  pattern apStack_e0 [8];
  undefined8 *local_d8;
  code *pcStack_d0;
  undefined8 local_c8;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  ios_base::getloc();
  p_Var6 = local_e8;
  local_c8 = 0;
  local_d8 = &ctype<char>::id;
  pcStack_d0 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_108 = &local_d8;
    local_120 = &local_108;
                    /* try { // try from 013613dc to 013613f3 has its CatchHandler @ 013616f8 */
    __call_once((ulong *)&ctype<char>::id,&local_120,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar3 = *(long *)(p_Var6 + 0x10);
  if (((ulong)(*(long *)(p_Var6 + 0x18) - lVar3 >> 3) <= (long)DAT_014ad1d8 - 1U) ||
     (pcVar12 = *(ctype **)(lVar3 + ((long)DAT_014ad1d8 - 1U) * 8), pcVar12 == (ctype *)0x0)) {
                    /* try { // try from 01361678 to 0136167b has its CatchHandler @ 013616f8 */
    FUN_01369ecc();
    goto LAB_0136167c;
  }
  bVar4 = *param_6;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (uVar1 == 0) {
    bVar7 = false;
  }
  else {
    pbVar11 = *(byte **)(param_6 + 0x10);
    if ((bVar4 & 1) == 0) {
      pbVar11 = param_6 + 1;
    }
    bVar4 = *pbVar11;
                    /* try { // try from 01361444 to 0136144f has its CatchHandler @ 01361684 */
    bVar8 = (**(code **)(*(long *)pcVar12 + 0x38))(pcVar12,0x2d);
    bVar7 = bVar4 == bVar8;
  }
  local_108 = (undefined8 **)0x0;
  uStack_100 = 0;
  local_f8 = (void *)0x0;
  local_120 = (undefined8 ***)0x0;
  local_118 = 0;
  local_110 = (void *)0x0;
  local_138 = 0;
  local_130 = 0;
  local_128 = (void *)0x0;
                    /* try { // try from 0136147c to 013614ab has its CatchHandler @ 01361688 */
  __money_put<char>::__gather_info
            ((bool)(param_3 & 1),bVar7,(locale *)&local_e8,apStack_e0,local_ec,local_f0,
             (basic_string *)&local_108,(basic_string *)&local_120,(basic_string *)&local_138,
             &local_13c);
  bVar4 = *param_6;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_6 + 8);
  }
  if (local_13c < (int)uVar1) {
    uVar9 = (ulong)((byte)local_138._0_1_ >> 1);
    if ((local_138 & 1) != 0) {
      uVar9 = local_130;
    }
    uVar2 = (ulong)((byte)local_120._0_1_ >> 1);
    if (((ulong)local_120 & 1) != 0) {
      uVar2 = local_118;
    }
    uVar9 = (uVar1 * 2 - (long)local_13c) + uVar9 + uVar2 + 1;
  }
  else {
    uVar9 = (ulong)((byte)local_138._0_1_ >> 1);
    if ((local_138 & 1) != 0) {
      uVar9 = local_130;
    }
    uVar2 = (ulong)((byte)local_120._0_1_ >> 1);
    if (((ulong)local_120 & 1) != 0) {
      uVar2 = local_118;
    }
    uVar9 = (long)local_13c + uVar9 + uVar2 + 2;
  }
  if (uVar9 < 0x65) {
LAB_01361564:
    __ptr = (undefined8 **)0x0;
    ppuVar13 = &local_d8;
  }
  else {
    __ptr = malloc(uVar9);
    ppuVar13 = __ptr;
    if (__ptr == (undefined8 **)0x0) {
                    /* try { // try from 01361560 to 01361563 has its CatchHandler @ 01361680 */
      __throw_bad_alloc();
      goto LAB_01361564;
    }
  }
  pbVar11 = *(byte **)(param_6 + 0x10);
  if ((bVar4 & 1) == 0) {
    pbVar11 = param_6 + 1;
  }
                    /* try { // try from 01361588 to 013615df has its CatchHandler @ 013616b8 */
  __money_put<char>::__format
            ((char *)ppuVar13,&pcStack_148,&local_150,*(uint *)(param_4 + 8),(char *)pbVar11,
             (char *)(pbVar11 + uVar1),pcVar12,bVar7,apStack_e0,local_ec[0],local_f0[0],
             (basic_string *)&local_108,(basic_string *)&local_120,(basic_string *)&local_138,
             local_13c);
  uVar10 = FUN_00f22268(param_2,ppuVar13,pcStack_148,local_150,param_4,param_5);
  if (__ptr != (undefined8 **)0x0) {
    free(__ptr);
  }
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  if (((ulong)local_120 & 1) != 0) {
    operator_delete(local_110);
  }
  if (((ulong)local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  __shared_count::__release_shared(local_e8);
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return uVar10;
  }
LAB_0136167c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

