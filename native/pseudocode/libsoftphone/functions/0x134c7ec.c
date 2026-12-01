// rea decompile_all
// name: std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__do_get_unsigned<unsigned_short>
// address: 0x134c7ec
// body: available
// range: 0x134c7ec-0x134cc3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134cc3c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >
   std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__do_get_unsigned<unsigned short>(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&, unsigned int&, unsigned short&) const
    */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__do_get_unsigned<unsigned_short>
          (undefined8 param_1,long *param_2,long *param_3,__num_get<char> *param_4,uint *param_5,
          undefined2 *param_6)

{
  uint uVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  byte *pbVar15;
  long *plVar16;
  long *plVar17;
  char *pcVar18;
  uint local_174;
  uint *local_170;
  char *local_168;
  ulong local_160;
  ulong local_158;
  char *local_150;
  basic_string local_148 [8];
  ulong local_140;
  byte *local_138;
  char local_130 [4];
  uint local_12c [40];
  ios_base aiStack_8c [28];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  __num_get<char>::__stage2_int_prep(param_4,aiStack_8c,local_130,(char *)param_4);
  local_160 = 0;
  local_158 = 0;
  local_150 = (char *)0x0;
                    /* try { // try from 0134c88c to 0134c89f has its CatchHandler @ 0134cc40 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((ulong)&local_160,'\x16');
  local_170 = local_12c;
  local_174 = 0;
  pcVar18 = (char *)((ulong)&local_160 | 1);
  if ((local_160 & 1) != 0) {
    pcVar18 = local_150;
  }
  local_168 = pcVar18;
LAB_0134c8d4:
  plVar16 = param_2;
  if ((param_2 == (long *)0x0) || (param_2[3] != param_2[4])) {
    if (param_3 == (long *)0x0) goto LAB_0134c930;
LAB_0134c8e8:
                    /* try { // try from 0134c8fc to 0134c923 has its CatchHandler @ 0134cc4c */
    if ((param_3[3] == param_3[4]) && (iVar8 = (**(code **)(*param_3 + 0x48))(param_3), iVar8 == -1)
       ) goto LAB_0134c930;
    if (plVar16 != (long *)0x0) goto LAB_0134ca14;
  }
  else {
    iVar8 = (**(code **)(*param_2 + 0x48))(param_2);
    plVar16 = (long *)0x0;
    if (iVar8 != -1) {
      plVar16 = param_2;
    }
    if (param_3 != (long *)0x0) goto LAB_0134c8e8;
LAB_0134c930:
    param_3 = (long *)0x0;
    if (plVar16 == (long *)0x0) goto LAB_0134ca14;
  }
  uVar2 = local_160 >> 1 & 0x7f;
  if ((local_160 & 1) != 0) {
    uVar2 = local_158;
  }
  if (local_168 == pcVar18 + uVar2) {
                    /* try { // try from 0134c960 to 0134c98f has its CatchHandler @ 0134cc48 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_160,(char)(uVar2 << 1));
    cVar6 = '\x16';
    if ((local_160 & 1) != 0) {
      cVar6 = ((byte)local_160 & 0xfe) - 1;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_160,cVar6);
    pcVar18 = (char *)((ulong)&local_160 | 1);
    if ((local_160 & 1) != 0) {
      pcVar18 = local_150;
    }
    local_168 = pcVar18 + uVar2;
  }
  if ((char *)plVar16[3] == (char *)plVar16[4]) {
                    /* try { // try from 0134c9c4 to 0134ca0f has its CatchHandler @ 0134cc4c */
    cVar6 = (**(code **)(*plVar16 + 0x48))(plVar16);
  }
  else {
    cVar6 = *(char *)plVar16[3];
  }
  iVar8 = __num_get<char>::__stage2_int_loop
                    (cVar6,iVar9,pcVar18,&local_168,&local_174,local_130[0],local_148,local_12c,
                     &local_170,(char *)aiStack_8c);
  if (iVar8 != 0) goto LAB_0134ca14;
  param_2 = plVar16;
  if (plVar16[3] == plVar16[4]) {
    (**(code **)(*plVar16 + 0x50))(plVar16);
  }
  else {
    plVar16[3] = plVar16[3] + 1;
  }
  goto LAB_0134c8d4;
LAB_0134ca14:
  uVar2 = (ulong)((byte)local_148[0] >> 1);
  if (((byte)local_148[0] & 1) != 0) {
    uVar2 = local_140;
  }
  if ((uVar2 != 0) && ((long)local_170 - (long)local_12c < 0xa0)) {
    *local_170 = local_174;
    local_170 = local_170 + 1;
  }
                    /* try { // try from 0134ca50 to 0134cc27 has its CatchHandler @ 0134cc44 */
  uVar7 = FUN_01379bd4(pcVar18,local_168,param_5,iVar9);
  uVar12 = (ulong)((byte)local_148[0] >> 1);
  uVar2 = uVar12;
  if (((byte)local_148[0] & 1) != 0) {
    uVar2 = local_140;
  }
  *param_6 = uVar7;
  if ((4 < (long)local_170 - (long)local_12c) && (uVar2 != 0)) {
    puVar10 = local_170 + -1;
    if ((local_12c != local_170) && (local_12c < puVar10)) {
      puVar11 = local_12c;
      puVar13 = puVar10;
      do {
        puVar11 = puVar11 + 1;
        uVar1 = puVar11[-1];
        puVar11[-1] = *puVar13;
        puVar14 = puVar13 + -1;
        *puVar13 = uVar1;
        puVar13 = puVar14;
      } while (puVar11 < puVar14);
      uVar12 = (ulong)((byte)local_148[0] >> 1);
    }
    pbVar3 = (byte *)((ulong)local_148 | 1);
    if (((byte)local_148[0] & 1) != 0) {
      pbVar3 = local_138;
      uVar12 = local_140;
    }
    pbVar15 = pbVar3;
    if (local_12c < puVar10) {
      puVar11 = local_12c;
      do {
        bVar4 = *pbVar15;
        if (((bVar4 != 0) && (bVar4 != 0xff)) && (*puVar11 != (uint)bVar4)) goto LAB_0134cb6c;
        puVar11 = puVar11 + 1;
        if (1 < (long)(pbVar3 + (uVar12 - (long)pbVar15))) {
          pbVar15 = pbVar15 + 1;
        }
      } while (puVar11 < puVar10);
    }
    bVar4 = *pbVar15;
    if (((bVar4 != 0) && (bVar4 != 0xff)) && ((uint)bVar4 <= *puVar10 - 1)) {
LAB_0134cb6c:
      *param_5 = 4;
    }
  }
  plVar17 = plVar16;
  if ((plVar16 == (long *)0x0) || (plVar16[3] != plVar16[4])) {
    if (param_3 != (long *)0x0) goto LAB_0134cb88;
LAB_0134cc34:
    if (plVar17 != (long *)0x0) goto LAB_0134cbbc;
  }
  else {
    iVar9 = (**(code **)(*plVar16 + 0x48))(plVar16);
    plVar17 = (long *)0x0;
    if (iVar9 != -1) {
      plVar17 = plVar16;
    }
    if (param_3 == (long *)0x0) goto LAB_0134cc34;
LAB_0134cb88:
    if ((param_3[3] == param_3[4]) && (iVar9 = (**(code **)(*param_3 + 0x48))(param_3), iVar9 == -1)
       ) goto LAB_0134cc34;
    if (plVar17 == (long *)0x0) goto LAB_0134cbbc;
  }
  *param_5 = *param_5 | 2;
LAB_0134cbbc:
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar17;
}

