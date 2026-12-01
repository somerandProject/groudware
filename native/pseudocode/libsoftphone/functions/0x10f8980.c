// rea decompile_all
// name: FUN_010f8980
// address: 0x10f8980
// body: available
// range: 0x10f8980-0x10f8a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f8980(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (uVar7 == param_2) {
    uVar5 = *(undefined4 *)(param_4 + 1);
    puVar1 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x10);
    *puVar1 = *param_4;
    *(undefined4 *)(puVar1 + 1) = uVar5;
    *param_4 = 0;
    *(undefined4 *)(param_4 + 1) = 0;
    *(uint *)(param_1 + 1) = param_2 + 1;
    return;
  }
  lVar9 = *param_1;
  uVar8 = *param_4;
  *param_4 = 0;
  uVar5 = *(undefined4 *)(param_4 + 1);
  *(undefined4 *)(param_4 + 1) = 0;
  puVar1 = (undefined8 *)(lVar9 + (long)(int)uVar7 * 0x10);
  uVar11 = puVar1[-2];
  puVar1[-2] = 0;
  uVar6 = *(undefined4 *)(puVar1 + -1);
  *(undefined4 *)(puVar1 + -1) = 0;
  *puVar1 = uVar11;
  iVar2 = uVar7 + 1;
  *(undefined4 *)(puVar1 + 1) = uVar6;
  *(int *)(param_1 + 1) = iVar2;
  if (2 < (int)(iVar2 - param_2)) {
    iVar2 = iVar2 - (param_2 + 1);
    iVar10 = uVar7 + ~param_2;
    if (iVar2 <= (int)(uVar7 + ~param_2)) {
      iVar10 = iVar2;
    }
    if (iVar10 != 0) {
      lVar12 = lVar9 + (long)iVar10 * 0x10;
      do {
        lVar3 = lVar12 + (long)(int)param_2 * 0x10;
        lVar4 = lVar12 + (long)(int)(param_2 + 1) * 0x10;
        iVar10 = iVar10 + -1;
        lVar12 = lVar12 + -0x10;
        uVar6 = *(undefined4 *)(lVar3 + -8);
        *(undefined4 *)(lVar3 + -8) = 0;
        uVar11 = *(undefined8 *)(lVar3 + -0x10);
        *(undefined8 *)(lVar3 + -0x10) = 0;
        *(undefined4 *)(lVar4 + -8) = uVar6;
        *(undefined8 *)(lVar4 + -0x10) = uVar11;
      } while (iVar10 != 0);
    }
  }
  puVar1 = (undefined8 *)(lVar9 + (long)(int)param_2 * 0x10);
  *(undefined4 *)(puVar1 + 1) = uVar5;
  *puVar1 = uVar8;
  return;
}

