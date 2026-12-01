// rea decompile_all
// name: std::__ndk1::__time_get_storage<wchar_t>::init
// address: 0x13745e0
// body: available
// range: 0x13745e0-0x137517f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137517c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__time_get_storage<wchar_t>::init(std::__ndk1::ctype<wchar_t> const&) */

void std::__ndk1::__time_get_storage<wchar_t>::init(ctype *param_1)

{
  long lVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  ctype cVar3;
  long lVar4;
  undefined8 *puVar5;
  char cVar6;
  __locale_t p_Var7;
  size_t sVar8;
  ctype *pcVar9;
  ctype *pcVar10;
  ulong uVar11;
  ctype *pcVar12;
  ctype *pcVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  char *local_2b0;
  mbstate_t local_2a8;
  tm local_2a0;
  ctype local_264 [8];
  undefined8 auStack_25c [49];
  char acStack_d4 [100];
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  lVar18 = 0;
  local_2a0.tm_zone = (char *)0x0;
  local_2a0.tm_wday = 0;
  local_2a0.tm_yday = 0;
  local_2a0.tm_mon = 0;
  local_2a0.tm_year = 0;
  local_2a0.tm_gmtoff = 0;
  local_2a0.tm_isdst = 0;
  local_2a0._36_4_ = 0;
  local_2a0.tm_hour = 0;
  local_2a0.tm_mday = 0;
  local_2a0.tm_sec = 0;
  local_2a0.tm_min = 0;
  local_2a8.__count = 0;
  local_2a8.__value.__wch = 0;
  do {
    local_2a0.tm_wday = (int)lVar18;
    strftime_l(acStack_d4,100,"%A",&local_2a0,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value.__wch = 0;
    local_2b0 = acStack_d4;
    p_Var7 = uselocale(*(__locale_t *)param_1);
                    /* try { // try from 0137469c to 013746af has its CatchHandler @ 013751ac */
    sVar8 = mbsrtowcs((wchar_t *)local_264,&local_2b0,100,&local_2a8);
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 013746b8 to 013746bf has its CatchHandler @ 0137519c */
      uselocale(p_Var7);
    }
    if (sVar8 == 0xffffffffffffffff) goto LAB_01375170;
    pbVar17 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar18 * 0x18 + 8);
    bVar2 = *pbVar17;
    uVar11 = 4;
    if (((byte)bVar2 & 1) != 0) {
      uVar11 = (*(ulong *)pbVar17 & 0xfffffffffffffffe) - 1;
    }
    if (sVar8 < uVar11 || sVar8 - uVar11 == 0) {
      pcVar12 = param_1 + lVar18 * 0x18 + 0xc;
      if ((*(ulong *)pbVar17 & 1) != 0) {
        pcVar12 = *(ctype **)(param_1 + lVar18 * 0x18 + 0x18);
      }
      pcVar13 = pcVar12;
      if (sVar8 != 0) goto LAB_01374748;
    }
    else {
      uVar15 = (ulong)((byte)bVar2 >> 1);
      if (((byte)bVar2 & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + lVar18 * 0x18 + 0x10);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar17,uVar11,sVar8 - uVar11,uVar15,0,uVar15,0);
      pcVar13 = param_1 + lVar18 * 0x18 + 0xc;
      if (((byte)*pbVar17 & 1) != 0) {
        pcVar13 = *(ctype **)(param_1 + lVar18 * 0x18 + 0x18);
      }
LAB_01374748:
      pcVar10 = local_264;
      uVar11 = sVar8 - 1 & 0x3fffffffffffffff;
      if ((uVar11 < 7) || ((pcVar13 < local_264 + sVar8 * 4 && (pcVar10 < pcVar13 + sVar8 * 4)))) {
        pcVar12 = pcVar13;
      }
      else {
        uVar11 = uVar11 + 1;
        uVar14 = uVar11 & 0x7ffffffffffffff8;
        pcVar12 = pcVar13 + uVar14 * 4;
        pcVar10 = local_264 + uVar14 * 4;
        pcVar13 = pcVar13 + 0x10;
        uVar15 = uVar14;
        puVar16 = auStack_25c + 1;
        do {
          puVar5 = puVar16 + -1;
          uVar19 = puVar16[-2];
          uVar21 = puVar16[1];
          uVar20 = *puVar16;
          puVar16 = puVar16 + 4;
          uVar15 = uVar15 - 8;
          *(undefined8 *)(pcVar13 + -8) = *puVar5;
          *(undefined8 *)(pcVar13 + -0x10) = uVar19;
          *(undefined8 *)(pcVar13 + 8) = uVar21;
          *(undefined8 *)pcVar13 = uVar20;
          pcVar13 = pcVar13 + 0x20;
        } while (uVar15 != 0);
        if (uVar11 == uVar14) goto LAB_013747a0;
      }
      pcVar13 = pcVar12;
      do {
        pcVar9 = pcVar10 + 4;
        pcVar12 = pcVar13 + 4;
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar9;
        pcVar13 = pcVar12;
      } while (pcVar9 != local_264 + sVar8 * 4);
    }
LAB_013747a0:
    *(undefined4 *)pcVar12 = 0;
    if (((byte)*pbVar17 & 1) == 0) {
      *pbVar17 = SUB41((int)sVar8 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar18 * 0x18 + 0x10) = sVar8;
    }
    strftime_l(acStack_d4,100,"%a",&local_2a0,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value.__wch = 0;
    local_2b0 = acStack_d4;
    p_Var7 = uselocale(*(__locale_t *)param_1);
                    /* try { // try from 013747f0 to 01374803 has its CatchHandler @ 013751a8 */
    sVar8 = mbsrtowcs((wchar_t *)local_264,&local_2b0,100,&local_2a8);
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 0137480c to 01374813 has its CatchHandler @ 01375198 */
      uselocale(p_Var7);
    }
    if (sVar8 == 0xffffffffffffffff) goto LAB_01375170;
    lVar1 = lVar18 + 7;
    pbVar17 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar1 * 0x18 + 8);
    bVar2 = *pbVar17;
    uVar11 = 4;
    if (((byte)bVar2 & 1) != 0) {
      uVar11 = (*(ulong *)pbVar17 & 0xfffffffffffffffe) - 1;
    }
    if (sVar8 < uVar11 || sVar8 - uVar11 == 0) {
      pcVar12 = param_1 + lVar1 * 0x18 + 0xc;
      if ((*(ulong *)pbVar17 & 1) != 0) {
        pcVar12 = *(ctype **)(param_1 + lVar1 * 0x18 + 0x18);
      }
      pcVar13 = pcVar12;
      if (sVar8 != 0) goto LAB_013748ac;
    }
    else {
      uVar15 = (ulong)((byte)bVar2 >> 1);
      if (((byte)bVar2 & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + lVar1 * 0x18 + 0x10);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar17,uVar11,sVar8 - uVar11,uVar15,0,uVar15,0);
      pcVar13 = param_1 + lVar1 * 0x18 + 0xc;
      if (((byte)*pbVar17 & 1) != 0) {
        pcVar13 = *(ctype **)(param_1 + lVar1 * 0x18 + 0x18);
      }
LAB_013748ac:
      pcVar10 = local_264;
      uVar11 = sVar8 - 1 & 0x3fffffffffffffff;
      if ((uVar11 < 7) || ((pcVar13 < local_264 + sVar8 * 4 && (pcVar10 < pcVar13 + sVar8 * 4)))) {
        pcVar12 = pcVar13;
      }
      else {
        uVar11 = uVar11 + 1;
        uVar14 = uVar11 & 0x7ffffffffffffff8;
        pcVar12 = pcVar13 + uVar14 * 4;
        pcVar10 = local_264 + uVar14 * 4;
        pcVar13 = pcVar13 + 0x10;
        uVar15 = uVar14;
        puVar16 = auStack_25c + 1;
        do {
          puVar5 = puVar16 + -1;
          uVar19 = puVar16[-2];
          uVar21 = puVar16[1];
          uVar20 = *puVar16;
          puVar16 = puVar16 + 4;
          uVar15 = uVar15 - 8;
          *(undefined8 *)(pcVar13 + -8) = *puVar5;
          *(undefined8 *)(pcVar13 + -0x10) = uVar19;
          *(undefined8 *)(pcVar13 + 8) = uVar21;
          *(undefined8 *)pcVar13 = uVar20;
          pcVar13 = pcVar13 + 0x20;
        } while (uVar15 != 0);
        if (uVar11 == uVar14) goto LAB_01374904;
      }
      pcVar13 = pcVar12;
      do {
        pcVar9 = pcVar10 + 4;
        pcVar12 = pcVar13 + 4;
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar9;
        pcVar13 = pcVar12;
      } while (pcVar9 != local_264 + sVar8 * 4);
    }
