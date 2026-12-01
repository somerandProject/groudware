// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::__append_forward_unsafe<wchar_t*>
// address: 0x137a7f8
// body: available
// range: 0x137a7f8-0x137aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x137aa78 to 0xf1cf20 FUN_00f1cf20 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x137aa7c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >& std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t>
   >::__append_forward_unsafe<wchar_t*>(wchar_t*, wchar_t*) */

basic_string * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__append_forward_unsafe<wchar_t*>
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,wchar_t *param_1,wchar_t *param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar1;
  long lVar2;
  wchar_t *pwVar3;
  bool bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  wchar_t *pwVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong local_70;
  ulong local_68;
  wchar_t *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  bVar1 = *this;
  bVar4 = ((byte)bVar1 & 1) != 0;
  uVar13 = (ulong)((byte)bVar1 >> 1);
  if (bVar4) {
    uVar13 = *(ulong *)(this + 8);
  }
  uVar8 = 4;
  if (bVar4) {
    uVar8 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  uVar10 = (long)param_2 - (long)param_1;
  if (uVar10 == 0) goto LAB_0137aa40;
  pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  uVar12 = (long)uVar10 >> 2;
  pbVar6 = this + 4;
  if (((byte)bVar1 & 1) != 0) {
    pbVar6 = pbVar5;
  }
  if ((pbVar6 <= param_1) && (param_1 < pbVar6 + uVar13 * 4)) {
    if ((long)uVar10 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00f1cf20(&local_70);
    }
    if (uVar10 < 0x14) {
      pwVar11 = (wchar_t *)((ulong)&local_70 | 4);
      local_70 = CONCAT71(local_70._1_7_,(char)(uVar10 >> 1)) & 0xfffffffffffffffe;
    }
    else {
      uVar13 = uVar12 + 4 & 0xfffffffffffffffc;
      pwVar11 = operator_new(uVar13 << 2);
      local_70 = uVar13 | 1;
      local_68 = uVar12;
      local_60 = pwVar11;
    }
    if (param_1 != param_2) {
      memcpy(pwVar11,param_1,uVar10 & 0xfffffffffffffffc);
      pwVar11 = (wchar_t *)((long)pwVar11 + (uVar10 - 4 & 0xfffffffffffffffc) + 4);
    }
    *pwVar11 = L'\0';
    uVar13 = local_70 >> 1 & 0x7f;
    pwVar11 = (wchar_t *)((ulong)&local_70 | 4);
    if ((local_70 & 1) != 0) {
      uVar13 = local_68;
      pwVar11 = local_60;
    }
                    /* try { // try from 0137a980 to 0137a987 has its CatchHandler @ 0137aa80 */
    append(this,pwVar11,uVar13);
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    goto LAB_0137aa40;
  }
  if (uVar8 - uVar13 < uVar12) {
    __grow_by(this,uVar8,(uVar13 + uVar12) - uVar8,uVar13,uVar13,0,0);
    uVar7 = (uint)(byte)*this;
    pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  else {
    uVar7 = (uint)*(ulong *)this & 0xff;
  }
  pbVar6 = this + 4;
  if ((uVar7 & 1) != 0) {
    pbVar6 = pbVar5;
  }
  pbVar5 = pbVar6 + uVar13 * 4;
  if (param_1 != param_2) {
    if (uVar10 - 4 < 0x1c) {
      pbVar6 = pbVar5;
    }
    else {
      uVar8 = uVar10 - 4 >> 2;
      if ((pbVar5 < (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     *)(param_1 + uVar8 + 1)) && (param_1 < pbVar6 + (uVar13 + uVar8) * 4 + 4)) {
        pbVar6 = pbVar5;
      }
      else {
        uVar9 = uVar8 + 1 & 0x7ffffffffffffff8;
        pwVar11 = param_1 + 4;
        pbVar6 = pbVar6 + uVar13 * 4 + 0x10;
        pbVar5 = pbVar5 + uVar9 * 4;
        param_1 = param_1 + uVar9;
        uVar10 = uVar9;
        do {
          pwVar3 = pwVar11 + -2;
          uVar14 = *(undefined8 *)(pwVar11 + -4);
          uVar16 = *(undefined8 *)(pwVar11 + 2);
          uVar15 = *(undefined8 *)pwVar11;
          pwVar11 = pwVar11 + 8;
          uVar10 = uVar10 - 8;
          *(undefined8 *)(pbVar6 + -8) = *(undefined8 *)pwVar3;
          *(undefined8 *)(pbVar6 + -0x10) = uVar14;
          *(undefined8 *)(pbVar6 + 8) = uVar16;
          *(undefined8 *)pbVar6 = uVar15;
          pbVar6 = pbVar6 + 0x20;
        } while (uVar10 != 0);
        pbVar6 = pbVar5;
        if (uVar8 + 1 == uVar9) goto LAB_0137aa20;
      }
    }
    do {
      pwVar11 = param_1 + 1;
      pbVar5 = pbVar6 + 4;
      *(wchar_t *)pbVar6 = *param_1;
      pbVar6 = pbVar5;
      param_1 = pwVar11;
    } while (pwVar11 != param_2);
  }
LAB_0137aa20:
  *(undefined4 *)pbVar5 = 0;
  if (((byte)*this & 1) == 0) {
    *this = SUB41((int)(uVar13 + uVar12) << 1,0);
  }
  else {
    *(ulong *)(this + 8) = uVar13 + uVar12;
  }
LAB_0137aa40:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (basic_string *)this;
}

