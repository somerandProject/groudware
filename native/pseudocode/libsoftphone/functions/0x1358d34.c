// rea decompile_all
// name: std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get_year
// address: 0x1358d34
// body: available
// range: 0x1358d34-0x1358e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1358e60 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get_year(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, tm*) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get_year(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
           byte *param_5,long param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  __shared_count *local_80;
  undefined8 local_78;
  undefined8 *local_70;
  code *pcStack_68;
  undefined8 local_60;
  undefined ***local_58;
  undefined8 **local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_78 = param_2;
  ios_base::getloc();
  local_60 = 0;
  local_70 = &ctype<char>::id;
  pcStack_68 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_50 = &local_70;
    local_58 = (undefined ***)&local_50;
                    /* try { // try from 01358dac to 01358dc3 has its CatchHandler @ 01358e64 */
    __call_once((ulong *)&ctype<char>::id,&local_58,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1d8 - 1U <
       (ulong)(*(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10) >> 3)) &&
     (lVar6 = *(long *)(*(long *)(local_80 + 0x10) + ((long)DAT_014ad1d8 - 1U) * 8), lVar6 != 0)) {
    __shared_count::__release_shared(local_80);
    iVar4 = FUN_01359d58(&local_78,param_3,param_5,lVar6,4);
    if ((*param_5 >> 2 & 1) == 0) {
      iVar1 = iVar4 + 0x76c;
      if (99 < iVar4) {
        iVar1 = iVar4;
      }
      iVar2 = iVar4 + 2000;
      if (0x44 < iVar4) {
        iVar2 = iVar1;
      }
      *(int *)(param_6 + 0x14) = iVar2 + -0x76c;
    }
    uVar5 = local_78;
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return;
    }
  }
  else {
                    /* try { // try from 01358e5c to 01358e5f has its CatchHandler @ 01358e64 */
    uVar5 = FUN_01369ecc();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}

