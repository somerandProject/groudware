// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::rfind
// address: 0x137f5f0
// body: available
// range: 0x137f5f0-0x137f6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::rfind(wchar_t const*, unsigned long, unsigned long) const */

long __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::rfind(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
        *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar9;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar10;
  
  pbVar2 = this + 4;
  uVar5 = (ulong)((byte)*this >> 1);
  if (((byte)*this & 1) != 0) {
    pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar5 = *(ulong *)(this + 8);
  }
  uVar3 = uVar5;
  if (param_2 <= uVar5) {
    uVar3 = param_2;
  }
  uVar4 = uVar3 + param_3;
  if (uVar5 - uVar3 <= param_3) {
    uVar4 = uVar5;
  }
  pbVar1 = pbVar2 + uVar4 * 4;
  if ((param_3 != 0) && ((long)param_3 <= (long)uVar4)) {
    pbVar10 = pbVar1;
    while (pbVar9 = pbVar10, pbVar2 + param_3 * 4 + -4 != pbVar9) {
      pbVar10 = pbVar9 + -4;
      if (*(wchar_t *)pbVar10 == param_1[param_3 - 1]) {
        lVar8 = 0;
        do {
          if (param_3 * -4 + 4 == lVar8) {
            pbVar10 = pbVar9 + lVar8 + -4;
            goto LAB_0137f6ac;
          }
          lVar6 = lVar8 + param_3 * 4 + -8;
          lVar7 = lVar8 + -8;
          lVar8 = lVar8 + -4;
        } while (*(int *)(pbVar9 + lVar7) == *(int *)((long)param_1 + lVar6));
      }
    }
  }
  pbVar10 = pbVar1;
LAB_0137f6ac:
  lVar8 = (long)pbVar10 - (long)pbVar2 >> 2;
  if (pbVar10 == pbVar1 && param_3 != 0) {
    lVar8 = -1;
  }
  return lVar8;
}

