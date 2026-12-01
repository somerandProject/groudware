// rea decompile_all
// name: std::__ndk1::basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>>::copyfmt
// address: 0x133f24c
// body: available
// range: 0x133f24c-0x133f333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x133f330 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_ios<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::copyfmt(std::__ndk1::basic_ios<wchar_t, std::__ndk1::char_traits<wchar_t> > const&) */

basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>>::copyfmt
          (basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_ios *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
  if (this != (basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>> *)param_1) {
    lVar4 = *(long *)(this + 0x48);
    while (lVar4 != 0) {
      lVar4 = lVar4 + -1;
      (**(code **)(*(long *)(this + 0x38) + lVar4 * 8))
                (0,this,*(undefined4 *)(*(long *)(this + 0x40) + lVar4 * 4));
    }
    ios_base::copyfmt((ios_base *)this,(ios_base *)param_1);
    uVar1 = *(undefined4 *)(param_1 + 0x90);
    lVar4 = *(long *)(this + 0x48);
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(this + 0x90) = uVar1;
    while (lVar4 != 0) {
      lVar4 = lVar4 + -1;
      (**(code **)(*(long *)(this + 0x38) + lVar4 * 8))
                (2,this,*(undefined4 *)(*(long *)(this + 0x40) + lVar4 * 4));
    }
    uVar2 = *(uint *)(param_1 + 0x24);
    uVar3 = *(uint *)(this + 0x20) | (uint)(*(long *)(this + 0x28) == 0);
    *(uint *)(this + 0x20) = uVar3;
    *(uint *)(this + 0x24) = uVar2;
    if ((uVar3 & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0134b0e4("ios_base::clear");
    }
  }
  return this;
}

