// rea decompile_all
// name: std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::sentry::sentry
// address: 0x134313c
// body: available
// range: 0x134313c-0x1343363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13431a8 to 0x134b0e4 FUN_0134b0e4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1343360 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::sentry::sentry(std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >&, bool)
    */

void __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::sentry::sentry
          (sentry *this,basic_istream *param_1,bool param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  locale alStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *this = (sentry)0x0;
  lVar7 = *(long *)(*(long *)param_1 + -0x18);
  if (*(uint *)(param_1 + lVar7 + 0x20) == 0) {
    if (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)(param_1 + lVar7 + 0x88) !=
        (basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> *)0x0) {
      basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>>::flush
                (*(basic_ostream<wchar_t,std::__ndk1::char_traits<wchar_t>> **)
                  (param_1 + lVar7 + 0x88));
    }
    if ((!param_2) && (((byte)param_1[*(long *)(*(long *)param_1 + -0x18) + 9] >> 4 & 1) != 0)) {
      locale::locale(alStack_50,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x30));
                    /* try { // try from 013431e8 to 013431f7 has its CatchHandler @ 01343364 */
      plVar5 = (long *)locale::use_facet(alStack_50,(id *)&ctype<wchar_t>::id);
      locale::~locale(alStack_50);
      plVar8 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      while (plVar8 != (long *)0x0) {
        while( true ) {
          if ((int *)plVar8[3] == (int *)plVar8[4]) {
            iVar4 = (**(code **)(*plVar8 + 0x48))(plVar8);
          }
          else {
            iVar4 = *(int *)plVar8[3];
          }
          if (iVar4 == -1) goto LAB_013432e8;
          if ((undefined4 *)plVar8[3] == (undefined4 *)plVar8[4]) {
            uVar3 = (**(code **)(*plVar8 + 0x48))(plVar8);
          }
          else {
            uVar3 = *(undefined4 *)plVar8[3];
          }
          uVar6 = (**(code **)(*plVar5 + 0x18))(plVar5,1,uVar3);
          if ((uVar6 & 1) == 0) {
            if ((int *)plVar8[3] == (int *)plVar8[4]) {
              iVar4 = (**(code **)(*plVar8 + 0x48))(plVar8);
            }
            else {
              iVar4 = *(int *)plVar8[3];
            }
            if (iVar4 == -1) goto LAB_013432e8;
            goto LAB_01343318;
          }
          if (plVar8[3] == plVar8[4]) break;
          plVar8[3] = plVar8[3] + 4;
          if (plVar8 == (long *)0x0) goto LAB_013432e8;
        }
        (**(code **)(*plVar8 + 0x50))(plVar8);
      }
LAB_013432e8:
      lVar7 = *(long *)(*(long *)param_1 + -0x18);
      uVar1 = *(uint *)(param_1 + lVar7 + 0x20) | (uint)(*(long *)(param_1 + lVar7 + 0x28) == 0) | 6
      ;
      *(uint *)(param_1 + lVar7 + 0x20) = uVar1;
      if ((uVar1 & *(uint *)(param_1 + lVar7 + 0x24)) != 0) goto LAB_013431a0;
    }
LAB_01343318:
    *this = (sentry)(*(int *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x20) == 0);
  }
  else {
    uVar1 = *(uint *)(param_1 + lVar7 + 0x20) | (uint)(*(long *)(param_1 + lVar7 + 0x28) == 0) | 4;
    *(uint *)(param_1 + lVar7 + 0x20) = uVar1;
    if ((uVar1 & *(uint *)(param_1 + lVar7 + 0x24)) != 0) {
LAB_013431a0:
                    /* WARNING: Subroutine does not return */
      FUN_0134b0e4("ios_base::clear");
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

