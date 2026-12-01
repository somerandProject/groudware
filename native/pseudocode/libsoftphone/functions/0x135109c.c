// rea decompile_all
// name: std::__ndk1::num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::__do_get_unsigned<unsigned_long_long>
// address: 0x135109c
// body: available
// range: 0x135109c-0x1351523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1351520 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >
   std::__ndk1::num_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__do_get_unsigned<unsigned long
   long>(std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >,
   std::__ndk1::ios_base&, unsigned int&, unsigned long long&) const */

long * __thiscall
std::__ndk1::
num_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__do_get_unsigned<unsigned_long_long>
          (undefined8 param_1,long *param_2,long *param_3,__num_get<wchar_t> *param_4,uint *param_5,
          undefined8 *param_6)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  byte *pbVar4;
  long *plVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  wchar_t wVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint *puVar17;
  byte *pbVar18;
  char *pcVar19;
  uint local_1c4;
  uint *local_1c0;
  char *local_1b8;
  ulong local_1b0;
  ulong local_1a8;
  char *local_1a0;
  basic_string local_198 [8];
  ulong local_190;
  byte *local_188;
  wchar_t local_17c;
  uint local_178 [40];
  ios_base aiStack_d8 [104];
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar11 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar11 = 8;
  }
  else if (uVar1 == 8) {
    iVar11 = 0x10;
  }
  else {
    iVar11 = 10;
  }
  __num_get<wchar_t>::__stage2_int_prep(param_4,aiStack_d8,&local_17c,(wchar_t *)param_4);
  local_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = (char *)0x0;
                    /* try { // try from 01351138 to 0135114b has its CatchHandler @ 01351524 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((ulong)&local_1b0,'\x16');
  local_1c0 = local_178;
  local_1c4 = 0;
  pcVar19 = (char *)((ulong)&local_1b0 | 1);
  if ((local_1b0 & 1) != 0) {
    pcVar19 = local_1a0;
  }
  local_1b8 = pcVar19;
LAB_01351180:
  if (param_2 == (long *)0x0) {
    bVar8 = true;
    if (param_3 != (long *)0x0) goto LAB_013511c4;
LAB_013511f8:
    param_3 = (long *)0x0;
    if (bVar8) goto LAB_013512dc;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
                    /* try { // try from 013511ac to 013511e7 has its CatchHandler @ 01351530 */
      iVar10 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar10 = *(int *)param_2[3];
    }
    bVar8 = iVar10 == -1;
    plVar5 = (long *)0x0;
    if (!bVar8) {
      plVar5 = param_2;
    }
    param_2 = plVar5;
    if (param_3 == (long *)0x0) goto LAB_013511f8;
LAB_013511c4:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar10 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar10 = *(int *)param_3[3];
    }
    if (iVar10 == -1) goto LAB_013511f8;
    if (!bVar8) goto LAB_013512dc;
  }
  uVar3 = local_1b0 >> 1 & 0x7f;
  if ((local_1b0 & 1) != 0) {
    uVar3 = local_1a8;
  }
  if (local_1b8 == pcVar19 + uVar3) {
                    /* try { // try from 01351228 to 01351257 has its CatchHandler @ 0135152c */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_1b0,(char)(uVar3 << 1));
    cVar2 = '\x16';
    if ((local_1b0 & 1) != 0) {
      cVar2 = ((byte)local_1b0 & 0xfe) - 1;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_1b0,cVar2);
    pcVar19 = (char *)((ulong)&local_1b0 | 1);
    if ((local_1b0 & 1) != 0) {
      pcVar19 = local_1a0;
    }
    local_1b8 = pcVar19 + uVar3;
  }
  if ((wchar_t *)param_2[3] == (wchar_t *)param_2[4]) {
                    /* try { // try from 0135128c to 013512d7 has its CatchHandler @ 01351530 */
    wVar9 = (**(code **)(*param_2 + 0x48))(param_2);
  }
  else {
    wVar9 = *(wchar_t *)param_2[3];
  }
  iVar10 = __num_get<wchar_t>::__stage2_int_loop
                     (wVar9,iVar11,pcVar19,&local_1b8,&local_1c4,local_17c,local_198,local_178,
                      &local_1c0,(wchar_t *)aiStack_d8);
  if (iVar10 != 0) goto LAB_013512dc;
  if (param_2[3] == param_2[4]) {
    (**(code **)(*param_2 + 0x50))(param_2);
  }
  else {
    param_2[3] = param_2[3] + 4;
  }
  goto LAB_01351180;
