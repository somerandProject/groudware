// rea decompile_all
// name: std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get
// address: 0x134e80c
// body: available
// range: 0x134e80c-0x134ec03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134ec00 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, void*&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,uint *param_5,
      undefined8 param_6)

{
  ulong uVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  __locale_t p_Var6;
  undefined8 *puVar7;
  __shared_count *p_Var8;
  __shared_count *p_Var9;
  uint *unaff_x26;
  uint *local_180;
  uint local_174;
  undefined8 **local_170;
  ulong local_168;
  __shared_count *local_160;
  __shared_count *local_158;
  ulong local_150 [2];
  void *local_140;
  __shared_count *local_138;
  undefined8 *local_130;
  code *pcStack_128;
  undefined8 local_120;
  char acStack_8c [28];
  long local_70;
  
  puVar2 = (uint *)tpidr_el0;
  local_70 = *(long *)(puVar2 + 10);
  local_150[0] = 0;
  local_150[1] = 0;
  local_140 = (void *)0x0;
                    /* try { // try from 0134e858 to 0134e85f has its CatchHandler @ 0134ec1c */
  ios_base::getloc();
  p_Var9 = local_158;
  puVar7 = &ctype<char>::id;
  local_120 = 0;
  local_130 = &ctype<char>::id;
  pcStack_128 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_170 = &local_130;
    local_138 = (__shared_count *)&local_170;
                    /* try { // try from 0134e898 to 0134e8eb has its CatchHandler @ 0134ec30 */
    __call_once((ulong *)&ctype<char>::id,&local_138,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1d8 - 1U <
       (ulong)((long)*(undefined8 ***)(p_Var9 + 0x18) - (long)*(undefined8 ***)(p_Var9 + 0x10) >> 3)
      ) && (plVar5 = (*(undefined8 ***)(p_Var9 + 0x10))[(long)DAT_014ad1d8 - 1U],
           plVar5 != (long *)0x0)) {
    (**(code **)(*plVar5 + 0x40))(plVar5,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",acStack_8c);
    __shared_count::__release_shared(local_158);
    local_170 = (undefined8 **)0x0;
    local_168 = 0;
    local_160 = (__shared_count *)0x0;
                    /* try { // try from 0134e904 to 0134e917 has its CatchHandler @ 0134ec18 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_170,'\x16');
    p_Var9 = (__shared_count *)((ulong)&local_170 | 1);
    local_158 = (__shared_count *)&local_130;
    p_Var8 = p_Var9;
    if (((ulong)local_170 & 1) != 0) {
      p_Var8 = local_160;
    }
    local_174 = 0;
    plVar5 = param_2;
    local_138 = p_Var8;
LAB_0134e954:
    param_2 = plVar5;
    if ((plVar5 == (long *)0x0) || (plVar5[3] != plVar5[4])) {
      if (param_3 == (long *)0x0) goto LAB_0134e9b0;
LAB_0134e968:
                    /* try { // try from 0134e97c to 0134e9a3 has its CatchHandler @ 0134ec4c */
      if ((param_3[3] == param_3[4]) &&
         (iVar4 = (**(code **)(*param_3 + 0x48))(param_3), iVar4 == -1)) goto LAB_0134e9b0;
      if (param_2 != (long *)0x0) goto LAB_0134ea94;
    }
    else {
      iVar4 = (**(code **)(*plVar5 + 0x48))(plVar5);
      param_2 = (long *)0x0;
      if (iVar4 != -1) {
        param_2 = plVar5;
      }
      if (param_3 != (long *)0x0) goto LAB_0134e968;
LAB_0134e9b0:
      param_3 = (long *)0x0;
      if (param_2 == (long *)0x0) goto LAB_0134ea94;
    }
    uVar1 = (ulong)local_170 >> 1 & 0x7f;
    if (((ulong)local_170 & 1) != 0) {
      uVar1 = local_168;
    }
    if (local_138 == p_Var8 + uVar1) {
                    /* try { // try from 0134e9e0 to 0134ea0f has its CatchHandler @ 0134ec48 */
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((ulong)&local_170,(char)(uVar1 << 1));
      cVar3 = '\x16';
      if (((ulong)local_170 & 1) != 0) {
        cVar3 = ((byte)local_170._0_1_ & 0xfe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((ulong)&local_170,cVar3);
      p_Var8 = p_Var9;
      if (((ulong)local_170 & 1) != 0) {
        p_Var8 = local_160;
      }
      local_138 = p_Var8 + uVar1;
    }
    if ((char *)param_2[3] == (char *)param_2[4]) {
                    /* try { // try from 0134ea44 to 0134ea8f has its CatchHandler @ 0134ec4c */
      cVar3 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      cVar3 = *(char *)param_2[3];
    }
    iVar4 = __num_get<char>::__stage2_int_loop
                      (cVar3,0x10,(char *)p_Var8,(char **)&local_138,&local_174,'\0',
                       (basic_string *)local_150,(uint *)&local_130,(uint **)&local_158,acStack_8c);
    if (iVar4 != 0) goto LAB_0134ea94;
    plVar5 = param_2;
    if (param_2[3] == param_2[4]) {
      (**(code **)(*param_2 + 0x50))(param_2);
    }
    else {
      param_2[3] = param_2[3] + 1;
    }
    goto LAB_0134e954;
  }
                    /* try { // try from 0134ebc0 to 0134ebc3 has its CatchHandler @ 0134ec30 */
  FUN_01369ecc();
  param_5 = puVar2;
LAB_0134ebc4:
  iVar4 = __cxa_guard_acquire(&DAT_014ad180);
  if (iVar4 != 0) {
                    /* try { // try from 0134ebd4 to 0134ebe7 has its CatchHandler @ 0134ec04 */
    p_Var6 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    puVar7[0x2f] = p_Var6;
    __cxa_guard_release(&DAT_014ad180);
    unaff_x26 = param_5;
  }
LAB_0134ead0:
  iVar4 = __libcpp_sscanf_l((char *)p_Var9,(__locale_t *)puVar7[0x2f],"%p",param_6);
  if (iVar4 != 1) {
    *unaff_x26 = 4;
  }
  plVar5 = param_2;
  if ((param_2 == (long *)0x0) || (param_2[3] != param_2[4])) {
    if (param_3 != (long *)0x0) goto LAB_0134eb0c;
LAB_0134ebb8:
    if (plVar5 != (long *)0x0) goto LAB_0134eb40;
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
    plVar5 = (long *)0x0;
    if (iVar4 != -1) {
      plVar5 = param_2;
    }
    if (param_3 == (long *)0x0) goto LAB_0134ebb8;
LAB_0134eb0c:
    if ((param_3[3] == param_3[4]) && (iVar4 = (**(code **)(*param_3 + 0x48))(param_3), iVar4 == -1)
       ) goto LAB_0134ebb8;
    if (plVar5 == (long *)0x0) goto LAB_0134eb40;
  }
  *unaff_x26 = *unaff_x26 | 2;
LAB_0134eb40:
  if (((ulong)local_170 & 1) != 0) {
    operator_delete(local_160);
  }
  if ((local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  if (*(long *)(local_180 + 10) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar5;
LAB_0134ea94:
                    /* try { // try from 0134ea9c to 0134ebab has its CatchHandler @ 0134ec2c */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((ulong)&local_170,(char)local_138 - (char)p_Var8);
  puVar7 = (undefined8 *)0x14ad000;
  if (((ulong)local_170 & 1) != 0) {
    p_Var9 = local_160;
  }
  unaff_x26 = param_5;
  local_180 = puVar2;
  if ((DAT_014ad180 & 1) == 0) goto LAB_0134ebc4;
  goto LAB_0134ead0;
}

