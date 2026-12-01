// rea decompile_all
// name: std::__ndk1::moneypunct_byname<wchar_t,true>::init
// address: 0x1377bc0
// body: available
// range: 0x1377bc0-0x137821f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x137821c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::moneypunct_byname<wchar_t, true>::init(char const*) */

void __thiscall
std::__ndk1::moneypunct_byname<wchar_t,true>::init
          (moneypunct_byname<wchar_t,true> *this,char *param_1)

{
  uint uVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar2;
  char cVar3;
  long lVar4;
  __locale_t *pp_Var5;
  __locale_t p_Var6;
  __locale_t p_Var7;
  lconv *plVar8;
  ulong uVar9;
  size_t sVar10;
  undefined8 *puVar11;
  moneypunct_byname<wchar_t,true> *pmVar12;
  moneypunct_byname<wchar_t,true> *pmVar13;
  moneypunct_byname<wchar_t,true> *pmVar14;
  moneypunct_byname<wchar_t,true> *pmVar15;
  ulong uVar16;
  __locale_t *pp_Var17;
  ulong uVar18;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this_00;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar19;
  __locale_t p_Var20;
  __locale_t p_Var21;
  char *local_220;
  mbstate_t mStack_218;
  __locale_t local_210 [2];
  void *local_200;
  __locale_t local_1f8;
  __locale_t local_1f0 [51];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  p_Var6 = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  local_1f8 = p_Var6;
  if (p_Var6 == (__locale_t)0x0) {
                    /* try { // try from 013781b8 to 013781c3 has its CatchHandler @ 01378250 */
    FUN_00f1c8c0(local_210,param_1);
                    /* try { // try from 013781c4 to 013781d7 has its CatchHandler @ 01378238 */
    puVar11 = (undefined8 *)
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                        ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)local_210,0,"moneypunct_byname failed to construct for ");
    local_1f0[2] = (__locale_t)puVar11[2];
    local_1f0[1] = (__locale_t)puVar11[1];
    local_1f0[0] = (__locale_t)*puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
                    /* try { // try from 013781f0 to 013781f7 has its CatchHandler @ 01378220 */
    FUN_0136ac40(local_1f0);
LAB_013781f8:
                    /* try { // try from 013781f8 to 01378203 has its CatchHandler @ 013782a4 */
    __throw_runtime_error("locale not supported");
