// rea decompile_all
// name: std::__ndk1::num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
// address: 0x1355fc0
// body: available
// range: 0x1355fc0-0x135619b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1356198 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, bool) const */

long * __thiscall
std::__ndk1::
num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_put
          (num_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
           *this,long *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  code *pcVar9;
  long *plVar10;
  int *piVar11;
  __shared_count *local_78;
  undefined8 *local_70;
  code *local_68;
  int *local_60;
  undefined ***local_58;
  undefined8 **local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    param_2 = (long *)(**(code **)(*(long *)this + 0x30))(this,param_2,param_3,param_4,param_5 & 1);
  }
  else {
    ios_base::getloc();
    local_60 = (int *)0x0;
    local_70 = &numpunct<wchar_t>::id;
    local_68 = locale::id::__init;
    if (numpunct<wchar_t>::id != -1) {
      local_50 = &local_70;
      local_58 = (undefined ***)&local_50;
                    /* try { // try from 01356054 to 0135606b has its CatchHandler @ 0135619c */
      __call_once((ulong *)&numpunct<wchar_t>::id,&local_58,(_func_void_void_ptr *)&LAB_01379838);
    }
    if (((ulong)(*(long *)(local_78 + 0x18) - *(long *)(local_78 + 0x10) >> 3) <=
         (long)DAT_014ad238 - 1U) ||
       (plVar10 = *(long **)(*(long *)(local_78 + 0x10) + ((long)DAT_014ad238 - 1U) * 8),
       plVar10 == (long *)0x0)) {
                    /* try { // try from 01356194 to 01356197 has its CatchHandler @ 0135619c */
      FUN_01369ecc();
      goto LAB_01356198;
    }
    __shared_count::__release_shared(local_78);
    lVar1 = 0x30;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x38;
    }
    (**(code **)(*plVar10 + lVar1))(&local_70,plVar10);
    uVar7 = (ulong)local_70 & 0xff;
    bVar5 = ((ulong)local_70 & 1) == 0;
    pcVar9 = (code *)((ulong)local_70 >> 1 & 0x7f);
    if (!bVar5) {
      pcVar9 = local_68;
    }
    piVar8 = local_60;
    if (pcVar9 != (code *)0x0) {
      piVar11 = (int *)((ulong)&local_70 | 4);
      if (((ulong)local_70 & 1) != 0) {
        piVar11 = local_60;
      }
      pcVar9 = local_68;
      plVar10 = param_2;
      do {
        param_2 = plVar10;
        if (plVar10 != (long *)0x0) {
          piVar8 = (int *)plVar10[6];
          iVar6 = *piVar11;
          if (piVar8 == (int *)plVar10[7]) {
                    /* try { // try from 01356148 to 01356153 has its CatchHandler @ 013561b0 */
            iVar6 = (**(code **)(*plVar10 + 0x68))(plVar10);
          }
          else {
            *piVar8 = iVar6;
            plVar10[6] = (long)(piVar8 + 1);
          }
          uVar7 = (ulong)local_70 & 0xff;
          param_2 = (long *)0x0;
          if (iVar6 != -1) {
            param_2 = plVar10;
          }
          piVar8 = local_60;
          pcVar9 = local_68;
        }
        bVar5 = (uVar7 & 1) == 0;
        piVar2 = (int *)((ulong)&local_70 | 4);
        pcVar4 = (code *)(uVar7 >> 1);
        if (!bVar5) {
          piVar2 = piVar8;
          pcVar4 = pcVar9;
        }
        piVar11 = piVar11 + 1;
        plVar10 = param_2;
      } while (piVar11 != piVar2 + (long)pcVar4);
    }
    if (!bVar5) {
      operator_delete(piVar8);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return param_2;
  }
LAB_01356198:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

