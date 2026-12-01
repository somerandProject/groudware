// rea decompile_all
// name: FUN_0099247c
// address: 0x99247c
// body: available
// range: 0x99247c-0x992627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009925c8) */

void FUN_0099247c(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  uVar7 = *(uint *)(param_1 + 1);
  if (uVar7 == param_2) {
    plVar1 = (long *)(*param_1 + (long)(int)param_2 * 0x10);
    *plVar1 = *param_4;
    lVar9 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    plVar1[1] = lVar9;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    plVar1 = (long *)*param_4;
    plVar5 = (long *)param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    lVar9 = *param_1;
    puVar3 = (undefined8 *)(lVar9 + (long)(int)uVar7 * 0x10);
    uVar4 = puVar3[-2];
    uVar6 = puVar3[-1];
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = uVar4;
    puVar3[1] = uVar6;
    iVar2 = uVar7 + 1;
    *(int *)(param_1 + 1) = iVar2;
    if (2 < (int)(iVar2 - param_2)) {
      iVar2 = iVar2 - (int)((long)(int)param_2 + 1);
      iVar8 = uVar7 + ~param_2;
      if (iVar2 <= (int)(uVar7 + ~param_2)) {
        iVar8 = iVar2;
      }
                    /* try { // try from 00992520 to 00992523 has its CatchHandler @ 00992630 */
      FUN_00992644(lVar9 + ((long)(int)param_2 + 1) * 0x10,lVar9 + (long)(int)param_2 * 0x10,iVar8);
      lVar9 = *param_1;
    }
    if (plVar1 != (long *)0x0) {
      *(int *)((long)plVar1 + 0xa4) = *(int *)((long)plVar1 + 0xa4) + 1;
    }
    lVar10 = (long)(int)param_2 * 0x10;
    plVar11 = *(long **)(lVar9 + lVar10);
    *(long **)(lVar9 + lVar10) = plVar1;
    if (plVar11 != (long *)0x0) {
      if ((int)plVar11[0x14] - 1U < 2) {
                    /* try { // try from 0099256c to 00992573 has its CatchHandler @ 0099262c */
        FUN_0096ea60(plVar11);
      }
      iVar2 = *(int *)((long)plVar11 + 0xa4);
      iVar8 = iVar2 + -1;
      *(int *)((long)plVar11 + 0xa4) = iVar8;
      if (iVar8 == 0 || iVar2 < 1) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
    lVar9 = lVar9 + (long)(int)param_2 * 0x10;
    plVar11 = *(long **)(lVar9 + 8);
    *(long **)(lVar9 + 8) = plVar5;
    if ((plVar11 != plVar5) && (plVar11 != (long *)0x0)) {
      (**(code **)(*plVar11 + 8))();
    }
    if (plVar1 != (long *)0x0) {
      if ((int)plVar1[0x14] - 1U < 2) {
                    /* try { // try from 009925ec to 009925f3 has its CatchHandler @ 00992628 */
        FUN_0096ea60(plVar1);
      }
      iVar2 = *(int *)((long)plVar1 + 0xa4);
      iVar8 = iVar2 + -1;
      *(int *)((long)plVar1 + 0xa4) = iVar8;
      if (iVar8 == 0 || iVar2 < 1) {
        (**(code **)(*plVar1 + 8))(plVar1);
      }
    }
  }
  return;
}

