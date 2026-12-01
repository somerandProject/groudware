// rea decompile_all
// name: std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::operator=
// address: 0x1380f28
// body: available
// range: 0x1380f28-0x1381037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::operator=(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,basic_string *param_1)

{
  basic_string bVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string *__s2;
  ulong uVar4;
  ulong __n;
  wchar_t *__s1;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (this == (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)param_1) {
    return this;
  }
  bVar1 = *param_1;
  if (((byte)*this & 1) == 0) {
    if (((byte)bVar1 & 1) == 0) {
      uVar6 = *(undefined8 *)(param_1 + 8);
      uVar5 = *(undefined8 *)param_1;
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(this + 8) = uVar6;
      *(undefined8 *)this = uVar5;
      return this;
    }
    __n = *(ulong *)(param_1 + 8);
    __s2 = *(basic_string **)(param_1 + 0x10);
    uVar4 = __n - 4;
    if (__n < 4 || uVar4 == 0) {
      *this = SUB41((int)__n << 1,0);
      if (__n != 0) {
                    /* try { // try from 01380fd4 to 01380fdf has its CatchHandler @ 01381038 */
        wmemcpy((wchar_t *)(this + 4),(wchar_t *)__s2,__n);
      }
      *(undefined4 *)(this + __n * 4 + 4) = 0;
      return this;
    }
    uVar3 = (ulong)((byte)*this >> 1);
    uVar2 = 4;
  }
  else {
    __s2 = param_1 + 4;
    __n = (ulong)((byte)bVar1 >> 1);
    if (((byte)bVar1 & 1) != 0) {
      __s2 = *(basic_string **)(param_1 + 0x10);
      __n = *(size_t *)(param_1 + 8);
    }
    uVar4 = *(ulong *)this & 0xfffffffffffffffe;
    if (__n < uVar4) {
      __s1 = *(wchar_t **)(this + 0x10);
      *(ulong *)(this + 8) = __n;
      if (__n != 0) {
                    /* try { // try from 01380fa0 to 01380faf has its CatchHandler @ 0138103c */
        wmemcpy(__s1,(wchar_t *)__s2,__n);
      }
      __s1[__n] = L'\0';
      return this;
    }
    uVar3 = *(ulong *)(this + 8);
    uVar2 = uVar4 - 1;
    uVar4 = (__n - uVar4) + 1;
  }
  __grow_by_and_replace(this,uVar2,uVar4,uVar3,0,uVar3,__n,(wchar_t *)__s2);
  return this;
}

