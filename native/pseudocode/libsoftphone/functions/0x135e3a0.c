// rea decompile_all
// name: std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get
// address: 0x135e3a0
// body: available
// range: 0x135e3a0-0x135e62f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135e62c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::money_get<char, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_get(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, unsigned int&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&)
   const */

long * __thiscall
std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,uint *param_6,
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_7)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  __shared_count *p_Var4;
  char cVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  char *pcVar10;
  long *plVar11;
  __shared_count *local_120;
  char *local_118;
  byte *local_110;
  code *local_108;
  long *local_100;
  undefined8 *local_f8;
  code *pcStack_f0;
  undefined8 local_e8;
  undefined8 ***local_e0;
  undefined8 **local_d8;
  byte local_cc [100];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_110 = local_cc;
  local_108 = __do_nothing;
  local_100 = param_2;
                    /* try { // try from 0135e3f8 to 0135e403 has its CatchHandler @ 0135e63c */
  ios_base::getloc();
  p_Var4 = local_120;
  local_e8 = 0;
  local_f8 = &ctype<char>::id;
  pcStack_f0 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_d8 = &local_f8;
    local_e0 = &local_d8;
                    /* try { // try from 0135e438 to 0135e44f has its CatchHandler @ 0135e650 */
    __call_once((ulong *)&ctype<char>::id,&local_e0,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar2 = *(long *)(p_Var4 + 0x10);
  if (((ulong)(*(long *)(p_Var4 + 0x18) - lVar2 >> 3) <= (long)DAT_014ad1d8 - 1U) ||
     (plVar11 = *(long **)(lVar2 + ((long)DAT_014ad1d8 - 1U) * 8), plVar11 == (long *)0x0)) {
                    /* try { // try from 0135e628 to 0135e62b has its CatchHandler @ 0135e650 */
    FUN_01369ecc();
    goto LAB_0135e62c;
  }
  local_f8 = (undefined8 *)((ulong)local_f8 & 0xffffffffffffff00);
                    /* try { // try from 0135e47c to 0135e4fb has its CatchHandler @ 0135e64c */
  uVar8 = __do_get(&local_100,param_3,param_4 & 1,&local_120,*(undefined4 *)(param_5 + 8),param_6,
                   &local_f8,plVar11,&local_110,&local_118,&local_68);
  if ((uVar8 & 1) != 0) {
    if (((byte)*param_7 & 1) == 0) {
      *(undefined2 *)param_7 = 0;
    }
    else {
      **(undefined1 **)(param_7 + 0x10) = 0;
      *(undefined8 *)(param_7 + 8) = 0;
    }
    if ((char)local_f8 != '\0') {
      cVar5 = (**(code **)(*plVar11 + 0x38))(plVar11,0x2d);
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                (param_7,cVar5);
    }
                    /* try { // try from 0135e504 to 0135e50f has its CatchHandler @ 0135e634 */
    bVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,0x30);
    pbVar9 = local_110;
    if (local_110 < local_118 + -1) {
      pcVar10 = local_118 + ~(ulong)local_110;
      pbVar1 = local_110 + (long)pcVar10;
      do {
        if (*pbVar9 != bVar6) goto LAB_0135e548;
        pbVar9 = pbVar9 + 1;
        pcVar10 = pcVar10 + -1;
      } while (pcVar10 != (char *)0x0);
      pbVar9 = pbVar1;
    }
LAB_0135e548:
                    /* try { // try from 0135e548 to 0135e553 has its CatchHandler @ 0135e630 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    __append_forward_unsafe<char*>(param_7,(char *)pbVar9,local_118);
  }
                    /* try { // try from 0135e570 to 0135e5a3 has its CatchHandler @ 0135e64c */
  if (((local_100 == (long *)0x0) || (local_100[3] != local_100[4])) ||
     (iVar7 = (**(code **)(*local_100 + 0x48))(local_100), iVar7 != -1)) {
    plVar11 = local_100;
    if (param_3 != (long *)0x0) goto LAB_0135e588;
LAB_0135e620:
    if (plVar11 == (long *)0x0) {
LAB_0135e5b0:
      *param_6 = *param_6 | 2;
    }
  }
  else {
    plVar11 = (long *)0x0;
    local_100 = (long *)0x0;
    if (param_3 == (long *)0x0) goto LAB_0135e620;
LAB_0135e588:
    plVar11 = local_100;
    if ((param_3[3] == param_3[4]) && (iVar7 = (**(code **)(*param_3 + 0x48))(param_3), iVar7 == -1)
       ) goto LAB_0135e620;
    if (plVar11 != (long *)0x0) goto LAB_0135e5b0;
  }
  plVar11 = local_100;
  __shared_count::__release_shared(local_120);
  pbVar9 = local_110;
  local_110 = (byte *)0x0;
  if (pbVar9 != (byte *)0x0) {
                    /* try { // try from 0135e5d8 to 0135e5db has its CatchHandler @ 0135e638 */
    (*local_108)();
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
LAB_0135e62c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

