// rea decompile_all
// name: FUN_0109cf58
// address: 0x109cf58
// body: available
// range: 0x109cf58-0x109d023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109cf58(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  uVar3 = *(uint *)(param_2 + 1);
  lVar12 = 0;
  lVar4 = param_3[1];
  lVar13 = *param_3;
  lVar8 = *param_2;
  lVar1 = lVar8 + (long)(int)uVar3 * 4;
  lVar10 = -1;
  do {
    lVar7 = lVar10 * 4;
    lVar6 = lVar10 + -1;
    uVar11 = ((lVar12 + (ulong)*(uint *)(lVar1 + lVar7)) -
             (ulong)*(uint *)(lVar13 + (long)(int)lVar4 * 4 + lVar7)) + 0x100000000;
    bVar5 = uVar11 >> 0x20 == 0;
    *(int *)(lVar1 + lVar7) = (int)uVar11;
    lVar12 = -(ulong)bVar5;
    if (-lVar10 == (long)(int)uVar3) break;
    lVar7 = -lVar10;
    lVar10 = lVar6;
  } while (lVar7 != (int)lVar4);
  lVar6 = (ulong)uVar3 + lVar6;
  if ((int)lVar6 != -1) {
    uVar11 = lVar6 + 1;
    puVar9 = (uint *)(lVar8 + (long)(int)uVar11 * 4);
    do {
      puVar9 = puVar9 + -1;
      uVar2 = ((ulong)*puVar9 - (ulong)bVar5) + 0x100000000;
      bVar5 = uVar2 >> 0x20 == 0;
      uVar3 = (int)uVar11 - 1;
      uVar11 = (ulong)uVar3;
      *puVar9 = (uint)uVar2;
    } while (uVar3 != 0);
  }
  lVar1 = param_2[1];
  *param_1 = *param_2;
  *(int *)(param_1 + 1) = (int)lVar1;
  return;
}

