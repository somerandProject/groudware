// rea decompile_all
// name: FUN_00cb3450
// address: 0xcb3450
// body: available
// range: 0xcb3450-0xcb3557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00cb3450(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined4 *__s1;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  iVar3 = (int)param_1[1];
  lVar9 = (long)iVar3;
  if (iVar3 == (int)param_2[1]) {
    if (iVar3 == 0) {
      uVar5 = 1;
    }
    else {
      do {
        lVar12 = *param_1;
        lVar9 = lVar9 + -1;
        lVar10 = *param_2;
        lVar11 = lVar9 * 0x20;
        plVar1 = (long *)(lVar12 + lVar11);
        plVar2 = (long *)(lVar10 + lVar11);
        iVar3 = (int)plVar1[1];
        lVar6 = (long)iVar3;
        if (iVar3 != (int)plVar2[1]) goto LAB_00cb3530;
        while (lVar6 = lVar6 + -1, lVar6 != -1) {
          uVar4 = FUN_00a24604(*(undefined8 *)(*plVar1 + lVar6 * 8),
                               *(undefined8 *)(*plVar2 + lVar6 * 8));
          if ((uVar4 & 1) == 0) goto LAB_00cb3530;
        }
        lVar12 = lVar12 + lVar11;
        lVar10 = lVar10 + lVar11;
        puVar7 = *(undefined4 **)(lVar12 + 0x10);
        puVar8 = *(undefined4 **)(lVar10 + 0x10);
        iVar3 = *(int *)(lVar12 + 0x18);
        __s1 = &DAT_002bc31a;
        if (puVar7 != (undefined4 *)0x0) {
          __s1 = puVar7;
        }
        puVar7 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          puVar7 = puVar8;
        }
        if ((iVar3 != *(int *)(lVar10 + 0x18)) ||
           ((iVar3 != 0 && (iVar3 = memcmp(__s1,puVar7,(long)iVar3), iVar3 != 0))))
        goto LAB_00cb3530;
        uVar5 = 1;
      } while ((int)lVar9 != 0);
    }
  }
  else {
LAB_00cb3530:
    uVar5 = 0;
  }
  return uVar5;
}

