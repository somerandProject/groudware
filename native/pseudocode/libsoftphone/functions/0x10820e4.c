// rea decompile_all
// name: FUN_010820e4
// address: 0x10820e4
// body: available
// range: 0x10820e4-0x10824e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010820e4(long param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  uVar12 = param_2 - *(int *)(param_1 + 0xc4);
  if ((int)uVar12 < -0x7fff) {
    uVar12 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar12) {
    uVar12 = 0x7fff;
  }
  uVar1 = uVar12;
  if ((int)uVar12 < 0) {
    uVar1 = ~uVar12 & 0x7fff;
  }
  if ((int)uVar1 < 0) {
    lVar10 = 0;
  }
  else {
    lVar8 = 0;
    do {
      uVar14 = (&DAT_00314944)[lVar8] * *(int *)(param_1 + 0x28);
      uVar6 = uVar14 >> 0xc & 0x1ffff;
      if ((int)(uVar14 * 8) < 0) {
        uVar6 = uVar6 | 0xffff0000;
      }
      if ((int)uVar6 < -0x7fff) {
        uVar6 = 0xffff8000;
      }
      lVar10 = lVar8 + 1;
      if (0x7ffe < (int)uVar6) {
        uVar6 = 0x7fff;
      }
      bVar2 = lVar8 != 0x1d;
      lVar8 = lVar10;
    } while ((int)uVar6 <= (int)uVar1 && bVar2);
  }
  uVar1 = (&DAT_00314840)[(ulong)(((int)uVar12 >> 0x1f) + 1) * 0x20 + lVar10];
  uVar12 = (int)uVar1 >> 2;
  uVar7 = -(ulong)(uVar12 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar12 << 2;
  iVar9 = *(int *)(&DAT_003147e8 + uVar7);
  iVar13 = *(int *)(&DAT_002d12bc + (long)iVar9 * 4) * 8;
  iVar4 = -0x8000;
  if (uVar12 != 0xf && 3 < uVar1) {
    iVar4 = 0x7fff;
  }
  if (iVar13 != (short)iVar13) {
    iVar13 = iVar4;
  }
  iVar4 = 0x7fff;
  if (iVar13 != -0x8000) {
    iVar4 = -iVar13;
  }
  if (*(int *)(&DAT_00314560 + uVar7) != 0) {
    iVar13 = iVar4;
  }
  uVar6 = iVar13 * *(int *)(param_1 + 0x28);
  uVar12 = uVar6 >> 0xf;
  if ((int)uVar6 < 0) {
    uVar12 = uVar12 | 0xffff0000;
  }
  if ((int)uVar12 < -0x7fff) {
    uVar12 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar12) {
    uVar12 = 0x7fff;
  }
  iVar4 = uVar12 + *(int *)(param_1 + 0xc4);
  puVar11 = (uint *)(param_1 + 0x2c);
  *puVar11 = uVar12;
  uVar6 = (uint)(*(int *)(param_1 + 0x48) * 0x7f00) >> 0xf;
  if (*(int *)(param_1 + 0x48) < 0) {
    uVar6 = uVar6 | 0xffff0000;
  }
  if ((int)uVar6 < -0x7fff) {
    uVar6 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar6) {
    uVar6 = 0x7fff;
  }
  uVar6 = uVar6 + *(int *)(&DAT_002d143c + (long)iVar9 * 4);
  if ((int)uVar6 < -0x7fff) {
    uVar6 = 0xffff8000;
  }
  if (0x47ff < (int)uVar6) {
    uVar6 = 0x4800;
  }
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  iVar13 = uVar12 + *(int *)(param_1 + 0xcc);
  if (iVar13 < -0x7fff) {
    iVar13 = -0x8000;
  }
  iVar9 = (&DAT_003149bc)[(uVar6 >> 6) + 0x40];
  if (0x7ffe < iVar13) {
    iVar13 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  *(uint *)(param_1 + 0x48) = uVar6;
  *(int *)(param_1 + 0x4c) = iVar13;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  *(int *)(param_1 + 0x58) = iVar4;
  *(int *)(param_1 + 0x28) = iVar9 * 4 + 4;
  FUN_01081d28(puVar11,param_1 + 0xc);
  iVar13 = *(int *)(param_1 + 4);
  uVar12 = *(uint *)(param_1 + 0x4c);
  uVar6 = *(uint *)(param_1 + 0x50);
  iVar9 = *(int *)(param_1 + 0x54);
  iVar4 = iVar13 * 2;
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  uVar14 = (uint)(*(int *)(param_1 + 8) * 0x7f00) >> 0xf;
  *(uint *)(param_1 + 0x50) = uVar12;
  *(uint *)(param_1 + 0x54) = uVar6;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  iVar4 = iVar4 * 2;
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  iVar5 = iVar4;
  if (iVar4 < -0x7fff) {
    iVar5 = -0x8000;
  }
  if ((int)uVar12 >> 0x1f == (int)uVar6 >> 0x1f) {
    iVar5 = -iVar4;
  }
  if (0x7ffe < iVar5) {
    iVar5 = 0x7fff;
  }
  iVar4 = -0x80;
  if ((int)uVar12 >> 0x1f == iVar9 >> 0x1f) {
    iVar4 = 0x80;
  }
  if (*(int *)(param_1 + 8) < 0) {
    uVar14 = uVar14 | 0xffff0000;
  }
  if ((int)uVar14 < -0x7fff) {
    uVar14 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar14) {
    uVar14 = 0x7fff;
  }
  iVar4 = uVar14 + iVar4 + (iVar5 >> 7);
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  uVar14 = (uint)(iVar13 * 0x7f80) >> 0xf;
  iVar9 = iVar4;
  if (0x7ffe < iVar4) {
    iVar9 = 0x7fff;
  }
  iVar5 = iVar4;
  if (0x2fff < iVar9) {
    iVar5 = 0x3000;
  }
  if (iVar9 < -0x2fff) {
    iVar9 = -0x3000;
  }
  if (iVar4 < 1) {
    iVar5 = iVar9;
  }
  if (iVar13 < 0) {
    uVar14 = uVar14 | 0xffff0000;
  }
  if ((int)uVar14 < -0x7fff) {
    uVar14 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar14) {
    uVar14 = 0x7fff;
  }
  iVar4 = -0xc0;
  if (-1 < (int)(uVar6 ^ uVar12)) {
    iVar4 = 0xc0;
  }
  iVar4 = iVar4 + (short)uVar14;
  iVar13 = 0x3c00 - iVar5;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if (0x7ffe < iVar13) {
    iVar13 = 0x7fff;
  }
  iVar9 = iVar4;
  if (iVar4 < -iVar13) {
    iVar9 = -iVar13;
  }
  if (iVar4 <= iVar13) {
    iVar13 = iVar9;
  }
  *(int *)(param_1 + 4) = iVar13;
  *(int *)(param_1 + 8) = iVar5;
  iVar3 = FUN_01081a40(puVar11,param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x5c);
  iVar4 = *(int *)(param_1 + 0x58) * 2;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0x60) = iVar9;
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  uVar12 = (uint)(iVar4 * iVar13) >> 0xf;
  if (iVar4 * iVar13 < 0) {
    uVar12 = uVar12 | 0xffff0000;
  }
  iVar9 = iVar9 * 2;
  if ((int)uVar12 < -0x7fff) {
    uVar12 = 0xffff8000;
  }
  if (iVar9 < -0x7fff) {
    iVar9 = -0x8000;
  }
  if (0x7ffe < iVar9) {
    iVar9 = 0x7fff;
  }
  uVar6 = (uint)(iVar9 * iVar5) >> 0xf;
  if (iVar9 * iVar5 < 0) {
    uVar6 = uVar6 | 0xffff0000;
  }
  if ((int)uVar6 < -0x7fff) {
    uVar6 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar6) {
    uVar6 = 0x7fff;
  }
  if (0x7ffe < (int)uVar12) {
    uVar12 = 0x7fff;
  }
  iVar4 = (int)(short)uVar6 + (int)(short)uVar12;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  iVar13 = iVar3 + iVar4;
  if (iVar13 < -0x7fff) {
    iVar13 = -0x8000;
  }
  *(int *)(param_1 + 200) = iVar4;
  *(int *)(param_1 + 0xcc) = iVar3;
  if (0x7ffe < iVar13) {
    iVar13 = 0x7fff;
  }
  *(int *)(param_1 + 0xc4) = iVar13;
  return uVar1;
}

