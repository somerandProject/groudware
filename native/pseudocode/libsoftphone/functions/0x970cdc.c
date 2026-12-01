// rea decompile_all
// name: FUN_00970cdc
// address: 0x970cdc
// body: available
// range: 0x970cdc-0x970dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00970cdc(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  iVar10 = (int)param_1[1];
  if (iVar10 == (int)param_2[1]) {
    if (iVar10 != 0) {
      lVar11 = *param_1;
      lVar12 = *param_2;
      lVar13 = (long)iVar10 * 0x28;
      do {
        iVar4 = *(int *)(lVar11 + lVar13 + -0x20);
        iVar5 = *(int *)(lVar12 + lVar13 + -0x20);
        iVar6 = iVar5;
        if (iVar4 <= iVar5) {
          iVar6 = iVar4;
        }
        if (iVar6 == 0) {
          if (iVar4 != iVar5) goto LAB_00970dd8;
        }
        else {
          puVar9 = *(undefined4 **)(lVar12 + lVar13 + -0x28);
          puVar8 = *(undefined4 **)(lVar11 + lVar13 + -0x28);
          puVar3 = &DAT_002bc31a;
          if (puVar9 != (undefined4 *)0x0) {
            puVar3 = puVar9;
          }
          puVar9 = &DAT_002bc31a;
          if (puVar8 != (undefined4 *)0x0) {
            puVar9 = puVar8;
          }
          iVar6 = memcmp(puVar9,puVar3,(long)iVar6);
          if (iVar6 != 0 || iVar4 != iVar5) goto LAB_00970dd8;
        }
        lVar1 = lVar11 + lVar13;
        lVar2 = lVar12 + lVar13;
        if (*(int *)(lVar1 + -0x18) != *(int *)(lVar2 + -0x18)) goto LAB_00970dd8;
        iVar6 = *(int *)(lVar1 + -8);
        puVar3 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar1 + -0x10) != (undefined4 *)0x0) {
          puVar3 = *(undefined4 **)(lVar1 + -0x10);
        }
        puVar8 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar2 + -0x10) != (undefined4 *)0x0) {
          puVar8 = *(undefined4 **)(lVar2 + -0x10);
        }
        if ((iVar6 != *(int *)(lVar2 + -8)) ||
           ((iVar6 != 0 && (iVar6 = memcmp(puVar3,puVar8,(long)iVar6), iVar6 != 0))))
        goto LAB_00970dd8;
        iVar10 = iVar10 + -1;
        lVar11 = lVar11 + -0x28;
        lVar12 = lVar12 + -0x28;
      } while (iVar10 != 0);
    }
    uVar7 = 1;
  }
  else {
LAB_00970dd8:
    uVar7 = 0;
  }
  return uVar7;
}

