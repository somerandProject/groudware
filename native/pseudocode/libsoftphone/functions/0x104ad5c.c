// rea decompile_all
// name: FUN_0104ad5c
// address: 0x104ad5c
// body: available
// range: 0x104ad5c-0x104af37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0104ad5c(long *param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  size_t __n;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  
  iVar3 = (int)param_1[1];
  iVar13 = -1;
  uVar12 = iVar3 - param_2;
  if ((int)uVar12 < 0x80) {
    iVar15 = 1;
    iVar14 = iVar3;
  }
  else {
    uVar7 = uVar12;
    do {
      iVar15 = iVar13;
      uVar1 = uVar7 + 0xff;
      uVar5 = uVar1;
      if (-1 < (int)uVar7) {
        uVar5 = uVar7;
      }
      iVar13 = iVar15 + 1;
      uVar7 = (int)uVar5 >> 8;
    } while (0x1fe < uVar1);
    if (iVar13 == 0) goto LAB_0104ae8c;
    iVar14 = iVar3 + iVar13;
    iVar15 = iVar15 + 3;
    FUN_0070e38c(param_1,iVar14);
    lVar10 = param_1[1];
    *(int *)(param_1 + 1) = iVar14;
    iVar3 = (iVar3 - (int)lVar10) + iVar13;
    if (iVar3 != 0) {
      memset((void *)(*param_1 + (long)(int)lVar10),0,(long)iVar3);
      iVar14 = (int)param_1[1];
    }
  }
  lVar10 = (long)param_2 + (long)iVar13;
  local_70 = *param_1 + lVar10;
  local_68 = iVar14 - (int)lVar10;
  local_60 = *param_1 + (long)param_2;
  local_58 = iVar14 - param_2;
  FUN_0070e68c(&local_70,&local_60);
  if (iVar15 < 2) {
    uVar9 = (long)(int)param_1[1] + (long)iVar13;
    if (iVar13 < 0) {
      *(int *)(param_1 + 1) = (int)uVar9;
    }
    else {
      FUN_0070e38c(param_1,uVar9 & 0xffffffff);
      lVar10 = param_1[1];
      *(int *)(param_1 + 1) = (int)uVar9;
      __n = uVar9 - (long)(int)lVar10;
      if ((int)__n != 0) {
        memset((void *)(*param_1 + (long)(int)lVar10),0,__n);
      }
    }
  }
LAB_0104ae8c:
  lVar10 = *param_1;
  puVar4 = (undefined1 *)(lVar10 + (long)param_2 + -2);
  if (0x7f < (int)uVar12) {
    uVar9 = 0;
    do {
      uVar8 = uVar9;
      uVar7 = uVar12 + 0xff;
      uVar1 = uVar7;
      if (-1 < (int)uVar12) {
        uVar1 = uVar12;
      }
      *(char *)((long)param_2 + -2 + lVar10 + 1 + uVar8) = (char)uVar12;
      uVar12 = (int)uVar1 >> 8;
      uVar9 = uVar8 + 1;
    } while (0x1fe < uVar7);
    if ((uVar9 & 0xfffffffe) != 0) {
      uVar9 = uVar9 & 0xffffffff;
      lVar10 = 0;
      do {
        lVar2 = lVar10 + 1;
        uVar6 = puVar4[lVar10 + 1];
        puVar4[lVar10 + 1] = puVar4[uVar9];
        lVar11 = uVar9 - 2;
        puVar4[uVar9] = uVar6;
        uVar9 = uVar9 - 1;
        lVar10 = lVar2;
      } while (lVar2 < lVar11);
    }
    uVar12 = (int)uVar8 + 0x81;
  }
  *puVar4 = (char)uVar12;
  return param_1;
}

