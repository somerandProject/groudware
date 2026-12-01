// rea decompile_all
// name: std::__ndk1::moneypunct_byname<char,true>::init
// address: 0x1376d80
// body: available
// range: 0x1376d80-0x1376f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1376f6c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::moneypunct_byname<char, true>::init(char const*) */

void __thiscall
std::__ndk1::moneypunct_byname<char,true>::init(moneypunct_byname<char,true> *this,char *param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  uint uVar1;
  long lVar2;
  __locale_t __dataset;
  __locale_t __dataset_00;
  lconv *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_88 [24];
  __locale_t local_70;
  undefined8 uStack_68;
  void *local_60;
  __locale_t local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  local_50 = __dataset;
  if (__dataset == (__locale_t)0x0) {
                    /* try { // try from 01376f2c to 01376f37 has its CatchHandler @ 01376f9c */
    FUN_00f1c8c0(abStack_88,param_1);
                    /* try { // try from 01376f38 to 01376f4b has its CatchHandler @ 01376f88 */
    puVar5 = (undefined8 *)
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                       (abStack_88,0,"moneypunct_byname failed to construct for ");
    local_60 = (void *)puVar5[2];
    uStack_68 = puVar5[1];
    local_70 = (__locale_t)*puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
                    /* try { // try from 01376f64 to 01376f6b has its CatchHandler @ 01376f70 */
    FUN_0136ac40(&local_70);
  }
  else {
                    /* try { // try from 01376dc8 to 01376dcb has its CatchHandler @ 01376fd4 */
    __dataset_00 = uselocale(__dataset);
    local_70 = __dataset_00;
                    /* try { // try from 01376dd4 to 01376dd7 has its CatchHandler @ 01376fac */
    plVar3 = localeconv();
    if (__dataset_00 != (__locale_t)0x0) {
                    /* try { // try from 01376de0 to 01376de7 has its CatchHandler @ 01376fa0 */
      uselocale(__dataset_00);
    }
                    /* try { // try from 01376df0 to 01376ea3 has its CatchHandler @ 01376fd4 */
    uVar4 = FUN_013717c8(this + 0x10,plVar3->mon_decimal_point,__dataset);
    if ((uVar4 & 1) == 0) {
      this[0x10] = (moneypunct_byname<char,true>)0xff;
    }
    uVar4 = FUN_013717c8(this + 0x11,plVar3->mon_thousands_sep,__dataset);
    if ((uVar4 & 1) == 0) {
      this[0x11] = (moneypunct_byname<char,true>)0xff;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar3->mon_grouping);
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x30);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              (this_00,plVar3->int_curr_symbol);
    uVar1 = 0;
    if ((byte)plVar3->int_frac_digits != 0xff) {
      uVar1 = (uint)(byte)plVar3->int_frac_digits;
    }
    *(uint *)(this + 0x78) = uVar1;
    if (plVar3->int_p_sign_posn == '\0') {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x48),"()");
    }
    else {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x48),plVar3->positive_sign);
    }
    if (plVar3->int_n_sign_posn == '\0') {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x60),"()");
    }
    else {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x60),plVar3->negative_sign);
    }
                    /* try { // try from 01376ea4 to 01376eaf has its CatchHandler @ 01376fa8 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_70,(basic_string *)this_00);
                    /* try { // try from 01376ec0 to 01376ee7 has its CatchHandler @ 01376fbc */
    FUN_013768bc(this + 0x7c,&local_70,1,plVar3->int_p_cs_precedes,plVar3->int_p_sep_by_space,
                 plVar3->int_p_sign_posn);
    FUN_013768bc(this + 0x80,this_00,1,plVar3->int_n_cs_precedes,plVar3->int_n_sep_by_space,
                 plVar3->int_n_sign_posn);
    if (((ulong)local_70 & 1) != 0) {
      operator_delete(local_60);
    }
                    /* try { // try from 01376ef8 to 01376eff has its CatchHandler @ 01376fa4 */
    freelocale(__dataset);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

