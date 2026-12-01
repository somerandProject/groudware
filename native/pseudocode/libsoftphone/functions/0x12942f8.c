// rea decompile_all
// name: FUN_012942f8
// address: 0x12942f8
// body: available
// range: 0x12942f8-0x129472f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_012942f8(long param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_88 [8];
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  undefined8 *local_60;
  undefined8 *local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  long local_38;
  
  pcVar9 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar9 == (char *)0x0) || (*pcVar9 != '\0')) {
    lVar3 = FUN_006b5b9c(param_1 + 8);
    bVar2 = lVar3 == 0;
    goto LAB_0129433c;
  }
  lVar3 = FUN_006b5b9c(param_1 + 8);
  if (lVar3 == 0) {
LAB_01294728:
    bVar2 = 0;
  }
  else {
    uVar4 = FUN_01270520(&DAT_0149d008,(long)param_2 + *(long *)(*param_2 + -0x18));
    if ((uVar4 & 1) != 0) {
      uVar5 = FUN_012a1534(param_1);
      local_38 = (long)param_2 + *(long *)(*param_2 + -0x18);
      FUN_00835f4c(auStack_88,&local_38);
                    /* try { // try from 012943ac to 012943bf has its CatchHandler @ 01294794 */
      uVar6 = FUN_012a1534(auStack_88);
      bVar2 = FUN_00c1a318(uVar5,uVar6);
      local_60 = &DAT_013a97e0;
      FUN_0126cb58(auStack_50);
      goto LAB_0129433c;
    }
    uVar4 = FUN_01270520(&DAT_0149bf48,(long)param_2 + *(long *)(*param_2 + -0x18));
    if ((uVar4 & 1) == 0) {
      uVar4 = FUN_01270520(&DAT_0149c638,(long)param_2 + *(long *)(*param_2 + -0x18));
      if ((uVar4 & 1) == 0) {
        uVar4 = FUN_01270520(&DAT_014a0e90,(long)param_2 + *(long *)(*param_2 + -0x18));
        if ((uVar4 & 1) == 0) {
          uVar4 = FUN_01270520(&DAT_014a18f8,(long)param_2 + *(long *)(*param_2 + -0x18));
          if ((uVar4 & 1) == 0) {
            uVar4 = FUN_01270520(&DAT_014a2278,(long)param_2 + *(long *)(*param_2 + -0x18));
            if ((uVar4 & 1) == 0) {
              uVar4 = FUN_01270520(&DAT_014a2668,(long)param_2 + *(long *)(*param_2 + -0x18));
              if ((uVar4 & 1) == 0) {
                uVar4 = FUN_01270520(&DAT_014a30c8,(long)param_2 + *(long *)(*param_2 + -0x18));
                if ((uVar4 & 1) != 0) {
                  uVar5 = FUN_012a1534(param_1);
                  local_38 = (long)param_2 + *(long *)(*param_2 + -0x18);
                  FUN_00675a44(auStack_88,&local_38);
                    /* try { // try from 0129470c to 01294717 has its CatchHandler @ 01294730 */
                  bVar2 = FUN_01294830(uVar5,auStack_88);
                  FUN_0121c4d4(auStack_88);
                  goto LAB_0129433c;
                }
                goto LAB_01294728;
              }
              piVar7 = (int *)FUN_012a1534(param_1);
              FUN_012947b4(auStack_88,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 01294688 to 0129468f has its CatchHandler @ 01294744 */
              lVar3 = FUN_012c8760(auStack_88);
            }
            else {
              piVar7 = (int *)FUN_012a1534(param_1);
              FUN_0128173c(auStack_88,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 0129462c to 01294633 has its CatchHandler @ 01294748 */
              lVar3 = FUN_012c8760(auStack_88);
            }
            lVar11 = *(long *)(piVar7 + 2);
            if (*piVar7 != 5) {
              lVar11 = 0;
            }
            bVar2 = *piVar7 == 5 && lVar11 == lVar3;
          }
          else {
            piVar7 = (int *)FUN_012a1534(param_1);
            FUN_012817b8(auStack_88,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 012945bc to 012945c3 has its CatchHandler @ 0129474c */
            dVar12 = (double)FUN_012c8a10(auStack_88);
            dVar13 = *(double *)(piVar7 + 2);
            if (*piVar7 != 6) {
              dVar13 = 0.0;
            }
            bVar2 = *piVar7 == 6 && dVar13 == dVar12;
          }
        }
        else {
          piVar7 = (int *)FUN_012a1534(param_1);
          FUN_012816c0(auStack_88,(long)param_2 + *(long *)(*param_2 + -0x18));
                    /* try { // try from 01294554 to 0129455b has its CatchHandler @ 01294750 */
          bVar2 = FUN_012bccc8(auStack_88);
          if (*piVar7 == 4) {
            bVar2 = bVar2 ^ (char)piVar7[2] == '\0';
          }
          else {
            bVar2 = 0;
          }
        }
        local_80 = &DAT_013a97e0;
        FUN_0126cb58(auStack_70);
        goto LAB_0129433c;
      }
      uVar5 = FUN_012a1534(param_1);
      local_38 = (long)param_2 + *(long *)(*param_2 + -0x18);
      FUN_006c5d80(auStack_88,&local_38);
                    /* try { // try from 012944d8 to 012944eb has its CatchHandler @ 01294768 */
      uVar6 = FUN_012a1534(auStack_88);
      bVar2 = FUN_012815c0(uVar5,uVar6);
    }
    else {
      piVar7 = (int *)FUN_012a1534(param_1);
      local_38 = (long)param_2 + *(long *)(*param_2 + -0x18);
      FUN_01287330(auStack_88,&local_38);
                    /* try { // try from 01294424 to 0129442b has its CatchHandler @ 01294774 */
      plVar8 = (long *)FUN_012a1534(auStack_88);
      if ((*piVar7 == 2) && (iVar1 = piVar7[4], iVar1 == (int)plVar8[1])) {
        lVar3 = (long)iVar1 + 1;
        lVar10 = (long)iVar1 * 0x18 + -0x18;
        lVar11 = *plVar8 + lVar10;
        lVar10 = *(long *)(piVar7 + 2) + lVar10;
        do {
          lVar3 = lVar3 + -1;
          bVar2 = lVar3 == 0;
          if (lVar3 == 0) break;
                    /* try { // try from 01294474 to 0129447f has its CatchHandler @ 01294778 */
          uVar4 = FUN_00c1a318(lVar10,lVar11);
          lVar11 = lVar11 + -0x18;
          lVar10 = lVar10 + -0x18;
        } while ((uVar4 & 1) != 0);
      }
      else {
        bVar2 = 0;
      }
    }
    local_58 = &DAT_013a97e0;
    FUN_0126cb58(auStack_48);
  }
LAB_0129433c:
  return bVar2 & 1;
}

