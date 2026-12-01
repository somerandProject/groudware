// rea decompile_all
// name: FUN_012897cc
// address: 0x12897cc
// body: available
// range: 0x12897cc-0x1289a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_012897cc(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *__s2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [32];
  undefined8 *local_88;
  undefined8 *local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  long local_48;
  
  uVar7 = FUN_01270520(&DAT_0149d008,(long)param_2 + *(long *)(*param_2 + -0x18));
  if ((uVar7 & 1) == 0) {
    uVar7 = FUN_01270520(&DAT_0149c638,(long)param_2 + *(long *)(*param_2 + -0x18));
    if ((uVar7 & 1) == 0) {
      bVar5 = 0;
      goto LAB_012899e8;
    }
    local_48 = (long)param_2 + *(long *)(*param_2 + -0x18);
    FUN_006c5d80(auStack_b0,&local_48);
                    /* try { // try from 012898ac to 012898d7 has its CatchHandler @ 01289a18 */
    lVar8 = FUN_006b5b9c(param_1 + 8);
    if (lVar8 == 0) {
                    /* try { // try from 012899c4 to 012899c7 has its CatchHandler @ 01289a18 */
      lVar8 = FUN_006b5b9c(auStack_a8);
      bVar5 = lVar8 == 0;
    }
    else {
      lVar8 = FUN_006b5b9c(auStack_a8);
      if (lVar8 != 0) {
        plVar11 = (long *)FUN_012a1534(param_1);
        plVar12 = (long *)FUN_012a1534(auStack_b0);
        iVar6 = (int)plVar11[1];
        if (iVar6 == (int)plVar12[1]) {
          lVar16 = (long)iVar6 * 0x28;
          lVar8 = (long)iVar6 + 1;
          do {
            lVar8 = lVar8 + -1;
            if (lVar8 == 0) {
              bVar5 = true;
              goto LAB_012899d0;
            }
            lVar18 = *plVar11;
            lVar17 = *plVar12;
            lVar1 = lVar18 + lVar16;
            lVar2 = lVar17 + lVar16;
            iVar3 = *(int *)(lVar1 + -0x20);
            iVar4 = *(int *)(lVar2 + -0x20);
            iVar6 = iVar4;
            if (iVar3 <= iVar4) {
              iVar6 = iVar3;
            }
            if (iVar6 == 0) {
              if (iVar3 != iVar4) break;
            }
            else {
              puVar15 = *(undefined4 **)(lVar2 + -0x28);
              puVar14 = *(undefined4 **)(lVar1 + -0x28);
              __s2 = &DAT_002bc31a;
              if (puVar15 != (undefined4 *)0x0) {
                __s2 = puVar15;
              }
              puVar15 = &DAT_002bc31a;
              if (puVar14 != (undefined4 *)0x0) {
                puVar15 = puVar14;
              }
              iVar6 = memcmp(puVar15,__s2,(long)iVar6);
              if (iVar6 != 0 || iVar3 != iVar4) break;
            }
                    /* try { // try from 01289974 to 01289977 has its CatchHandler @ 01289a14 */
            uVar7 = FUN_00c1a318(lVar18 + lVar16 + -0x18,lVar17 + lVar16 + -0x18);
            lVar16 = lVar16 + -0x28;
          } while ((uVar7 & 1) != 0);
        }
      }
      bVar5 = false;
    }
LAB_012899d0:
    puVar13 = auStack_70;
    local_80 = &DAT_013a97e0;
  }
  else {
    local_48 = (long)param_2 + *(long *)(*param_2 + -0x18);
    FUN_00835f4c(auStack_b0,&local_48);
                    /* try { // try from 01289834 to 01289867 has its CatchHandler @ 01289a34 */
    lVar8 = FUN_006b5b9c(param_1 + 8);
    if (lVar8 == 0) {
                    /* try { // try from 01289994 to 01289997 has its CatchHandler @ 01289a34 */
      lVar8 = FUN_006b5b9c(auStack_a8);
      bVar5 = lVar8 == 0;
    }
    else {
      lVar8 = FUN_006b5b9c(auStack_a8);
      if (lVar8 == 0) {
        bVar5 = 0;
      }
      else {
        uVar9 = FUN_012a1534(param_1);
        uVar10 = FUN_012a1534(auStack_b0);
        bVar5 = FUN_012815c0(uVar10,uVar9);
      }
    }
    puVar13 = auStack_78;
    local_88 = &DAT_013a97e0;
  }
  FUN_0126cb58(puVar13);
LAB_012899e8:
  return bVar5 & 1;
}

