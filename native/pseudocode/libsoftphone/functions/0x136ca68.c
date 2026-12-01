// rea decompile_all
// name: std::__ndk1::ctype_byname<wchar_t>::do_is
// address: 0x136ca68
// body: available
// range: 0x136ca68-0x136cbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* std::__ndk1::ctype_byname<wchar_t>::do_is(unsigned long, wchar_t) const */

bool __thiscall
std::__ndk1::ctype_byname<wchar_t>::do_is(ctype_byname<wchar_t> *this,ulong param_1,wchar_t param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  if ((param_1 & 1) == 0) {
    uVar1 = false;
  }
  else {
    iVar2 = iswspace_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = iVar2 != 0;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    iVar2 = iswprint_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    iVar2 = iswcntrl_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    iVar2 = iswupper_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 4 & 1) != 0) {
    iVar2 = iswlower_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 5 & 1) != 0) {
    iVar2 = iswalpha_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 6 & 1) != 0) {
    iVar2 = iswdigit_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 7 & 1) != 0) {
    iVar2 = iswpunct_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 8 & 1) != 0) {
    iVar2 = iswxdigit_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  if ((uVar3 >> 9 & 1) != 0) {
    iVar2 = iswblank_l(param_2,*(__locale_t *)(this + 0x10));
    uVar1 = uVar1 | iVar2 != 0;
  }
  return (bool)uVar1;
}

