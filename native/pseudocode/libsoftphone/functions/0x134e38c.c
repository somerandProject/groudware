// rea decompile_all
// name: std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::__do_get_floating_point<long_double>
// address: 0x134e38c
// body: available
// range: 0x134e38c-0x134e7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134e7c0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >
   std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__do_get_floating_point<long double>(std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&, unsigned int&, long double&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__do_get_floating_point<long_double>
          (undefined8 param_1,long *param_2,long *param_3,__num_get<char> *param_4,uint *param_5,
          undefined1 (*param_6) [16])

{
  ulong uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  byte *pbVar13;
  long *plVar14;
  long *plVar15;
  char *pcVar16;
  undefined1 auVar17 [16];
  char local_184 [4];
  bool local_180 [4];
  uint local_17c;
  uint *local_178;
  char *local_170;
  ulong local_168;
  ulong local_160;
  char *local_158;
  basic_string local_150 [8];
  ulong local_148;
  byte *local_140;
  char local_138 [4];
  char local_134 [4];
  uint local_130 [40];
  ios_base aiStack_90 [32];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  __num_get<char>::__stage2_float_prep(param_4,aiStack_90,local_134,local_138,(char *)param_5);
  local_168 = 0;
  local_160 = 0;
  local_158 = (char *)0x0;
                    /* try { // try from 0134e3f0 to 0134e403 has its CatchHandler @ 0134e7c4 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((ulong)&local_168,'\x16');
  pcVar16 = (char *)((ulong)&local_168 | 1);
  if ((local_168 & 1) != 0) {
    pcVar16 = local_158;
  }
  local_180[0] = true;
  local_184[0] = 'E';
  local_17c = 0;
  local_178 = local_130;
  local_170 = pcVar16;
LAB_0134e44c:
  plVar14 = param_2;
  if ((param_2 == (long *)0x0) || (param_2[3] != param_2[4])) {
    if (param_3 == (long *)0x0) goto LAB_0134e4a8;
LAB_0134e460:
                    /* try { // try from 0134e474 to 0134e49b has its CatchHandler @ 0134e7d0 */
    if ((param_3[3] == param_3[4]) && (iVar7 = (**(code **)(*param_3 + 0x48))(param_3), iVar7 == -1)
       ) goto LAB_0134e4a8;
    if (plVar14 != (long *)0x0) goto LAB_0134e590;
  }
  else {
    iVar7 = (**(code **)(*param_2 + 0x48))(param_2);
    plVar14 = (long *)0x0;
    if (iVar7 != -1) {
      plVar14 = param_2;
    }
    if (param_3 != (long *)0x0) goto LAB_0134e460;
LAB_0134e4a8:
    param_3 = (long *)0x0;
    if (plVar14 == (long *)0x0) goto LAB_0134e590;
  }
  uVar1 = local_168 >> 1 & 0x7f;
  if ((local_168 & 1) != 0) {
    uVar1 = local_160;
  }
  if (local_170 == pcVar16 + uVar1) {
                    /* try { // try from 0134e4d8 to 0134e507 has its CatchHandler @ 0134e7cc */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_168,(char)(uVar1 << 1));
    cVar6 = '\x16';
    if ((local_168 & 1) != 0) {
      cVar6 = ((byte)local_168 & 0xfe) - 1;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((ulong)&local_168,cVar6);
    pcVar16 = (char *)((ulong)&local_168 | 1);
    if ((local_168 & 1) != 0) {
      pcVar16 = local_158;
    }
    local_170 = pcVar16 + uVar1;
  }
  if ((char *)plVar14[3] == (char *)plVar14[4]) {
                    /* try { // try from 0134e53c to 0134e58b has its CatchHandler @ 0134e7d0 */
    cVar6 = (**(code **)(*plVar14 + 0x48))(plVar14);
  }
  else {
    cVar6 = *(char *)plVar14[3];
  }
  iVar7 = __num_get<char>::__stage2_float_loop
                    (cVar6,local_180,local_184,pcVar16,&local_170,local_134[0],local_138[0],
                     local_150,local_130,&local_178,&local_17c,(char *)aiStack_90);
  if (iVar7 != 0) goto LAB_0134e590;
  param_2 = plVar14;
  if (plVar14[3] == plVar14[4]) {
    (**(code **)(*plVar14 + 0x50))(plVar14);
  }
  else {
    plVar14[3] = plVar14[3] + 1;
  }
  goto LAB_0134e44c;
LAB_0134e590:
  uVar1 = (ulong)((byte)local_150[0] >> 1);
  if (((byte)local_150[0] & 1) != 0) {
    uVar1 = local_148;
  }
  if (((uVar1 != 0) && (local_180[0] != false)) && ((long)local_178 - (long)local_130 < 0xa0)) {
    *local_178 = local_17c;
    local_178 = local_178 + 1;
  }
                    /* try { // try from 0134e5d8 to 0134e7ab has its CatchHandler @ 0134e7c8 */
  auVar17 = FUN_0137a430(pcVar16,local_170,param_5);
  uVar10 = (ulong)((byte)local_150[0] >> 1);
  uVar1 = uVar10;
  if (((byte)local_150[0] & 1) != 0) {
    uVar1 = local_148;
  }
  *param_6 = auVar17;
  if ((4 < (long)local_178 - (long)local_130) && (uVar1 != 0)) {
    puVar8 = local_178 + -1;
    if ((local_130 != local_178) && (local_130 < puVar8)) {
      puVar9 = local_130;
      puVar11 = puVar8;
      do {
        puVar9 = puVar9 + 1;
        uVar3 = puVar9[-1];
        puVar9[-1] = *puVar11;
        puVar12 = puVar11 + -1;
        *puVar11 = uVar3;
        puVar11 = puVar12;
      } while (puVar9 < puVar12);
      uVar10 = (ulong)((byte)local_150[0] >> 1);
    }
    pbVar2 = (byte *)((ulong)local_150 | 1);
    if (((byte)local_150[0] & 1) != 0) {
      pbVar2 = local_140;
      uVar10 = local_148;
    }
    pbVar13 = pbVar2;
    if (local_130 < puVar8) {
      puVar9 = local_130;
      do {
        bVar4 = *pbVar13;
        if (((bVar4 != 0) && (bVar4 != 0xff)) && (*puVar9 != (uint)bVar4)) goto LAB_0134e6f0;
        puVar9 = puVar9 + 1;
        if (1 < (long)(pbVar2 + (uVar10 - (long)pbVar13))) {
          pbVar13 = pbVar13 + 1;
        }
      } while (puVar9 < puVar8);
    }
    bVar4 = *pbVar13;
    if (((bVar4 != 0) && (bVar4 != 0xff)) && ((uint)bVar4 <= *puVar8 - 1)) {
LAB_0134e6f0:
      *param_5 = 4;
    }
  }
  plVar15 = plVar14;
  if ((plVar14 == (long *)0x0) || (plVar14[3] != plVar14[4])) {
    if (param_3 != (long *)0x0) goto LAB_0134e70c;
LAB_0134e7b8:
    if (plVar15 != (long *)0x0) goto LAB_0134e740;
  }
  else {
    iVar7 = (**(code **)(*plVar14 + 0x48))(plVar14);
    plVar15 = (long *)0x0;
    if (iVar7 != -1) {
      plVar15 = plVar14;
    }
    if (param_3 == (long *)0x0) goto LAB_0134e7b8;
LAB_0134e70c:
    if ((param_3[3] == param_3[4]) && (iVar7 = (**(code **)(*param_3 + 0x48))(param_3), iVar7 == -1)
       ) goto LAB_0134e7b8;
    if (plVar15 == (long *)0x0) goto LAB_0134e740;
  }
  *param_5 = *param_5 | 2;
LAB_0134e740:
  if ((local_168 & 1) != 0) {
    operator_delete(local_158);
  }
  if (((byte)local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar15;
}

