// rea decompile_all
// name: std::__ndk1::locale::operator==
// address: 0x136a9a0
// body: available
// range: 0x136a9a0-0x136aabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::locale::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::locale const&) const */

ulong __thiscall std::__ndk1::locale::operator==(locale *this,locale *param_1)

{
  size_t sVar1;
  char *__s1;
  char cVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  char *__s2;
  size_t sVar11;
  size_t sVar12;
  
  lVar8 = *(long *)this;
  lVar10 = *(long *)param_1;
  if (lVar8 != lVar10) {
    bVar4 = *(byte *)(lVar8 + 0x120);
    sVar12 = *(size_t *)(lVar8 + 0x128);
    sVar11 = (size_t)(bVar4 >> 1);
    sVar1 = sVar11;
    if ((bVar4 & 1) != 0) {
      sVar1 = sVar12;
    }
    if (sVar1 == 1) {
                    /* try { // try from 0136a9e8 to 0136a9ff has its CatchHandler @ 0136aabc */
      uVar7 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar8 + 0x120),0,0xffffffffffffffff,"*",1);
      if ((int)uVar7 == 0) {
        return uVar7;
      }
      lVar8 = *(long *)this;
      lVar10 = *(long *)param_1;
      bVar4 = *(byte *)(lVar8 + 0x120);
      sVar12 = *(size_t *)(lVar8 + 0x128);
      sVar11 = (size_t)(bVar4 >> 1);
    }
    bVar5 = *(byte *)(lVar10 + 0x120);
    sVar1 = sVar11;
    if ((bVar4 & 1) != 0) {
      sVar1 = sVar12;
    }
    sVar12 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar12 = *(size_t *)(lVar10 + 0x128);
    }
    if (sVar1 != sVar12) {
      return 0;
    }
    __s2 = *(char **)(lVar10 + 0x130);
    pcVar9 = (char *)(lVar8 + 0x121);
    __s1 = pcVar9;
    if ((bVar4 & 1) != 0) {
      __s1 = *(char **)(lVar8 + 0x130);
    }
    if ((bVar5 & 1) == 0) {
      __s2 = (char *)(lVar10 + 0x121);
    }
    if ((bVar4 & 1) == 0) {
      if (sVar1 != 0) {
        do {
          sVar11 = sVar11 - 1;
          cVar2 = *pcVar9;
          cVar3 = *__s2;
          __s2 = __s2 + 1;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 == cVar3 && sVar11 != 0);
        return (ulong)(cVar2 == cVar3);
      }
    }
    else if (sVar1 != 0) {
      iVar6 = memcmp(__s1,__s2,sVar1);
      return (ulong)(iVar6 == 0);
    }
  }
  return 1;
}

