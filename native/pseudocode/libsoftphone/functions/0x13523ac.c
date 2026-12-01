// rea decompile_all
// name: std::__ndk1::num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
// address: 0x13523ac
// body: available
// range: 0x13523ac-0x13527db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13527d8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, unsigned int&, void*&) const */

long * __thiscall
std::__ndk1::
num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
          (undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
          undefined8 param_6)

{
  char cVar1;
  ulong uVar2;
  uint *puVar3;
  bool bVar4;
  wchar_t wVar5;
  int iVar6;
  long *plVar7;
  __locale_t p_Var8;
  undefined8 *puVar9;
  __shared_count *p_Var10;
  __shared_count *p_Var11;
  uint *unaff_x26;
  uint *local_1c8;
  uint local_1bc;
  undefined8 **local_1b8;
  ulong local_1b0;
  __shared_count *local_1a8;
  __shared_count *local_1a0;
  ulong local_198 [2];
  void *local_188;
  __shared_count *local_180;
  undefined8 *local_178;
  code *pcStack_170;
  undefined8 local_168;
  wchar_t awStack_d8 [26];
  long local_70;
  
  puVar3 = (uint *)tpidr_el0;
  local_70 = *(long *)(puVar3 + 10);
  local_198[0] = 0;
  local_198[1] = 0;
  local_188 = (void *)0x0;
                    /* try { // try from 013523f8 to 013523ff has its CatchHandler @ 013527f4 */
  ios_base::getloc();
  p_Var11 = local_1a0;
  puVar9 = &ctype<wchar_t>::id;
  local_168 = 0;
  local_178 = &ctype<wchar_t>::id;
  pcStack_170 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_1b8 = &local_178;
    local_180 = (__shared_count *)&local_1b8;
                    /* try { // try from 01352438 to 0135248b has its CatchHandler @ 01352808 */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_180,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1c8 - 1U <
       (ulong)((long)*(undefined8 ***)(p_Var11 + 0x18) - (long)*(undefined8 ***)(p_Var11 + 0x10) >>
              3)) &&
     (plVar7 = (*(undefined8 ***)(p_Var11 + 0x10))[(long)DAT_014ad1c8 - 1U], plVar7 != (long *)0x0))
  {
    (**(code **)(*plVar7 + 0x60))(plVar7,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",awStack_d8);
    __shared_count::__release_shared(local_1a0);
    local_1b8 = (undefined8 **)0x0;
    local_1b0 = 0;
    local_1a8 = (__shared_count *)0x0;
                    /* try { // try from 013524a4 to 013524b7 has its CatchHandler @ 013527f0 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_1b8,'\x16');
    p_Var11 = (__shared_count *)((ulong)&local_1b8 | 1);
    local_1a0 = (__shared_count *)&local_178;
    p_Var10 = p_Var11;
    if (((ulong)local_1b8 & 1) != 0) {
      p_Var10 = local_1a8;
    }
    local_1bc = 0;
    local_180 = p_Var10;
LAB_013524f4:
    if (param_2 == (long *)0x0) {
      bVar4 = true;
      if (param_3 != (long *)0x0) goto LAB_01352538;
LAB_0135256c:
      param_3 = (long *)0x0;
      if (bVar4) goto LAB_01352650;
    }
    else {
      if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* try { // try from 01352520 to 0135255b has its CatchHandler @ 01352824 */
        iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      }
      else {
        iVar6 = *(int *)param_2[3];
      }
      bVar4 = iVar6 == -1;
      plVar7 = (long *)0x0;
      if (!bVar4) {
        plVar7 = param_2;
      }
      param_2 = plVar7;
      if (param_3 == (long *)0x0) goto LAB_0135256c;
LAB_01352538:
      if ((int *)param_3[3] == (int *)param_3[4]) {
        iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
      }
      else {
        iVar6 = *(int *)param_3[3];
      }
      if (iVar6 == -1) goto LAB_0135256c;
      if (!bVar4) goto LAB_01352650;
    }
    uVar2 = (ulong)local_1b8 >> 1 & 0x7f;
    if (((ulong)local_1b8 & 1) != 0) {
      uVar2 = local_1b0;
    }
    if (local_180 == p_Var10 + uVar2) {
                    /* try { // try from 0135259c to 013525cb has its CatchHandler @ 01352820 */
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((ulong)&local_1b8,(char)(uVar2 << 1));
      cVar1 = '\x16';
      if (((ulong)local_1b8 & 1) != 0) {
        cVar1 = ((byte)local_1b8._0_1_ & 0xfe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((ulong)&local_1b8,cVar1);
      p_Var10 = p_Var11;
      if (((ulong)local_1b8 & 1) != 0) {
        p_Var10 = local_1a8;
      }
      local_180 = p_Var10 + uVar2;
    }
    if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
                    /* try { // try from 01352600 to 0135264b has its CatchHandler @ 01352824 */
      wVar5 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      wVar5 = *(wchar_t *)param_2[3];
    }
    iVar6 = __num_get<wchar_t>::__stage2_int_loop
                      (wVar5,0x10,(char *)p_Var10,(char **)&local_180,&local_1bc,L'\0',
                       (basic_string *)local_198,(uint *)&local_178,(uint **)&local_1a0,awStack_d8);
    if (iVar6 != 0) goto LAB_01352650;
    if (param_2[3] == param_2[4]) {
      (**(code **)(*param_2 + 0x50))(param_2);
    }
    else {
      param_2[3] = param_2[3] + 4;
    }
    goto LAB_013524f4;
  }
                    /* try { // try from 01352798 to 0135279b has its CatchHandler @ 01352808 */
  FUN_01369ecc();
  param_5 = puVar3;
