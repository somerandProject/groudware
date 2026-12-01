// rea decompile_all
// name: FUN_00b09564
// address: 0xb09564
// body: available
// range: 0xb09564-0xb097a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b09564(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 *param_4)

{
  uint uVar1;
  long *plVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  ulong uVar12;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  byte local_64 [4];
  
  lVar5 = param_3[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)lVar5 != 0) {
    iVar4 = *(int *)(*param_3 + 4);
    uVar10 = 4;
    if (0x10 < iVar4) {
      uVar10 = 8;
    }
    uVar1 = 2;
    if (8 < iVar4) {
      uVar1 = uVar10;
    }
    if (*(int *)(param_4 + 1) != 0) {
      piVar11 = (int *)*param_4;
      piVar9 = piVar11 + (long)*(int *)(param_4 + 1) * 6;
      do {
        plVar2 = (long *)(piVar11 + 2);
        if (*piVar11 != 3) {
          plVar2 = &DAT_0148bc00;
        }
                    /* try { // try from 00b09608 to 00b09613 has its CatchHandler @ 00b097dc */
        iVar6 = FUN_0070c664(plVar2,&PTR_s_checksum_013cef28);
        piVar7 = (int *)0x0;
        if (iVar6 != (int)plVar2[1]) {
          piVar7 = (int *)(*plVar2 + (long)iVar6 * 0x28 + 0x10);
        }
        plVar2 = (long *)(piVar11 + 2);
        if (*piVar11 != 3) {
          plVar2 = &DAT_0148bc00;
        }
        local_78 = (undefined4 *)*plVar2;
        local_70 = (int)plVar2[1];
        local_88 = 0;
        local_80 = 0;
                    /* try { // try from 00b09654 to 00b0965f has its CatchHandler @ 00b097ac */
        FUN_0076ca50(&local_88,&local_78);
        plVar2 = (long *)(piVar7 + 2);
        if (*piVar7 != 1) {
          plVar2 = &DAT_0148bc10;
        }
        lVar5 = plVar2[1];
        puVar3 = &DAT_002bc31a;
        if ((undefined4 *)*plVar2 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)*plVar2;
        }
                    /* try { // try from 00b09684 to 00b096d3 has its CatchHandler @ 00b097e4 */
        piVar7 = (int *)FUN_0073a84c(&local_88,&PTR_s_checksum_013cef28);
        if (*piVar7 != 1) {
          if (*piVar7 - 1U < 3) {
            FUN_01096c14(piVar7);
          }
          *piVar7 = 1;
          *(int **)(piVar7 + 2) = piVar7 + 5;
          piVar7[4] = 0;
          piVar7[5] = 0;
        }
        local_78 = puVar3;
        local_70 = (int)lVar5;
        FUN_0121cc9c(piVar7 + 2,&local_78);
                    /* try { // try from 00b096d4 to 00b0975b has its CatchHandler @ 00b097e8 */
        iVar6 = FUN_0070c664(&local_88,&PTR_s_checksum_013cef28);
        uVar12 = 0;
        uVar10 = 0;
        piVar7 = &DAT_0148bbe8;
        if (iVar6 != (int)local_80) {
          piVar7 = (int *)(local_88 + (long)iVar6 * 0x28 + 0x10);
        }
        plVar2 = (long *)(piVar7 + 2);
        if (*piVar7 != 1) {
          plVar2 = &DAT_0148bc10;
        }
        do {
          FUN_009ad678(local_64,*(undefined1 *)(*plVar2 + uVar12),0x10);
          uVar12 = uVar12 + 1;
          uVar10 = (uint)local_64[0] | uVar10 << 4;
        } while (uVar1 != uVar12);
        local_78 = (undefined4 *)CONCAT44(iVar4,uVar10 >> (ulong)(uVar1 * 4 - iVar4 & 0x1f));
        uVar8 = FUN_009a8d40(param_1,&local_78);
        FUN_009a8f44(uVar8,&local_88);
        FUN_006772d4(&local_88);
        piVar11 = piVar11 + 6;
      } while (piVar11 != piVar9);
    }
                    /* try { // try from 00b09778 to 00b09783 has its CatchHandler @ 00b097a4 */
    FUN_009b0e80(param_1,0);
  }
  return;
}

