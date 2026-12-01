// rea decompile_all
// name: FUN_0134f3ac
// address: 0x134f3ac
// body: available
// range: 0x134f3ac-0x134f82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134f82c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0134f3ac(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  char *__ptr;
  long *plVar8;
  byte *pbVar9;
  char *pcVar10;
  ulong uVar11;
  char *pcVar12;
  ulong __size;
  long local_e0;
  char acStack_cc [100];
  long local_68;
  
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (__size < 0x65) {
    __ptr = (char *)0x0;
    pcVar12 = acStack_cc;
joined_r0x0134f490:
    if (param_3 == param_4) {
      local_e0 = 0;
    }
    else {
      local_e0 = 0;
      pbVar9 = param_3;
      pcVar10 = pcVar12;
      do {
        uVar11 = (ulong)(*pbVar9 >> 1);
        if ((*pbVar9 & 1) != 0) {
          uVar11 = *(ulong *)(pbVar9 + 8);
        }
        if (uVar11 == 0) {
          __size = __size - 1;
          local_e0 = local_e0 + 1;
          *pcVar10 = '\x02';
        }
        else {
          *pcVar10 = '\x01';
        }
        pcVar10 = pcVar10 + 1;
        pbVar9 = pbVar9 + 0x18;
      } while (pbVar9 != param_4);
    }
    uVar11 = 0;
    do {
      plVar8 = (long *)*param_1;
      if (plVar8 == (long *)0x0) {
joined_r0x0134f4dc:
        bVar4 = true;
        if (param_2 != (long *)0x0) goto LAB_0134f508;
LAB_0134f548:
        bVar5 = true;
      }
      else {
        if ((int *)plVar8[3] == (int *)plVar8[4]) {
                    /* try { // try from 0134f4ec to 0134f52b has its CatchHandler @ 0134f83c */
          iVar6 = (**(code **)(*plVar8 + 0x48))();
        }
        else {
          iVar6 = *(int *)plVar8[3];
        }
        if (iVar6 == -1) {
          *param_1 = 0;
          goto joined_r0x0134f4dc;
        }
        bVar4 = *param_1 == 0;
        if (param_2 == (long *)0x0) goto LAB_0134f548;
LAB_0134f508:
        if ((int *)param_2[3] == (int *)param_2[4]) {
          iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        else {
          iVar6 = *(int *)param_2[3];
        }
        bVar5 = iVar6 == -1;
        plVar8 = (long *)0x0;
        if (!bVar5) {
          plVar8 = param_2;
        }
        param_2 = plVar8;
      }
      plVar8 = (long *)*param_1;
      if ((bVar4 == bVar5) || (__size == 0)) goto LAB_0134f6fc;
      if ((int *)plVar8[3] == (int *)plVar8[4]) {
                    /* try { // try from 0134f580 to 0134f5a3 has its CatchHandler @ 0134f840 */
        iVar6 = (**(code **)(*plVar8 + 0x48))();
      }
      else {
        iVar6 = *(int *)plVar8[3];
      }
      if ((param_7 & 1) == 0) {
        iVar6 = (**(code **)(*param_5 + 0x38))(param_5,iVar6);
      }
      uVar11 = uVar11 + 1;
      if (param_3 != param_4) {
        bVar4 = false;
        pcVar10 = pcVar12;
        pbVar9 = param_3;
        do {
          if (*pcVar10 == '\x01') {
            pbVar1 = pbVar9 + 4;
            if ((*pbVar9 & 1) != 0) {
              pbVar1 = *(byte **)(pbVar9 + 0x10);
            }
            iVar7 = *(int *)(pbVar1 + uVar11 * 4 + -4);
            if ((param_7 & 1) == 0) {
                    /* try { // try from 0134f60c to 0134f613 has its CatchHandler @ 0134f838 */
              iVar7 = (**(code **)(*param_5 + 0x38))();
            }
            if (iVar6 == iVar7) {
              uVar2 = (ulong)(*pbVar9 >> 1);
              if ((*pbVar9 & 1) != 0) {
                uVar2 = *(ulong *)(pbVar9 + 8);
              }
              if (uVar2 == uVar11) {
                __size = __size - 1;
                local_e0 = local_e0 + 1;
                bVar4 = true;
                *pcVar10 = '\x02';
              }
              else {
                bVar4 = true;
              }
            }
            else {
              __size = __size - 1;
              *pcVar10 = '\0';
            }
          }
          pbVar9 = pbVar9 + 0x18;
          pcVar10 = pcVar10 + 1;
        } while (pbVar9 != param_4);
        if (bVar4) {
          plVar8 = (long *)*param_1;
          if (plVar8[3] == plVar8[4]) {
                    /* try { // try from 0134f69c to 0134f69f has its CatchHandler @ 0134f830 */
            (**(code **)(*plVar8 + 0x50))();
          }
          else {
            plVar8[3] = plVar8[3] + 4;
          }
          pbVar9 = param_3;
          pcVar10 = pcVar12;
          if (1 < local_e0 + __size) {
            do {
              if (*pcVar10 == '\x02') {
                uVar2 = (ulong)(*pbVar9 >> 1);
                if ((*pbVar9 & 1) != 0) {
                  uVar2 = *(ulong *)(pbVar9 + 8);
                }
                if (uVar2 != uVar11) {
                  local_e0 = local_e0 + -1;
                  *pcVar10 = '\0';
                }
              }
              pbVar9 = pbVar9 + 0x18;
              pcVar10 = pcVar10 + 1;
            } while (pbVar9 != param_4);
          }
        }
      }
    } while( true );
  }
  __ptr = malloc(__size);
  pcVar12 = __ptr;
  if (__ptr != (char *)0x0) goto joined_r0x0134f490;
  std::__throw_bad_alloc();
  goto LAB_0134f82c;
LAB_0134f6fc:
  if (plVar8 == (long *)0x0) {
joined_r0x0134f720:
    bVar4 = true;
    bVar5 = true;
    if (param_2 != (long *)0x0) goto LAB_0134f74c;
LAB_0134f798:
    if (bVar4) goto LAB_0134f7a0;
  }
  else {
    if ((int *)plVar8[3] == (int *)plVar8[4]) {
                    /* try { // try from 0134f730 to 0134f76f has its CatchHandler @ 0134f834 */
      iVar6 = (**(code **)(*plVar8 + 0x48))();
    }
    else {
      iVar6 = *(int *)plVar8[3];
    }
    if (iVar6 == -1) {
      *param_1 = 0;
      goto joined_r0x0134f720;
    }
    bVar4 = *param_1 == 0;
    bVar5 = bVar4;
    if (param_2 == (long *)0x0) goto LAB_0134f798;
LAB_0134f74c:
    if ((int *)param_2[3] == (int *)param_2[4]) {
      iVar6 = (**(code **)(*param_2 + 0x48))(param_2);
    }
    else {
      iVar6 = *(int *)param_2[3];
    }
    if (!(bool)(bVar5 ^ iVar6 == -1)) {
LAB_0134f7a0:
      *param_6 = *param_6 | 2;
    }
  }
  while (param_3 != param_4) {
    if (*pcVar12 == '\x02') goto joined_r0x0134f7d8;
    param_3 = param_3 + 0x18;
    pcVar12 = pcVar12 + 1;
  }
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x0134f7d8:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_3;
  }
LAB_0134f82c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