LAB_01374904:
    *(undefined4 *)pcVar12 = 0;
    if (((byte)*pbVar17 & 1) == 0) {
      *pbVar17 = SUB41((int)sVar8 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar1 * 0x18 + 0x10) = sVar8;
    }
    lVar18 = lVar18 + 1;
  } while (lVar18 != 7);
  lVar18 = 0;
  do {
    local_2a0.tm_mon = (int)lVar18;
    strftime_l(acStack_d4,100,"%B",&local_2a0,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value.__wch = 0;
    local_2b0 = acStack_d4;
    p_Var7 = uselocale(*(__locale_t *)param_1);
                    /* try { // try from 01374a14 to 01374a27 has its CatchHandler @ 013751a4 */
    sVar8 = mbsrtowcs((wchar_t *)local_264,&local_2b0,100,&local_2a8);
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01374a30 to 01374a37 has its CatchHandler @ 01375194 */
      uselocale(p_Var7);
    }
    if (sVar8 == 0xffffffffffffffff) goto LAB_01375170;
    pbVar17 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar18 * 0x18 + 0x158);
    cVar3 = param_1[lVar18 * 0x18 + 0x158];
    uVar11 = 4;
    if (((byte)cVar3 & 1) != 0) {
      uVar11 = (*(ulong *)(param_1 + lVar18 * 0x18 + 0x158) & 0xfffffffffffffffe) - 1;
    }
    if (sVar8 < uVar11 || sVar8 - uVar11 == 0) {
      pcVar12 = param_1 + lVar18 * 0x18 + 0x15c;
      if ((*(ulong *)(param_1 + lVar18 * 0x18 + 0x158) & 1) != 0) {
        pcVar12 = *(ctype **)(param_1 + lVar18 * 0x18 + 0x168);
      }
      pcVar13 = pcVar12;
      if (sVar8 != 0) goto LAB_01374ac4;
    }
    else {
      uVar15 = (ulong)((byte)cVar3 >> 1);
      if (((byte)cVar3 & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + lVar18 * 0x18 + 0x160);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar17,uVar11,sVar8 - uVar11,uVar15,0,uVar15,0);
      pcVar13 = param_1 + lVar18 * 0x18 + 0x15c;
      if (((byte)*pbVar17 & 1) != 0) {
        pcVar13 = *(ctype **)(param_1 + lVar18 * 0x18 + 0x168);
      }
LAB_01374ac4:
      pcVar10 = local_264;
      uVar11 = sVar8 - 1 & 0x3fffffffffffffff;
      if ((uVar11 < 7) || ((pcVar13 < local_264 + sVar8 * 4 && (pcVar10 < pcVar13 + sVar8 * 4)))) {
        pcVar12 = pcVar13;
      }
      else {
        uVar11 = uVar11 + 1;
        uVar14 = uVar11 & 0x7ffffffffffffff8;
        pcVar12 = pcVar13 + uVar14 * 4;
        pcVar10 = local_264 + uVar14 * 4;
        pcVar13 = pcVar13 + 0x10;
        uVar15 = uVar14;
        puVar16 = auStack_25c + 1;
        do {
          puVar5 = puVar16 + -1;
          uVar19 = puVar16[-2];
          uVar21 = puVar16[1];
          uVar20 = *puVar16;
          puVar16 = puVar16 + 4;
          uVar15 = uVar15 - 8;
          *(undefined8 *)(pcVar13 + -8) = *puVar5;
          *(undefined8 *)(pcVar13 + -0x10) = uVar19;
          *(undefined8 *)(pcVar13 + 8) = uVar21;
          *(undefined8 *)pcVar13 = uVar20;
          pcVar13 = pcVar13 + 0x20;
        } while (uVar15 != 0);
        if (uVar11 == uVar14) goto LAB_01374b1c;
      }
      pcVar13 = pcVar12;
      do {
        pcVar9 = pcVar10 + 4;
        pcVar12 = pcVar13 + 4;
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar9;
        pcVar13 = pcVar12;
      } while (pcVar9 != local_264 + sVar8 * 4);
    }
