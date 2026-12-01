// rea decompile_all
// name: FUN_0125fa6c
// address: 0x125fa6c
// body: available
// range: 0x125fa6c-0x125fbc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125fa6c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ushort uVar9;
  long lVar10;
  long lVar11;
  
  lVar8 = 0;
  uVar3 = *(ulong *)(param_1 + 0x298);
  uVar6 = (ulong)*(uint *)(param_1 + 0x2a0);
  uVar7 = (uint)*(ushort *)(param_1 + 0x294);
  do {
    lVar10 = (long)(short)((short)uVar3 + (short)((uVar3 << 0x21) >> 0x30) * -0x8000);
    lVar11 = lVar10 * 0x7fdf;
    uVar2 = (int)*(short *)(param_2 + lVar8) >> 1 & 0xfffffffc;
    uVar1 = lVar10 * -0x7fdf - 0x4001U >> 0xf ^ 0xffffffffffffffff;
    if (-0x4001 < lVar11) {
      uVar1 = lVar11 + 0x4000U >> 0xf;
    }
    uVar4 = ((long)(uVar3 << 0x21) >> 0x30) * 0x7fdf;
    uVar1 = uVar1 + (-((ulong)(uVar2 - uVar7 >> 0xf) & 1) & 0xffffffff80000000 |
                    ((ulong)(uVar2 - uVar7) & 0xffff) << 0xf);
    if ((uVar3 & 0x7fffffff) >> 0x1e == 0) {
      uVar3 = uVar1 + uVar4;
      if ((0 < (long)uVar1) && (0x7ffffffe < uVar3)) {
        uVar3 = 0x7fffffff;
      }
    }
    else {
      uVar3 = 0xffffffff80000000;
      if (~uVar1 + ~uVar4 < 0x7fffffff) {
        uVar3 = -(~uVar1 + ~uVar4) - 2;
      }
      if ((uVar1 & 0x8000000000000000) == 0) {
        uVar3 = uVar1 + uVar4;
      }
    }
    lVar10 = (long)(short)uVar6 * -0x6e14;
    if (lVar10 < -0x4000) {
      uVar9 = (ushort)((long)(short)uVar6 * 0x6e14 - 0x4001U >> 0xf) ^ 0xffff;
    }
    else {
      uVar9 = (ushort)(lVar10 + 0x4000U >> 0xf);
    }
    uVar6 = uVar3 + 0x4000 >> 0xf;
    if (0x7fffbffe < (long)uVar3) {
      uVar6 = 0xffff;
    }
    iVar5 = (int)(short)uVar6 + (int)(short)uVar9;
    if (0x7ffe < iVar5) {
      iVar5 = 0x7fff;
    }
    if (iVar5 < -0x7fff) {
      iVar5 = -0x8000;
    }
    *(short *)(param_3 + lVar8) = (short)iVar5;
    lVar8 = lVar8 + 2;
    uVar7 = uVar2;
  } while ((int)lVar8 != 0x140);
  *(short *)(param_1 + 0x294) = (short)uVar2;
  *(ulong *)(param_1 + 0x298) = uVar3;
  *(int *)(param_1 + 0x2a0) = (int)(short)uVar6;
  return;
}

