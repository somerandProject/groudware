// rea decompile_all
// name: FUN_00a8ff68
// address: 0xa8ff68
// body: available
// range: 0xa8ff68-0xa90177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00a90114) */

void FUN_00a8ff68(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  long *plVar12;
  void *pvVar13;
  long lVar14;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (uVar6 == param_2) {
    plVar3 = (long *)(*param_1 + (long)(int)param_2 * 0x20);
    *plVar3 = *param_4;
    *param_4 = 0;
    lVar10 = param_4[1];
    *(int *)(plVar3 + 2) = (int)param_4[2];
    plVar3[1] = lVar10;
    lVar10 = param_4[3];
    param_4[3] = 0;
    plVar3[3] = lVar10;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    plVar3 = (long *)*param_4;
    lVar10 = param_4[1];
    *param_4 = 0;
    pvVar11 = (void *)param_4[3];
    param_4[3] = 0;
    lVar7 = param_4[2];
    puVar4 = (undefined8 *)(*param_1 + (long)(int)uVar6 * 0x20);
    uVar5 = puVar4[-4];
    puVar4[-4] = 0;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(puVar4 + -2);
    uVar8 = puVar4[-1];
    puVar4[-1] = 0;
    *puVar4 = uVar5;
    puVar4[1] = puVar4[-3];
    puVar4[3] = uVar8;
    lVar14 = param_1[1];
    iVar1 = (int)lVar14 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar9 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar14 + ~param_2;
      iVar1 = iVar1 - (int)lVar9;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a90058 to 00a9005b has its CatchHandler @ 00a90180 */
      FUN_00a901f0(*param_1 + lVar9 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar2);
    }
    lVar14 = *param_1;
    if (plVar3 != (long *)0x0) {
      *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
    }
    lVar9 = (long)(int)param_2 * 0x20;
    plVar12 = *(long **)(lVar14 + lVar9);
    *(long **)(lVar14 + lVar9) = plVar3;
    if (plVar12 != (long *)0x0) {
      if ((int)plVar12[0x14] - 1U < 2) {
                    /* try { // try from 00a9009c to 00a900a3 has its CatchHandler @ 00a9017c */
        FUN_0096ea60(plVar12);
      }
      iVar1 = *(int *)((long)plVar12 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar12 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar12 + 8))(plVar12);
      }
    }
    lVar14 = lVar14 + (long)(int)param_2 * 0x20;
    *(int *)(lVar14 + 0x10) = (int)lVar7;
    *(long *)(lVar14 + 8) = lVar10;
    pvVar13 = *(void **)(lVar14 + 0x18);
    *(void **)(lVar14 + 0x18) = pvVar11;
    if ((pvVar13 != pvVar11) && (pvVar13 != (void *)0x0)) {
      FUN_010ebbbc(pvVar13);
      operator_delete(pvVar13);
    }
    if (plVar3 != (long *)0x0) {
      if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 00a9013c to 00a90143 has its CatchHandler @ 00a90178 */
        FUN_0096ea60(plVar3);
      }
      iVar1 = *(int *)((long)plVar3 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  return;
}