LAB_01378204:
                    /* try { // try from 01378204 to 0137821b has its CatchHandler @ 013782ac */
    __throw_runtime_error("locale not supported");
  }
  else {
                    /* try { // try from 01377c0c to 01377c0f has its CatchHandler @ 013782a8 */
    p_Var7 = uselocale(p_Var6);
    local_1f0[0] = p_Var7;
                    /* try { // try from 01377c18 to 01377c1b has its CatchHandler @ 0137827c */
    plVar8 = localeconv();
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01377c24 to 01377c2b has its CatchHandler @ 01378264 */
      uselocale(p_Var7);
    }
                    /* try { // try from 01377c34 to 01377c77 has its CatchHandler @ 013782a8 */
    uVar9 = FUN_01371b98(this + 0x10,plVar8->mon_decimal_point,p_Var6);
    if ((uVar9 & 1) == 0) {
      *(undefined4 *)(this + 0x10) = 0xffffffff;
    }
    uVar9 = FUN_01371b98(this + 0x14,plVar8->mon_thousands_sep,p_Var6);
    if ((uVar9 & 1) == 0) {
      *(undefined4 *)(this + 0x14) = 0xffffffff;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar8->mon_grouping);
    local_220 = plVar8->int_curr_symbol;
    mStack_218.__count = 0;
    mStack_218.__value.__wch = 0;
                    /* try { // try from 01377c80 to 01377c87 has its CatchHandler @ 013782a4 */
    p_Var7 = uselocale(p_Var6);
                    /* try { // try from 01377c90 to 01377ca3 has its CatchHandler @ 0137826c */
    local_210[0] = p_Var7;
    sVar10 = mbsrtowcs((wchar_t *)local_1f0,&local_220,100,&mStack_218);
    if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01377cac to 01377cb3 has its CatchHandler @ 01378260 */
      uselocale(p_Var7);
    }
    if (sVar10 == 0xffffffffffffffff) goto LAB_013781f8;
    this_00 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(this + 0x30);
    bVar2 = *this_00;
    uVar9 = 4;
    if (((byte)bVar2 & 1) != 0) {
      uVar9 = (*(ulong *)this_00 & 0xfffffffffffffffe) - 1;
    }
    if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
      pmVar14 = this + 0x34;
      if ((*(ulong *)this_00 & 1) != 0) {
        pmVar14 = *(moneypunct_byname<wchar_t,true> **)(this + 0x40);
      }
      pmVar15 = pmVar14;
      if (sVar10 != 0) goto LAB_01377d38;
    }
    else {
      uVar18 = (ulong)((byte)bVar2 >> 1);
      if (((byte)bVar2 & 1) != 0) {
        uVar18 = *(ulong *)(this + 0x38);
      }
                    /* try { // try from 01377cf4 to 01377dcb has its CatchHandler @ 013782ac */
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(this_00,uVar9,sVar10 - uVar9,uVar18,0,uVar18,0);
      pmVar15 = this + 0x34;
      if (((byte)this[0x30] & 1) != 0) {
        pmVar15 = *(moneypunct_byname<wchar_t,true> **)(this + 0x40);
      }
LAB_01377d38:
      pmVar13 = (moneypunct_byname<wchar_t,true> *)local_1f0;
      uVar9 = sVar10 - 1 & 0x3fffffffffffffff;
      if ((uVar9 < 7) || ((pmVar15 < pmVar13 + sVar10 * 4 && (pmVar13 < pmVar15 + sVar10 * 4)))) {
        pmVar14 = pmVar15;
      }
      else {
        uVar9 = uVar9 + 1;
        uVar16 = uVar9 & 0x7ffffffffffffff8;
        pmVar14 = pmVar15 + uVar16 * 4;
        pmVar13 = (moneypunct_byname<wchar_t,true> *)((long)local_1f0 + uVar16 * 4);
        pp_Var17 = local_1f0 + 2;
        pmVar15 = pmVar15 + 0x10;
        uVar18 = uVar16;
        do {
          pp_Var5 = pp_Var17 + -1;
          p_Var7 = pp_Var17[-2];
          p_Var21 = pp_Var17[1];
          p_Var20 = *pp_Var17;
          pp_Var17 = pp_Var17 + 4;
          uVar18 = uVar18 - 8;
          *(__locale_t *)(pmVar15 + -8) = *pp_Var5;
          *(__locale_t *)(pmVar15 + -0x10) = p_Var7;
          *(__locale_t *)(pmVar15 + 8) = p_Var21;
          *(__locale_t *)pmVar15 = p_Var20;
          pmVar15 = pmVar15 + 0x20;
        } while (uVar18 != 0);
        if (uVar9 == uVar16) goto LAB_01377d88;
      }
      pmVar15 = pmVar14;
      do {
        pmVar12 = pmVar13 + 4;
        pmVar14 = pmVar15 + 4;
        *(undefined4 *)pmVar15 = *(undefined4 *)pmVar13;
        pmVar13 = pmVar12;
        pmVar15 = pmVar14;
      } while (pmVar12 != (moneypunct_byname<wchar_t,true> *)((long)local_1f0 + sVar10 * 4));
    }
