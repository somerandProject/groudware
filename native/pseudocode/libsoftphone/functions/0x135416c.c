// rea decompile_all
// name: std::__ndk1::__num_put<char>::__widen_and_group_int
// address: 0x135416c
// body: available
// range: 0x135416c-0x1354563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1354560 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__ndk1::__num_put<char>::__widen_and_group_int(char*, char*, char*, char*, char*&, char*&,
   std::__ndk1::locale const&) */

void std::__ndk1::__num_put<char>::__widen_and_group_int
               (char *param_1,char *param_2,char *param_3,char *param_4,char **param_5,
               char **param_6,locale *param_7)

{
  void *pvVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  uint uVar15;
  code *pcVar16;
  char *local_a8;
  undefined8 *local_90;
  code *local_88;
  void *local_80;
  undefined8 ***local_78;
  undefined8 **local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_80 = (void *)0x0;
  lVar12 = *(long *)param_7;
  local_90 = &ctype<char>::id;
  local_88 = locale::id::__init;
  if (ctype<char>::id != -1) {
    local_70 = &local_90;
    local_78 = &local_70;
    __call_once((ulong *)&ctype<char>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
  }
  lVar3 = *(long *)(lVar12 + 0x10);
  if (((long)DAT_014ad1d8 - 1U < (ulong)(*(long *)(lVar12 + 0x18) - lVar3 >> 3)) &&
     (plVar13 = *(long **)(lVar3 + ((long)DAT_014ad1d8 - 1U) * 8), plVar13 != (long *)0x0)) {
    local_80 = (void *)0x0;
    local_90 = &numpunct<char>::id;
    local_88 = locale::id::__init;
    lVar12 = *(long *)param_7;
    if (numpunct<char>::id != -1) {
      local_70 = &local_90;
      local_78 = &local_70;
      __call_once((ulong *)&numpunct<char>::id,&local_78,(_func_void_void_ptr *)&LAB_01379838);
    }
    lVar3 = *(long *)(lVar12 + 0x10);
    if (((long)DAT_014ad228 - 1U < (ulong)(*(long *)(lVar12 + 0x18) - lVar3 >> 3)) &&
       (plVar14 = *(long **)(lVar3 + ((long)DAT_014ad228 - 1U) * 8), plVar14 != (long *)0x0)) {
      (**(code **)(*plVar14 + 0x28))(&local_90,plVar14);
      pcVar16 = (code *)((ulong)local_90 >> 1 & 0x7f);
      if (((ulong)local_90 & 1) != 0) {
        pcVar16 = local_88;
      }
      if (pcVar16 == (code *)0x0) {
                    /* try { // try from 013544d8 to 013544eb has its CatchHandler @ 01354564 */
        (**(code **)(*plVar13 + 0x40))(plVar13,param_1,param_3,param_4);
        pcVar7 = param_4 + ((long)param_3 - (long)param_1);
        *param_6 = pcVar7;
      }
      else {
        *param_6 = param_4;
        if ((*param_1 == '-') || (local_a8 = param_1, *param_1 == '+')) {
                    /* try { // try from 013542dc to 01354357 has its CatchHandler @ 0135456c */
          cVar5 = (**(code **)(*plVar13 + 0x38))(plVar13);
          pcVar7 = *param_6;
          local_a8 = param_1 + 1;
          *param_6 = pcVar7 + 1;
          *pcVar7 = cVar5;
        }
        if (((1 < (long)param_3 - (long)local_a8) && (*local_a8 == '0')) &&
           ((byte)(local_a8[1] | 0x20U) == 0x78)) {
          cVar5 = (**(code **)(*plVar13 + 0x38))(plVar13,0x30);
          pcVar7 = *param_6;
          *param_6 = pcVar7 + 1;
          *pcVar7 = cVar5;
          cVar5 = (**(code **)(*plVar13 + 0x38))(plVar13,local_a8[1]);
          pcVar7 = *param_6;
          local_a8 = local_a8 + 2;
          *param_6 = pcVar7 + 1;
          *pcVar7 = cVar5;
        }
        if (local_a8 != param_3) {
          pcVar8 = param_3 + -1;
          pcVar7 = local_a8;
          if (local_a8 < pcVar8) {
            do {
              pcVar10 = pcVar7 + 1;
              cVar5 = *pcVar7;
              *pcVar7 = *pcVar8;
              pcVar9 = pcVar8 + -1;
              *pcVar8 = cVar5;
              pcVar8 = pcVar9;
              pcVar7 = pcVar10;
            } while (pcVar10 < pcVar9);
          }
        }
                    /* try { // try from 013543bc to 013543c3 has its CatchHandler @ 01354568 */
        cVar5 = (**(code **)(*plVar14 + 0x20))(plVar14);
        if (local_a8 < param_3) {
          pcVar16 = (code *)0x0;
          uVar11 = 0;
          lVar12 = (long)param_3 - (long)local_a8;
          pcVar7 = local_a8;
          do {
            pvVar1 = (void *)((ulong)&local_90 | 1);
            if (((ulong)local_90 & 1) != 0) {
              pvVar1 = local_80;
            }
            if ((byte)*(code *)((long)pvVar1 + (long)pcVar16) != 0 &&
                uVar11 == (byte)*(code *)((long)pvVar1 + (long)pcVar16)) {
              pcVar8 = *param_6;
              uVar11 = 0;
              *param_6 = pcVar8 + 1;
              *pcVar8 = cVar5;
              pcVar2 = (code *)((ulong)local_90 >> 1 & 0x7f);
              if (((ulong)local_90 & 1) != 0) {
                pcVar2 = local_88;
              }
              uVar15 = (uint)pcVar16;
              if (pcVar16 < pcVar2 + -1) {
                uVar15 = uVar15 + 1;
              }
              pcVar16 = (code *)(ulong)uVar15;
            }
                    /* try { // try from 0135444c to 01354453 has its CatchHandler @ 01354570 */
            cVar6 = (**(code **)(*plVar13 + 0x38))(plVar13,*pcVar7);
            pcVar8 = *param_6;
            uVar11 = uVar11 + 1;
            pcVar7 = pcVar7 + 1;
            lVar12 = lVar12 + -1;
            *param_6 = pcVar8 + 1;
            *pcVar8 = cVar6;
          } while (lVar12 != 0);
        }
        pcVar7 = *param_6;
        if ((param_4 + ((long)local_a8 - (long)param_1) != pcVar7) &&
           (param_4 + ((long)local_a8 - (long)param_1) < pcVar7 + -1)) {
          pcVar8 = pcVar7 + -1;
          pcVar7 = param_4 + ((long)local_a8 - (long)param_1);
          do {
            pcVar10 = pcVar7 + 1;
            cVar5 = *pcVar7;
            *pcVar7 = *pcVar8;
            pcVar9 = pcVar8 + -1;
            *pcVar8 = cVar5;
            pcVar8 = pcVar9;
            pcVar7 = pcVar10;
          } while (pcVar10 < pcVar9);
          pcVar7 = *param_6;
        }
      }
      if (param_2 != param_3) {
        pcVar7 = param_4 + ((long)param_2 - (long)param_1);
      }
      *param_5 = pcVar7;
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_01354560;
    }
  }
  FUN_01369ecc();
LAB_01354560:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

