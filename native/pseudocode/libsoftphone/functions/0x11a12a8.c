// rea decompile_all
// name: FUN_011a12a8
// address: 0x11a12a8
// body: available
// range: 0x11a12a8-0x11a1493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011a12a8(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined1 uVar4;
  uint uVar5;
  size_t __n;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long local_50;
  int local_48;
  
  iVar9 = (int)param_1[1];
  uVar6 = (ulong)iVar9;
  if (iVar9 == 0) {
    return param_2;
  }
  iVar8 = 0;
  if (iVar9 - 1U != 0) {
    uVar3 = (ulong)(iVar9 - 1U) + 1;
    uVar10 = uVar3 & 0x1fffffffe;
    iVar9 = 0;
    lVar12 = uVar6 * 0x18;
    uVar6 = uVar6 - uVar10;
    piVar7 = (int *)(*param_1 + lVar12 + -0x20);
    uVar11 = uVar10;
    do {
      uVar11 = uVar11 - 2;
      iVar1 = piVar7[6] + 3;
      iVar2 = *piVar7 + 3;
      if (0xfffe < piVar7[6] - 1U) {
        iVar1 = 1;
      }
      iVar8 = iVar1 + iVar8;
      if (0xfffe < *piVar7 - 1U) {
        iVar2 = 1;
      }
      iVar9 = iVar2 + iVar9;
      piVar7 = piVar7 + -0xc;
    } while (uVar11 != 0);
    iVar8 = iVar9 + iVar8;
    if (uVar3 == uVar10) goto LAB_011a1378;
  }
  piVar7 = (int *)(*param_1 + uVar6 * 0x18 + -8);
  do {
    iVar9 = *piVar7 + 3;
    if (0xfffe < *piVar7 - 1U) {
      iVar9 = 1;
    }
    uVar5 = (int)uVar6 - 1;
    uVar6 = (ulong)uVar5;
    iVar8 = iVar9 + iVar8;
    piVar7 = piVar7 + -6;
  } while (uVar5 != 0);
LAB_011a1378:
  if (0xffff0000 < iVar8 - 0x10000U) {
    iVar8 = (int)param_2[1];
    iVar9 = iVar8 + 2;
    FUN_0070e38c(param_2,iVar9);
    lVar12 = param_2[1];
    *(int *)(param_2 + 1) = iVar9;
    __n = (long)iVar9 - (long)(int)lVar12;
    if ((int)__n != 0) {
      memset((void *)(*param_2 + (long)(int)lVar12),0,__n);
    }
    if ((int)param_1[1] != 0) {
      lVar12 = 0;
      uVar6 = 0;
      do {
        lVar13 = *param_1;
        iVar9 = (int)param_2[1];
        uVar4 = *(undefined1 *)(lVar13 + lVar12);
        if (iVar9 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 011a13f4 to 011a142b has its CatchHandler @ 011a1494 */
          FUN_009e6924(param_2,(long)iVar9,0,uVar4,1);
        }
        else {
          *(undefined1 *)(*param_2 + (long)iVar9) = uVar4;
          *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        }
        FUN_01190014(lVar13 + lVar12 + 8,param_2);
        uVar6 = uVar6 + 1;
        lVar12 = lVar12 + 0x18;
      } while (uVar6 != *(uint *)(param_1 + 1));
    }
    local_48 = (int)param_2[1];
    local_50 = *param_2;
    FUN_0104a664(&local_50,iVar8,local_48 - (iVar8 + 2),2);
  }
  return param_2;
}

