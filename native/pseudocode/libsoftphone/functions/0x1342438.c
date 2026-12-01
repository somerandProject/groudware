// rea decompile_all
// name: std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::ignore
// address: 0x1342438
// body: available
// range: 0x1342438-0x13425db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13425d8 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::ignore(long, int) */

basic_istream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::ignore
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,long param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  basic_istream<char,std::__ndk1::char_traits<char>> *pbVar6;
  uint uVar7;
  
  *(undefined8 *)(this + 8) = 0;
  lVar4 = *(long *)(*(long *)this + -0x18);
  pbVar6 = this + lVar4;
  if (*(uint *)(pbVar6 + 0x20) != 0) {
    uVar7 = *(uint *)(pbVar6 + 0x24);
    uVar2 = *(uint *)(pbVar6 + 0x20) | (uint)(*(long *)(pbVar6 + 0x28) == 0) | 4;
    goto LAB_013425ac;
  }
  if (*(long *)(pbVar6 + 0x88) != 0) {
    FUN_00f22490();
    lVar4 = *(long *)(*(long *)this + -0x18);
    if (*(int *)(this + lVar4 + 0x20) != 0) {
      return this;
    }
  }
  if (param_1 == 0x7fffffffffffffff) {
    while( true ) {
      plVar3 = *(long **)(this + lVar4 + 0x28);
      pbVar1 = (byte *)plVar3[3];
      if (pbVar1 == (byte *)plVar3[4]) {
                    /* try { // try from 013424e4 to 013424e7 has its CatchHandler @ 013425e0 */
        uVar2 = (**(code **)(*plVar3 + 0x50))();
        if (uVar2 == 0xffffffff) goto LAB_01342584;
      }
      else {
        plVar3[3] = (long)(pbVar1 + 1);
        uVar2 = (uint)*pbVar1;
      }
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
      if (uVar2 == param_2) break;
      lVar4 = *(long *)(*(long *)this + -0x18);
    }
  }
  else {
    lVar5 = *(long *)(this + 8);
    if (lVar5 < param_1) {
      while( true ) {
        plVar3 = *(long **)(this + lVar4 + 0x28);
        pbVar1 = (byte *)plVar3[3];
        if (pbVar1 == (byte *)plVar3[4]) {
                    /* try { // try from 01342548 to 0134254b has its CatchHandler @ 013425dc */
          uVar2 = (**(code **)(*plVar3 + 0x50))();
          if (uVar2 == 0xffffffff) goto LAB_01342584;
          lVar5 = *(long *)(this + 8);
        }
        else {
          plVar3[3] = (long)(pbVar1 + 1);
          uVar2 = (uint)*pbVar1;
        }
        lVar5 = lVar5 + 1;
        *(long *)(this + 8) = lVar5;
        if (uVar2 == param_2 || param_1 <= lVar5) break;
        lVar4 = *(long *)(*(long *)this + -0x18);
      }
    }
  }
  uVar2 = 0;
  goto LAB_01342588;
LAB_01342584:
  uVar2 = 2;
LAB_01342588:
  pbVar6 = this + *(long *)(*(long *)this + -0x18);
  uVar7 = *(uint *)(pbVar6 + 0x24);
  uVar2 = *(uint *)(pbVar6 + 0x20) | uVar2 | (uint)(*(long *)(pbVar6 + 0x28) == 0);
LAB_013425ac:
  *(uint *)(pbVar6 + 0x20) = uVar2;
  if ((uVar2 & uVar7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0134b0e4("ios_base::clear");
  }
  return this;
}

