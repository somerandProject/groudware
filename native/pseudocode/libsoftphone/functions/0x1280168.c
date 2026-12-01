// rea decompile_all
// name: FUN_01280168
// address: 0x1280168
// body: available
// range: 0x1280168-0x128038f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01280168(long param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  long *plVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [32];
  undefined8 *local_60;
  undefined8 *local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  long local_38;
  
  uVar3 = FUN_01270520(&DAT_0149d008,(long)param_2 + *(long *)(*param_2 + -0x18));
  if ((uVar3 & 1) == 0) {
    uVar3 = FUN_01270520(&DAT_0149bf48,(long)param_2 + *(long *)(*param_2 + -0x18));
    if ((uVar3 & 1) == 0) {
      return false;
    }
    local_38 = (long)param_2 + *(long *)(*param_2 + -0x18);
    FUN_01287330(auStack_88,&local_38);
                    /* try { // try from 0128028c to 012802b7 has its CatchHandler @ 01280390 */
    lVar4 = FUN_006b5b9c(param_1 + 8);
    if (lVar4 == 0) {
                    /* try { // try from 01280354 to 01280357 has its CatchHandler @ 01280390 */
      lVar4 = FUN_006b5b9c(auStack_80);
      bVar2 = lVar4 == 0;
    }
    else {
      lVar4 = FUN_006b5b9c(auStack_80);
      if (lVar4 != 0) {
        plVar5 = (long *)FUN_012a1534(param_1);
        plVar7 = (long *)FUN_012a1534(auStack_88);
        iVar1 = (int)plVar5[1];
        if (iVar1 == (int)plVar7[1]) {
          lVar4 = (long)iVar1 + 1;
          lVar9 = (long)iVar1 * 0x18 + -0x18;
          lVar10 = *plVar7 + lVar9;
          lVar9 = *plVar5 + lVar9;
          do {
            lVar4 = lVar4 + -1;
            bVar2 = lVar4 == 0;
            if (lVar4 == 0) break;
                    /* try { // try from 012802f4 to 012802ff has its CatchHandler @ 01280394 */
            uVar3 = FUN_00c1a318(lVar9,lVar10);
            lVar10 = lVar10 + -0x18;
            lVar9 = lVar9 + -0x18;
          } while ((uVar3 & 1) != 0);
          goto LAB_01280360;
        }
      }
      bVar2 = false;
    }
LAB_01280360:
    puVar8 = auStack_48;
    local_58 = &DAT_013a97e0;
    goto LAB_01280374;
  }
  local_38 = (long)param_2 + *(long *)(*param_2 + -0x18);
  FUN_00835f4c(auStack_88,&local_38);
                    /* try { // try from 012801c0 to 012801eb has its CatchHandler @ 012803b4 */
  lVar4 = FUN_006b5b9c(param_1 + 8);
  if (lVar4 == 0) {
                    /* try { // try from 01280324 to 01280327 has its CatchHandler @ 012803b4 */
    lVar4 = FUN_006b5b9c(auStack_80);
    bVar2 = lVar4 == 0;
  }
  else {
    lVar4 = FUN_006b5b9c(auStack_80);
    if (lVar4 != 0) {
      plVar5 = (long *)FUN_012a1534(param_1);
      piVar6 = (int *)FUN_012a1534(auStack_88);
      if ((*piVar6 == 2) && (iVar1 = piVar6[4], iVar1 == (int)plVar5[1])) {
        lVar4 = (long)iVar1 + 1;
        lVar9 = (long)iVar1 * 0x18 + -0x18;
        lVar10 = *plVar5 + lVar9;
        lVar9 = *(long *)(piVar6 + 2) + lVar9;
        do {
          lVar4 = lVar4 + -1;
          bVar2 = lVar4 == 0;
          if (lVar4 == 0) break;
                    /* try { // try from 01280234 to 0128023f has its CatchHandler @ 012803b0 */
          uVar3 = FUN_00c1a318(lVar9,lVar10);
          lVar10 = lVar10 + -0x18;
          lVar9 = lVar9 + -0x18;
        } while ((uVar3 & 1) != 0);
        goto LAB_01280330;
      }
    }
    bVar2 = false;
  }
LAB_01280330:
  puVar8 = auStack_50;
  local_60 = &DAT_013a97e0;
LAB_01280374:
  FUN_0126cb58(puVar8);
  return bVar2;
}