LAB_01377d88:
    *(undefined4 *)pmVar14 = 0;
    if (((byte)*this_00 & 1) == 0) {
      *this_00 = SUB41((int)sVar10 << 1,0);
    }
    else {
      *(size_t *)(this + 0x38) = sVar10;
    }
    uVar1 = 0;
    if ((byte)plVar8->int_frac_digits != 0xff) {
      uVar1 = (uint)(byte)plVar8->int_frac_digits;
    }
    *(uint *)(this + 0x78) = uVar1;
    if (plVar8->int_p_sign_posn != '\0') {
      local_220 = plVar8->positive_sign;
      mStack_218.__count = 0;
      mStack_218.__value.__wch = 0;
      p_Var7 = uselocale(p_Var6);
                    /* try { // try from 01377dd4 to 01377de7 has its CatchHandler @ 0137825c */
      local_210[0] = p_Var7;
      sVar10 = mbsrtowcs((wchar_t *)local_1f0,&local_220,100,&mStack_218);
      if (p_Var7 != (__locale_t)0x0) {
                    /* try { // try from 01377df0 to 01377df7 has its CatchHandler @ 0137824c */
        uselocale(p_Var7);
      }
      if (sVar10 != 0xffffffffffffffff) {
        pbVar19 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   *)(this + 0x48);
        bVar2 = *pbVar19;
        uVar9 = 4;
        if (((byte)bVar2 & 1) != 0) {
          uVar9 = (*(ulong *)pbVar19 & 0xfffffffffffffffe) - 1;
        }
        if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
          pmVar14 = this + 0x4c;
          if ((*(ulong *)pbVar19 & 1) != 0) {
            pmVar14 = *(moneypunct_byname<wchar_t,true> **)(this + 0x58);
          }
          pmVar15 = pmVar14;
          if (sVar10 != 0) goto LAB_01377f3c;
        }
        else {
          uVar18 = (ulong)((byte)bVar2 >> 1);
          if (((byte)bVar2 & 1) != 0) {
            uVar18 = *(ulong *)(this + 0x50);
          }
                    /* try { // try from 01377e38 to 01377e8b has its CatchHandler @ 013782ac */
          basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
          __grow_by(pbVar19,uVar9,sVar10 - uVar9,uVar18,0,uVar18,0);
          pmVar15 = this + 0x4c;
          if (((byte)this[0x48] & 1) != 0) {
            pmVar15 = *(moneypunct_byname<wchar_t,true> **)(this + 0x58);
          }
LAB_01377f3c:
          pmVar13 = (moneypunct_byname<wchar_t,true> *)local_1f0;
          uVar9 = sVar10 - 1 & 0x3fffffffffffffff;
          if ((uVar9 < 7) || ((pmVar15 < pmVar13 + sVar10 * 4 && (pmVar13 < pmVar15 + sVar10 * 4))))
          {
            pmVar14 = pmVar15;
          }
          else {
            uVar9 = uVar9 + 1;
            uVar16 = uVar9 & 0x7ffffffffffffff8;
            pmVar14 = pmVar15 + uVar16 * 4;
            pmVar13 = (moneypunct_byname<wchar_t,true> *)((long)local_1f0 + uVar16 * 4);
            pp_Var17 = local_1f0 + 2;
            pmVar15 = pmVar15 + 0x10;
            uVar18 = uVar16;
            do {
              pp_Var5 = pp_Var17 + -1;
              p_Var7 = pp_Var17[-2];
              p_Var21 = pp_Var17[1];
              p_Var20 = *pp_Var17;
              pp_Var17 = pp_Var17 + 4;
              uVar18 = uVar18 - 8;
              *(__locale_t *)(pmVar15 + -8) = *pp_Var5;
              *(__locale_t *)(pmVar15 + -0x10) = p_Var7;
              *(__locale_t *)(pmVar15 + 8) = p_Var21;
              *(__locale_t *)pmVar15 = p_Var20;
              pmVar15 = pmVar15 + 0x20;
            } while (uVar18 != 0);
            if (uVar9 == uVar16) goto LAB_01377f8c;
          }
          pmVar15 = pmVar14;
          do {
            pmVar12 = pmVar13 + 4;
            pmVar14 = pmVar15 + 4;
            *(undefined4 *)pmVar15 = *(undefined4 *)pmVar13;
            pmVar13 = pmVar12;
            pmVar15 = pmVar14;
          } while (pmVar12 != (moneypunct_byname<wchar_t,true> *)((long)local_1f0 + sVar10 * 4));
        }
LAB_01377f8c:
        *(undefined4 *)pmVar14 = 0;
        if (((byte)*pbVar19 & 1) == 0) {
          *pbVar19 = SUB41((int)sVar10 << 1,0);
          cVar3 = plVar8->int_n_sign_posn;
        }
        else {
          *(size_t *)(this + 0x50) = sVar10;
          cVar3 = plVar8->int_n_sign_posn;
        }
        goto joined_r0x01377fa4;
      }
      goto LAB_01378204;
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::assign
              ((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)(this + 0x48),L"()");
    cVar3 = plVar8->int_n_sign_posn;
