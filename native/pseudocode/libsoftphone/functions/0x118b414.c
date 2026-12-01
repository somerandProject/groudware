// rea decompile_all
// name: FUN_0118b414
// address: 0x118b414
// body: available
// range: 0x118b414-0x118b59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0118b414(long *param_1,long *param_2)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  size_t __n;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  long local_50;
  int local_48;
  
  iVar10 = (int)param_1[1];
  uVar8 = (ulong)iVar10;
  if (iVar10 == 0) goto LAB_0118b4e8;
  uVar9 = 0;
  if (iVar10 - 1U == 0) {
LAB_0118b4b4:
    piVar12 = (int *)(*param_1 + uVar8 * 0x10 + -8);
    do {
      iVar10 = *piVar12 + 3;
      if (0xfffffe < *piVar12 - 1U) {
        iVar10 = 0;
      }
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar7;
      uVar9 = iVar10 + uVar9;
      piVar12 = piVar12 + -4;
    } while (uVar7 != 0);
  }
  else {
    uVar5 = (ulong)(iVar10 - 1U) + 1;
    lVar1 = uVar8 * 0x10;
    uVar11 = uVar5 & 0x1fffffffe;
    iVar10 = 0;
    uVar8 = uVar8 - uVar11;
    piVar12 = (int *)(*param_1 + lVar1 + -8);
    uVar13 = uVar11;
    do {
      iVar6 = *piVar12;
      uVar13 = uVar13 - 2;
      piVar2 = piVar12 + -4;
      piVar12 = piVar12 + -8;
      iVar3 = iVar6 + 3;
      iVar4 = *piVar2 + 3;
      if (0xfffffe < iVar6 - 1U) {
        iVar3 = 0;
      }
      uVar9 = iVar3 + uVar9;
      if (0xfffffe < *piVar2 - 1U) {
        iVar4 = 0;
      }
      iVar10 = iVar4 + iVar10;
    } while (uVar13 != 0);
    uVar9 = iVar10 + uVar9;
    if (uVar5 != uVar11) goto LAB_0118b4b4;
  }
  if (uVar9 >> 0x18 != 0) {
    return param_2;
  }
LAB_0118b4e8:
  lVar1 = param_2[1];
  iVar10 = (int)lVar1 + 3;
  FUN_0070e38c(param_2,iVar10);
  lVar14 = param_2[1];
  *(int *)(param_2 + 1) = iVar10;
  __n = (long)iVar10 - (long)(int)lVar14;
  if ((int)__n != 0) {
    memset((void *)(*param_2 + (long)(int)lVar14),0,__n);
  }
  if ((int)param_1[1] != 0) {
    lVar14 = 0;
    uVar8 = 0;
    do {
                    /* try { // try from 0118b544 to 0118b54b has its CatchHandler @ 0118b5a0 */
      FUN_0118b5b4(*param_1 + lVar14,param_2);
      uVar8 = uVar8 + 1;
      lVar14 = lVar14 + 0x10;
    } while (uVar8 != *(uint *)(param_1 + 1));
  }
  local_48 = (int)param_2[1];
  local_50 = *param_2;
  FUN_0104a664(&local_50,(int)lVar1,local_48 - iVar10,3);
  return param_2;
}

