// rea decompile_all
// name: FUN_0137400c
// address: 0x137400c
// body: available
// range: 0x137400c-0x1374323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1374320 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0137400c(long *param_1,int *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,ulong param_7)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  char *__ptr;
  ulong uVar7;
  int *piVar8;
  byte *pbVar9;
  char *pcVar10;
  bool bVar11;
  long lVar12;
  ulong __size;
  ulong uVar13;
  char *local_f0;
  char local_d4 [100];
  long local_70;
  
  lVar4 = tpidr_el0;
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_70 = *(long *)(lVar4 + 0x28);
  uVar7 = param_7;
  if (100 < __size) {
    __ptr = malloc(__size);
    uVar7 = param_7 & 0xffffffff;
    local_f0 = __ptr;
    if (__ptr != (char *)0x0) goto LAB_01374094;
    std::__throw_bad_alloc();
  }
  local_f0 = local_d4;
  __ptr = (char *)0x0;
LAB_01374094:
  lVar12 = 0;
  if (param_3 != param_4) {
    pbVar9 = param_3;
    pcVar10 = local_f0;
    do {
      uVar13 = (ulong)(*pbVar9 >> 1);
      if ((*pbVar9 & 1) != 0) {
        uVar13 = *(ulong *)(pbVar9 + 8);
      }
      if (uVar13 == 0) {
        __size = __size - 1;
        lVar12 = lVar12 + 1;
        *pcVar10 = '\x02';
      }
      else {
        *pcVar10 = '\x01';
      }
      pcVar10 = pcVar10 + 1;
      pbVar9 = pbVar9 + 0x18;
    } while (pbVar9 != param_4);
  }
  piVar8 = (int *)*param_1;
  if ((piVar8 != param_2) && (__size != 0)) {
    uVar13 = 0;
    do {
      iVar5 = *piVar8;
      if ((uVar7 & 1) == 0) {
                    /* try { // try from 01374124 to 0137412f has its CatchHandler @ 01374324 */
        iVar5 = (**(code **)(*param_5 + 0x38))(param_5,iVar5);
        uVar7 = param_7 & 0xffffffff;
      }
      uVar1 = uVar13 + 1;
      if (param_3 == param_4) {
LAB_01374264:
        piVar8 = (int *)*param_1;
      }
      else {
        bVar11 = false;
        pcVar10 = local_f0;
        pbVar9 = param_3;
        do {
          if (*pcVar10 == '\x01') {
            pbVar2 = pbVar9 + 4;
            if ((*pbVar9 & 1) != 0) {
              pbVar2 = *(byte **)(pbVar9 + 0x10);
            }
            iVar6 = *(int *)(pbVar2 + uVar13 * 4);
            if ((uVar7 & 1) == 0) {
                    /* try { // try from 01374198 to 013741a3 has its CatchHandler @ 01374328 */
              iVar6 = (**(code **)(*param_5 + 0x38))(param_5);
              uVar7 = param_7 & 0xffffffff;
            }
            if (iVar5 == iVar6) {
              uVar3 = (ulong)(*pbVar9 >> 1);
              if ((*pbVar9 & 1) != 0) {
                uVar3 = *(ulong *)(pbVar9 + 8);
              }
              if (uVar3 == uVar1) {
                __size = __size - 1;
                lVar12 = lVar12 + 1;
                bVar11 = true;
                *pcVar10 = '\x02';
              }
              else {
                bVar11 = true;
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
        if (!bVar11) goto LAB_01374264;
        piVar8 = (int *)(*param_1 + 4);
        *param_1 = (long)piVar8;
        if (1 < lVar12 + __size) {
          pbVar9 = param_3;
          pcVar10 = local_f0;
          do {
            if (*pcVar10 == '\x02') {
              uVar13 = (ulong)(*pbVar9 >> 1);
              if ((*pbVar9 & 1) != 0) {
                uVar13 = *(ulong *)(pbVar9 + 8);
              }
              if (uVar13 != uVar1) {
                lVar12 = lVar12 + -1;
                *pcVar10 = '\0';
              }
            }
            pbVar9 = pbVar9 + 0x18;
            pcVar10 = pcVar10 + 1;
          } while (pbVar9 != param_4);
        }
      }
    } while ((piVar8 != param_2) && (uVar13 = uVar1, __size != 0));
  }
  if (piVar8 == param_2) {
    *param_6 = *param_6 | 2;
  }
  do {
    if (param_3 == param_4) {
      *param_6 = *param_6 | 4;
      param_3 = param_4;
      if (__ptr != (char *)0x0) {
LAB_013742d8:
        free(__ptr);
      }
LAB_013742dc:
      if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return param_3;
    }
    if (*local_f0 == '\x02') {
      if (__ptr == (char *)0x0) goto LAB_013742dc;
      goto LAB_013742d8;
    }
    param_3 = param_3 + 0x18;
    local_f0 = local_f0 + 1;
  } while( true );
}

