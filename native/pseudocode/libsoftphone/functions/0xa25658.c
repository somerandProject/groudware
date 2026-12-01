// rea decompile_all
// name: FUN_00a25658
// address: 0xa25658
// body: available
// range: 0xa25658-0xa2581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a25658(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long local_40;
  undefined4 local_38;
  
  uVar5 = *(uint *)(param_1 + 1);
  if (uVar5 == param_2) {
    plVar6 = (long *)(*param_1 + (long)(int)param_2 * 0x18);
    *plVar6 = *param_4;
    lVar7 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    plVar6[1] = lVar7;
    *(int *)(plVar6 + 2) = (int)param_4[2];
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    plVar6 = (long *)*param_4;
    local_40 = param_4[1];
    *param_4 = 0;
    param_4[1] = 0;
    puVar8 = (undefined8 *)(*param_1 + (long)(int)uVar5 * 0x18);
    local_38 = (undefined4)param_4[2];
    uVar3 = puVar8[-3];
    uVar4 = puVar8[-2];
    puVar8[-3] = 0;
    puVar8[-2] = 0;
    *puVar8 = uVar3;
    puVar8[1] = uVar4;
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar8 + -1);
    lVar7 = param_1[1];
    iVar1 = (int)lVar7 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = (int)lVar7 + ~param_2;
      lVar7 = *param_1 + (long)(int)param_2 * 0x18;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 00a25728 to 00a2572b has its CatchHandler @ 00a25824 */
      FUN_00a25838(lVar7 + 0x18,lVar7,iVar2);
    }
    lVar7 = *param_1;
    if (plVar6 != (long *)0x0) {
      *(int *)((long)plVar6 + 0xa4) = *(int *)((long)plVar6 + 0xa4) + 1;
    }
    lVar9 = (long)(int)param_2 * 0x18;
    plVar10 = *(long **)(lVar7 + lVar9);
    *(long **)(lVar7 + lVar9) = plVar6;
    if (plVar10 != (long *)0x0) {
      if ((int)plVar10[0x14] - 1U < 2) {
                    /* try { // try from 00a2576c to 00a25773 has its CatchHandler @ 00a25820 */
        FUN_0096ea60(plVar10);
      }
      iVar1 = *(int *)((long)plVar10 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar10 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar10 + 8))(plVar10);
      }
    }
    lVar9 = local_40;
    local_40 = 0;
    lVar7 = lVar7 + (long)(int)param_2 * 0x18;
    FUN_0093209c(lVar7 + 8,lVar9);
    *(undefined4 *)(lVar7 + 0x10) = local_38;
    FUN_0092a3d0(&local_40);
    if (plVar6 != (long *)0x0) {
      if ((int)plVar6[0x14] - 1U < 2) {
                    /* try { // try from 00a257e0 to 00a257e7 has its CatchHandler @ 00a2581c */
        FUN_0096ea60(plVar6);
      }
      iVar1 = *(int *)((long)plVar6 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar6 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
  }
  return;
}

