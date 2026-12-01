// rea decompile_all
// name: FUN_01082b48
// address: 0x1082b48
// body: available
// range: 0x1082b48-0x1082eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01082b48(long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  iVar7 = *(int *)(param_1 + 0x28);
  iVar1 = FUN_01081bf8(param_2,iVar7);
  uVar9 = (int)param_2 >> 2;
  uVar4 = -(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2;
  iVar10 = *(int *)(&DAT_002d12bc + (long)*(int *)(&DAT_003147e8 + uVar4) * 4) * 8;
  iVar3 = -0x8000;
  if (uVar9 != 0xf && 3 < param_2) {
    iVar3 = 0x7fff;
  }
  if (iVar10 != (short)iVar10) {
    iVar10 = iVar3;
  }
  iVar3 = 0x7fff;
  if (iVar10 != -0x8000) {
    iVar3 = -iVar10;
  }
  if (*(int *)(&DAT_00314560 + uVar4) != 0) {
    iVar10 = iVar3;
  }
  uVar6 = iVar10 * iVar7;
  iVar3 = *(int *)(&DAT_002d143c + (long)*(int *)(&DAT_003147e8 + uVar4) * 4);
  uVar9 = uVar6 >> 0xf;
  if ((int)uVar6 < 0) {
    uVar9 = uVar9 | 0xffff0000;
  }
  if ((int)uVar9 < -0x7fff) {
    uVar9 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar9) {
    uVar9 = 0x7fff;
  }
  puVar8 = (uint *)(param_1 + 0x2c);
  *puVar8 = uVar9;
  iVar1 = *(int *)(param_1 + 0xc4) + iVar1;
  if (iVar1 < -0x7fff) {
    iVar1 = -0x8000;
  }
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  if (iVar1 < -0x3fff) {
    iVar1 = -0x4000;
  }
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
  uVar6 = uVar6 + iVar3;
  if ((int)uVar6 < -0x7fff) {
    uVar6 = 0xffff8000;
  }
  if (0x47ff < (int)uVar6) {
    uVar6 = 0x4800;
  }
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  iVar3 = uVar9 + *(int *)(param_1 + 0xcc);
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  iVar10 = uVar9 + *(int *)(param_1 + 0xc4);
  iVar7 = (&DAT_003149bc)[(uVar6 >> 6) + 0x40];
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar10 < -0x7fff) {
    iVar10 = -0x8000;
  }
  *(uint *)(param_1 + 0x48) = uVar6;
  *(int *)(param_1 + 0x4c) = iVar3;
  if (0x7ffe < iVar10) {
    iVar10 = 0x7fff;
  }
  *(int *)(param_1 + 0x58) = iVar10;
  *(int *)(param_1 + 0x28) = iVar7 * 4 + 4;
  FUN_01081d28(puVar8,param_1 + 0xc);
  iVar10 = *(int *)(param_1 + 4);
  uVar9 = *(uint *)(param_1 + 0x4c);
  uVar6 = *(uint *)(param_1 + 0x50);
  iVar7 = *(int *)(param_1 + 0x54);
  iVar3 = iVar10 * 2;
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  uVar11 = (uint)(*(int *)(param_1 + 8) * 0x7f00) >> 0xf;
  *(uint *)(param_1 + 0x50) = uVar9;
  *(uint *)(param_1 + 0x54) = uVar6;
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
  if ((int)uVar9 >> 0x1f == (int)uVar6 >> 0x1f) {
    iVar5 = -iVar3;
  }
  if (0x7ffe < iVar5) {
    iVar5 = 0x7fff;
  }
  iVar3 = -0x80;
  if ((int)uVar9 >> 0x1f == iVar7 >> 0x1f) {
    iVar3 = 0x80;
  }
  if (*(int *)(param_1 + 8) < 0) {
    uVar11 = uVar11 | 0xffff0000;
  }
  if ((int)uVar11 < -0x7fff) {
    uVar11 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar11) {
    uVar11 = 0x7fff;
  }
  iVar3 = uVar11 + iVar3 + (iVar5 >> 7);
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  uVar11 = (uint)(iVar10 * 0x7f80) >> 0xf;
  iVar7 = iVar3;
  if (0x7ffe < iVar3) {
    iVar7 = 0x7fff;
  }
  iVar5 = iVar3;
  if (0x2fff < iVar7) {
    iVar5 = 0x3000;
  }
  if (iVar7 < -0x2fff) {
    iVar7 = -0x3000;
  }
  if (iVar3 < 1) {
    iVar5 = iVar7;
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
  if (-1 < (int)(uVar6 ^ uVar9)) {
    iVar3 = 0xc0;
  }
  iVar3 = iVar3 + (short)uVar11;
  iVar10 = 0x3c00 - iVar5;
  if (0x7ffe < iVar3) {
    iVar3 = 0x7fff;
  }
  if (iVar3 < -0x7fff) {
    iVar3 = -0x8000;
  }
  if (0x7ffe < iVar10) {
    iVar10 = 0x7fff;
  }
  iVar7 = iVar3;
  if (iVar3 < -iVar10) {
    iVar7 = -iVar10;
  }
  if (iVar3 <= iVar10) {
    iVar10 = iVar7;
  }
  if (0x3ffe < iVar1) {
    iVar1 = 0x3fff;
  }
  *(int *)(param_1 + 4) = iVar10;
  *(int *)(param_1 + 8) = iVar5;
  iVar2 = FUN_01081a40(puVar8,param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x58) * 2;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0x60) = iVar7;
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
  iVar7 = iVar7 * 2;
  if ((int)uVar9 < -0x7fff) {
    uVar9 = 0xffff8000;
  }
  if (iVar7 < -0x7fff) {
    iVar7 = -0x8000;
  }
  if (0x7ffe < iVar7) {
    iVar7 = 0x7fff;
  }
  uVar6 = (uint)(iVar7 * iVar5) >> 0xf;
  if (iVar7 * iVar5 < 0) {
    uVar6 = uVar6 | 0xffff0000;
  }
  if ((int)uVar6 < -0x7fff) {
    uVar6 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar6) {
    uVar6 = 0x7fff;
  }
  if (0x7ffe < (int)uVar9) {
    uVar9 = 0x7fff;
  }
  iVar3 = (int)(short)uVar6 + (int)(short)uVar9;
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
  *(int *)(param_1 + 200) = iVar3;
  *(int *)(param_1 + 0xcc) = iVar2;
  if (0x7ffe < iVar10) {
    iVar10 = 0x7fff;
  }
  *(int *)(param_1 + 0xc4) = iVar10;
  return iVar1;
}