LAB_01374b1c:
    *(undefined4 *)pcVar12 = 0;
    if (((byte)*pbVar17 & 1) == 0) {
      *pbVar17 = SUB41((int)sVar8 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar18 * 0x18 + 0x160) = sVar8;
    }
    strftime_l(acStack_d4,100,"%b",&local_2a0,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value.__wch = 0;
    local_2b0 = acStack_d4;
    p_Var7 = uselocale(*(__locale_t *)param_1);
                    /* try { // try from 01374b6c to 01374b7f has its CatchHandler @ 013751a0 */
    sVar8 = mbsrtowcs((wchar_t *)local_264,&local_2b0,100,&local_2a8);
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01374b88 to 01374b8f has its CatchHandler @ 01375190 */
      uselocale(p_Var7);
    }
    if (sVar8 == 0xffffffffffffffff) goto LAB_01375170;
    lVar1 = lVar18 + 0xc;
    pbVar17 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar1 * 0x18 + 0x158);
    cVar3 = param_1[lVar1 * 0x18 + 0x158];
    uVar11 = 4;
    if (((byte)cVar3 & 1) != 0) {
      uVar11 = (*(ulong *)(param_1 + lVar1 * 0x18 + 0x158) & 0xfffffffffffffffe) - 1;
    }
    if (sVar8 < uVar11 || sVar8 - uVar11 == 0) {
      pcVar12 = param_1 + lVar1 * 0x18 + 0x15c;
      if ((*(ulong *)(param_1 + lVar1 * 0x18 + 0x158) & 1) != 0) {
        pcVar12 = *(ctype **)(param_1 + lVar1 * 0x18 + 0x168);
      }
      pcVar13 = pcVar12;
      if (sVar8 != 0) goto LAB_01374c2c;
    }
    else {
      uVar15 = (ulong)((byte)cVar3 >> 1);
      if (((byte)cVar3 & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + lVar1 * 0x18 + 0x160);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar17,uVar11,sVar8 - uVar11,uVar15,0,uVar15,0);
      pcVar13 = param_1 + lVar1 * 0x18 + 0x15c;
      if (((byte)*pbVar17 & 1) != 0) {
        pcVar13 = *(ctype **)(param_1 + lVar1 * 0x18 + 0x168);
      }
LAB_01374c2c:
      pcVar10 = local_264;
      uVar11 = sVar8 - 1 & 0x3fffffffffffffff;
      if ((uVar11 < 7) || ((pcVar13 < local_264 + sVar8 * 4 && (pcVar10 < pcVar13 + sVar8 * 4)))) {
        pcVar12 = pcVar13;
      }
      else {
        uVar11 = uVar11 + 1;
        uVar14 = uVar11 & 0x7ffffffffffffff8;
        pcVar12 = pcVar13 + uVar14 * 4;
        pcVar10 = local_264 + uVar14 * 4;
        pcVar13 = pcVar13 + 0x10;
        uVar15 = uVar14;
        puVar16 = auStack_25c + 1;
        do {
          puVar5 = puVar16 + -1;
          uVar19 = puVar16[-2];
          uVar21 = puVar16[1];
          uVar20 = *puVar16;
          puVar16 = puVar16 + 4;
          uVar15 = uVar15 - 8;
          *(undefined8 *)(pcVar13 + -8) = *puVar5;
          *(undefined8 *)(pcVar13 + -0x10) = uVar19;
          *(undefined8 *)(pcVar13 + 8) = uVar21;
          *(undefined8 *)pcVar13 = uVar20;
          pcVar13 = pcVar13 + 0x20;
        } while (uVar15 != 0);
        if (uVar11 == uVar14) goto LAB_01374c84;
      }
      pcVar13 = pcVar12;
      do {
        pcVar9 = pcVar10 + 4;
        pcVar12 = pcVar13 + 4;
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar9;
        pcVar13 = pcVar12;
      } while (pcVar9 != local_264 + sVar8 * 4);
    }
