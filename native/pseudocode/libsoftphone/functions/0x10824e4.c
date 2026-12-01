// rea decompile_all
// name: FUN_010824e4
// address: 0x10824e4
// body: available
// range: 0x10824e4-0x10828b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010824e4(long param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  iVar3 = *(int *)(param_1 + 0x8c);
  uVar8 = param_2 - *(int *)(param_1 + 0xd4);
  if ((int)uVar8 < -0x7fff) {
    uVar8 = 0xffff8000;
  }
  uVar9 = (uint)(iVar3 * 0x11a0) >> 0xf;
  if (0x7ffe < (int)uVar8) {
    uVar8 = 0x7fff;
  }
  uVar5 = uVar8;
  if ((int)uVar8 < 0) {
    uVar5 = ~uVar8 & 0x7fff;
  }
  if (iVar3 < 0) {
    uVar9 = uVar9 | 0xffff0000;
  }
  if ((int)uVar9 < -0x7fff) {
    uVar9 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar9) {
    uVar9 = 0x7fff;
  }
  lVar1 = 4;
  if ((int)uVar9 <= (int)uVar5) {
    lVar1 = 8;
  }
  uVar8 = *(uint *)(&UNK_00314828 + lVar1 + (ulong)(((int)uVar8 >> 0x1f) + 1) * 0xc);
  iVar10 = 0x7fff;
  if (3 < uVar8) {
    iVar10 = -0x8000;
  }
  iVar6 = *(int *)(&DAT_00314554 + (long)*(int *)(&DAT_002cedd0 + (long)(int)uVar8 * 4) * 4) * 8;
  if (iVar6 != (short)iVar6) {
    iVar6 = iVar10;
  }
  iVar10 = 0x7fff;
  if (iVar6 != -0x8000) {
    iVar10 = -iVar6;
  }
  if ((uVar8 & 0xfffffffe) != 2) {
    iVar6 = iVar10;
  }
  iVar10 = *(int *)(&DAT_003147dc + (long)*(int *)(&DAT_002cedd0 + (long)(int)uVar8 * 4) * 4);
  uVar9 = (uint)(iVar6 * iVar3) >> 0xf;
  if (iVar6 * iVar3 < 0) {
    uVar9 = uVar9 | 0xffff0000;
  }
  if ((int)uVar9 < -0x7fff) {
    uVar9 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar9) {
    uVar9 = 0x7fff;
  }
  iVar3 = uVar9 + *(int *)(param_1 + 0xd4);
  puVar7 = (uint *)(param_1 + 0x90);
  *puVar7 = uVar9;
  uVar5 = (uint)(*(int *)(param_1 + 0xd0) * 0x7f00) >> 0xf;
  if (*(int *)(param_1 + 0xd0) < 0) {
    uVar5 = uVar5 | 0xffff0000;
  }
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar5) {
    uVar5 = 0x7fff;
  }
  uVar5 = uVar5 + iVar10;
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  if (0x57ff < (int)uVar5) {
    uVar5 = 0x5800;
  }
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  iVar10 = uVar9 + *(int *)(param_1 + 0xdc);
  if (iVar10 < -0x7fff) {
    iVar10 = -0x8000;
  }
  *(uint *)(param_1 + 0xd0) = uVar5;
  iVar6 = (&DAT_003149bc)[uVar5 >> 6];
  if (0x7ffe < iVar10) {
    iVar10 = 0x7fff;
  }
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  *(int *)(param_1 + 0xac) = iVar10;
  *(int *)(param_1 + 0xb8) = iVar3;
  *(int *)(param_1 + 0x8c) = iVar6 * 4 + 4;
  FUN_01081d28(puVar7,param_1 + 0x70);
  iVar10 = *(int *)(param_1 + 0x68);
  uVar9 = *(uint *)(param_1 + 0xac);
  uVar5 = *(uint *)(param_1 + 0xb0);
  iVar6 = *(int *)(param_1 + 0xb4);
  iVar3 = iVar10 * 2;
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  uVar11 = (uint)(*(int *)(param_1 + 0x6c) * 0x7f00) >> 0xf;
  *(uint *)(param_1 + 0xb0) = uVar9;
  *(uint *)(param_1 + 0xb4) = uVar5;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  iVar3 = iVar3 * 2;
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  iVar4 = iVar3;
  if (iVar3 < -0x7fff) {
    iVar4 = -0x8000;
  }
  if ((int)uVar9 >> 0x1f == (int)uVar5 >> 0x1f) {
    iVar4 = -iVar3;
  }
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  iVar3 = -0x80;
  if ((int)uVar9 >> 0x1f == iVar6 >> 0x1f) {
    iVar3 = 0x80;
  }
  if (*(int *)(param_1 + 0x6c) < 0) {
    uVar11 = uVar11 | 0xffff0000;
  }
  if ((int)uVar11 < -0x7fff) {
    uVar11 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar11) {
    uVar11 = 0x7fff;
  }
  iVar3 = uVar11 + iVar3 + (iVar4 >> 7);
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  uVar11 = (uint)(iVar10 * 0x7f80) >> 0xf;
  iVar6 = iVar3;
  if (0x7ffe < iVar3) {
    iVar6 = 0x7fff;
  }
  iVar4 = iVar3;
  if (0x2fff < iVar6) {
    iVar4 = 0x3000;
  }
  if (iVar6 < -0x2fff) {
    iVar6 = -0x3000;
  }
  if (iVar3 < 1) {
    iVar4 = iVar6;
  }
  if (iVar10 < 0) {
    uVar11 = uVar11 | 0xffff0000;
  }
  if ((int)uVar11 < -0x7fff) {
    uVar11 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar11) {
    uVar11 = 0x7fff;
  }
  iVar3 = -0xc0;
  if (-1 < (int)(uVar5 ^ uVar9)) {
    iVar3 = 0xc0;
  }
  iVar3 = iVar3 + (short)uVar11;
  iVar10 = 0x3c00 - iVar4;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar10) {
    iVar10 = 0x7fff;
  }
  iVar6 = iVar3;
  if (iVar3 < -iVar10) {
    iVar6 = -iVar10;
  }
  if (iVar3 <= iVar10) {
    iVar10 = iVar6;
  }
  *(int *)(param_1 + 0x68) = iVar10;
  *(int *)(param_1 + 0x6c) = iVar4;
  iVar2 = FUN_01081a40(puVar7,param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0xbc);
  iVar3 = *(int *)(param_1 + 0xb8) * 2;
  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8);
  *(int *)(param_1 + 0xc0) = iVar6;
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  uVar9 = (uint)(iVar3 * iVar10) >> 0xf;
  if (iVar3 * iVar10 < 0) {
    uVar9 = uVar9 | 0xffff0000;
  }
  iVar6 = iVar6 * 2;
  if ((int)uVar9 < -0x7fff) {
    uVar9 = 0xffff8000;
  }
  if (iVar6 < -0x7fff) {
    iVar6 = -0x8000;
  }
  if (0x7ffe < iVar6) {
    iVar6 = 0x7fff;
  }
  uVar5 = (uint)(iVar6 * iVar4) >> 0xf;
  if (iVar6 * iVar4 < 0) {
    uVar5 = uVar5 | 0xffff0000;
  }
  if ((int)uVar5 < -0x7fff) {
    uVar5 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar5) {
    uVar5 = 0x7fff;
  }
  if (0x7ffe < (int)uVar9) {
    uVar9 = 0x7fff;
  }
  iVar3 = (int)(short)uVar5 + (int)(short)uVar9;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  iVar10 = iVar2 + iVar3;
  if (iVar10 < -0x7fff) {
    iVar10 = -0x8000;
  }
  *(int *)(param_1 + 0xd8) = iVar3;
  *(int *)(param_1 + 0xdc) = iVar2;
  if (0x7ffe < iVar10) {
    iVar10 = 0x7fff;
  }
  *(int *)(param_1 + 0xd4) = iVar10;
  return uVar8;
}

