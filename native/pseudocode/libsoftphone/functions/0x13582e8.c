// rea decompile_all
// name: std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::get
// address: 0x13582e8
// body: available
// range: 0x13582e8-0x1358793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1358790 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, tm*, char const*, char const*) const */

long * __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
get(time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
   long *param_2,long *param_3,undefined8 param_4,uint *param_5,undefined8 param_6,byte *param_7,
   byte *param_8)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  long *plVar12;
  long *plVar13;
  __shared_count *local_98;
  undefined8 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  ios_base::getloc();
  local_80 = 0;
  local_90 = &ctype<char>::id;
  pcStack_88 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
                    /* try { // try from 0135837c to 01358393 has its CatchHandler @ 01358794 */
    __call_once((ulong *)&ctype<char>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((ulong)(*(long *)(local_98 + 0x18) - *(long *)(local_98 + 0x10) >> 3) <=
       (long)DAT_014ad1d8 - 1U) ||
     (plVar13 = *(long **)(*(long *)(local_98 + 0x10) + ((long)DAT_014ad1d8 - 1U) * 8),
     plVar13 == (long *)0x0)) {
                    /* try { // try from 0135878c to 0135878f has its CatchHandler @ 01358794 */
    FUN_01369ecc();
    goto LAB_01358790;
  }
  __shared_count::__release_shared(local_98);
  *param_5 = 0;
  if (param_7 != param_8) {
    while ((plVar12 = param_2, param_2 == (long *)0x0 || (param_2[3] != param_2[4]))) {
      if (param_3 != (long *)0x0) goto LAB_013583dc;
LAB_01358424:
      param_3 = (long *)0x0;
      param_2 = plVar12;
      if (plVar12 == (long *)0x0) goto LAB_013586d4;
LAB_0135842c:
      cVar4 = (**(code **)(*plVar13 + 0x48))(plVar13,*param_7,0);
      if (cVar4 == '%') {
        if (param_7 + 1 == param_8) goto LAB_013586d4;
        uVar7 = (**(code **)(*plVar13 + 0x48))(plVar13,param_7[1],0);
        if (((uVar7 & 0xff) == 0x45) || ((uVar7 & 0xff) == 0x30)) {
          if (param_7 + 2 == param_8) goto LAB_013586d4;
          uVar8 = (**(code **)(*plVar13 + 0x48))(plVar13,param_7[2],0);
          lVar10 = 2;
          uVar9 = uVar7;
        }
        else {
          uVar9 = 0;
          lVar10 = 1;
          uVar8 = uVar7;
        }
        param_2 = (long *)(**(code **)(*(long *)this + 0x48))
                                    (this,param_2,param_3,param_4,param_5,param_6,uVar8,uVar9);
        param_7 = param_7 + lVar10 + 1;
      }
      else {
        if ((-1 < (char)*param_7) && ((*(ulong *)(plVar13[2] + (ulong)*param_7 * 8) & 1) != 0)) {
          pbVar11 = param_7;
          do {
            pbVar11 = pbVar11 + 1;
            plVar12 = param_2;
            pbVar3 = param_8;
            if (pbVar11 == param_8) break;
            pbVar3 = pbVar11;
            if ((char)*pbVar11 < '\0') break;
            param_7 = param_7 + 1;
            pbVar3 = param_7;
          } while ((*(ulong *)(plVar13[2] + (ulong)*pbVar11 * 8) & 1) != 0);
joined_r0x013585e0:
          param_7 = pbVar3;
          param_2 = plVar12;
          if ((plVar12 != (long *)0x0) && (plVar12[3] == plVar12[4])) {
            iVar6 = (**(code **)(*plVar12 + 0x48))(plVar12);
            param_2 = (long *)0x0;
            if (iVar6 != -1) {
              param_2 = plVar12;
            }
          }
          if ((param_3 == (long *)0x0) ||
             ((param_3[3] == param_3[4] &&
              (iVar6 = (**(code **)(*param_3 + 0x48))(param_3), iVar6 == -1)))) {
            param_3 = (long *)0x0;
            if (param_2 == (long *)0x0) {
              param_2 = (long *)0x0;
              goto LAB_013586c0;
            }
          }
          else if (param_2 != (long *)0x0) goto LAB_013586c0;
          if ((byte *)param_2[3] == (byte *)param_2[4]) {
            uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
            if ((uVar7 >> 7 & 1) != 0) goto LAB_013586c0;
          }
          else {
            bVar1 = *(byte *)param_2[3];
            uVar7 = (uint)bVar1;
            if ((char)bVar1 < '\0') goto LAB_013586c0;
          }
          if ((*(ulong *)(plVar13[2] + (ulong)(uVar7 & 0xff) * 8) & 1) == 0) goto LAB_013586c0;
          plVar12 = param_2;
          pbVar3 = param_7;
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          else {
            param_2[3] = param_2[3] + 1;
          }
          goto joined_r0x013585e0;
        }
        if ((byte *)param_2[3] == (byte *)param_2[4]) {
          uVar7 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          uVar7 = (uint)*(byte *)param_2[3];
        }
        cVar4 = (**(code **)(*plVar13 + 0x18))(plVar13,uVar7);
        cVar5 = (**(code **)(*plVar13 + 0x18))(plVar13,*param_7);
        if (cVar4 == cVar5) {
          if (param_2[3] == param_2[4]) {
            (**(code **)(*param_2 + 0x50))(param_2);
            param_7 = param_7 + 1;
          }
          else {
            param_7 = param_7 + 1;
            param_2[3] = param_2[3] + 1;
          }
        }
        else {
          *param_5 = 4;
        }
      }
LAB_013586c0:
      if ((param_7 == param_8) || (*param_5 != 0)) goto LAB_013586dc;
    }
    iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    plVar12 = (long *)0x0;
    if (iVar6 != -1) {
      plVar12 = param_2;
    }
    if (param_3 == (long *)0x0) goto LAB_01358424;
LAB_013583dc:
    if ((param_3[3] == param_3[4]) && (iVar6 = (**(code **)(*param_3 + 0x48))(param_3), iVar6 == -1)
       ) goto LAB_01358424;
    param_2 = plVar12;
    if (plVar12 == (long *)0x0) goto LAB_0135842c;
LAB_013586d4:
    *param_5 = 4;
  }
LAB_013586dc:
  plVar13 = param_2;
  if (param_2 == (long *)0x0) {
    if (param_3 != (long *)0x0) goto LAB_01358718;
LAB_01358784:
    param_2 = plVar13;
    if (plVar13 == (long *)0x0) {
LAB_01358740:
      *param_5 = *param_5 | 2;
    }
  }
  else {
    if (param_2[3] == param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
      plVar13 = (long *)0x0;
      if (iVar6 != -1) {
        plVar13 = param_2;
      }
    }
    param_2 = plVar13;
    if (param_3 == (long *)0x0) goto LAB_01358784;
LAB_01358718:
    if (param_3[3] == param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
      plVar13 = param_2;
      if (iVar6 == -1) goto LAB_01358784;
    }
    if (param_2 != (long *)0x0) goto LAB_01358740;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_2;
  }
LAB_01358790:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

