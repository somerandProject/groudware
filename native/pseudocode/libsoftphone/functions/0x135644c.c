// rea decompile_all
// name: std::__ndk1::__num_put<wchar_t>::__widen_and_group_int
// address: 0x135644c
// body: available
// range: 0x135644c-0x1356837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1356834 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_put<wchar_t>::__widen_and_group_int(char*, char*, char*, wchar_t*, wchar_t*&,
   wchar_t*&, std::__ndk1::locale const&) */

void std::__ndk1::__num_put<wchar_t>::__widen_and_group_int
               (char *param_1,char *param_2,char *param_3,wchar_t *param_4,wchar_t **param_5,
               wchar_t **param_6,locale *param_7)

{
  void *pvVar1;
  code *pcVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  wchar_t wVar6;
  wchar_t wVar7;
  wchar_t *pwVar8;
  char *pcVar9;
  char *pcVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  char *pcVar13;
  wchar_t *pwVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  uint uVar19;
  code *pcVar20;
  char *pcVar21;
  char *pcVar22;
  undefined8 *local_90;
  code *local_88;
  void *local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_80 = (void *)0x0;
  lVar16 = *(long *)param_7;
  local_90 = &ctype<wchar_t>::id;
  local_88 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    __call_once((ulong *)&ctype<wchar_t>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar3 = *(long *)(lVar16 + 0x10);
  if (((long)DAT_014ad1c8 - 1U < (ulong)(*(long *)(lVar16 + 0x18) - lVar3 >> 3)) &&
     (plVar17 = *(long **)(lVar3 + ((long)DAT_014ad1c8 - 1U) * 8), plVar17 != (long *)0x0)) {
    local_80 = (void *)0x0;
    local_90 = &numpunct<wchar_t>::id;
    local_88 = locale::id::__init;
    lVar16 = *(long *)param_7;
    if (numpunct<wchar_t>::id != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      __call_once((ulong *)&numpunct<wchar_t>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
    }
    lVar3 = *(long *)(lVar16 + 0x10);
    if (((long)DAT_014ad238 - 1U < (ulong)(*(long *)(lVar16 + 0x18) - lVar3 >> 3)) &&
       (plVar18 = *(long **)(lVar3 + ((long)DAT_014ad238 - 1U) * 8), plVar18 != (long *)0x0)) {
      (**(code **)(*plVar18 + 0x28))(&local_90,plVar18);
      pcVar20 = (code *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        pcVar20 = local_88;
      }
      if (pcVar20 == (code *)0x0) {
                    /* try { // try from 01356760 to 01356773 has its CatchHandler @ 01356838 */
        (**(code **)(*plVar17 + 0x60))(plVar17,param_1,param_3,param_4);
        *param_6 = param_4 + ((long)param_3 - (long)param_1);
      }
      else {
        *param_6 = param_4;
        if ((*param_1 == '-') || (pcVar21 = param_1, *param_1 == '+')) {
                    /* try { // try from 013565bc to 0135662f has its CatchHandler @ 01356840 */
          wVar6 = (**(code **)(*plVar17 + 0x58))(plVar17);
          pwVar8 = *param_6;
          pcVar21 = param_1 + 1;
          *pwVar8 = wVar6;
          *param_6 = pwVar8 + 1;
        }
        if (((1 < (long)param_3 - (long)pcVar21) && (*pcVar21 == '0')) &&
           ((byte)(pcVar21[1] | 0x20U) == 0x78)) {
          wVar6 = (**(code **)(*plVar17 + 0x58))(plVar17,0x30);
          pwVar8 = *param_6;
          *pwVar8 = wVar6;
          *param_6 = pwVar8 + 1;
          wVar6 = (**(code **)(*plVar17 + 0x58))(plVar17,pcVar21[1]);
          pcVar21 = pcVar21 + 2;
          pwVar8 = *param_6;
          *pwVar8 = wVar6;
          *param_6 = pwVar8 + 1;
        }
        if ((pcVar21 != param_3) && (pcVar9 = param_3 + -1, pcVar22 = pcVar21, pcVar21 < pcVar9)) {
          do {
            pcVar13 = pcVar22 + 1;
            cVar4 = *pcVar22;
            *pcVar22 = *pcVar9;
            pcVar10 = pcVar9 + -1;
            *pcVar9 = cVar4;
            pcVar9 = pcVar10;
            pcVar22 = pcVar13;
          } while (pcVar13 < pcVar10);
        }
                    /* try { // try from 01356694 to 0135669b has its CatchHandler @ 0135683c */
        wVar6 = (**(code **)(*plVar18 + 0x20))(plVar18);
        if (pcVar21 < param_3) {
          pcVar20 = (code *)0x0;
          uVar15 = 0;
          lVar16 = (long)param_3 - (long)pcVar21;
          pcVar22 = pcVar21;
          do {
            pvVar1 = (void *)((ulong)&local_90 | 1);
            if (((ulong)local_90 & 1) != 0) {
              pvVar1 = local_80;
            }
            if ((byte)*(code *)((long)pvVar1 + (long)pcVar20) != 0 &&
                uVar15 == (byte)*(code *)((long)pvVar1 + (long)pcVar20)) {
              pwVar8 = *param_6;
              uVar15 = 0;
              *pwVar8 = wVar6;
              *param_6 = pwVar8 + 1;
              pcVar2 = (code *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                pcVar2 = local_88;
              }
              uVar19 = (uint)pcVar20;
              if (pcVar20 < pcVar2 + -1) {
                uVar19 = uVar19 + 1;
              }
              pcVar20 = (code *)(ulong)uVar19;
            }
                    /* try { // try from 01356720 to 01356727 has its CatchHandler @ 01356844 */
            wVar7 = (**(code **)(*plVar17 + 0x58))(plVar17,*pcVar22);
            pwVar8 = *param_6;
            uVar15 = uVar15 + 1;
            pcVar22 = pcVar22 + 1;
            lVar16 = lVar16 + -1;
            *pwVar8 = wVar7;
            *param_6 = pwVar8 + 1;
          } while (lVar16 != 0);
          pwVar8 = pwVar8 + 1;
        }
        else {
          pwVar8 = *param_6;
        }
        if ((param_4 + ((long)pcVar21 - (long)param_1) != pwVar8) &&
           (param_4 + ((long)pcVar21 - (long)param_1) < pwVar8 + -1)) {
          pwVar11 = pwVar8 + -1;
          pwVar8 = param_4 + ((long)pcVar21 - (long)param_1);
          do {
            pwVar14 = pwVar8 + 1;
            wVar6 = *pwVar8;
            *pwVar8 = *pwVar11;
            pwVar12 = pwVar11 + -1;
            *pwVar11 = wVar6;
            pwVar11 = pwVar12;
            pwVar8 = pwVar14;
          } while (pwVar14 < pwVar12);
        }
      }
      pwVar8 = *param_6;
      if (param_2 != param_3) {
        pwVar8 = param_4 + ((long)param_2 - (long)param_1);
      }
      *param_5 = pwVar8;
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_01356834;
    }
  }
  FUN_01369ecc();
LAB_01356834:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

