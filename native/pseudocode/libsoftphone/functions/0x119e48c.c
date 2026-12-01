// rea decompile_all
// name: FUN_0119e48c
// address: 0x119e48c
// body: available
// range: 0x119e48c-0x119e66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0119e48c(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  size_t __n;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *local_60;
  undefined4 local_58;
  long *local_50;
  int local_48;
  int iStack_44;
  long local_40;
  int local_38;
  undefined1 auStack_14 [4];
  
  iVar10 = (int)param_1[1];
  uVar7 = (ulong)iVar10;
  if (iVar10 == 0) {
    return param_2;
  }
  iVar9 = 0;
  if (iVar10 - 1U != 0) {
    uVar3 = (ulong)(iVar10 - 1U) + 1;
    uVar11 = uVar3 & 0x1fffffffe;
    iVar10 = 0;
    lVar4 = uVar7 * 0x18;
    uVar7 = uVar7 - uVar11;
    piVar8 = (int *)(*param_1 + lVar4 + -0x20);
    uVar12 = uVar11;
    do {
      uVar12 = uVar12 - 2;
      iVar1 = piVar8[6] + 3;
      iVar2 = *piVar8 + 3;
      if (0xfffe < piVar8[6] - 1U) {
        iVar1 = 1;
      }
      iVar9 = iVar1 + iVar9;
      if (0xfffe < *piVar8 - 1U) {
        iVar2 = 1;
      }
      iVar10 = iVar2 + iVar10;
      piVar8 = piVar8 + -0xc;
    } while (uVar12 != 0);
    iVar9 = iVar10 + iVar9;
    if (uVar3 == uVar11) goto LAB_0119e558;
  }
  piVar8 = (int *)(*param_1 + uVar7 * 0x18 + -8);
  do {
    iVar10 = *piVar8 + 3;
    if (0xfffe < *piVar8 - 1U) {
      iVar10 = 1;
    }
    uVar5 = (int)uVar7 - 1;
    uVar7 = (ulong)uVar5;
    iVar9 = iVar10 + iVar9;
    piVar8 = piVar8 + -6;
  } while (uVar5 != 0);
LAB_0119e558:
  if (0xffff0000 < iVar9 - 0x10000U) {
    local_60 = auStack_14;
    local_58 = 2;
    plVar6 = (long *)FUN_0104a664(&local_60,0,0,2);
    local_38 = (int)plVar6[1];
    local_40 = *plVar6;
    if (*(int *)((long)param_2 + 0xc) - (int)param_2[1] < local_38) {
      FUN_008eb614(param_2,&local_40);
    }
    else {
      local_48 = (int)param_2[1] + local_38;
      local_50 = (long *)*param_2;
      *(int *)(param_2 + 1) = local_48;
      FUN_0070e430(&local_50,&local_40);
    }
    local_48 = (int)param_2[1];
    uVar7 = (long)local_48 + 2;
    iStack_44 = 2;
    local_50 = param_2;
    FUN_0070e38c(param_2,uVar7 & 0xffffffff);
    lVar4 = param_2[1];
    *(int *)(param_2 + 1) = (int)uVar7;
    __n = uVar7 - (long)(int)lVar4;
    if ((int)__n != 0) {
      memset((void *)(*param_2 + (long)(int)lVar4),0,__n);
    }
                    /* try { // try from 0119e624 to 0119e62f has its CatchHandler @ 0119e670 */
    FUN_011a12a8(param_1,param_2);
    local_38 = (int)local_50[1];
    local_40 = *local_50;
    FUN_0104a664(&local_40,local_48,local_38 - (local_48 + iStack_44));
  }
  return param_2;
}

