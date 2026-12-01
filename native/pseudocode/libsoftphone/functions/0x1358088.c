// rea decompile_all
// name: std::__ndk1::num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
// address: 0x1358088
// body: available
// range: 0x1358088-0x13582bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13582b8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, void const*) const */

void __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,char *param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  long lVar3;
  int iVar4;
  __locale_t p_Var5;
  undefined8 *puVar6;
  long *plVar7;
  char *pcVar8;
  __shared_count *local_148;
  undefined8 *local_140;
  code *pcStack_138;
  undefined8 local_130;
  undefined8 ***local_128;
  undefined8 **local_120;
  char local_118 [8];
  undefined1 auStack_110 [148];
  char local_7c [20];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  puVar6 = (undefined8 *)0x14ad000;
  local_118[4] = '\0';
  local_118[5] = '\0';
  local_118[0] = '%';
  local_118[1] = 'p';
  local_118[2] = '\0';
  local_118[3] = '\0';
  if ((DAT_014ad180 & 1) == 0) goto LAB_01358280;
  do {
    iVar4 = __libcpp_snprintf_l(local_7c,0x14,(__locale_t *)puVar6[0x2f],local_118,param_5);
    param_5 = local_7c + iVar4;
    uVar1 = *(uint *)(param_3 + 8) & 0xb0;
    pcVar8 = param_5;
    if (uVar1 != 0x20) {
      if (uVar1 == 0x10) {
        if ((local_7c[0] == '-') || (local_7c[0] == '+')) {
          pcVar8 = (char *)((ulong)local_7c | 1);
        }
        else {
          if ((iVar4 < 2) || ((local_7c[0] != '0' || ((byte)(local_7c[1] | 0x20U) != 0x78))))
          goto LAB_01358178;
          pcVar8 = (char *)((ulong)local_7c | 2);
        }
      }
      else {
LAB_01358178:
        pcVar8 = local_7c;
      }
    }
    ios_base::getloc();
    puVar6 = &ctype<wchar_t>::id;
    local_130 = 0;
    local_140 = &ctype<wchar_t>::id;
    pcStack_138 = locale::id::__init;
    if (ctype<wchar_t>::id != -1) {
      local_120 = &local_140;
      local_128 = &local_120;
                    /* try { // try from 013581bc to 013581d3 has its CatchHandler @ 013582d4 */
      __call_once((ulong *)&ctype<wchar_t>::id,&local_128,(_func_void_void_ptr *)&LAB_01379838);
    }
    if (((long)DAT_014ad1c8 - 1U <
         (ulong)(*(long *)(local_148 + 0x18) - *(long *)(local_148 + 0x10) >> 3)) &&
       (plVar7 = *(long **)(*(long *)(local_148 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8),
       puVar6 = (undefined8 *)0x0, plVar7 != (long *)0x0)) {
      __shared_count::__release_shared(local_148);
      (**(code **)(*plVar7 + 0x60))(plVar7,local_7c,param_5,auStack_110);
      puVar2 = auStack_110 + (long)iVar4 * 4;
      if (pcVar8 != param_5) {
        puVar2 = auStack_110 + ((long)pcVar8 - (long)local_7c) * 4;
      }
      FUN_01356860(param_2,auStack_110,puVar2,auStack_110 + (long)iVar4 * 4,param_3,param_4);
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* try { // try from 0135827c to 0135827f has its CatchHandler @ 013582d4 */
    FUN_01369ecc();
LAB_01358280:
    iVar4 = __cxa_guard_acquire(&DAT_014ad180);
    if (iVar4 != 0) {
                    /* try { // try from 01358290 to 013582a3 has its CatchHandler @ 013582bc */
      p_Var5 = newlocale(0x1fbf,"C",(__locale_t)0x0);
      puVar6[0x2f] = p_Var5;
      __cxa_guard_release(&DAT_014ad180);
    }
  } while( true );
}

