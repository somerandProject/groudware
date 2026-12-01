// rea decompile_all
// name: FUN_011a18e8
// address: 0x11a18e8
// body: available
// range: 0x11a18e8-0x11a1a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011a18e8(long *param_1,long *param_2)

{
  int *piVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  size_t __n;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  long local_50;
  int local_48;
  
  iVar8 = (int)param_1[1];
  uVar10 = (ulong)iVar8;
  if (iVar8 == 0) {
    return param_2;
  }
  iVar7 = 0;
  if (iVar8 - 1U != 0) {
    uVar2 = (ulong)(iVar8 - 1U) + 1;
    iVar8 = 0;
    uVar9 = uVar2 & 0x1fffffffe;
    piVar11 = (int *)(*param_1 + uVar10 * 0x10 + -8);
    uVar12 = uVar9;
    do {
      iVar4 = *piVar11;
      uVar12 = uVar12 - 2;
      piVar1 = piVar11 + -4;
      piVar11 = piVar11 + -8;
      iVar3 = 0;
      if (iVar4 - 1U < 0xff) {
        iVar3 = iVar4 + 1;
      }
      iVar4 = 0;
      if (*piVar1 - 1U < 0xff) {
        iVar4 = *piVar1 + 1;
      }
      iVar7 = iVar3 + iVar7;
      iVar8 = iVar4 + iVar8;
    } while (uVar12 != 0);
    iVar7 = iVar8 + iVar7;
    uVar10 = uVar10 - uVar9;
    if (uVar2 == uVar9) goto LAB_011a19a8;
  }
  piVar11 = (int *)(*param_1 + uVar10 * 0x10 + -8);
  do {
    iVar8 = 0;
    if (*piVar11 - 1U < 0xff) {
      iVar8 = *piVar11 + 1;
    }
    uVar5 = (int)uVar10 - 1;
    uVar10 = (ulong)uVar5;
    iVar7 = iVar8 + iVar7;
    piVar11 = piVar11 + -4;
  } while (uVar5 != 0);
LAB_011a19a8:
  if (0xffff0001 < iVar7 - 0x10000U) {
    lVar6 = param_2[1];
    iVar8 = (int)lVar6 + 2;
    FUN_0070e38c(param_2,iVar8);
    lVar13 = param_2[1];
    *(int *)(param_2 + 1) = iVar8;
    __n = (long)iVar8 - (long)(int)lVar13;
    if ((int)__n != 0) {
      memset((void *)(*param_2 + (long)(int)lVar13),0,__n);
    }
    if ((int)param_1[1] != 0) {
      lVar13 = 0;
      uVar10 = 0;
      do {
                    /* try { // try from 011a1a14 to 011a1a1b has its CatchHandler @ 011a1a70 */
        FUN_011905d8(*param_1 + lVar13,param_2);
        uVar10 = uVar10 + 1;
        lVar13 = lVar13 + 0x10;
      } while (uVar10 != *(uint *)(param_1 + 1));
    }
    local_48 = (int)param_2[1];
    local_50 = *param_2;
    FUN_0104a664(&local_50,(int)lVar6,local_48 - iVar8,2);
  }
  return param_2;
}

