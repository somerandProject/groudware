// rea decompile_all
// name: std::__ndk1::num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::__do_get_floating_point<long_double>
// address: 0x1351ef4
// body: available
// range: 0x1351ef4-0x1352363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1352360 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >
   std::__ndk1::num_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__do_get_floating_point<long
   double>(std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >,
   std::__ndk1::ios_base&, unsigned int&, long double&) const */

long * __thiscall
std::__ndk1::
num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__do_get_floating_point<long_double>
          (undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,
          wchar_t *param_5,undefined1 (*param_6) [16])

{
  char cVar1;
  ulong uVar2;
  byte *pbVar3;
  long *plVar4;
  uint uVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  wchar_t wVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  char *pcVar17;
  undefined1 auVar18 [16];
  char local_1e4 [4];
  bool local_1e0 [4];
  uint local_1dc;
  uint *local_1d8;
  char *local_1d0;
  ulong local_1c8;
  ulong local_1c0;
  char *local_1b8;
  basic_string local_1b0 [8];
  ulong local_1a8;
  byte *local_1a0;
  wchar_t local_198;
  wchar_t wStack_194;
  uint local_190 [40];
  ios_base aiStack_f0 [128];
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  __num_get<wchar_t>::__stage2_float_prep(param_4,aiStack_f0,&wStack_194,&local_198,param_5);
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = (char *)0x0;
                    /* try { // try from 01351f58 to 01351f6b has its CatchHandler @ 01352364 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((ulong)&local_1c8,'\x16');
  pcVar17 = (char *)((ulong)&local_1c8 | 1);
  if ((local_1c8 & 1) != 0) {
    pcVar17 = local_1b8;
  }
  local_1e0[0] = true;
  local_1e4[0] = 'E';
  local_1dc = 0;
  local_1d8 = local_190;
  local_1d0 = pcVar17;
LAB_01351fb4:
  if (param_2 == (long *)0x0) {
    bVar8 = true;
    if (param_3 != (long *)0x0) goto LAB_01351ff8;
LAB_0135202c:
    param_3 = (long *)0x0;
    if (bVar8) goto LAB_01352110;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* try { // try from 01351fe0 to 0135201b has its CatchHandler @ 01352370 */
      iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar10 = *(int *)param_2[3];
    }
    bVar8 = iVar10 == -1;
    plVar4 = (long *)0x0;
    if (!bVar8) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 == (long *)0x0) goto LAB_0135202c;
LAB_01351ff8:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    if (iVar10 == -1) goto LAB_0135202c;
    if (!bVar8) goto LAB_01352110;
  }
  uVar2 = local_1c8 >> 1 & 0x7f;
  if ((local_1c8 & 1) != 0) {
    uVar2 = local_1c0;
  }
  if (local_1d0 == pcVar17 + uVar2) {
                    /* try { // try from 0135205c to 0135208b has its CatchHandler @ 0135236c */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_1c8,(char)(uVar2 << 1));
    cVar1 = '\x16';
    if ((local_1c8 & 1) != 0) {
      cVar1 = ((byte)local_1c8 & 0xfe) - 1;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_1c8,cVar1);
    pcVar17 = (char *)((ulong)&local_1c8 | 1);
    if ((local_1c8 & 1) != 0) {
      pcVar17 = local_1b8;
    }
    local_1d0 = pcVar17 + uVar2;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
                    /* try { // try from 013520c0 to 0135210b has its CatchHandler @ 01352370 */
    wVar9 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar9 = *(wchar_t *)param_2[3];
  }
  iVar10 = __num_get<wchar_t>::__stage2_float_loop
                     (wVar9,local_1e0,local_1e4,pcVar17,&local_1d0,wStack_194,local_198,local_1b0,
                      local_190,&local_1d8,&local_1dc,(wchar_t *)aiStack_f0);
  if (iVar10 != 0) goto LAB_01352110;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_01351fb4;
LAB_01352110:
  uVar2 = (ulong)((byte)local_1b0[0] >> 1);
  if (((byte)local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
  }
  if (((uVar2 != 0) && (local_1e0[0] != false)) && ((long)local_1d8 - (long)local_190 < 0xa0)) {
    *local_1d8 = local_1dc;
    local_1d8 = local_1d8 + 1;
  }
                    /* try { // try from 01352158 to 013522e7 has its CatchHandler @ 01352368 */
  auVar18 = FUN_0137a430(pcVar17,local_1d0,param_5);
  uVar13 = (ulong)((byte)local_1b0[0] >> 1);
  uVar2 = uVar13;
  if (((byte)local_1b0[0] & 1) != 0) {
    uVar2 = local_1a8;
  }
  *param_6 = auVar18;
  if ((4 < (long)local_1d8 - (long)local_190) && (uVar2 != 0)) {
    puVar11 = local_1d8 + -1;
    if ((local_190 != local_1d8) && (local_190 < puVar11)) {
      puVar12 = local_190;
      puVar14 = puVar11;
      do {
        puVar12 = puVar12 + 1;
        uVar5 = puVar12[-1];
        puVar12[-1] = *puVar14;
        puVar15 = puVar14 + -1;
        *puVar14 = uVar5;
        puVar14 = puVar15;
      } while (puVar12 < puVar15);
      uVar13 = (ulong)((byte)local_1b0[0] >> 1);
    }
    pbVar3 = (byte *)((ulong)local_1b0 | 1);
    if (((byte)local_1b0[0] & 1) != 0) {
      pbVar3 = local_1a0;
      uVar13 = local_1a8;
    }
    pbVar16 = pbVar3;
    if (local_190 < puVar11) {
      puVar12 = local_190;
      do {
        bVar6 = *pbVar16;
        if (((bVar6 != 0) && (bVar6 != 0xff)) && (*puVar12 != (uint)bVar6)) goto LAB_01352270;
        puVar12 = puVar12 + 1;
        if (1 < (long)(pbVar3 + (uVar13 - (long)pbVar16))) {
          pbVar16 = pbVar16 + 1;
        }
      } while (puVar12 < puVar11);
    }
    bVar6 = *pbVar16;
    if (((bVar6 != 0) && (bVar6 != 0xff)) && ((uint)bVar6 <= *puVar11 - 1)) {
LAB_01352270:
      *param_5 = L'\x04';
    }
  }
  if (param_2 == (long *)0x0) {
    bVar8 = true;
    if (param_3 == (long *)0x0) goto LAB_01352298;
LAB_013522c4:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    if (bVar8 != (iVar10 == -1)) goto LAB_01352308;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar10 = *(int *)param_2[3];
    }
    bVar8 = iVar10 == -1;
    plVar4 = (long *)0x0;
    if (!bVar8) {
      plVar4 = param_2;
    }
    param_2 = plVar4;
    if (param_3 != (long *)0x0) goto LAB_013522c4;
LAB_01352298:
    if (!bVar8) goto LAB_01352308;
  }
  *param_5 = *param_5 | 2;
LAB_01352308:
  if ((local_1c8 & 1) != 0) {
    operator_delete(local_1b8);
  }
  if (((byte)local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}

