// rea decompile_all
// name: FUN_00f0db74
// address: 0xf0db74
// body: available
// range: 0xf0db74-0xf0dc1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0db74(int *param_1,long param_2,long param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  short *psVar12;
  
  if (1 < (int)param_4) {
    iVar10 = *param_1;
    iVar9 = param_1[1];
    uVar8 = 0;
    psVar12 = (short *)(param_3 + 2);
    do {
      psVar1 = psVar12 + -1;
      sVar6 = *psVar12;
      psVar12 = psVar12 + 2;
      lVar11 = (long)*psVar1 * 0x400 - (long)iVar10;
      iVar2 = (int)((long)*psVar1 * 0x400) + (int)((ulong)(lVar11 * -0x647f) >> 0x10);
      iVar10 = iVar2 + (int)lVar11;
      iVar7 = (int)((ulong)(((long)sVar6 * 0x400 - (long)iVar9) * 0x2690) >> 0x10);
      uVar3 = iVar2 + iVar9 + iVar7;
      iVar9 = (int)((long)sVar6 * 0x400) + iVar7;
      uVar4 = 0x8000;
      if (-0x4000401 < (int)uVar3) {
        uVar4 = (short)((uVar3 >> 10) + 1 >> 1);
      }
      uVar5 = 0x7fff;
      if ((int)uVar3 < 0x3fffc00) {
        uVar5 = uVar4;
      }
      *(undefined2 *)(param_2 + uVar8 * 2) = uVar5;
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_4 >> 1);
    *param_1 = iVar10;
    param_1[1] = iVar9;
  }
  return;
}

