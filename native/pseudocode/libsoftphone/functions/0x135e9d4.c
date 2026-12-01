// rea decompile_all
// name: std::__ndk1::money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::do_get
// address: 0x135e9d4
// body: available
// range: 0x135e9d4-0x135edab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135eda8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::money_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_get(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, bool, std::__ndk1::ios_base&, unsigned int&, long double&)
   const */

long * __thiscall
std::__ndk1::
money_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_get(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,uint *param_6,
      undefined8 param_7)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  __shared_count *p_Var4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  undefined8 **__ptr;
  int *piVar8;
  undefined8 **ppuVar9;
  undefined8 **ppuVar10;
  int *piVar11;
  long *plVar12;
  char local_2cc [4];
  __shared_count *local_2c8;
  int *local_2c0;
  int *local_2b8;
  code *local_2b0;
  long *local_2a8;
  undefined8 *local_2a0;
  code *pcStack_298;
  undefined8 local_290;
  undefined8 local_238;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  undefined7 local_210;
  undefined4 uStack_209;
  int local_200 [100];
  long local_70 [2];
  
  lVar2 = tpidr_el0;
  local_70[0] = *(long *)(lVar2 + 0x28);
  local_2b8 = local_200;
  local_2b0 = __do_nothing;
  local_2a8 = param_2;
                    /* try { // try from 0135ea2c to 0135ea37 has its CatchHandler @ 0135edcc */
  ios_base::getloc();
  p_Var4 = local_2c8;
  local_290 = 0;
  local_2a0 = &ctype<wchar_t>::id;
  pcStack_298 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_238 = &local_2a0;
    local_210 = SUB87(&local_238,0);
    uStack_209._0_1_ = (undefined1)((ulong)&local_238 >> 0x38);
                    /* try { // try from 0135ea70 to 0135ea87 has its CatchHandler @ 0135ede8 */
    __call_once((ulong *)&ctype<wchar_t>::id,&local_210,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar1 = *(long *)(p_Var4 + 0x10);
  if (((ulong)(*(long *)(p_Var4 + 0x18) - lVar1 >> 3) <= (long)DAT_014ad1c8 - 1U) ||
     (plVar12 = *(long **)(lVar1 + ((long)DAT_014ad1c8 - 1U) * 8), plVar12 == (long *)0x0)) {
                    /* try { // try from 0135ed94 to 0135ed97 has its CatchHandler @ 0135ede8 */
    FUN_01369ecc();
LAB_0135ed98:
                    /* try { // try from 0135ed98 to 0135eda3 has its CatchHandler @ 0135edb0 */
    __throw_runtime_error("money_get error");
LAB_0135eda4:
                    /* try { // try from 0135eda4 to 0135eda7 has its CatchHandler @ 0135edac */
    __throw_bad_alloc();
    goto LAB_0135eda8;
  }
  local_2cc[0] = '\0';
                    /* try { // try from 0135eab4 to 0135eae3 has its CatchHandler @ 0135ede4 */
  uVar7 = __do_get(&local_2a8,param_3,param_4 & 1,&local_2c8,*(undefined4 *)(param_5 + 8),param_6,
                   local_2cc,plVar12,&local_2b8,&local_2c0,local_70);
  if ((uVar7 & 1) != 0) {
    local_210 = 0x36353433323130;
    uStack_209 = 0x393837;
                    /* try { // try from 0135eb14 to 0135eb23 has its CatchHandler @ 0135edc4 */
    (**(code **)(*plVar12 + 0x60))(plVar12,&local_210,(long)&uStack_209 + 3,&local_238);
    piVar11 = local_2b8;
    piVar8 = local_2c0;
    if (0x188 < (long)local_2c0 - (long)local_2b8) {
      __ptr = malloc(((ulong)((long)local_2c0 - (long)local_2b8) >> 2) + 2);
      ppuVar10 = __ptr;
      if (__ptr != (undefined8 **)0x0) goto joined_r0x0135eb50;
      goto LAB_0135eda4;
    }
    __ptr = (undefined8 **)0x0;
    ppuVar10 = &local_2a0;
joined_r0x0135eb50:
    ppuVar9 = ppuVar10;
    if (local_2cc[0] != '\0') {
      ppuVar9 = (undefined8 **)((long)ppuVar10 + 1);
      *(undefined1 *)ppuVar10 = 0x2d;
    }
    if (piVar11 < piVar8) {
      ppuVar10 = ppuVar9;
      do {
        iVar6 = *piVar11;
        if ((int)local_238 == iVar6) {
          piVar8 = (int *)&local_238;
        }
        else {
          piVar8 = (int *)((long)&local_238 + 4);
          if ((((((local_238._4_4_ != iVar6) && (piVar8 = &local_230, local_230 != iVar6)) &&
                (piVar8 = &local_22c, local_22c != iVar6)) &&
               ((piVar8 = &local_228, local_228 != iVar6 &&
                (piVar8 = &local_224, local_224 != iVar6)))) &&
              ((piVar8 = &local_220, local_220 != iVar6 &&
               ((piVar8 = &local_21c, local_21c != iVar6 &&
                (piVar8 = &local_218, local_218 != iVar6)))))) &&
             (piVar8 = &local_214, local_214 != iVar6)) {
            piVar8 = (int *)&local_210;
          }
        }
        piVar11 = piVar11 + 1;
        ppuVar9 = (undefined8 **)((long)ppuVar10 + 1);
        *(undefined1 *)ppuVar10 =
             *(undefined1 *)((long)&local_210 + ((long)piVar8 - (long)&local_238 >> 2));
        ppuVar10 = ppuVar9;
      } while (piVar11 < local_2c0);
    }
    *(undefined1 *)ppuVar9 = 0;
    iVar6 = sscanf((char *)&local_2a0,"%Lf",param_7);
    if (iVar6 != 1) goto LAB_0135ed98;
    if (__ptr != (undefined8 **)0x0) {
      free(__ptr);
    }
  }
  if (local_2a8 == (long *)0x0) {
joined_r0x0135eca8:
    bVar5 = true;
    bVar3 = true;
    if (param_3 == (long *)0x0) goto LAB_0135ed8c;
LAB_0135ece8:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar6 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar6 = *(int *)param_3[3];
    }
    if (!(bool)(bVar3 ^ iVar6 == -1)) goto LAB_0135ed1c;
  }
  else {
    if ((int *)local_2a8[3] == (int *)local_2a8[4]) {
                    /* try { // try from 0135eccc to 0135ed0b has its CatchHandler @ 0135ede4 */
      iVar6 = (**(code **)(*local_2a8 + 0x48))();
    }
    else {
      iVar6 = *(int *)local_2a8[3];
    }
    if (iVar6 == -1) {
      local_2a8 = (long *)0x0;
      goto joined_r0x0135eca8;
    }
    bVar5 = local_2a8 == (long *)0x0;
    bVar3 = bVar5;
    if (param_3 != (long *)0x0) goto LAB_0135ece8;
LAB_0135ed8c:
    if (bVar5) {
LAB_0135ed1c:
      *param_6 = *param_6 | 2;
    }
  }
  plVar12 = local_2a8;
  __shared_count::__release_shared(local_2c8);
  piVar11 = local_2b8;
  local_2b8 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
                    /* try { // try from 0135ed44 to 0135ed47 has its CatchHandler @ 0135edc8 */
    (*local_2b0)();
  }
  if (*(long *)(lVar2 + 0x28) == local_70[0]) {
    return plVar12;
  }
LAB_0135eda8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

