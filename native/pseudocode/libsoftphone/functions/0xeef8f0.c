// rea decompile_all
// name: thunk_FUN_00eef7b4
// address: 0xeef8f0
// body: available
// range: 0xeef8f0-0xeef8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00eef7b4(int *param_1,long param_2,short *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  if (0 < (int)param_4) {
    iVar7 = *param_1;
    iVar8 = param_1[1];
    iVar11 = param_1[2];
    iVar9 = param_1[3];
    iVar10 = param_1[4];
    iVar12 = param_1[5];
    uVar13 = (ulong)param_4;
    puVar14 = (undefined2 *)(param_2 + 2);
    do {
      iVar15 = (int)((long)*param_3 * 0x400);
      iVar17 = (int)((ulong)(((long)*param_3 * 0x400 - (long)iVar7) * 0x6d2) >> 0x10);
      iVar1 = iVar7 + iVar17;
      iVar7 = iVar15 + iVar17;
      iVar16 = (int)((ulong)((long)(iVar15 - iVar9) * 0x1ac6) >> 0x10);
      iVar17 = iVar9 + iVar16;
      iVar9 = iVar15 + iVar16;
      iVar16 = (int)((ulong)((long)(iVar1 - iVar8) * 0x3a8a) >> 0x10);
      iVar15 = iVar8 + iVar16;
      iVar8 = iVar1 + iVar16;
      iVar11 = iVar15 - iVar11;
      iVar16 = (int)((ulong)((long)(iVar17 - iVar10) * 0x64a9) >> 0x10);
      iVar1 = iVar10 + iVar16;
      iVar10 = iVar17 + iVar16;
      iVar12 = iVar1 - iVar12;
      uVar2 = iVar15 + (int)((ulong)((long)iVar11 * -0x6755) >> 0x10);
      uVar3 = iVar1 + (int)((ulong)((long)iVar12 * -0x270a) >> 0x10);
      iVar11 = uVar2 + iVar11;
      uVar4 = 0x8000;
      if (-0x2000201 < (int)uVar2) {
        uVar4 = (short)((uVar2 >> 9) + 1 >> 1);
      }
      uVar5 = 0x7fff;
      if ((int)uVar2 < 0x1fffe00) {
        uVar5 = uVar4;
      }
      uVar4 = 0x8000;
      if (-0x2000201 < (int)uVar3) {
        uVar4 = (short)((uVar3 >> 9) + 1 >> 1);
      }
      uVar6 = 0x7fff;
      if ((int)uVar3 < 0x1fffe00) {
        uVar6 = uVar4;
      }
      iVar12 = uVar3 + iVar12;
      puVar14[-1] = uVar5;
      uVar13 = uVar13 - 1;
      *puVar14 = uVar6;
      param_3 = param_3 + 1;
      puVar14 = puVar14 + 2;
    } while (uVar13 != 0);
    *param_1 = iVar7;
    param_1[1] = iVar8;
    param_1[2] = iVar11;
    param_1[3] = iVar9;
    param_1[4] = iVar10;
    param_1[5] = iVar12;
  }
  return;
}

