// rea decompile_all
// name: std::__ndk1::time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get_weekday
// address: 0x135a698
// body: available
// range: 0x135a698-0x135a80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135a80c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get_weekday(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, unsigned int&, tm*) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_get_weekday(time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
               *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
              long param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  __shared_count *local_90;
  undefined8 local_88;
  undefined8 *local_80;
  code *pcStack_78;
  undefined8 local_70;
  undefined ***local_68;
  undefined8 **local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88 = param_2;
  ios_base::getloc();
  local_70 = 0;
  local_80 = &ctype<wchar_t>::id;
  pcStack_78 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_60 = &local_80;
    local_68 = (undefined ***)&local_60;
                    /* try { // try from 0135a718 to 0135a72f has its CatchHandler @ 0135a810 */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_68,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1c8 - 1U <
       (ulong)(*(long *)(local_90 + 0x18) - *(long *)(local_90 + 0x10) >> 3)) &&
     (lVar5 = *(long *)(*(long *)(local_90 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8), lVar5 != 0)) {
    __shared_count::__release_shared(local_90);
    lVar3 = (*(code *)**(undefined8 **)(this + 0x10))(this + 0x10);
    lVar5 = FUN_0134f3ac(&local_88,param_3,lVar3,lVar3 + 0x150,lVar5,param_5,0);
    if (lVar5 - lVar3 < 0x150) {
      lVar5 = (lVar5 - lVar3 >> 3) * -0x5555555555555555;
      auVar1 = SEXT816(lVar5) * SEXT816(0x4924924924924925);
      *(int *)(param_6 + 0x18) =
           (int)lVar5 + ((int)(auVar1._8_8_ >> 1) - (auVar1._12_4_ >> 0x1f)) * -7;
    }
    uVar4 = local_88;
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
                    /* try { // try from 0135a808 to 0135a80b has its CatchHandler @ 0135a810 */
    uVar4 = FUN_01369ecc();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

