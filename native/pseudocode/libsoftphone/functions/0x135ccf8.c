// rea decompile_all
// name: std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_get
// address: 0x135ccf8
// body: available
// range: 0x135ccf8-0x135d0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135d0a4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::money_get<char, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> > >::do_get(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, bool, std::__ndk1::ios_base&, unsigned int&, long double&)
   const */

long * __thiscall
std::__ndk1::money_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,long *param_3,uint param_4,long param_5,uint *param_6,
      undefined8 param_7)

{
  long lVar1;
  char cVar2;
  long lVar3;
  __shared_count *p_Var4;
  int iVar5;
  ulong uVar6;
  undefined8 **__ptr;
  char *pcVar7;
  undefined8 **ppuVar8;
  undefined8 **ppuVar9;
  char *pcVar10;
  long *plVar11;
  char local_184 [4];
  __shared_count *local_180;
  char *local_178;
  char *local_170;
  code *local_168;
  long *local_160;
  undefined8 *local_158;
  code *pcStack_150;
  undefined8 local_148;
  undefined8 local_f0;
  char local_e8;
  char local_e7;
  char acStack_e6 [6];
  undefined7 local_e0;
  undefined4 uStack_d9;
  char local_d4 [100];
  long local_70 [2];
  
  lVar3 = tpidr_el0;
  local_70[0] = *(long *)(lVar3 + 0x28);
  local_170 = local_d4;
  local_168 = __do_nothing;
  local_160 = param_2;
                    /* try { // try from 0135cd50 to 0135cd5b has its CatchHandler @ 0135d0c8 */
  ios_base::getloc();
  p_Var4 = local_180;
  local_148 = 0;
  local_158 = &ctype<char>::id;
  pcStack_150 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_f0 = &local_e0;
    local_e0 = SUB87(&local_158,0);
    uStack_d9._0_1_ = (undefined1)((ulong)&local_158 >> 0x38);
                    /* try { // try from 0135cd98 to 0135cdaf has its CatchHandler @ 0135d0e4 */
    __call_once((ulong *)&ctype<char>::id,&local_f0,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar1 = *(long *)(p_Var4 + 0x10);
  if (((ulong)(*(long *)(p_Var4 + 0x18) - lVar1 >> 3) <= (long)DAT_014ad1d8 - 1U) ||
     (plVar11 = *(long **)(lVar1 + ((long)DAT_014ad1d8 - 1U) * 8), plVar11 == (long *)0x0)) {
                    /* try { // try from 0135d090 to 0135d093 has its CatchHandler @ 0135d0e4 */
    FUN_01369ecc();
LAB_0135d094:
                    /* try { // try from 0135d094 to 0135d09f has its CatchHandler @ 0135d0ac */
    __throw_runtime_error("money_get error");
LAB_0135d0a0:
                    /* try { // try from 0135d0a0 to 0135d0a3 has its CatchHandler @ 0135d0a8 */
    __throw_bad_alloc();
    goto LAB_0135d0a4;
  }
  local_184[0] = '\0';
                    /* try { // try from 0135cddc to 0135ce0b has its CatchHandler @ 0135d0e0 */
  uVar6 = __do_get(&local_160,param_3,param_4 & 1,&local_180,*(undefined4 *)(param_5 + 8),param_6,
                   local_184,plVar11,&local_170,&local_178,local_70);
  if ((uVar6 & 1) != 0) {
    local_e0 = 0x36353433323130;
    uStack_d9 = 0x393837;
                    /* try { // try from 0135ce3c to 0135ce4b has its CatchHandler @ 0135d0c0 */
    (**(code **)(*plVar11 + 0x40))(plVar11,&local_e0,(long)&uStack_d9 + 3,&local_f0);
    pcVar10 = local_170;
    pcVar7 = local_178;
    if (0x62 < (long)local_178 - (long)local_170) {
      __ptr = malloc(((long)local_178 - (long)local_170) + 2);
      ppuVar9 = __ptr;
      if (__ptr != (undefined8 **)0x0) goto joined_r0x0135ce74;
      goto LAB_0135d0a0;
    }
    __ptr = (undefined8 **)0x0;
    ppuVar9 = &local_158;
joined_r0x0135ce74:
    ppuVar8 = ppuVar9;
    if (local_184[0] != '\0') {
      ppuVar8 = (undefined8 **)((long)ppuVar9 + 1);
      *(char *)ppuVar9 = '-';
    }
    if (pcVar10 < pcVar7) {
      ppuVar9 = ppuVar8;
      do {
        cVar2 = *pcVar10;
        if ((char)local_f0 == cVar2) {
          pcVar7 = (char *)&local_f0;
        }
        else {
          pcVar7 = (char *)((ulong)&local_f0 | 1);
          if (local_f0._1_1_ != cVar2) {
            pcVar7 = (char *)((ulong)&local_f0 | 2);
            if (local_f0._2_1_ != cVar2) {
              pcVar7 = (char *)((ulong)&local_f0 | 3);
              if (local_f0._3_1_ != cVar2) {
                pcVar7 = (char *)((long)&local_f0 + 4);
                if (local_f0._4_1_ != cVar2) {
                  pcVar7 = (char *)((long)&local_f0 + 5);
                  if (local_f0._5_1_ != cVar2) {
                    pcVar7 = (char *)((long)&local_f0 + 6);
                    if (local_f0._6_1_ != cVar2) {
                      pcVar7 = (char *)((long)&local_f0 + 7);
                      if (((local_f0._7_1_ != cVar2) && (pcVar7 = &local_e8, local_e8 != cVar2)) &&
                         (pcVar7 = &local_e7, local_e7 != cVar2)) {
                        pcVar7 = acStack_e6;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        pcVar10 = pcVar10 + 1;
        ppuVar8 = (undefined8 **)((long)ppuVar9 + 1);
        *(char *)ppuVar9 = pcVar7[(long)(acStack_e6 + (6 - (long)&local_f0))];
        ppuVar9 = ppuVar8;
      } while (pcVar10 < local_178);
    }
    *(char *)ppuVar8 = '\0';
    iVar5 = sscanf((char *)&local_158,"%Lf",param_7);
    if (iVar5 != 1) goto LAB_0135d094;
    if (__ptr != (undefined8 **)0x0) {
      free(__ptr);
    }
  }
                    /* try { // try from 0135cfc4 to 0135cff7 has its CatchHandler @ 0135d0e0 */
  if (((local_160 == (long *)0x0) || (local_160[3] != local_160[4])) ||
     (iVar5 = (**(code **)(*local_160 + 0x48))(local_160), iVar5 != -1)) {
    plVar11 = local_160;
    if (param_3 != (long *)0x0) goto LAB_0135cfdc;
LAB_0135d088:
    if (plVar11 == (long *)0x0) {
LAB_0135d004:
      *param_6 = *param_6 | 2;
    }
  }
  else {
    plVar11 = (long *)0x0;
    local_160 = (long *)0x0;
    if (param_3 == (long *)0x0) goto LAB_0135d088;
LAB_0135cfdc:
    plVar11 = local_160;
    if ((param_3[3] == param_3[4]) && (iVar5 = (**(code **)(*param_3 + 0x48))(param_3), iVar5 == -1)
       ) goto LAB_0135d088;
    if (plVar11 != (long *)0x0) goto LAB_0135d004;
  }
  plVar11 = local_160;
  __shared_count::__release_shared(local_180);
  pcVar10 = local_170;
  local_170 = (char *)0x0;
  if (pcVar10 != (char *)0x0) {
                    /* try { // try from 0135d02c to 0135d02f has its CatchHandler @ 0135d0c4 */
    (*local_168)();
  }
  if (*(long *)(lVar3 + 0x28) == local_70[0]) {
    return plVar11;
  }
LAB_0135d0a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

