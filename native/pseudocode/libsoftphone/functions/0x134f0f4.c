// rea decompile_all
// name: std::__ndk1::num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
// address: 0x134f0f4
// body: available
// range: 0x134f0f4-0x134f353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134f350 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, unsigned int&, bool&) const */

undefined8 __thiscall
std::__ndk1::
num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
          (num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
           *this,undefined8 param_2,undefined8 param_3,long param_4,undefined4 *param_5,
          undefined1 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 **ppuVar3;
  long lVar4;
  long *plVar5;
  __shared_count *local_a8;
  undefined8 local_a0;
  undefined ***local_98;
  undefined8 **local_90;
  undefined8 *local_88;
  code *pcStack_80;
  void *local_78;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_a0 = param_2;
  if ((*(byte *)(param_4 + 8) & 1) == 0) {
    local_88 = (undefined8 *)0xffffffffffffffff;
    uVar2 = (**(code **)(*(long *)this + 0x20))(this,param_2,param_3,param_4,param_5,&local_88);
    local_a0 = uVar2;
    if (local_88 == (undefined8 *)0x1) {
      *param_6 = 1;
    }
    else if (local_88 == (undefined8 *)0x0) {
      *param_6 = 0;
    }
    else {
      *param_6 = 1;
      *param_5 = 4;
    }
LAB_0134f314:
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return uVar2;
    }
  }
  else {
    ios_base::getloc();
    local_78 = (void *)0x0;
    local_88 = &ctype<wchar_t>::id;
    pcStack_80 = locale::id::__init;
    if (ctype<wchar_t>::id != -1) {
      local_90 = &local_88;
      local_98 = (undefined ***)&local_90;
                    /* try { // try from 0134f1c0 to 0134f1d7 has its CatchHandler @ 0134f398 */
      __call_once((ulong *)&ctype<wchar_t>::id,&local_98,(_func_void_void_ptr *)&LAB_01379838);
    }
    if (((long)DAT_014ad1c8 - 1U <
         (ulong)(*(long *)(local_a8 + 0x18) - *(long *)(local_a8 + 0x10) >> 3)) &&
       (lVar4 = *(long *)(*(long *)(local_a8 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8), lVar4 != 0))
    {
      __shared_count::__release_shared(local_a8);
      ios_base::getloc();
      local_78 = (void *)0x0;
      local_88 = &numpunct<wchar_t>::id;
      pcStack_80 = locale::id::__init;
      if (numpunct<wchar_t>::id != -1) {
        local_90 = &local_88;
        local_98 = (undefined ***)&local_90;
                    /* try { // try from 0134f238 to 0134f24f has its CatchHandler @ 0134f394 */
        __call_once((ulong *)&numpunct<wchar_t>::id,&local_98,(_func_void_void_ptr *)&LAB_01379838);
      }
      if (((long)DAT_014ad238 - 1U <
           (ulong)(*(long *)(local_a8 + 0x18) - *(long *)(local_a8 + 0x10) >> 3)) &&
         (plVar5 = *(long **)(*(long *)(local_a8 + 0x10) + ((long)DAT_014ad238 - 1U) * 8),
         plVar5 != (long *)0x0)) {
        __shared_count::__release_shared(local_a8);
                    /* try { // try from 0134f280 to 0134f28f has its CatchHandler @ 0134f390 */
        (**(code **)(*plVar5 + 0x30))(&local_88,plVar5);
                    /* try { // try from 0134f29c to 0134f2a3 has its CatchHandler @ 0134f374 */
        (**(code **)(*plVar5 + 0x38))(local_70,plVar5);
                    /* try { // try from 0134f2ac to 0134f2c7 has its CatchHandler @ 0134f354 */
        ppuVar3 = (undefined8 **)FUN_0134f3ac(&local_a0,param_3,&local_88,&local_58,lVar4,param_5,1)
        ;
        uVar2 = local_a0;
        *param_6 = ppuVar3 == &local_88;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
        if (((ulong)local_88 & 1) != 0) {
          operator_delete(local_78);
        }
        goto LAB_0134f314;
      }
    }
    else {
                    /* try { // try from 0134f348 to 0134f34b has its CatchHandler @ 0134f398 */
      FUN_01369ecc();
    }
                    /* try { // try from 0134f34c to 0134f34f has its CatchHandler @ 0134f394 */
    FUN_01369ecc();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

