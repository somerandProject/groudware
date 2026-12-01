// rea decompile_all
// name: FUN_00a4f07c
// address: 0xa4f07c
// body: available
// range: 0xa4f07c-0xa4f28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4f07c(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  if (*(uint *)(param_1 + 1) == param_2) {
    plVar5 = (long *)(*param_1 + (long)(int)param_2 * 0x20);
    *plVar5 = *param_4;
    *param_4 = 0;
    lVar4 = param_4[1];
    *(undefined1 *)((long)plVar5 + 0x1c) = 0;
    plVar5[2] = (long)plVar5 + 0x1c;
    *(int *)(plVar5 + 1) = (int)lVar4;
    *(undefined4 *)(plVar5 + 3) = 0;
    FUN_0121c688(plVar5 + 2,param_4 + 2);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    plVar5 = (long *)*param_4;
    lVar4 = param_4[1];
    local_40 = local_34;
    *param_4 = 0;
    local_38 = 0;
    local_34[0] = 0;
    FUN_0121c688(&local_40,param_4 + 2);
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x20);
    uVar6 = puVar3[-4];
    puVar3[-4] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined1 *)((long)puVar3 + 0x1c) = 0;
    *puVar3 = uVar6;
    *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar3 + -3);
    puVar3[2] = (undefined1 *)((long)puVar3 + 0x1c);
    FUN_0121c688(puVar3 + 2,puVar3 + -2);
    lVar9 = param_1[1];
    iVar1 = (int)lVar9 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar7 = (long)(int)param_2 + 1;
      iVar2 = (int)lVar9 + ~param_2;
      iVar1 = iVar1 - (int)lVar7;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a4f1a0 to 00a4f1a3 has its CatchHandler @ 00a4f294 */
      FUN_00a4f2a8(*param_1 + lVar7 * 0x20,*param_1 + (long)(int)param_2 * 0x20,iVar2);
    }
    lVar9 = *param_1;
    if (plVar5 != (long *)0x0) {
      *(int *)((long)plVar5 + 0xa4) = *(int *)((long)plVar5 + 0xa4) + 1;
    }
    lVar7 = (long)(int)param_2 * 0x20;
    plVar8 = *(long **)(lVar9 + lVar7);
    *(long **)(lVar9 + lVar7) = plVar5;
    if (plVar8 != (long *)0x0) {
      if ((int)plVar8[0x14] - 1U < 2) {
                    /* try { // try from 00a4f1e4 to 00a4f1eb has its CatchHandler @ 00a4f290 */
        FUN_0096ea60(plVar8);
      }
      iVar1 = *(int *)((long)plVar8 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar8 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar8 + 8))(plVar8);
      }
    }
    lVar9 = lVar9 + (long)(int)param_2 * 0x20;
    *(int *)(lVar9 + 8) = (int)lVar4;
    FUN_0121cd54(lVar9 + 0x10,&local_40,0,0x7fffffff);
    FUN_0121c4d4(&local_40);
    if (plVar5 != (long *)0x0) {
      if ((int)plVar5[0x14] - 1U < 2) {
                    /* try { // try from 00a4f250 to 00a4f257 has its CatchHandler @ 00a4f28c */
        FUN_0096ea60(plVar5);
      }
      iVar1 = *(int *)((long)plVar5 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar5 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  return;
}

