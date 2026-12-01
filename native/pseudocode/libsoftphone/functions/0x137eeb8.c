// rea decompile_all
// name: std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
// address: 0x137eeb8
// body: available
// range: 0x137eeb8-0x137efc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
operator=(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         basic_string *param_1)

{
  basic_string *__src;
  basic_string bVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong __n;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (this == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_1) {
    return this;
  }
  bVar1 = *param_1;
  if (((byte)*this & 1) == 0) {
    if (((byte)bVar1 & 1) == 0) {
      uVar8 = *(undefined8 *)(param_1 + 8);
      uVar7 = *(undefined8 *)param_1;
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(this + 8) = uVar8;
      *(undefined8 *)this = uVar7;
      return this;
    }
    __n = *(ulong *)(param_1 + 8);
    pvVar6 = *(void **)(param_1 + 0x10);
    lVar3 = __n - 0x16;
    if (__n < 0x16 || lVar3 == 0) {
      *this = SUB41((int)__n << 1,0);
      if (__n != 0) {
        memcpy(this + 1,pvVar6,__n);
      }
      this[__n + 1] =
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
      return this;
    }
    uVar4 = (ulong)((byte)*this >> 1);
    lVar2 = 0x16;
  }
  else {
    __src = *(basic_string **)(param_1 + 0x10);
    __n = (ulong)((byte)bVar1 >> 1);
    if (((byte)bVar1 & 1) == 0) {
      __src = param_1 + 1;
    }
    else {
      __n = *(size_t *)(param_1 + 8);
    }
    uVar5 = *(ulong *)this & 0xfffffffffffffffe;
    if (__n < uVar5) {
      pvVar6 = *(void **)(this + 0x10);
      *(ulong *)(this + 8) = __n;
      if (__n != 0) {
        memcpy(pvVar6,__src,__n);
      }
      *(undefined1 *)((long)pvVar6 + __n) = 0;
      return this;
    }
    uVar4 = *(ulong *)(this + 8);
    lVar2 = uVar5 - 1;
    lVar3 = (__n - uVar5) + 1;
  }
  FUN_00f1cff8(this,lVar2,lVar3,uVar4,0,uVar4,__n);
  return this;
}

