// rea decompile_all
// name: std::__ndk1::time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::put
// address: 0x135bf54
// body: available
// range: 0x135bf54-0x135c20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x135c20c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::time_put<char, std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::put(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::ios_base&, char, tm const*, char const*, char const*) const */

long * __thiscall
std::__ndk1::time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
put(time_put<char,std::__ndk1::ostreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
   long *param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,undefined1 *param_6,
   undefined1 *param_7)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  long *plVar8;
  undefined1 *puVar9;
  long *plVar10;
  uint uVar11;
  __shared_count *local_98;
  undefined8 *local_90;
  code *pcStack_88;
  undefined8 local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  ios_base::getloc();
  local_80 = 0;
  local_90 = &ctype<char>::id;
  pcStack_88 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
                    /* try { // try from 0135bfe0 to 0135bff7 has its CatchHandler @ 0135c210 */
    __call_once((ulong *)&ctype<char>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  if (((long)DAT_014ad1d8 - 1U <
       (ulong)(*(long *)(local_98 + 0x18) - *(long *)(local_98 + 0x10) >> 3)) &&
     (plVar10 = *(long **)(*(long *)(local_98 + 0x10) + ((long)DAT_014ad1d8 - 1U) * 8),
     plVar10 != (long *)0x0)) {
    __shared_count::__release_shared(local_98);
LAB_0135c040:
    do {
      if (param_6 == param_7) goto LAB_0135c1c4;
      cVar2 = (**(code **)(*plVar10 + 0x48))(plVar10,*param_6,0);
      if (cVar2 != '%') {
        plVar8 = param_2;
        if (param_2 != (long *)0x0) {
          puVar9 = (undefined1 *)param_2[6];
          uVar6 = *param_6;
          if (puVar9 != (undefined1 *)param_2[7]) {
            param_6 = param_6 + 1;
            param_2[6] = (long)(puVar9 + 1);
            *puVar9 = uVar6;
            goto LAB_0135c040;
          }
          iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
          plVar8 = (long *)0x0;
          if (iVar5 != -1) {
            plVar8 = param_2;
          }
        }
        param_6 = param_6 + 1;
        param_2 = plVar8;
        goto LAB_0135c040;
      }
      puVar9 = param_6 + 1;
      if (puVar9 == param_7) {
        if (param_2 != (long *)0x0) {
          puVar7 = (undefined1 *)param_2[6];
          uVar6 = *param_6;
          if (puVar7 == (undefined1 *)param_2[7]) {
LAB_0135c1ac:
            iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
            plVar10 = (long *)0x0;
            if (iVar5 != -1) {
              plVar10 = param_2;
            }
            param_2 = plVar10;
          }
          else {
LAB_0135c150:
            param_2[6] = (long)(puVar7 + 1);
            *puVar7 = uVar6;
          }
        }
        goto LAB_0135c1c4;
      }
      uVar3 = (**(code **)(*plVar10 + 0x48))(plVar10,*puVar9,0);
      if (((uVar3 & 0xff) == 0x4f) || ((uVar3 & 0xff) == 0x45)) {
        puVar7 = param_6 + 2;
        if (puVar7 == param_7) {
          if (param_2 == (long *)0x0) goto LAB_0135c1c4;
          puVar7 = (undefined1 *)param_2[6];
          uVar6 = *param_6;
          if (puVar7 == (undefined1 *)param_2[7]) {
            iVar5 = (**(code **)(*param_2 + 0x68))(param_2);
            if (iVar5 == -1) {
              param_2 = (long *)0x0;
              goto LAB_0135c1c4;
            }
          }
          else {
            param_2[6] = (long)(puVar7 + 1);
            *puVar7 = uVar6;
          }
          puVar7 = (undefined1 *)param_2[6];
          uVar6 = *puVar9;
          if (puVar7 != (undefined1 *)param_2[7]) goto LAB_0135c150;
          goto LAB_0135c1ac;
        }
        uVar4 = (**(code **)(*plVar10 + 0x48))(plVar10,*puVar7,0);
        puVar9 = puVar7;
        uVar11 = uVar3;
        uVar3 = uVar4;
      }
      else {
        uVar11 = 0;
      }
      param_2 = (long *)(**(code **)(*(long *)this + 0x18))
                                  (this,param_2,param_3,param_4,param_5,uVar3,uVar11);
      param_6 = puVar9 + 1;
    } while( true );
  }
                    /* try { // try from 0135c208 to 0135c20b has its CatchHandler @ 0135c210 */
  FUN_01369ecc();
LAB_0135c20c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0135c1c4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_2;
  }
  goto LAB_0135c20c;
}

