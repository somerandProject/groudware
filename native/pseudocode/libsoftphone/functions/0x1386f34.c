// rea decompile_all
// name: std::__ndk1::promise<void>::~promise
// address: 0x1386f34
// body: available
// range: 0x1386f34-0x13870b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13870b4 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::promise<void>::~promise() */

void __thiscall std::__ndk1::promise<void>::~promise(promise<void> *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  __assoc_sub_state *p_Var4;
  undefined **local_88 [2];
  undefined8 local_78;
  undefined8 *puStack_70;
  exception_ptr aeStack_68 [8];
  ulong local_60 [2];
  void *local_50;
  undefined8 local_48;
  undefined8 *puStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)this;
  if (lVar3 != 0) {
    if ((*(byte *)(lVar3 + 0x70) & 1) == 0) {
      lVar3 = *(long *)(lVar3 + 0x10);
      local_60[0] = 0;
      exception_ptr::~exception_ptr((exception_ptr *)local_60);
      if ((lVar3 == 0) && (p_Var4 = *(__assoc_sub_state **)this, 0 < *(long *)(p_Var4 + 8))) {
        if (((DAT_014ae200 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_014ae200), iVar2 != 0)) {
          error_category::error_category((error_category *)&DAT_014ae1f8);
          DAT_014ae1f8 = &PTR__error_category_01403040;
          __cxa_atexit(error_category::~error_category,&DAT_014ae1f8,&PTR_LOOP_013a9710);
          __cxa_guard_release(&DAT_014ae200);
        }
        local_48 = 4;
        puStack_40 = &DAT_014ae1f8;
                    /* try { // try from 01386fb0 to 01386fbb has its CatchHandler @ 013870f0 */
        error_code::message((error_code *)&local_48);
                    /* try { // try from 01386fbc to 01386fc7 has its CatchHandler @ 013870d4 */
        logic_error::logic_error((logic_error *)local_88,(basic_string *)local_60);
        if ((local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        puStack_70 = puStack_40;
        local_78 = local_48;
        local_88[0] = &PTR__future_error_01402fb8;
        FUN_013870fc(aeStack_68,local_88);
                    /* try { // try from 01386ffc to 01387007 has its CatchHandler @ 013870b8 */
        __assoc_sub_state::set_exception(p_Var4,aeStack_68);
        exception_ptr::~exception_ptr(aeStack_68);
        domain_error::~domain_error((domain_error *)local_88);
      }
    }
    __shared_count::__release_shared(*(__shared_count **)this);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