LAB_01374c84:
    *(undefined4 *)pcVar12 = 0;
    if (((byte)*pbVar17 & 1) == 0) {
      *pbVar17 = SUB41((int)sVar8 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar1 * 0x18 + 0x160) = sVar8;
    }
    lVar18 = lVar18 + 1;
  } while (lVar18 != 0xc);
  local_2a0.tm_hour = 1;
  strftime_l(acStack_d4,100,"%p",&local_2a0,*(__locale_t *)param_1);
  local_2a8.__count = 0;
  local_2a8.__value.__wch = 0;
  local_2b0 = acStack_d4;
  p_Var7 = uselocale(*(__locale_t *)param_1);
                    /* try { // try from 01374d60 to 01374d73 has its CatchHandler @ 0137518c */
  sVar8 = mbsrtowcs((wchar_t *)local_264,&local_2b0,100,&local_2a8);
  if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01374d7c to 01374d83 has its CatchHandler @ 01375184 */
    uselocale(p_Var7);
  }
  if (sVar8 != 0xffffffffffffffff) {
    cVar3 = param_1[0x398];
    pbVar17 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + 0x398);
    uVar11 = 4;
    if (((byte)cVar3 & 1) != 0) {
      uVar11 = (*(ulong *)(param_1 + 0x398) & 0xfffffffffffffffe) - 1;
    }
    if (sVar8 < uVar11 || sVar8 - uVar11 == 0) {
      pcVar12 = param_1 + 0x39c;
      if ((*(ulong *)(param_1 + 0x398) & 1) != 0) {
        pcVar12 = *(ctype **)(param_1 + 0x3a8);
      }
      pcVar13 = pcVar12;
      if (sVar8 != 0) goto LAB_01374e08;
    }
    else {
      uVar15 = (ulong)((byte)cVar3 >> 1);
      if (((byte)cVar3 & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + 0x3a0);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar17,uVar11,sVar8 - uVar11,uVar15,0,uVar15,0);
      pcVar13 = param_1 + 0x39c;
      if (((byte)param_1[0x398] & 1) != 0) {
        pcVar13 = *(ctype **)(param_1 + 0x3a8);
      }
LAB_01374e08:
      pcVar10 = local_264;
      uVar11 = sVar8 - 1 & 0x3fffffffffffffff;
      if ((uVar11 < 7) || ((pcVar13 < pcVar10 + sVar8 * 4 && (pcVar10 < pcVar13 + sVar8 * 4)))) {
        pcVar12 = pcVar13;
      }
      else {
        uVar11 = uVar11 + 1;
        uVar14 = uVar11 & 0x7ffffffffffffff8;
        pcVar12 = pcVar13 + uVar14 * 4;
        pcVar10 = local_264 + uVar14 * 4;
        puVar16 = auStack_25c + 1;
        pcVar13 = pcVar13 + 0x10;
        uVar15 = uVar14;
        do {
          puVar5 = puVar16 + -1;
          uVar19 = puVar16[-2];
          uVar21 = puVar16[1];
          uVar20 = *puVar16;
          puVar16 = puVar16 + 4;
          uVar15 = uVar15 - 8;
          *(undefined8 *)(pcVar13 + -8) = *puVar5;
          *(undefined8 *)(pcVar13 + -0x10) = uVar19;
          *(undefined8 *)(pcVar13 + 8) = uVar21;
          *(undefined8 *)pcVar13 = uVar20;
          pcVar13 = pcVar13 + 0x20;
        } while (uVar15 != 0);
        if (uVar11 == uVar14) goto LAB_01374e58;
      }
      pcVar13 = pcVar12;
      do {
        pcVar9 = pcVar10 + 4;
        pcVar12 = pcVar13 + 4;
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
        pcVar10 = pcVar9;
        pcVar13 = pcVar12;
      } while (pcVar9 != local_264 + sVar8 * 4);
    }
