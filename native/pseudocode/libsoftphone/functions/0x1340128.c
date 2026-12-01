// rea decompile_all
// name: std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sentry::sentry
// address: 0x1340128
// body: available
// range: 0x1340128-0x1340337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1340194 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1340334 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char>
   >::sentry::sentry(std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >&, bool) */

void __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::sentry::sentry
          (sentry *this,basic_istream *param_1,bool param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  locale alStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *this = (sentry)0x0;
  lVar5 = *(long *)(*(long *)param_1 + -0x18);
  if (*(uint *)(param_1 + lVar5 + 0x20) == 0) {
    if (*(long *)(param_1 + lVar5 + 0x88) != 0) {
      FUN_00f22490();
    }
    if ((!param_2) && (((byte)param_1[*(long *)(*(long *)param_1 + -0x18) + 9] >> 4 & 1) != 0)) {
      locale::locale(alStack_50,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x30));
                    /* try { // try from 013401d4 to 013401e3 has its CatchHandler @ 01340338 */
      lVar5 = locale::use_facet(alStack_50,(id *)&ctype<char>::id);
      locale::~locale(alStack_50);
      plVar6 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
joined_r0x01340200:
      if (plVar6 != (long *)0x0) {
        do {
          if ((plVar6[3] == plVar6[4]) &&
             (iVar3 = (**(code **)(*plVar6 + 0x48))(plVar6), iVar3 == -1)) break;
          if ((byte *)plVar6[3] == (byte *)plVar6[4]) {
            uVar4 = (**(code **)(*plVar6 + 0x48))(plVar6);
            if ((uVar4 >> 7 & 1) == 0) goto LAB_0134026c;
LAB_01340298:
            if ((plVar6[3] != plVar6[4]) ||
               (iVar3 = (**(code **)(*plVar6 + 0x48))(plVar6), iVar3 != -1)) goto LAB_013402ec;
            break;
          }
          bVar1 = *(byte *)plVar6[3];
          uVar4 = (uint)bVar1;
          if ((char)bVar1 < '\0') goto LAB_01340298;
LAB_0134026c:
          if ((*(ulong *)(*(long *)(lVar5 + 0x10) + (ulong)(uVar4 & 0xff) * 8) & 1) == 0)
          goto LAB_01340298;
          if (plVar6[3] != plVar6[4]) goto code_r0x01340288;
          (**(code **)(*plVar6 + 0x50))(plVar6);
          if (plVar6 == (long *)0x0) break;
        } while( true );
      }
      lVar5 = *(long *)(*(long *)param_1 + -0x18);
      uVar4 = *(uint *)(param_1 + lVar5 + 0x20) | (uint)(*(long *)(param_1 + lVar5 + 0x28) == 0) | 6
      ;
      *(uint *)(param_1 + lVar5 + 0x20) = uVar4;
      if ((uVar4 & *(uint *)(param_1 + lVar5 + 0x24)) != 0) goto LAB_0134018c;
    }
LAB_013402ec:
    *this = (sentry)(*(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x20) == 0);
  }
  else {
    uVar4 = *(uint *)(param_1 + lVar5 + 0x20) | (uint)(*(long *)(param_1 + lVar5 + 0x28) == 0) | 4;
    *(uint *)(param_1 + lVar5 + 0x20) = uVar4;
    if ((uVar4 & *(uint *)(param_1 + lVar5 + 0x24)) != 0) {
LAB_0134018c:
                    /* WARNING: Subroutine does not return */
      FUN_0134b0e4("ios_base::clear");
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x01340288:
  plVar6[3] = plVar6[3] + 1;
  goto joined_r0x01340200;
}

