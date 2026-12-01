// rea decompile_all
// name: std::__ndk1::to_wstring
// address: 0x1384590
// body: available
// range: 0x1384590-0x1384753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1384750 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::to_wstring(long double) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,longdouble param_1)

{
  long lVar1;
  uint uVar2;
  wchar_t *pwVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 local_60;
  ulong uStack_58;
  wchar_t *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pwVar3 = operator_new(0x60);
  uStack_58 = 0x14;
  local_60 = 0x19;
  local_50 = pwVar3;
                    /* try { // try from 013845dc to 013845e7 has its CatchHandler @ 01384768 */
  wmemset(pwVar3,L'\0',0x14);
  pwVar3[0x14] = L'\0';
                    /* try { // try from 013845ec to 013845ff has its CatchHandler @ 01384758 */
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::append
            ((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)&local_60,3,L'\0');
  uVar4 = local_60 & 0xff;
  uVar6 = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    uVar6 = uStack_58;
  }
  do {
    while( true ) {
      pwVar3 = (wchar_t *)((ulong)&local_60 | 4);
      if ((uVar4 & 1) != 0) {
        pwVar3 = local_50;
      }
      uVar2 = swprintf(pwVar3,uVar6 + 1,L"%Lf",param_1);
      if ((int)uVar2 < 0) {
        uVar5 = uVar6 << 1 | 1;
      }
      else {
        uVar5 = (ulong)uVar2;
        if (uVar5 <= uVar6) {
          uVar6 = (ulong)((byte)local_60._0_1_ >> 1);
          if ((local_60 & 1) != 0) {
            uVar6 = uStack_58;
          }
          if (uVar6 < uVar5) {
                    /* try { // try from 013846dc to 013846e7 has its CatchHandler @ 01384754 */
            basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            ::append((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                      *)&local_60,uVar5 - uVar6,L'\0');
          }
          else if ((local_60 & 1) == 0) {
            *(undefined4 *)((long)&local_60 + uVar5 * 4 + 4) = 0;
            local_60 = CONCAT71(local_60._1_7_,(char)(uVar2 << 1));
          }
          else {
            local_50[uVar5] = L'\0';
            uStack_58 = uVar5;
          }
          in_x8[1] = uStack_58;
          *in_x8 = local_60;
          in_x8[2] = (ulong)local_50;
          if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
      uVar4 = (ulong)((byte)local_60._0_1_ >> 1);
      if ((local_60 & 1) != 0) {
        uVar4 = uStack_58;
      }
      uVar6 = uVar5;
      if (uVar5 < uVar4 || uVar5 - uVar4 == 0) break;
                    /* try { // try from 01384624 to 0138464f has its CatchHandler @ 0138476c */
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      append((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)&local_60,uVar5 - uVar4,L'\0');
LAB_01384630:
      uVar4 = local_60 & 0xff;
    }
    if ((local_60 & 1) == 0) {
      *(undefined4 *)((long)&local_60 + uVar5 * 4 + 4) = 0;
      local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar5 << 1));
      goto LAB_01384630;
    }
    local_50[uVar5] = L'\0';
    uVar4 = local_60 & 0xff;
    uStack_58 = uVar5;
  } while( true );
}

