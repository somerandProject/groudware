// rea decompile_all
// name: std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::do_put
// address: 0x1353af4
// body: available
// range: 0x1353af4-0x1353cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1353cc0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::num_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, bool) const */

long * __thiscall
std::__ndk1::num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_put(num_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
      long *param_2,long param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  code *pcVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  undefined1 *puVar9;
  __shared_count *local_78;
  undefined8 *local_70;
  code *local_68;
  undefined1 *local_60;
  undefined ***local_58;
  undefined8 **local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    param_2 = (long *)(**(code **)(*(long *)this + 0x30))(this,param_2,param_3,param_4,param_5 & 1);
  }
  else {
    ios_base::getloc();
    local_60 = (undefined1 *)0x0;
    local_70 = &numpunct<char>::id;
    local_68 = locale::id::__init;
    if (numpunct<char>::id != -1) {
      local_50 = &local_70;
      local_58 = (undefined ***)&local_50;
                    /* try { // try from 01353b88 to 01353b9f has its CatchHandler @ 01353cc4 */
      __call_once((ulong *)&numpunct<char>::id,&local_58,(_func_void_void_ptr *)&LAB_01379838);
    }
    if (((ulong)(*(long *)(local_78 + 0x18) - *(long *)(local_78 + 0x10) >> 3) <=
         (long)DAT_014ad228 - 1U) ||
       (plVar8 = *(long **)(*(long *)(local_78 + 0x10) + ((long)DAT_014ad228 - 1U) * 8),
       plVar8 == (long *)0x0)) {
                    /* try { // try from 01353cbc to 01353cbf has its CatchHandler @ 01353cc4 */
      FUN_01369ecc();
      goto LAB_01353cc0;
    }
    __shared_count::__release_shared(local_78);
    lVar1 = 0x30;
    if ((param_5 & 1) == 0) {
      lVar1 = 0x38;
    }
    (**(code **)(*plVar8 + lVar1))(&local_70,plVar8);
    bVar6 = ((ulong)local_70 & 1) == 0;
    pcVar2 = (code *)((ulong)local_70 >> 1 & 0x7f);
    if (!bVar6) {
      pcVar2 = local_68;
    }
    if (pcVar2 != (code *)0x0) {
      puVar9 = (undefined1 *)((ulong)&local_70 | 1);
      if (((ulong)local_70 & 1) != 0) {
        puVar9 = local_60;
      }
      do {
        if (param_2 != (long *)0x0) {
          puVar3 = (undefined1 *)param_2[6];
          uVar4 = *puVar9;
          if (puVar3 == (undefined1 *)param_2[7]) {
                    /* try { // try from 01353c70 to 01353c77 has its CatchHandler @ 01353cd8 */
            iVar7 = (**(code **)(*param_2 + 0x68))(param_2);
            plVar8 = (long *)0x0;
            if (iVar7 != -1) {
              plVar8 = param_2;
            }
            param_2 = plVar8;
          }
          else {
            param_2[6] = (long)(puVar3 + 1);
            *puVar3 = uVar4;
          }
        }
        puVar9 = puVar9 + 1;
        bVar6 = ((ulong)local_70 & 1) == 0;
        pcVar2 = (code *)((ulong)local_70 >> 1 & 0x7f);
        puVar3 = (undefined1 *)((ulong)&local_70 | 1);
        if (!bVar6) {
          pcVar2 = local_68;
          puVar3 = local_60;
        }
      } while (puVar9 != puVar3 + (long)pcVar2);
    }
    if (!bVar6) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return param_2;
  }
LAB_01353cc0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

