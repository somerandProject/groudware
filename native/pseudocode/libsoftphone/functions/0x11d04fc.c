// rea decompile_all
// name: FUN_011d04fc
// address: 0x11d04fc
// body: available
// range: 0x11d04fc-0x11d05e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011d04fc(undefined8 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  plVar7 = (long *)*param_1;
  uVar1 = *(uint *)(plVar7 + 1);
  uVar8 = (ulong)uVar1;
  if (uVar1 == 0) {
    uVar9 = 0;
  }
  else {
    lVar10 = *plVar7;
    uVar9 = 0;
    puVar5 = (undefined8 *)(lVar10 + 0x28);
    do {
      piVar6 = (int *)*puVar5;
      if (*piVar6 == 0) {
        *puVar5 = 0;
        FUN_006a769c(piVar6 + 0x96);
        FUN_011f6dc0(piVar6 + 2);
        operator_delete(piVar6);
      }
      else {
        puVar4 = (undefined8 *)(lVar10 + (long)(int)uVar9 * 0x30);
        uVar9 = uVar9 + 1;
        uVar12 = *puVar5;
        uVar11 = puVar5[-1];
        uVar13 = puVar5[-3];
        uVar15 = puVar5[-4];
        uVar14 = puVar5[-5];
        puVar4[3] = puVar5[-2];
        puVar4[2] = uVar13;
        puVar4[5] = uVar12;
        puVar4[4] = uVar11;
        puVar4[1] = uVar15;
        *puVar4 = uVar14;
      }
      uVar8 = uVar8 - 1;
      puVar5 = puVar5 + 6;
    } while (uVar8 != 0);
  }
  if (uVar1 != uVar9) {
    iVar3 = uVar9 - uVar1;
    do {
      bVar2 = iVar3 != -1;
      iVar3 = iVar3 + 1;
      lVar10 = (long)(int)plVar7[1] + -1;
      puVar5 = (undefined8 *)(*plVar7 + lVar10 * 0x30);
      *(int *)(plVar7 + 1) = (int)lVar10;
      *(undefined8 *)((long)puVar5 + 0x1c) = 0;
      *(undefined8 *)((long)puVar5 + 0x14) = 0;
      *(undefined4 *)((long)puVar5 + 0x24) = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      *(undefined4 *)(puVar5 + 2) = 0;
    } while (bVar2);
  }
  return;
}

