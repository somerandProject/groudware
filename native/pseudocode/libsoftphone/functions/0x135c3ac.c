// rea decompile_all
// name: std::__ndk1::time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::put
// address: 0x135c3ac
// body: available
// range: 0x135c3ac-0x135c677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135c674 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_put<wchar_t, std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::put(std::__ndk1::ostreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, wchar_t, tm const*, wchar_t const*,
   wchar_t const*) const */

long * __thiscall
std::__ndk1::
time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::put
          (time_put<wchar_t,std::__ndk1::ostreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
           *this,long *param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,int *param_6
          ,int *param_7)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  long *plVar7;
  int *piVar8;
  long *plVar9;
  uint uVar10;
  __shared_count *local_98;
  undefined8 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  ios_base::getloc();
  local_80 = 0;
  local_90 = &ctype<wchar_t>::id;
  pcStack_88 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
                    /* try { // try from 0135c438 to 0135c44f has its CatchHandler @ 0135c678 */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1c8 - 1U <
       (ulong)(*(long *)(local_98 + 0x18) - *(long *)(local_98 + 0x10) >> 3)) &&
     (plVar9 = *(long **)(*(long *)(local_98 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8),
     plVar9 != (long *)0x0)) {
    __shared_count::__release_shared(local_98);
    for (; param_6 != param_7; param_6 = param_6 + 1) {
      while (cVar2 = (**(code **)(*plVar9 + 0x68))(plVar9,*param_6,0), cVar2 == '%') {
        piVar8 = param_6 + 1;
        if (piVar8 == param_7) {
          if (param_2 != (long *)0x0) {
            piVar6 = (int *)param_2[6];
            iVar5 = *param_6;
            if (piVar6 == (int *)param_2[7]) {
LAB_0135c5f4:
              iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
            }
            else {
LAB_0135c5b4:
              *piVar6 = iVar5;
              param_2[6] = (long)(piVar6 + 1);
            }
            plVar9 = (long *)0x0;
            if (iVar5 != -1) {
              plVar9 = param_2;
            }
            param_2 = plVar9;
          }
          goto LAB_0135c610;
        }
        uVar3 = (**(code **)(*plVar9 + 0x68))(plVar9,*piVar8,0);
        if (((uVar3 & 0xff) == 0x4f) || ((uVar3 & 0xff) == 0x45)) {
          piVar6 = param_6 + 2;
          if (piVar6 == param_7) {
            if (param_2 != (long *)0x0) {
              piVar6 = (int *)param_2[6];
              iVar5 = *param_6;
              if (piVar6 == (int *)param_2[7]) {
                iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
              }
              else {
                *piVar6 = iVar5;
                param_2[6] = (long)(piVar6 + 1);
              }
              if (iVar5 != -1) {
                piVar6 = (int *)param_2[6];
                iVar5 = *piVar8;
                if (piVar6 != (int *)param_2[7]) goto LAB_0135c5b4;
                goto LAB_0135c5f4;
              }
              param_2 = (long *)0x0;
            }
            goto LAB_0135c610;
          }
          uVar4 = (**(code **)(*plVar9 + 0x68))(plVar9,*piVar6,0);
          piVar8 = piVar6;
          uVar10 = uVar3;
          uVar3 = uVar4;
        }
        else {
          uVar10 = 0;
        }
        param_2 = (long *)(**(code **)(*(long *)this + 0x18))
                                    (this,param_2,param_3,param_4,param_5,uVar3,uVar10);
        param_6 = piVar8 + 1;
        if (param_6 == param_7) goto LAB_0135c610;
      }
      plVar7 = param_2;
      if (param_2 != (long *)0x0) {
        piVar8 = (int *)param_2[6];
        iVar5 = *param_6;
        if (piVar8 == (int *)param_2[7]) {
          iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
        }
        else {
          *piVar8 = iVar5;
          param_2[6] = (long)(piVar8 + 1);
        }
        plVar7 = (long *)0x0;
        if (iVar5 != -1) {
          plVar7 = param_2;
        }
      }
      param_2 = plVar7;
    }
LAB_0135c610:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return param_2;
    }
  }
  else {
                    /* try { // try from 0135c670 to 0135c673 has its CatchHandler @ 0135c678 */
    FUN_01369ecc();
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

