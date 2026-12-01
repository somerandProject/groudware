// rea decompile_all
// name: std::__ndk1::__num_put<wchar_t>::__widen_and_group_float
// address: 0x1357604
// body: available
// range: 0x1357604-0x1357bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1357bd0 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_put<wchar_t>::__widen_and_group_float(char*, char*, char*, wchar_t*,
   wchar_t*&, wchar_t*&, std::__ndk1::locale const&) */

void std::__ndk1::__num_put<wchar_t>::__widen_and_group_float
               (char *param_1,char *param_2,char *param_3,wchar_t *param_4,wchar_t **param_5,
               wchar_t **param_6,locale *param_7)

{
  void *pvVar1;
  code *pcVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  wchar_t *pwVar6;
  wchar_t wVar7;
  int iVar8;
  wchar_t wVar9;
  wchar_t *pwVar10;
  byte *pbVar11;
  byte *pbVar12;
  wchar_t *pwVar13;
  wchar_t *pwVar14;
  byte *pbVar15;
  wchar_t *pwVar16;
  long *plVar17;
  byte *pbVar18;
  uint uVar19;
  long lVar20;
  code *pcVar21;
  uint uVar22;
  long lVar23;
  long *plVar24;
  byte *pbVar25;
  byte *pbVar26;
  undefined8 *local_90;
  code *local_88;
  void *local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_80 = (void *)0x0;
  lVar23 = *(long *)param_7;
  local_90 = &ctype<wchar_t>::id;
  local_88 = locale::id::__init;
  if (ctype<wchar_t>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    __call_once((ulong *)&ctype<wchar_t>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar20 = *(long *)(lVar23 + 0x10);
  if (((long)DAT_014ad1c8 - 1U < (ulong)(*(long *)(lVar23 + 0x18) - lVar20 >> 3)) &&
     (plVar24 = *(long **)(lVar20 + ((long)DAT_014ad1c8 - 1U) * 8), plVar24 != (long *)0x0)) {
    local_80 = (void *)0x0;
    lVar23 = *(long *)param_7;
    local_90 = &numpunct<wchar_t>::id;
    local_88 = locale::id::__init;
    if (numpunct<wchar_t>::id != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      __call_once((ulong *)&numpunct<wchar_t>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
    }
    lVar20 = *(long *)(lVar23 + 0x10);
    if (((long)DAT_014ad238 - 1U < (ulong)(*(long *)(lVar23 + 0x18) - lVar20 >> 3)) &&
       (plVar17 = *(long **)(lVar20 + ((long)DAT_014ad238 - 1U) * 8), plVar17 != (long *)0x0)) {
      (**(code **)(*plVar17 + 0x28))(&local_90,plVar17);
      *param_6 = param_4;
      if ((*param_1 == '-') || (pbVar18 = (byte *)param_1, *param_1 == '+')) {
                    /* try { // try from 01357760 to 01357767 has its CatchHandler @ 01357bf0 */
        wVar7 = (**(code **)(*plVar24 + 0x58))(plVar24);
        pwVar10 = *param_6;
        pbVar18 = (byte *)(param_1 + 1);
        *pwVar10 = wVar7;
        *param_6 = pwVar10 + 1;
      }
      lVar20 = (long)param_3 - (long)pbVar18;
      lVar23 = lVar20 + -2;
      if (((lVar20 < 2) || (*pbVar18 != 0x30)) || ((pbVar18[1] | 0x20) != 0x78)) {
        if (pbVar18 < param_3) {
          lVar23 = 0;
          do {
            bVar3 = pbVar18[lVar23];
            if (((DAT_014ad180 & 1) == 0) &&
               (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 013578d0 to 013578e3 has its CatchHandler @ 01357bd8 */
              DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              __cxa_guard_release(&DAT_014ad180);
            }
                    /* try { // try from 013578a8 to 013578af has its CatchHandler @ 01357bfc */
            iVar8 = isdigit_l((uint)bVar3,DAT_014ad178);
            lVar5 = lVar23;
          } while ((iVar8 != 0) && (lVar23 = lVar23 + 1, lVar5 = lVar20, lVar20 != lVar23));
          pbVar25 = pbVar18 + lVar5;
          goto LAB_01357904;
        }
        pbVar26 = pbVar18;
      }
      else {
                    /* try { // try from 013577b4 to 013577df has its CatchHandler @ 01357bf8 */
        wVar7 = (**(code **)(*plVar24 + 0x58))(plVar24,0x30);
        pwVar10 = *param_6;
        *pwVar10 = wVar7;
        *param_6 = pwVar10 + 1;
        wVar7 = (**(code **)(*plVar24 + 0x58))(plVar24,pbVar18[1]);
        pwVar10 = *param_6;
        pbVar26 = pbVar18 + 2;
        *pwVar10 = wVar7;
        *param_6 = pwVar10 + 1;
        if (pbVar26 < param_3) {
          pbVar25 = pbVar26;
          do {
            bVar3 = *pbVar25;
            if (((DAT_014ad180 & 1) == 0) &&
               (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 01357854 to 01357863 has its CatchHandler @ 01357bd4 */
              DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              __cxa_guard_release(&DAT_014ad180);
            }
                    /* try { // try from 0135782c to 01357833 has its CatchHandler @ 01357bf4 */
            iVar8 = isxdigit_l((uint)bVar3,DAT_014ad178);
            if (iVar8 == 0) goto LAB_01357bc0;
            pbVar25 = pbVar25 + 1;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
          pbVar25 = pbVar18 + lVar20;
LAB_01357bc0:
          pbVar18 = pbVar26;
LAB_01357904:
          pbVar26 = pbVar25;
        }
        else {
          pbVar18 = pbVar26;
        }
      }
      pcVar21 = (code *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        pcVar21 = local_88;
      }
      if (pcVar21 == (code *)0x0) {
                    /* try { // try from 01357a3c to 01357a4b has its CatchHandler @ 01357bf8 */
        (**(code **)(*plVar24 + 0x60))(plVar24,pbVar18,pbVar26,*param_6);
        pwVar10 = *param_6 + ((long)pbVar26 - (long)pbVar18);
        *param_6 = pwVar10;
      }
      else {
        if ((pbVar18 != pbVar26) && (pbVar11 = pbVar26 + -1, pbVar25 = pbVar18, pbVar18 < pbVar11))
        {
          do {
            pbVar15 = pbVar25 + 1;
            bVar3 = *pbVar25;
            *pbVar25 = *pbVar11;
            pbVar12 = pbVar11 + -1;
            *pbVar11 = bVar3;
            pbVar11 = pbVar12;
            pbVar25 = pbVar15;
          } while (pbVar15 < pbVar12);
        }
                    /* try { // try from 01357964 to 0135796b has its CatchHandler @ 01357bec */
        wVar7 = (**(code **)(*plVar17 + 0x20))(plVar17);
        if (pbVar18 < pbVar26) {
          pcVar21 = (code *)0x0;
          uVar22 = 0;
          lVar23 = (long)pbVar26 - (long)pbVar18;
          pbVar25 = pbVar18;
          do {
            pvVar1 = (void *)((ulong)&local_90 | 1);
            if (((ulong)local_90 & 1) != 0) {
              pvVar1 = local_80;
            }
            if ((byte)*(code *)((long)pvVar1 + (long)pcVar21) != 0 &&
                uVar22 == (byte)*(code *)((long)pvVar1 + (long)pcVar21)) {
              pwVar10 = *param_6;
              uVar22 = 0;
              *pwVar10 = wVar7;
              *param_6 = pwVar10 + 1;
              pcVar2 = (code *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                pcVar2 = local_88;
              }
              uVar19 = (uint)pcVar21;
              if (pcVar21 < pcVar2 + -1) {
                uVar19 = uVar19 + 1;
              }
              pcVar21 = (code *)(ulong)uVar19;
            }
                    /* try { // try from 013579f8 to 013579ff has its CatchHandler @ 01357c04 */
            wVar9 = (**(code **)(*plVar24 + 0x58))(plVar24,*pbVar25);
            pwVar10 = *param_6;
            uVar22 = uVar22 + 1;
            pbVar25 = pbVar25 + 1;
            lVar23 = lVar23 + -1;
            *pwVar10 = wVar9;
            *param_6 = pwVar10 + 1;
          } while (lVar23 != 0);
          pwVar10 = pwVar10 + 1;
        }
        else {
          pwVar10 = *param_6;
        }
        if ((param_4 + ((long)pbVar18 - (long)param_1) != pwVar10) &&
           (param_4 + ((long)pbVar18 - (long)param_1) < pwVar10 + -1)) {
          pwVar13 = pwVar10 + -1;
          pwVar6 = param_4 + ((long)pbVar18 - (long)param_1);
          do {
            pwVar16 = pwVar6 + 1;
            wVar7 = *pwVar6;
            *pwVar6 = *pwVar13;
            pwVar14 = pwVar13 + -1;
            *pwVar13 = wVar7;
            pwVar13 = pwVar14;
            pwVar6 = pwVar16;
          } while (pwVar16 < pwVar14);
        }
      }
      if (pbVar26 < param_3) {
        lVar23 = (long)param_3 - (long)pbVar26;
        pbVar18 = pbVar26;
        do {
          pbVar26 = pbVar18 + 1;
          if (*pbVar18 == 0x2e) {
                    /* try { // try from 01357b10 to 01357b37 has its CatchHandler @ 01357bf8 */
            wVar7 = (**(code **)(*plVar17 + 0x18))(plVar17);
            pwVar10 = *param_6 + 1;
            **param_6 = wVar7;
            *param_6 = pwVar10;
            goto LAB_01357b20;
          }
                    /* try { // try from 01357ad4 to 01357adb has its CatchHandler @ 01357c00 */
          wVar7 = (**(code **)(*plVar24 + 0x58))(plVar24);
          pwVar10 = *param_6;
          lVar23 = lVar23 + -1;
          *pwVar10 = wVar7;
          *param_6 = pwVar10 + 1;
          pbVar18 = pbVar26;
        } while (lVar23 != 0);
        pwVar10 = pwVar10 + 1;
        pbVar26 = (byte *)param_3;
      }
LAB_01357b20:
      (**(code **)(*plVar24 + 0x60))(plVar24,pbVar26,param_3,pwVar10);
      pwVar10 = *param_6 + ((long)param_3 - (long)pbVar26);
      if (param_2 != param_3) {
        pwVar10 = param_4 + ((long)param_2 - (long)param_1);
      }
      *param_6 = *param_6 + ((long)param_3 - (long)pbVar26);
      *param_5 = pwVar10;
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_01357bd0;
    }
  }
  FUN_01369ecc();
LAB_01357bd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

