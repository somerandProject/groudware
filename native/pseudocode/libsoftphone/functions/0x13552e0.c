// rea decompile_all
// name: std::__ndk1::__num_put<char>::__widen_and_group_float
// address: 0x13552e0
// body: available
// range: 0x13552e0-0x13558ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13558a8 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_put<char>::__widen_and_group_float(char*, char*, char*, char*, char*&, char*&,
   std::__ndk1::locale const&) */

void std::__ndk1::__num_put<char>::__widen_and_group_float
               (char *param_1,char *param_2,char *param_3,char *param_4,char **param_5,
               char **param_6,locale *param_7)

{
  void *pvVar1;
  code *pcVar2;
  byte bVar3;
  long lVar4;
  char *pcVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  long *plVar15;
  byte *pbVar16;
  uint uVar17;
  long lVar18;
  code *pcVar19;
  uint uVar20;
  long lVar21;
  long *plVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined8 *local_90;
  code *local_88;
  void *local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_80 = (void *)0x0;
  lVar21 = *(long *)param_7;
  local_90 = &ctype<char>::id;
  local_88 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    __call_once((ulong *)&ctype<char>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar18 = *(long *)(lVar21 + 0x10);
  if (((long)DAT_014ad1d8 - 1U < (ulong)(*(long *)(lVar21 + 0x18) - lVar18 >> 3)) &&
     (plVar22 = *(long **)(lVar18 + ((long)DAT_014ad1d8 - 1U) * 8), plVar22 != (long *)0x0)) {
    local_80 = (void *)0x0;
    lVar21 = *(long *)param_7;
    local_90 = &numpunct<char>::id;
    local_88 = locale::id::__init;
    if (numpunct<char>::id != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      __call_once((ulong *)&numpunct<char>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
    }
    lVar18 = *(long *)(lVar21 + 0x10);
    if (((long)DAT_014ad228 - 1U < (ulong)(*(long *)(lVar21 + 0x18) - lVar18 >> 3)) &&
       (plVar15 = *(long **)(lVar18 + ((long)DAT_014ad228 - 1U) * 8), plVar15 != (long *)0x0)) {
      (**(code **)(*plVar15 + 0x28))(&local_90,plVar15);
      *param_6 = param_4;
      if ((*param_1 == '-') || (pbVar16 = (byte *)param_1, *param_1 == '+')) {
                    /* try { // try from 01355438 to 0135543f has its CatchHandler @ 013558c8 */
        cVar6 = (**(code **)(*plVar22 + 0x38))(plVar22);
        pcVar9 = *param_6;
        pbVar16 = (byte *)(param_1 + 1);
        *param_6 = pcVar9 + 1;
        *pcVar9 = cVar6;
      }
      lVar18 = (long)param_3 - (long)pbVar16;
      lVar21 = lVar18 + -2;
      if (((lVar18 < 2) || (*pbVar16 != 0x30)) || ((pbVar16[1] | 0x20) != 0x78)) {
        if (pbVar16 < param_3) {
          lVar21 = 0;
          pbVar23 = pbVar16 + lVar18;
          do {
            bVar3 = pbVar16[lVar21];
            if (((DAT_014ad180 & 1) == 0) &&
               (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 013555a8 to 013555bb has its CatchHandler @ 013558b0 */
              DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              __cxa_guard_release(&DAT_014ad180);
            }
                    /* try { // try from 01355580 to 01355587 has its CatchHandler @ 013558d4 */
            iVar8 = isdigit_l((uint)bVar3,DAT_014ad178);
            if (iVar8 == 0) {
              pbVar23 = pbVar16 + lVar21;
              break;
            }
            lVar21 = lVar21 + 1;
          } while (lVar18 != lVar21);
          goto LAB_013555f4;
        }
        pbVar24 = pbVar16;
      }
      else {
                    /* try { // try from 01355494 to 013554c3 has its CatchHandler @ 013558d0 */
        cVar6 = (**(code **)(*plVar22 + 0x38))(plVar22,0x30);
        pcVar9 = *param_6;
        *param_6 = pcVar9 + 1;
        *pcVar9 = cVar6;
        cVar6 = (**(code **)(*plVar22 + 0x38))(plVar22,pbVar16[1]);
        pcVar9 = *param_6;
        pbVar24 = pbVar16 + 2;
        *param_6 = pcVar9 + 1;
        *pcVar9 = cVar6;
        if (pbVar24 < param_3) {
          pbVar23 = pbVar24;
          do {
            bVar3 = *pbVar23;
            if (((DAT_014ad180 & 1) == 0) &&
               (iVar8 = __cxa_guard_acquire(&DAT_014ad180), iVar8 != 0)) {
                    /* try { // try from 01355530 to 01355543 has its CatchHandler @ 013558ac */
              DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
              __cxa_guard_release(&DAT_014ad180);
            }
                    /* try { // try from 01355508 to 0135550f has its CatchHandler @ 013558cc */
            iVar8 = isxdigit_l((uint)bVar3,DAT_014ad178);
            if (iVar8 == 0) goto LAB_013555ec;
            pbVar23 = pbVar23 + 1;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
          pbVar23 = pbVar16 + lVar18;
LAB_013555ec:
          pbVar16 = pbVar24;
LAB_013555f4:
          pbVar24 = pbVar23;
        }
        else {
          pbVar16 = pbVar24;
        }
      }
      pcVar19 = (code *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        pcVar19 = local_88;
      }
      if (pcVar19 == (code *)0x0) {
                    /* try { // try from 0135577c to 0135578b has its CatchHandler @ 013558d0 */
        (**(code **)(*plVar22 + 0x40))(plVar22,pbVar16,pbVar24,*param_6);
        *param_6 = *param_6 + ((long)pbVar24 - (long)pbVar16);
      }
      else {
        if ((pbVar16 != pbVar24) && (pbVar10 = pbVar24 + -1, pbVar23 = pbVar16, pbVar16 < pbVar10))
        {
          do {
            pbVar13 = pbVar23 + 1;
            bVar3 = *pbVar23;
            *pbVar23 = *pbVar10;
            pbVar11 = pbVar10 + -1;
            *pbVar10 = bVar3;
            pbVar10 = pbVar11;
            pbVar23 = pbVar13;
          } while (pbVar13 < pbVar11);
        }
                    /* try { // try from 01355654 to 0135565b has its CatchHandler @ 013558c4 */
        cVar6 = (**(code **)(*plVar15 + 0x20))(plVar15);
        if (pbVar16 < pbVar24) {
          pcVar19 = (code *)0x0;
          uVar20 = 0;
          lVar21 = (long)pbVar24 - (long)pbVar16;
          pbVar23 = pbVar16;
          do {
            pvVar1 = (void *)((ulong)&local_90 | 1);
            if (((ulong)local_90 & 1) != 0) {
              pvVar1 = local_80;
            }
            if ((byte)*(code *)((long)pvVar1 + (long)pcVar19) != 0 &&
                uVar20 == (byte)*(code *)((long)pvVar1 + (long)pcVar19)) {
              pcVar9 = *param_6;
              uVar20 = 0;
              *param_6 = pcVar9 + 1;
              *pcVar9 = cVar6;
              pcVar2 = (code *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                pcVar2 = local_88;
              }
              uVar17 = (uint)pcVar19;
              if (pcVar19 < pcVar2 + -1) {
                uVar17 = uVar17 + 1;
              }
              pcVar19 = (code *)(ulong)uVar17;
            }
                    /* try { // try from 013556e4 to 013556eb has its CatchHandler @ 013558dc */
            cVar7 = (**(code **)(*plVar22 + 0x38))(plVar22,*pbVar23);
            pcVar9 = *param_6;
            uVar20 = uVar20 + 1;
            pbVar23 = pbVar23 + 1;
            lVar21 = lVar21 + -1;
            *param_6 = pcVar9 + 1;
            *pcVar9 = cVar7;
          } while (lVar21 != 0);
        }
        if ((param_4 + ((long)pbVar16 - (long)param_1) != *param_6) &&
           (pcVar9 = *param_6 + -1, param_4 + ((long)pbVar16 - (long)param_1) < pcVar9)) {
          pcVar5 = param_4 + ((long)pbVar16 - (long)param_1);
          do {
            pcVar14 = pcVar5 + 1;
            cVar6 = *pcVar5;
            *pcVar5 = *pcVar9;
            pcVar12 = pcVar9 + -1;
            *pcVar9 = cVar6;
            pcVar9 = pcVar12;
            pcVar5 = pcVar14;
          } while (pcVar14 < pcVar12);
        }
      }
      if (pbVar24 < param_3) {
        lVar21 = (long)param_3 - (long)pbVar24;
        pbVar16 = pbVar24;
        do {
          pbVar24 = pbVar16 + 1;
          if (*pbVar16 == 0x2e) {
                    /* try { // try from 013557fc to 0135582b has its CatchHandler @ 013558d0 */
            cVar6 = (**(code **)(*plVar15 + 0x18))(plVar15);
            pcVar9 = *param_6;
            *param_6 = pcVar9 + 1;
            *pcVar9 = cVar6;
            goto LAB_01355810;
          }
                    /* try { // try from 013557c4 to 013557cb has its CatchHandler @ 013558d8 */
          cVar6 = (**(code **)(*plVar22 + 0x38))(plVar22);
          pcVar9 = *param_6;
          lVar21 = lVar21 + -1;
          *param_6 = pcVar9 + 1;
          *pcVar9 = cVar6;
          pbVar16 = pbVar24;
        } while (lVar21 != 0);
        pbVar24 = (byte *)param_3;
      }
LAB_01355810:
      (**(code **)(*plVar22 + 0x40))(plVar22,pbVar24,param_3,*param_6);
      pcVar9 = *param_6 + ((long)param_3 - (long)pbVar24);
      if (param_2 != param_3) {
        pcVar9 = param_4 + ((long)param_2 - (long)param_1);
      }
      *param_6 = *param_6 + ((long)param_3 - (long)pbVar24);
      *param_5 = pcVar9;
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_013558a8;
    }
  }
  FUN_01369ecc();
LAB_013558a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