joined_r0x01377fa4:
    if (cVar3 == '\0') {
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      assign((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)(this + 0x60),L"()");
LAB_01378050:
                    /* try { // try from 01378050 to 0137805b has its CatchHandler @ 01378268 */
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *)local_210,(basic_string *)this_00);
                    /* try { // try from 0137806c to 01378093 has its CatchHandler @ 0137828c */
      FUN_013776e8(this + 0x7c,local_210,1,plVar8->int_p_cs_precedes,plVar8->int_p_sep_by_space,
                   plVar8->int_p_sign_posn);
      FUN_013776e8(this + 0x80,this_00,1,plVar8->int_n_cs_precedes,plVar8->int_n_sep_by_space,
                   plVar8->int_n_sign_posn);
      if (((ulong)local_210[0] & 1) != 0) {
        operator_delete(local_200);
      }
      if (local_1f8 != (__locale_t)0x0) {
                    /* try { // try from 013780ac to 013780af has its CatchHandler @ 01378254 */
        freelocale(local_1f8);
      }
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
      goto LAB_0137821c;
    }
    local_220 = plVar8->negative_sign;
    mStack_218.__count = 0;
    mStack_218.__value.__wch = 0;
    p_Var6 = uselocale(p_Var6);
                    /* try { // try from 01377e94 to 01377ea7 has its CatchHandler @ 01378258 */
    local_210[0] = p_Var6;
    sVar10 = mbsrtowcs((wchar_t *)local_1f0,&local_220,100,&mStack_218);
    if (p_Var6 != (__locale_t)0x0) {
                    /* try { // try from 01377eb0 to 01377eb7 has its CatchHandler @ 01378248 */
      uselocale(p_Var6);
    }
    if (sVar10 != 0xffffffffffffffff) {
      pbVar19 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(this + 0x60);
      bVar2 = *pbVar19;
      uVar9 = 4;
      if (((byte)bVar2 & 1) != 0) {
        uVar9 = (*(ulong *)pbVar19 & 0xfffffffffffffffe) - 1;
      }
      if (sVar10 < uVar9 || sVar10 - uVar9 == 0) {
        pmVar14 = this + 100;
        if ((*(ulong *)pbVar19 & 1) != 0) {
          pmVar14 = *(moneypunct_byname<wchar_t,true> **)(this + 0x70);
        }
        pmVar15 = pmVar14;
        if (sVar10 != 0) goto LAB_01377fe4;
      }
      else {
        uVar18 = (ulong)((byte)bVar2 >> 1);
        if (((byte)bVar2 & 1) != 0) {
          uVar18 = *(ulong *)(this + 0x68);
        }
                    /* try { // try from 01377ef8 to 01377fc7 has its CatchHandler @ 013782ac */
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar19,uVar9,sVar10 - uVar9,uVar18,0,uVar18,0);
        pmVar15 = this + 100;
        if (((byte)this[0x60] & 1) != 0) {
          pmVar15 = *(moneypunct_byname<wchar_t,true> **)(this + 0x70);
        }
LAB_01377fe4:
        pmVar13 = (moneypunct_byname<wchar_t,true> *)local_1f0;
        uVar9 = sVar10 - 1 & 0x3fffffffffffffff;
        if ((uVar9 < 7) || ((pmVar15 < pmVar13 + sVar10 * 4 && (pmVar13 < pmVar15 + sVar10 * 4)))) {
          pmVar14 = pmVar15;
        }
        else {
          uVar9 = uVar9 + 1;
          uVar16 = uVar9 & 0x7ffffffffffffff8;
          pmVar14 = pmVar15 + uVar16 * 4;
          pmVar13 = (moneypunct_byname<wchar_t,true> *)((long)local_1f0 + uVar16 * 4);
          pp_Var17 = local_1f0 + 2;
          pmVar15 = pmVar15 + 0x10;
          uVar18 = uVar16;
          do {
            pp_Var5 = pp_Var17 + -1;
            p_Var6 = pp_Var17[-2];
            p_Var20 = pp_Var17[1];
            p_Var7 = *pp_Var17;
            pp_Var17 = pp_Var17 + 4;
            uVar18 = uVar18 - 8;
            *(__locale_t *)(pmVar15 + -8) = *pp_Var5;
            *(__locale_t *)(pmVar15 + -0x10) = p_Var6;
            *(__locale_t *)(pmVar15 + 8) = p_Var20;
            *(__locale_t *)pmVar15 = p_Var7;
            pmVar15 = pmVar15 + 0x20;
          } while (uVar18 != 0);
          if (uVar9 == uVar16) goto LAB_01378034;
        }
        pmVar15 = pmVar14;
        do {
          pmVar12 = pmVar13 + 4;
          pmVar14 = pmVar15 + 4;
          *(undefined4 *)pmVar15 = *(undefined4 *)pmVar13;
          pmVar13 = pmVar12;
          pmVar15 = pmVar14;
        } while (pmVar12 != (moneypunct_byname<wchar_t,true> *)((long)local_1f0 + sVar10 * 4));
      }
LAB_01378034:
      *(undefined4 *)pmVar14 = 0;
      if (((byte)*pbVar19 & 1) == 0) {
        *pbVar19 = SUB41((int)sVar10 << 1,0);
      }
      else {
        *(size_t *)(this + 0x68) = sVar10;
      }
      goto LAB_01378050;
    }
  }
  __throw_runtime_error("locale not supported");
LAB_0137821c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

