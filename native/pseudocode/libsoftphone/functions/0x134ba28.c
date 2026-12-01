// rea decompile_all
// name: FUN_0134ba28
// address: 0x134ba28
// body: available
// range: 0x134ba28-0x134be6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x134be6c to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0134ba28(long *param_1,long *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,uint param_7)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *__ptr;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  char *pcVar12;
  ulong __size;
  long *plVar13;
  long *plVar14;
  long local_e0;
  char acStack_cc [100];
  long local_68;
  
  lVar2 = tpidr_el0;
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar2 + 0x28);
  if (__size < 0x65) {
    __ptr = (char *)0x0;
    pcVar12 = acStack_cc;
  }
  else {
    __ptr = malloc(__size);
    pcVar12 = __ptr;
    if (__ptr == (char *)0x0) {
      std::__throw_bad_alloc();
      goto LAB_0134be6c;
    }
  }
  if (param_3 == param_4) {
    local_e0 = 0;
  }
  else {
    local_e0 = 0;
    pbVar7 = param_3;
    pcVar9 = pcVar12;
    do {
      uVar10 = (ulong)(*pbVar7 >> 1);
      if ((*pbVar7 & 1) != 0) {
        uVar10 = *(ulong *)(pbVar7 + 8);
      }
      if (uVar10 == 0) {
        __size = __size - 1;
        local_e0 = local_e0 + 1;
        *pcVar9 = '\x02';
      }
      else {
        *pcVar9 = '\x01';
      }
      pcVar9 = pcVar9 + 1;
      pbVar7 = pbVar7 + 0x18;
    } while (pbVar7 != param_4);
  }
  uVar10 = 0;
  do {
    plVar14 = param_2;
    do {
      uVar11 = uVar10;
      plVar13 = (long *)*param_1;
      if ((plVar13 != (long *)0x0) && (plVar13[3] == plVar13[4])) {
                    /* try { // try from 0134bb50 to 0134bb83 has its CatchHandler @ 0134be7c */
        iVar4 = (**(code **)(*plVar13 + 0x48))(plVar13);
        if (iVar4 == -1) {
          plVar13 = (long *)0x0;
          *param_1 = 0;
        }
        else {
          plVar13 = (long *)*param_1;
        }
      }
      param_2 = plVar14;
      if ((plVar14 != (long *)0x0) && (plVar14[3] == plVar14[4])) {
        iVar4 = (**(code **)(*plVar14 + 0x48))(plVar14);
        param_2 = (long *)0x0;
        if (iVar4 != -1) {
          param_2 = plVar14;
        }
      }
      plVar14 = (long *)*param_1;
      if (((plVar13 == (long *)0x0) == (param_2 == (long *)0x0)) || (__size == 0)) {
        if ((plVar14 == (long *)0x0) || (plVar14[3] != plVar14[4])) {
joined_r0x0134bda0:
          if (param_2 == (long *)0x0) goto LAB_0134bddc;
LAB_0134bda4:
          if ((param_2[3] == param_2[4]) &&
             (iVar4 = (**(code **)(*param_2 + 0x48))(param_2), iVar4 == -1)) goto LAB_0134bddc;
          if (plVar14 == (long *)0x0) goto LAB_0134be04;
        }
        else {
                    /* try { // try from 0134bd80 to 0134bdbf has its CatchHandler @ 0134be74 */
          iVar4 = (**(code **)(*plVar14 + 0x48))(plVar14);
          if (iVar4 == -1) {
            plVar14 = (long *)0x0;
            *param_1 = 0;
            goto joined_r0x0134bda0;
          }
          plVar14 = (long *)*param_1;
          if (param_2 != (long *)0x0) goto LAB_0134bda4;
LAB_0134bddc:
          if (plVar14 != (long *)0x0) goto LAB_0134be04;
        }
        *param_6 = *param_6 | 2;
        goto LAB_0134be04;
      }
      if ((byte *)plVar14[3] == (byte *)plVar14[4]) {
                    /* try { // try from 0134bbd0 to 0134bbf7 has its CatchHandler @ 0134be80 */
        uVar5 = (**(code **)(*plVar14 + 0x48))(plVar14);
      }
      else {
        uVar5 = (uint)*(byte *)plVar14[3];
      }
      if ((param_7 & 1) == 0) {
        uVar5 = (**(code **)(*param_5 + 0x18))(param_5,uVar5);
      }
      uVar10 = uVar11 + 1;
      plVar14 = param_2;
    } while (param_3 == param_4);
    bVar3 = false;
    pcVar9 = pcVar12;
    pbVar7 = param_3;
    do {
      if (*pcVar9 == '\x01') {
        pbVar8 = *(byte **)(pbVar7 + 0x10);
        if ((*pbVar7 & 1) == 0) {
          pbVar8 = pbVar7 + 1;
        }
        uVar6 = (uint)pbVar8[uVar11];
        if ((param_7 & 1) == 0) {
                    /* try { // try from 0134bc70 to 0134bc77 has its CatchHandler @ 0134be78 */
          uVar6 = (**(code **)(*param_5 + 0x18))();
        }
        if ((uVar5 & 0xff) == (uVar6 & 0xff)) {
          uVar1 = (ulong)(*pbVar7 >> 1);
          if ((*pbVar7 & 1) != 0) {
            uVar1 = *(ulong *)(pbVar7 + 8);
          }
          if (uVar1 == uVar10) {
            __size = __size - 1;
            local_e0 = local_e0 + 1;
            bVar3 = true;
            *pcVar9 = '\x02';
          }
          else {
            bVar3 = true;
          }
        }
        else {
          __size = __size - 1;
          *pcVar9 = '\0';
        }
      }
      pbVar7 = pbVar7 + 0x18;
      pcVar9 = pcVar9 + 1;
    } while (pbVar7 != param_4);
    if (bVar3) {
      plVar14 = (long *)*param_1;
      if (plVar14[3] == plVar14[4]) {
                    /* try { // try from 0134bd04 to 0134bd07 has its CatchHandler @ 0134be70 */
        (**(code **)(*plVar14 + 0x50))();
      }
      else {
        plVar14[3] = plVar14[3] + 1;
      }
      pbVar7 = param_3;
      pcVar9 = pcVar12;
      if (1 < local_e0 + __size) {
        do {
          if (*pcVar9 == '\x02') {
            uVar11 = (ulong)(*pbVar7 >> 1);
            if ((*pbVar7 & 1) != 0) {
              uVar11 = *(ulong *)(pbVar7 + 8);
            }
            if (uVar11 != uVar10) {
              local_e0 = local_e0 + -1;
              *pcVar9 = '\0';
            }
          }
          pbVar7 = pbVar7 + 0x18;
          pcVar9 = pcVar9 + 1;
        } while (pbVar7 != param_4);
      }
    }
  } while( true );
LAB_0134be04:
  if (param_3 == param_4) goto code_r0x0134be0c;
  if (*pcVar12 == '\x02') goto joined_r0x0134be18;
  param_3 = param_3 + 0x18;
  pcVar12 = pcVar12 + 1;
  goto LAB_0134be04;
code_r0x0134be0c:
  *param_6 = *param_6 | 4;
  param_3 = param_4;
joined_r0x0134be18:
  if (__ptr != (char *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return param_3;
  }
LAB_0134be6c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

