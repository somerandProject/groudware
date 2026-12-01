// rea decompile_all
// name: std::__ndk1::numpunct_byname<wchar_t>::__init
// address: 0x1371950
// body: available
// range: 0x1371950-0x1371a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1371a70 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::numpunct_byname<wchar_t>::__init(char const*) */

void __thiscall
std::__ndk1::numpunct_byname<wchar_t>::__init(numpunct_byname<wchar_t> *this,char *param_1)

{
  long lVar1;
  int iVar2;
  __locale_t __dataset;
  __locale_t __dataset_00;
  lconv *plVar3;
  undefined8 *puVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> abStack_88 [24];
  __locale_t local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  __locale_t local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = strcmp(param_1,"C");
  if (iVar2 != 0) {
    __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
    local_50 = __dataset;
    if (__dataset == (__locale_t)0x0) {
                    /* try { // try from 01371a30 to 01371a3b has its CatchHandler @ 01371aa4 */
      FUN_00f1c8c0(abStack_88,param_1);
                    /* try { // try from 01371a3c to 01371a4f has its CatchHandler @ 01371a8c */
      puVar4 = (undefined8 *)
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               insert(abStack_88,0,
                      "numpunct_byname<wchar_t>::numpunct_byname failed to construct for ");
      local_60 = puVar4[2];
      uStack_68 = puVar4[1];
      local_70 = (__locale_t)*puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 01371a68 to 01371a6f has its CatchHandler @ 01371a74 */
      FUN_0136ac40(&local_70);
      goto LAB_01371a70;
    }
                    /* try { // try from 013719b0 to 013719b3 has its CatchHandler @ 01371ac0 */
    __dataset_00 = uselocale(__dataset);
    local_70 = __dataset_00;
                    /* try { // try from 013719bc to 013719bf has its CatchHandler @ 01371ab0 */
    plVar3 = localeconv();
    if (__dataset_00 != (__locale_t)0x0) {
                    /* try { // try from 013719c8 to 013719cf has its CatchHandler @ 01371aa8 */
      uselocale(__dataset_00);
    }
                    /* try { // try from 013719d8 to 013719fb has its CatchHandler @ 01371ac0 */
    FUN_01371b98(this + 0x10,plVar3->decimal_point,__dataset);
    FUN_01371b98(this + 0x14,plVar3->thousands_sep,__dataset);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar3->grouping);
                    /* try { // try from 013719fc to 01371a03 has its CatchHandler @ 01371aac */
    freelocale(__dataset);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_01371a70:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

