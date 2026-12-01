// rea decompile_all
// name: std::__ndk1::time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::get
// address: 0x135a074
// body: available
// range: 0x135a074-0x135a57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135a57c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::ios_base&, unsigned int&, tm*, wchar_t const*,
   wchar_t const*) const */

long * __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::get
          (time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
           *this,long *param_2,long *param_3,undefined8 param_4,uint *param_5,undefined8 param_6,
          undefined4 *param_7,undefined4 *param_8)

{
  long lVar1;
  undefined4 *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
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
                    /* try { // try from 0135a108 to 0135a11f has its CatchHandler @ 0135a580 */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((ulong)(*(long *)(local_98 + 0x18) - *(long *)(local_98 + 0x10) >> 3) <=
       (long)DAT_014ad1c8 - 1U) ||
     (plVar14 = *(long **)(*(long *)(local_98 + 0x10) + ((long)DAT_014ad1c8 - 1U) * 8),
     plVar14 == (long *)0x0)) {
                    /* try { // try from 0135a578 to 0135a57b has its CatchHandler @ 0135a580 */
    FUN_01369ecc();
    goto LAB_0135a57c;
  }
  __shared_count::__release_shared(local_98);
  *param_5 = 0;
  if (param_7 != param_8) {
    while (param_2 == (long *)0x0) {
      bVar3 = true;
      if (param_3 != (long *)0x0) goto LAB_0135a19c;
LAB_0135a174:
      if (bVar3) goto LAB_0135a4a8;
LAB_0135a1d4:
      cVar4 = (**(code **)(*plVar14 + 0x68))(plVar14,*param_7,0);
      if (cVar4 == '%') {
        if (param_7 + 1 == param_8) goto LAB_0135a4a8;
        uVar5 = (**(code **)(*plVar14 + 0x68))(plVar14,param_7[1],0);
        if (((uVar5 & 0xff) == 0x45) || ((uVar5 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_0135a4a8;
          uVar6 = (**(code **)(*plVar14 + 0x68))(plVar14,param_7[2],0);
          lVar12 = 2;
          uVar11 = uVar5;
        }
        else {
          uVar11 = 0;
          lVar12 = 1;
          uVar6 = uVar5;
        }
        param_7 = param_7 + lVar12;
        param_2 = (long *)(**(code **)(*(long *)this + 0x48))
                                    (this,param_2,param_3,param_4,param_5,param_6,uVar6,uVar11);
LAB_0135a304:
        param_7 = param_7 + 1;
      }
      else {
        uVar10 = (**(code **)(*plVar14 + 0x18))(plVar14,1,*param_7);
        if ((uVar10 & 1) == 0) {
          if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
            uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
          }
          else {
            uVar7 = *(undefined4 *)param_2[3];
          }
          iVar9 = (**(code **)(*plVar14 + 0x38))(plVar14,uVar7);
          iVar8 = (**(code **)(*plVar14 + 0x38))(plVar14,*param_7);
          if (iVar9 == iVar8) {
            if (param_2[3] == param_2[4]) {
              (**(code **)(*param_2 + 0x50))(param_2);
              goto LAB_0135a304;
            }
            param_2[3] = param_2[3] + 4;
            param_7 = param_7 + 1;
          }
          else {
            *param_5 = 4;
          }
        }
        else {
          do {
            param_7 = param_7 + 1;
            puVar2 = param_8;
            if (param_7 == param_8) break;
            uVar10 = (**(code **)(*plVar14 + 0x18))(plVar14,1,*param_7);
            puVar2 = param_7;
          } while ((uVar10 & 1) != 0);
          plVar13 = param_2;
          param_7 = puVar2;
          if (param_2 != (long *)0x0) goto LAB_0135a334;
LAB_0135a378:
          bVar3 = true;
          if (param_3 == (long *)0x0) goto LAB_0135a3b8;
          while( true ) {
            if ((int *)param_3[3] == (int *)param_3[4]) {
              iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
            }
            else {
              iVar9 = *(int *)param_3[3];
            }
            if (iVar9 == -1) goto LAB_0135a3b8;
            if (!bVar3) break;
            while( true ) {
              if ((undefined4 *)param_2[3] == (undefined4 *)param_2[4]) {
                uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
              }
              else {
                uVar7 = *(undefined4 *)param_2[3];
              }
              uVar10 = (**(code **)(*plVar14 + 0x18))(plVar14,1,uVar7);
              if ((uVar10 & 1) == 0) goto joined_r0x0135a470;
              if (param_2[3] == param_2[4]) {
                (**(code **)(*param_2 + 0x50))(param_2);
              }
              else {
                param_2[3] = param_2[3] + 4;
              }
              plVar13 = param_2;
              if (param_2 == (long *)0x0) goto LAB_0135a378;
LAB_0135a334:
              if ((int *)plVar13[3] == (int *)plVar13[4]) {
                iVar9 = (**(code **)(*plVar13 + 0x48))(plVar13);
              }
              else {
                iVar9 = *(int *)plVar13[3];
              }
              bVar3 = iVar9 == -1;
              param_2 = (long *)0x0;
              if (!bVar3) {
                param_2 = plVar13;
              }
              if (param_3 != (long *)0x0) break;
LAB_0135a3b8:
              param_3 = (long *)0x0;
              if (bVar3) goto joined_r0x0135a470;
            }
          }
        }
      }
joined_r0x0135a470:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_0135a4b0;
    }
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    bVar3 = iVar9 == -1;
    plVar13 = (long *)0x0;
    if (!bVar3) {
      plVar13 = param_2;
    }
    param_2 = plVar13;
    if (param_3 == (long *)0x0) goto LAB_0135a174;
LAB_0135a19c:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar9 = *(int *)param_3[3];
    }
    plVar13 = (long *)0x0;
    if (iVar9 != -1) {
      plVar13 = param_3;
    }
    param_3 = plVar13;
    if (bVar3 != (iVar9 == -1)) goto LAB_0135a1d4;
LAB_0135a4a8:
    *param_5 = 4;
  }
LAB_0135a4b0:
  if (param_2 == (long *)0x0) {
    bVar3 = true;
    if (param_3 != (long *)0x0) goto LAB_0135a4fc;
LAB_0135a4d0:
    if (bVar3) {
LAB_0135a534:
      *param_5 = *param_5 | 2;
    }
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar9 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar9 = *(int *)param_2[3];
    }
    bVar3 = iVar9 == -1;
    plVar14 = (long *)0x0;
    if (!bVar3) {
      plVar14 = param_2;
    }
    param_2 = plVar14;
    if (param_3 == (long *)0x0) goto LAB_0135a4d0;
LAB_0135a4fc:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar9 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar9 = *(int *)param_3[3];
    }
    if (bVar3 == (iVar9 == -1)) goto LAB_0135a534;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_2;
  }
LAB_0135a57c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

