// rea decompile_all
// name: FUN_01368b90
// address: 0x1368b90
// body: available
// range: 0x1368b90-0x1368cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1368cb8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01368b90(long param_1,long param_2)

{
  long lVar1;
  __shared_count *this;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  __shared_count *this_00;
  long *plVar5;
  ulong uVar6;
  undefined8 *local_70;
  code *pcStack_68;
  undefined8 local_60;
  undefined1 **local_58;
  undefined1 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = 0;
  local_70 = &std::__ndk1::
              money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
              ::id;
  pcStack_68 = std::__ndk1::locale::id::__init;
  if (std::__ndk1::
      money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
      ::id != -1) {
    local_58 = &local_50;
    local_50 = (undefined1 *)&local_70;
    std::__ndk1::__call_once
              ((ulong *)&std::__ndk1::
                         money_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                         ::id,&local_58,(_func_void_void_ptr *)&LAB_01379838);
  }
  uVar3 = (ulong)DAT_014ad150;
  uVar6 = uVar3 - 1;
  if ((uVar6 < (ulong)(*(long *)(param_2 + 0x18) - *(long *)(param_2 + 0x10) >> 3)) &&
     (this_00 = *(__shared_count **)(*(long *)(param_2 + 0x10) + uVar6 * 8),
     this_00 != (__shared_count *)0x0)) {
    std::__ndk1::__shared_count::__add_shared(this_00);
    plVar5 = (long *)(param_1 + 0x10);
    lVar2 = *plVar5;
    uVar4 = *(long *)(param_1 + 0x18) - lVar2 >> 3;
    if (uVar4 <= uVar6) {
      if (uVar3 < uVar4 || uVar3 - uVar4 == 0) {
        if (uVar3 < uVar4) {
          *(ulong *)(param_1 + 0x18) = lVar2 + uVar3 * 8;
        }
      }
      else {
                    /* try { // try from 01368c58 to 01368c5f has its CatchHandler @ 01368cbc */
        FUN_013796e0(plVar5,uVar3 - uVar4);
        lVar2 = *plVar5;
      }
    }
    this = *(__shared_count **)(lVar2 + uVar6 * 8);
    if (this != (__shared_count *)0x0) {
      std::__ndk1::__shared_count::__release_shared(this);
      lVar2 = *plVar5;
    }
    *(__shared_count **)(lVar2 + uVar6 * 8) = this_00;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    FUN_01369ecc();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