LAB_01374e58:
    *(undefined4 *)pcVar12 = 0;
    if (((byte)*pbVar17 & 1) == 0) {
      *pbVar17 = SUB41((int)sVar8 << 1,0);
    }
    else {
      *(size_t *)(param_1 + 0x3a0) = sVar8;
    }
    local_2a0.tm_hour = 0xd;
    strftime_l(acStack_d4,100,"%p",&local_2a0,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value.__wch = 0;
    local_2b0 = acStack_d4;
    p_Var7 = uselocale(*(__locale_t *)param_1);
                    /* try { // try from 01374eb0 to 01374ec3 has its CatchHandler @ 01375188 */
    sVar8 = mbsrtowcs((wchar_t *)local_264,&local_2b0,100,&local_2a8);
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01374ecc to 01374ed3 has its CatchHandler @ 01375180 */
      uselocale(p_Var7);
    }
    if (sVar8 != 0xffffffffffffffff) {
      cVar3 = param_1[0x3b0];
      pbVar17 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(param_1 + 0x3b0);
      uVar11 = 4;
      if (((byte)cVar3 & 1) != 0) {
        uVar11 = (*(ulong *)(param_1 + 0x3b0) & 0xfffffffffffffffe) - 1;
      }
      if (sVar8 < uVar11 || sVar8 - uVar11 == 0) {
        pcVar12 = param_1 + 0x3b4;
        if ((*(ulong *)(param_1 + 0x3b0) & 1) != 0) {
          pcVar12 = *(ctype **)(param_1 + 0x3c0);
        }
        pcVar13 = pcVar12;
        if (sVar8 != 0) goto LAB_01374f58;
      }
      else {
        uVar15 = (ulong)((byte)cVar3 >> 1);
        if (((byte)cVar3 & 1) != 0) {
          uVar15 = *(ulong *)(param_1 + 0x3b8);
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar17,uVar11,sVar8 - uVar11,uVar15,0,uVar15,0);
        pcVar13 = param_1 + 0x3b4;
        if (((byte)param_1[0x3b0] & 1) != 0) {
          pcVar13 = *(ctype **)(param_1 + 0x3c0);
        }
LAB_01374f58:
        pcVar10 = local_264;
        uVar11 = sVar8 - 1 & 0x3fffffffffffffff;
        if ((uVar11 < 7) || ((pcVar13 < pcVar10 + sVar8 * 4 && (pcVar10 < pcVar13 + sVar8 * 4)))) {
          pcVar12 = pcVar13;
        }
        else {
          uVar11 = uVar11 + 1;
          uVar14 = uVar11 & 0x7ffffffffffffff8;
          pcVar12 = pcVar13 + uVar14 * 4;
          pcVar10 = local_264 + uVar14 * 4;
          puVar16 = auStack_25c + 1;
          pcVar13 = pcVar13 + 0x10;
          uVar15 = uVar14;
          do {
            puVar5 = puVar16 + -1;
            uVar19 = puVar16[-2];
            uVar21 = puVar16[1];
            uVar20 = *puVar16;
            puVar16 = puVar16 + 4;
            uVar15 = uVar15 - 8;
            *(undefined8 *)(pcVar13 + -8) = *puVar5;
            *(undefined8 *)(pcVar13 + -0x10) = uVar19;
            *(undefined8 *)(pcVar13 + 8) = uVar21;
            *(undefined8 *)pcVar13 = uVar20;
            pcVar13 = pcVar13 + 0x20;
          } while (uVar15 != 0);
          if (uVar11 == uVar14) goto LAB_01374fa8;
        }
        pcVar13 = pcVar12;
        do {
          pcVar9 = pcVar10 + 4;
          pcVar12 = pcVar13 + 4;
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar9;
          pcVar13 = pcVar12;
        } while (pcVar9 != local_264 + sVar8 * 4);
      }
LAB_01374fa8:
      *(undefined4 *)pcVar12 = 0;
      if (((byte)*pbVar17 & 1) == 0) {
        *pbVar17 = SUB41((int)sVar8 << 1,0);
      }
      else {
        *(size_t *)(param_1 + 0x3b8) = sVar8;
      }
      cVar6 = (char)param_1;
      __analyze(cVar6,(ctype *)0x63);
      if (((byte)param_1[0x3c8] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x3d8));
      }
      *(undefined8 *)(param_1 + 0x3d8) = local_2b8;
      *(undefined8 *)(param_1 + 0x3d0) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x3c8) = p_Var7;
      __analyze(cVar6,(ctype *)0x72);
      if (((byte)param_1[0x3e0] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x3f0));
      }
      *(undefined8 *)(param_1 + 0x3f0) = local_2b8;
      *(undefined8 *)(param_1 + 1000) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x3e0) = p_Var7;
      __analyze(cVar6,(ctype *)0x78);
      if (((byte)param_1[0x3f8] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x408));
      }
      *(undefined8 *)(param_1 + 0x408) = local_2b8;
      *(undefined8 *)(param_1 + 0x400) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x3f8) = p_Var7;
      __analyze(cVar6,(ctype *)0x58);
      if (((byte)param_1[0x410] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x420));
      }
      *(undefined8 *)(param_1 + 0x420) = local_2b8;
      *(undefined8 *)(param_1 + 0x418) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x410) = p_Var7;
      if (*(long *)(lVar4 + 0x28) == local_70) {
        return;
      }
      goto LAB_0137517c;
    }
  }
LAB_01375170:
  __throw_runtime_error("locale not supported");
LAB_0137517c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

