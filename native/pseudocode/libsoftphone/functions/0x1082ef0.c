// rea decompile_all
// name: FUN_01082ef0
// address: 0x1082ef0
// body: available
// range: 0x1082ef0-0x108324f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01082ef0(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  iVar3 = 0x7fff;
  if (3 < param_2) {
    iVar3 = -0x8000;
  }
  iVar6 = *(int *)(&DAT_003147dc + (long)*(int *)(&DAT_002cedd0 + (long)(int)param_2 * 4) * 4);
  iVar9 = *(int *)(&DAT_00314554 + (long)*(int *)(&DAT_002cedd0 + (long)(int)param_2 * 4) * 4) * 8;
  if (iVar9 != (short)iVar9) {
    iVar9 = iVar3;
  }
  iVar3 = 0x7fff;
  if (iVar9 != -0x8000) {
    iVar3 = -iVar9;
  }
  if ((param_2 & 0xfffffffe) != 2) {
    iVar9 = iVar3;
  }
  uVar4 = iVar9 * *(int *)(param_1 + 0x8c);
  uVar8 = uVar4 >> 0xf;
  if ((int)uVar4 < 0) {
    uVar8 = uVar8 | 0xffff0000;
  }
  if ((int)uVar8 < -0x7fff) {
    uVar8 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar8) {
    uVar8 = 0x7fff;
  }
  puVar7 = (uint *)(param_1 + 0x90);
  *puVar7 = uVar8;
  uVar4 = (uint)(*(int *)(param_1 + 0xd0) * 0x7f00) >> 0xf;
  if (*(int *)(param_1 + 0xd0) < 0) {
    uVar4 = uVar4 | 0xffff0000;
  }
  if ((int)uVar4 < -0x7fff) {
    uVar4 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar4) {
    uVar4 = 0x7fff;
  }
  uVar4 = uVar4 + iVar6;
  if ((int)uVar4 < -0x7fff) {
    uVar4 = 0xffff8000;
  }
  if (0x57ff < (int)uVar4) {
    uVar4 = 0x5800;
  }
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  iVar3 = uVar8 + *(int *)(param_1 + 0xdc);
  iVar9 = uVar8 + *(int *)(param_1 + 0xd4);
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  *(uint *)(param_1 + 0xd0) = uVar4;
  iVar6 = (&DAT_003149bc)[uVar4 >> 6];
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar9 < -0x7fff) {
    iVar9 = -0x8000;
  }
  if (0x7ffe < iVar9) {
    iVar9 = 0x7fff;
  }
  *(int *)(param_1 + 0xac) = iVar3;
  *(int *)(param_1 + 0xb8) = iVar9;
  *(int *)(param_1 + 0x8c) = iVar6 * 4 + 4;
  FUN_01081d28(puVar7,param_1 + 0x70);
  iVar9 = *(int *)(param_1 + 0x68);
  uVar8 = *(uint *)(param_1 + 0xac);
  uVar4 = *(uint *)(param_1 + 0xb0);
  iVar6 = *(int *)(param_1 + 0xb4);
  iVar3 = iVar9 * 2;
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  uVar10 = (uint)(*(int *)(param_1 + 0x6c) * 0x7f00) >> 0xf;
  *(uint *)(param_1 + 0xb0) = uVar8;
  *(uint *)(param_1 + 0xb4) = uVar4;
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
  iVar5 = iVar3;
  if (iVar3 < -0x7fff) {
    iVar5 = -0x8000;
  }
  if ((int)uVar8 >> 0x1f == (int)uVar4 >> 0x1f) {
    iVar5 = -iVar3;
  }
  if (0x7ffe < iVar5) {
    iVar5 = 0x7fff;
  }
  iVar3 = -0x80;
  if ((int)uVar8 >> 0x1f == iVar6 >> 0x1f) {
    iVar3 = 0x80;
  }
  if (*(int *)(param_1 + 0x6c) < 0) {
    uVar10 = uVar10 | 0xffff0000;
  }
  if ((int)uVar10 < -0x7fff) {
    uVar10 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar10) {
    uVar10 = 0x7fff;
  }
  iVar3 = uVar10 + iVar3 + (iVar5 >> 7);
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  uVar10 = (uint)(iVar9 * 0x7f80) >> 0xf;
  iVar6 = iVar3;
  if (0x7ffe < iVar3) {
    iVar6 = 0x7fff;
  }
  iVar5 = iVar3;
  if (0x2fff < iVar6) {
    iVar5 = 0x3000;
  }
  if (iVar6 < -0x2fff) {
    iVar6 = -0x3000;
  }
  if (iVar3 < 1) {
    iVar5 = iVar6;
  }
  if (iVar9 < 0) {
    uVar10 = uVar10 | 0xffff0000;
  }
  if ((int)uVar10 < -0x7fff) {
    uVar10 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar10) {
    uVar10 = 0x7fff;
  }
  iVar3 = -0xc0;
  if (-1 < (int)(uVar4 ^ uVar8)) {
    iVar3 = 0xc0;
  }
  iVar3 = iVar3 + (short)uVar10;
  iVar9 = 0x3c00 - iVar5;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar9) {
    iVar9 = 0x7fff;
  }
  iVar6 = iVar3;
  if (iVar3 < -iVar9) {
    iVar6 = -iVar9;
  }
  if (iVar3 <= iVar9) {
    iVar9 = iVar6;
  }
  *(int *)(param_1 + 0x68) = iVar9;
  *(int *)(param_1 + 0x6c) = iVar5;
  iVar1 = FUN_01081a40(puVar7,param_1 + 0x70);
  iVar2 = *(int *)(param_1 + 0xb8);
  iVar6 = *(int *)(param_1 + 0xbc);
  iVar3 = iVar2 * 2;
  *(int *)(param_1 + 0xbc) = iVar2;
  *(int *)(param_1 + 0xc0) = iVar6;
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  uVar8 = (uint)(iVar3 * iVar9) >> 0xf;
  if (iVar3 * iVar9 < 0) {
    uVar8 = uVar8 | 0xffff0000;
  }
  iVar6 = iVar6 * 2;
  if ((int)uVar8 < -0x7fff) {
    uVar8 = 0xffff8000;
  }
  if (iVar6 < -0x7fff) {
    iVar6 = -0x8000;
  }
  if (0x7ffe < iVar6) {
    iVar6 = 0x7fff;
  }
  uVar4 = (uint)(iVar6 * iVar5) >> 0xf;
  if (iVar6 * iVar5 < 0) {
    uVar4 = uVar4 | 0xffff0000;
  }
  if ((int)uVar4 < -0x7fff) {
    uVar4 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar4) {
    uVar4 = 0x7fff;
  }
  if (0x7ffe < (int)uVar8) {
    uVar8 = 0x7fff;
  }
  iVar3 = (int)(short)uVar4 + (int)(short)uVar8;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  iVar9 = iVar1 + iVar3;
  if (iVar9 < -0x7fff) {
    iVar9 = -0x8000;
  }
  *(int *)(param_1 + 0xd8) = iVar3;
  *(int *)(param_1 + 0xdc) = iVar1;
  if (0x7ffe < iVar9) {
    iVar9 = 0x7fff;
  }
  *(int *)(param_1 + 0xd4) = iVar9;
  if (iVar2 < -0x3fff) {
    iVar2 = -0x4000;
  }
  if (0x3ffe < iVar2) {
    iVar2 = 0x3fff;
  }
  return iVar2;
}

