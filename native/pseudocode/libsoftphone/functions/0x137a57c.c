// rea decompile_all
// name: std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__append_forward_unsafe<char*>
// address: 0x137a57c
// body: available
// range: 0x137a57c-0x137a7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x137a7d4 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x137a7d8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__append_forward_unsafe<char*>(char*, char*) */

basic_string * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__append_forward_unsafe<char*>
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,char *param_2)

{
  long lVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  ulong __n;
  long lVar3;
  char *pcVar4;
  bool bVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  uint uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulong local_70;
  ulong local_68;
  undefined1 *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar2 = *this;
  bVar5 = ((byte)bVar2 & 1) != 0;
  uVar15 = (ulong)((byte)bVar2 >> 1);
  if (bVar5) {
    uVar15 = *(ulong *)(this + 8);
  }
  lVar1 = 0x16;
  if (bVar5) {
    lVar1 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  __n = (long)param_2 - (long)param_1;
  if (__n == 0) goto LAB_0137a79c;
  pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  pbVar7 = pbVar6;
  if (((byte)bVar2 & 1) == 0) {
    pbVar7 = this + 1;
  }
  if ((pbVar7 <= param_1) && (param_1 < pbVar7 + uVar15)) {
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_00f1cf20(&local_70);
    }
    if (__n < 0x17) {
      puVar14 = (undefined1 *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
    }
    else {
      uVar15 = __n + 0x10 & 0xfffffffffffffff0;
      puVar14 = operator_new(uVar15);
      local_70 = uVar15 | 1;
      local_68 = __n;
      local_60 = puVar14;
    }
    if (param_1 != param_2) {
      memcpy(puVar14,param_1,__n);
      puVar14 = puVar14 + __n;
    }
    *puVar14 = 0;
    uVar15 = local_70 >> 1 & 0x7f;
    puVar14 = (undefined1 *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar15 = local_68;
      puVar14 = local_60;
    }
                    /* try { // try from 0137a6f0 to 0137a6f7 has its CatchHandler @ 0137a7dc */
    FUN_00f1cf34(this,puVar14,uVar15);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    goto LAB_0137a79c;
  }
  if (lVar1 - uVar15 < __n) {
    FUN_00f30c0c(this,lVar1,(uVar15 + __n) - lVar1,uVar15,uVar15,0,0);
    uVar8 = (uint)(byte)*this;
    pbVar6 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  else {
    uVar8 = (uint)*(ulong *)this & 0xff;
  }
  pbVar7 = this + 1;
  if ((uVar8 & 1) != 0) {
    pbVar7 = pbVar6;
  }
  pbVar6 = pbVar7 + uVar15;
  if (param_1 != param_2) {
    if (__n < 0x20) {
      pbVar7 = pbVar6;
      pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                param_1;
    }
    else if ((pbVar6 < param_2) && (param_1 < pbVar7 + (long)(param_2 + (uVar15 - (long)param_1))))
    {
      pbVar7 = pbVar6;
      pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                param_1;
    }
    else {
      uVar11 = __n & 0xffffffffffffffe0;
      pbVar6 = pbVar6 + uVar11;
      pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (param_1 + uVar11);
      pcVar12 = param_1 + 0x10;
      pbVar7 = pbVar7 + uVar15 + 0x10;
      uVar13 = uVar11;
      do {
        pcVar4 = pcVar12 + -8;
        uVar16 = *(undefined8 *)(pcVar12 + -0x10);
        uVar18 = *(undefined8 *)(pcVar12 + 8);
        uVar17 = *(undefined8 *)pcVar12;
        pcVar12 = pcVar12 + 0x20;
        uVar13 = uVar13 - 0x20;
        *(undefined8 *)(pbVar7 + -8) = *(undefined8 *)pcVar4;
        *(undefined8 *)(pbVar7 + -0x10) = uVar16;
        *(undefined8 *)(pbVar7 + 8) = uVar18;
        *(undefined8 *)pbVar7 = uVar17;
        pbVar7 = pbVar7 + 0x20;
      } while (uVar13 != 0);
      pbVar7 = pbVar6;
      if (__n == uVar11) goto LAB_0137a77c;
    }
    do {
      pbVar9 = pbVar10 + 1;
      pbVar6 = pbVar7 + 1;
      *pbVar7 = *pbVar10;
      pbVar7 = pbVar6;
      pbVar10 = pbVar9;
    } while (pbVar9 != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_2);
  }
LAB_0137a77c:
  *pbVar6 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)(uVar15 + __n) << 1,0);
  }
  else {
    *(ulong *)(this + 8) = uVar15 + __n;
  }
LAB_0137a79c:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (basic_string *)this;
}

