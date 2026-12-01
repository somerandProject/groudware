// rea decompile_all
// name: std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
// address: 0x1360174
// body: available
// range: 0x1360174-0x136041b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1360418 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, unsigned int&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&) const */

long * __thiscall
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_get(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,uint *param_6,
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
      *param_7)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  wchar_t *pwVar4;
  __shared_count *p_Var5;
  bool bVar6;
  wchar_t wVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  __shared_count *local_248;
  wchar_t *local_240;
  wchar_t *local_238;
  code *local_230;
  long *local_228;
  undefined8 *local_220;
  code *pcStack_218;
  undefined8 local_210;
  undefined8 ***local_208;
  undefined8 **local_200;
  wchar_t local_1f8 [100];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_238 = local_1f8;
  local_230 = __do_nothing;
  local_228 = param_2;
                    /* try { // try from 013601cc to 013601d7 has its CatchHandler @ 01360428 */
  ios_base::getloc();
  p_Var5 = local_248;
  local_210 = 0;
  local_220 = &ctype<wchar_t>::id;
  pcStack_218 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_200 = &local_220;
    local_208 = &local_200;
                    /* try { // try from 0136020c to 01360223 has its CatchHandler @ 0136043c */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_208,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar1 = *(long *)(p_Var5 + 0x10);
  if (((ulong)(*(long *)(p_Var5 + 0x18) - lVar1 >> 3) <= (long)DAT_014ad1c8 - 1U) ||
     (plVar10 = *(long **)(lVar1 + ((long)DAT_014ad1c8 - 1U) * 8), plVar10 == (long *)0x0)) {
                    /* try { // try from 01360414 to 01360417 has its CatchHandler @ 0136043c */
    FUN_01369ecc();
    goto LAB_01360418;
  }
  local_220 = (undefined8 *)((ulong)local_220 & 0xffffffffffffff00);
                    /* try { // try from 01360250 to 013602d3 has its CatchHandler @ 01360438 */
  uVar9 = __do_get(&local_228,param_3,param_4 & 1,&local_248,*(undefined4 *)(param_5 + 8),param_6,
                   &local_220,plVar10,&local_238,&local_240,&local_68);
  if ((uVar9 & 1) != 0) {
    if (((byte)*param_7 & 1) == 0) {
      *(undefined4 *)(param_7 + 4) = 0;
      *param_7 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                  )0x0;
    }
    else {
      **(undefined4 **)(param_7 + 0x10) = 0;
      *(undefined8 *)(param_7 + 8) = 0;
    }
    if ((char)local_220 != '\0') {
      wVar7 = (**(code **)(*plVar10 + 0x58))(plVar10,0x2d);
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      push_back(param_7,wVar7);
    }
                    /* try { // try from 013602dc to 013602e7 has its CatchHandler @ 01360420 */
    wVar7 = (**(code **)(*plVar10 + 0x58))(plVar10,0x30);
    for (pwVar4 = local_238; (pwVar4 < local_240 + -1 && (*pwVar4 == wVar7)); pwVar4 = pwVar4 + 1) {
    }
                    /* try { // try from 01360310 to 0136031b has its CatchHandler @ 0136041c */
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
    __append_forward_unsafe<wchar_t*>(param_7,pwVar4,local_240);
  }
  if (local_228 == (long *)0x0) {
joined_r0x0136033c:
    bVar6 = true;
    bVar3 = true;
    if (param_3 != (long *)0x0) goto LAB_01360368;
LAB_0136040c:
    if (bVar6) goto LAB_0136039c;
  }
  else {
    if ((int *)local_228[3] == (int *)local_228[4]) {
                    /* try { // try from 0136034c to 0136038b has its CatchHandler @ 01360438 */
      iVar8 = (**(code **)(*local_228 + 0x48))();
    }
    else {
      iVar8 = *(int *)local_228[3];
    }
    if (iVar8 == -1) {
      local_228 = (long *)0x0;
      goto joined_r0x0136033c;
    }
    bVar6 = local_228 == (long *)0x0;
    bVar3 = bVar6;
    if (param_3 == (long *)0x0) goto LAB_0136040c;
LAB_01360368:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar8 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar8 = *(int *)param_3[3];
    }
    if (!(bool)(bVar3 ^ iVar8 == -1)) {
LAB_0136039c:
      *param_6 = *param_6 | 2;
    }
  }
  plVar10 = local_228;
  __shared_count::__release_shared(local_248);
  pwVar4 = local_238;
  local_238 = (wchar_t *)0x0;
  if (pwVar4 != (wchar_t *)0x0) {
                    /* try { // try from 013603c4 to 013603c7 has its CatchHandler @ 01360424 */
    (*local_230)();
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar10;
  }
LAB_01360418:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

