// rea decompile_all
// name: FUN_011cff58
// address: 0x11cff58
// body: available
// range: 0x11cff58-0x11d0093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011cff58(long *param_1)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  
  lVar9 = (long)(int)param_1[2];
  if ((int)param_1[2] != 0) {
    do {
      plVar2 = (long *)*param_1;
      lVar9 = lVar9 + -1;
      uVar11 = *(uint *)(plVar2 + 1);
      lVar8 = param_1[1] + lVar9 * 0x28;
      if ((int)uVar11 < 1) {
        iVar10 = 0;
      }
      else {
        iVar10 = 0;
        do {
          uVar3 = uVar11 >> 1;
          cVar5 = FUN_011d12e0(*plVar2 + (long)(int)(uVar3 + iVar10) * 0x30,lVar8);
          uVar1 = uVar11 + ~uVar3;
          uVar11 = uVar3;
          if (cVar5 < '\0') {
            iVar10 = uVar3 + iVar10 + 1;
            uVar11 = uVar1;
          }
        } while (0 < (int)uVar11);
      }
      cVar5 = FUN_011d12e0(*plVar2 + (long)iVar10 * 0x30,lVar8);
      if (cVar5 != '\0') {
        iVar10 = (int)plVar2[1];
      }
      piVar6 = *(int **)(*plVar2 + (long)iVar10 * 0x30 + 0x28);
      *piVar6 = *piVar6 + -1;
    } while ((int)lVar9 != 0);
    iVar10 = (int)param_1[2];
    iVar4 = iVar10;
    if (iVar10 != 0) {
      while( true ) {
        puVar7 = (undefined8 *)(param_1[1] + ((long)iVar10 + -1) * 0x28);
        *(int *)(param_1 + 2) = (int)((long)iVar10 + -1);
        *(undefined8 *)((long)puVar7 + 0x1c) = 0;
        *(undefined8 *)((long)puVar7 + 0x14) = 0;
        *(undefined4 *)((long)puVar7 + 0x24) = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 2) = 0;
        if (iVar4 + -1 == 0) break;
        iVar10 = (int)param_1[2];
        iVar4 = iVar4 + -1;
      }
    }
  }
  FUN_011d04fc(param_1);
  return param_1;
}