LAB_0135279c:
  iVar6 = __cxa_guard_acquire(&DAT_014ad180);
  if (iVar6 != 0) {
                    /* try { // try from 013527ac to 013527bf has its CatchHandler @ 013527dc */
    p_Var8 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    puVar9[0x2f] = p_Var8;
    __cxa_guard_release(&DAT_014ad180);
    unaff_x26 = param_5;
  }
LAB_0135268c:
  iVar6 = __libcpp_sscanf_l((char *)p_Var11,(__locale_t *)puVar9[0x2f],"%p",param_6);
  if (iVar6 != 1) {
    *unaff_x26 = 4;
  }
  if (param_2 == (long *)0x0) {
    bVar4 = true;
    if (param_3 != (long *)0x0) goto LAB_013526fc;
LAB_013526d4:
    if (!bVar4) goto LAB_0135273c;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    bVar4 = iVar6 == -1;
    plVar7 = (long *)0x0;
    if (!bVar4) {
      plVar7 = param_2;
    }
    param_2 = plVar7;
    if (param_3 == (long *)0x0) goto LAB_013526d4;
LAB_013526fc:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (bVar4 != (iVar6 == -1)) goto LAB_0135273c;
  }
  *unaff_x26 = *unaff_x26 | 2;
LAB_0135273c:
  if (((ulong)local_1b8 & 1) != 0) {
    operator_delete(local_1a8);
  }
  if ((local_198[0] & 1) != 0) {
    operator_delete(local_188);
  }
  if (*(long *)(local_1c8 + 10) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
LAB_01352650:
                    /* try { // try from 01352658 to 0135271f has its CatchHandler @ 01352804 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((ulong)&local_1b8,(char)local_180 - (char)p_Var10);
  puVar9 = (undefined8 *)0x14ad000;
  if (((ulong)local_1b8 & 1) != 0) {
    p_Var11 = local_1a8;
  }
  unaff_x26 = param_5;
  local_1c8 = puVar3;
  if ((DAT_014ad180 & 1) == 0) goto LAB_0135279c;
  goto LAB_0135268c;
}

