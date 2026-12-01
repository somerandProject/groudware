// rea decompile_all
// name: std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get
// address: 0x1341c58
// body: available
// range: 0x1341c58-0x1341e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1341e2c to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::get(char*, long, char) */

basic_istream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::get
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,char *param_1,long param_2,
          char param_3)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  basic_istream<char,std::__ndk1::char_traits<char>> *pbVar6;
  
  *(undefined8 *)(this + 8) = 0;
  lVar4 = *(long *)(*(long *)this + -0x18);
  pbVar6 = this + lVar4;
  if (*(uint *)(pbVar6 + 0x20) == 0) {
    if (*(long *)(pbVar6 + 0x88) != 0) {
      FUN_00f22490();
      lVar4 = *(long *)(*(long *)this + -0x18);
      if (*(int *)(this + lVar4 + 0x20) != 0) goto LAB_01341df8;
    }
    if (param_2 < 1) {
      uVar3 = 4;
    }
    else {
      lVar5 = *(long *)(this + 8);
      if (lVar5 < param_2 + -1) {
        while( true ) {
          plVar2 = *(long **)(this + lVar4 + 0x28);
          if ((byte *)plVar2[3] == (byte *)plVar2[4]) {
                    /* try { // try from 01341d10 to 01341d13 has its CatchHandler @ 01341e38 */
            uVar1 = (**(code **)(*plVar2 + 0x48))();
            if (uVar1 == 0xffffffff) {
              uVar1 = 2;
              goto LAB_01341db4;
            }
          }
          else {
            uVar1 = (uint)*(byte *)plVar2[3];
          }
          if ((uVar1 & 0xff) == (uint)(byte)param_3) {
            uVar1 = 0;
            goto LAB_01341db4;
          }
          *param_1 = (char)uVar1;
          lVar4 = *(long *)(this + 8) + 1;
          *(long *)(this + 8) = lVar4;
          plVar2 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
          if (plVar2[3] == plVar2[4]) {
                    /* try { // try from 01341d6c to 01341d6f has its CatchHandler @ 01341e30 */
            (**(code **)(*plVar2 + 0x50))();
            lVar4 = *(long *)(this + 8);
          }
          else {
            plVar2[3] = plVar2[3] + 1;
          }
          if (param_2 + -1 <= lVar4) break;
          lVar4 = *(long *)(*(long *)this + -0x18);
          param_1 = param_1 + 1;
        }
        uVar1 = 0;
        param_1 = param_1 + 1;
LAB_01341db4:
        lVar5 = *(long *)(this + 8);
      }
      else {
        uVar1 = 0;
      }
      uVar3 = uVar1 | 4;
      if (lVar5 != 0) {
        uVar3 = uVar1;
      }
      *param_1 = '\0';
    }
    pbVar6 = this + *(long *)(*(long *)this + -0x18);
    uVar1 = *(uint *)(pbVar6 + 0x24);
    uVar3 = *(uint *)(pbVar6 + 0x20) | uVar3 | (uint)(*(long *)(pbVar6 + 0x28) == 0);
  }
  else {
    uVar1 = *(uint *)(pbVar6 + 0x24);
    uVar3 = *(uint *)(pbVar6 + 0x20) | (uint)(*(long *)(pbVar6 + 0x28) == 0) | 4;
  }
  *(uint *)(pbVar6 + 0x20) = uVar3;
  if ((uVar3 & uVar1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0134b0e4("ios_base::clear");
  }
LAB_01341df8:
  if (0 < param_2) {
    *param_1 = '\0';
  }
  return this;
}

