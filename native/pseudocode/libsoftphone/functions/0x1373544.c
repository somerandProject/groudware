// rea decompile_all
// name: FUN_01373544
// address: 0x1373544
// body: available
// range: 0x1373544-0x137385b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1373858 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_01373544(long *param_1,byte *param_2,byte *param_3,byte *param_4,long *param_5,
                   uint *param_6,ulong param_7)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  char *__ptr;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  bool bVar10;
  long lVar11;
  ulong __size;
  ulong uVar12;
  char *local_f0;
  char local_d4 [100];
  long local_70;
  
  lVar3 = tpidr_el0;
  __size = ((long)param_4 - (long)param_3 >> 3) * -0x5555555555555555;
  local_70 = *(long *)(lVar3 + 0x28);
  uVar6 = param_7;
  if (100 < __size) {
    __ptr = malloc(__size);
    uVar6 = param_7 & 0xffffffff;
    local_f0 = __ptr;
    if (__ptr != (char *)0x0) goto LAB_013735cc;
    std::__throw_bad_alloc();
  }
  local_f0 = local_d4;
  __ptr = (char *)0x0;
LAB_013735cc:
  lVar11 = 0;
  if (param_3 != param_4) {
    pbVar7 = param_3;
    pcVar9 = local_f0;
    do {
      uVar12 = (ulong)(*pbVar7 >> 1);
      if ((*pbVar7 & 1) != 0) {
        uVar12 = *(ulong *)(pbVar7 + 8);
      }
      if (uVar12 == 0) {
        __size = __size - 1;
        lVar11 = lVar11 + 1;
        *pcVar9 = '\x02';
      }
      else {
        *pcVar9 = '\x01';
      }
      pcVar9 = pcVar9 + 1;
      pbVar7 = pbVar7 + 0x18;
    } while (pbVar7 != param_4);
  }
  pbVar7 = (byte *)*param_1;
  if ((pbVar7 != param_2) && (__size != 0)) {
    uVar12 = 0;
    do {
      bVar4 = *pbVar7;
      if ((uVar6 & 1) == 0) {
                    /* try { // try from 0137365c to 01373667 has its CatchHandler @ 0137385c */
        bVar4 = (**(code **)(*param_5 + 0x18))(param_5,bVar4);
        uVar6 = param_7 & 0xffffffff;
      }
      uVar1 = uVar12 + 1;
      if (param_3 == param_4) {
LAB_0137379c:
        pbVar7 = (byte *)*param_1;
      }
      else {
        bVar10 = false;
        pcVar9 = local_f0;
        pbVar7 = param_3;
        do {
          if (*pcVar9 == '\x01') {
            pbVar8 = *(byte **)(pbVar7 + 0x10);
            if ((*pbVar7 & 1) == 0) {
              pbVar8 = pbVar7 + 1;
            }
            bVar5 = pbVar8[uVar12];
            if ((uVar6 & 1) == 0) {
                    /* try { // try from 013736cc to 013736d7 has its CatchHandler @ 01373860 */
              bVar5 = (**(code **)(*param_5 + 0x18))(param_5);
              uVar6 = param_7 & 0xffffffff;
            }
            if (bVar4 == bVar5) {
              uVar2 = (ulong)(*pbVar7 >> 1);
              if ((*pbVar7 & 1) != 0) {
                uVar2 = *(ulong *)(pbVar7 + 8);
              }
              if (uVar2 == uVar1) {
                __size = __size - 1;
                lVar11 = lVar11 + 1;
                bVar10 = true;
                *pcVar9 = '\x02';
              }
              else {
                bVar10 = true;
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
        if (!bVar10) goto LAB_0137379c;
        pbVar7 = (byte *)(*param_1 + 1);
        *param_1 = (long)pbVar7;
        if (1 < lVar11 + __size) {
          pbVar8 = param_3;
          pcVar9 = local_f0;
          do {
            if (*pcVar9 == '\x02') {
              uVar12 = (ulong)(*pbVar8 >> 1);
              if ((*pbVar8 & 1) != 0) {
                uVar12 = *(ulong *)(pbVar8 + 8);
              }
              if (uVar12 != uVar1) {
                lVar11 = lVar11 + -1;
                *pcVar9 = '\0';
              }
            }
            pbVar8 = pbVar8 + 0x18;
            pcVar9 = pcVar9 + 1;
          } while (pbVar8 != param_4);
        }
      }
    } while ((pbVar7 != param_2) && (uVar12 = uVar1, __size != 0));
  }
  if (pbVar7 == param_2) {
    *param_6 = *param_6 | 2;
  }
  do {
    if (param_3 == param_4) {
      *param_6 = *param_6 | 4;
      param_3 = param_4;
      if (__ptr != (char *)0x0) {
LAB_01373810:
        free(__ptr);
      }
LAB_01373814:
      if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return param_3;
    }
    if (*local_f0 == '\x02') {
      if (__ptr == (char *)0x0) goto LAB_01373814;
      goto LAB_01373810;
    }
    param_3 = param_3 + 0x18;
    local_f0 = local_f0 + 1;
  } while( true );
}