LAB_013512dc:
  uVar3 = (ulong)((byte)local_198[0] >> 1);
  if (((byte)local_198[0] & 1) != 0) {
    uVar3 = local_190;
  }
  if ((uVar3 != 0) && ((long)local_1c0 - (long)local_178 < 0xa0)) {
    *local_1c0 = local_1c4;
    local_1c0 = local_1c0 + 1;
  }
                    /* try { // try from 01351318 to 013514a7 has its CatchHandler @ 01351528 */
  uVar12 = FUN_0137a040(pcVar19,local_1b8,param_5,iVar11);
  uVar15 = (ulong)((byte)local_198[0] >> 1);
  uVar3 = uVar15;
  if (((byte)local_198[0] & 1) != 0) {
    uVar3 = local_190;
  }
  *param_6 = uVar12;
  if ((4 < (long)local_1c0 - (long)local_178) && (uVar3 != 0)) {
    puVar13 = local_1c0 + -1;
    if ((local_178 != local_1c0) && (local_178 < puVar13)) {
      puVar14 = local_178;
      puVar16 = puVar13;
      do {
        puVar14 = puVar14 + 1;
        uVar1 = puVar14[-1];
        puVar14[-1] = *puVar16;
        puVar17 = puVar16 + -1;
        *puVar16 = uVar1;
        puVar16 = puVar17;
      } while (puVar14 < puVar17);
      uVar15 = (ulong)((byte)local_198[0] >> 1);
    }
    pbVar4 = (byte *)((ulong)local_198 | 1);
    if (((byte)local_198[0] & 1) != 0) {
      pbVar4 = local_188;
      uVar15 = local_190;
    }
    pbVar18 = pbVar4;
    if (local_178 < puVar13) {
      puVar14 = local_178;
      do {
        bVar6 = *pbVar18;
        if (((bVar6 != 0) && (bVar6 != 0xff)) && (*puVar14 != (uint)bVar6)) goto LAB_01351434;
        puVar14 = puVar14 + 1;
        if (1 < (long)(pbVar4 + (uVar15 - (long)pbVar18))) {
          pbVar18 = pbVar18 + 1;
        }
      } while (puVar14 < puVar13);
    }
    bVar6 = *pbVar18;
    if (((bVar6 != 0) && (bVar6 != 0xff)) && ((uint)bVar6 <= *puVar13 - 1)) {
LAB_01351434:
      *param_5 = 4;
    }
  }
  if (param_2 == (long *)0x0) {
    bVar8 = true;
    if (param_3 == (long *)0x0) goto LAB_0135145c;
LAB_01351484:
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar11 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar11 = *(int *)param_3[3];
    }
    if (bVar8 != (iVar11 == -1)) goto LAB_013514c4;
  }
  else {
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar11 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar11 = *(int *)param_2[3];
    }
    bVar8 = iVar11 == -1;
    plVar5 = (long *)0x0;
    if (!bVar8) {
      plVar5 = param_2;
    }
    param_2 = plVar5;
    if (param_3 != (long *)0x0) goto LAB_01351484;
LAB_0135145c:
    if (!bVar8) goto LAB_013514c4;
  }
  *param_5 = *param_5 | 2;
LAB_013514c4:
  if ((local_1b0 & 1) != 0) {
    operator_delete(local_1a0);
  }
  if (((byte)local_198[0] & 1) != 0) {
    operator_delete(local_188);
  }
  if (*(long *)(lVar7 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}

