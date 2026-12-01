// rea decompile_all
// name: FUN_0084b8a4
// address: 0x84b8a4
// body: available
// range: 0x84b8a4-0x84babb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0084b8a4(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  undefined **local_50 [4];
  undefined **local_30;
  long local_28;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 == param_2) {
    lVar6 = *(long *)(*param_4 + -0x18);
    lVar4 = *param_1;
    lVar7 = lVar4 + (long)(int)param_2 * 0x30;
    *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)((long)param_4 + lVar6 + 8);
    lVar6 = *(long *)((long)param_4 + lVar6 + 0x18);
    *(long *)(lVar7 + 0x28) = lVar6;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    puVar5 = (undefined8 *)(lVar4 + (long)(int)param_2 * 0x30);
    puVar5[4] = &PTR_FUN_013a97c0;
    *puVar5 = &PTR_LAB_013a9b88;
    puVar5[1] = &PTR_LAB_013a9bb8;
    puVar5[2] = &PTR_LAB_013a9be0;
    *(uint *)(param_1 + 1) = param_2 + 1;
  }
  else {
    local_28 = *(long *)((long)param_4 + *(long *)(*param_4 + -0x18) + 0x18);
    local_50[3] = (undefined **)*(undefined8 *)((long)param_4 + *(long *)(*param_4 + -0x18) + 8);
    if (local_28 != 0) {
      *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
    }
    lVar4 = *param_1;
    plVar8 = (long *)(lVar4 + (long)(int)(uVar3 - 1) * 0x30);
    local_50[0] = &PTR_LAB_013a9b88;
    local_50[1] = &PTR_LAB_013a9bb8;
    lVar7 = lVar4 + (long)(int)uVar3 * 0x30;
    local_30 = &PTR_FUN_013a97c0;
    local_50[2] = &PTR_LAB_013a9be0;
    lVar6 = *(long *)(*plVar8 + -0x18);
    *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)((long)plVar8 + lVar6 + 8);
    lVar6 = *(long *)((long)plVar8 + lVar6 + 0x18);
    *(long *)(lVar7 + 0x28) = lVar6;
    if (lVar6 != 0) {
      *(int *)(lVar6 + 4) = *(int *)(lVar6 + 4) + 1;
    }
    puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar3 * 0x30);
    iVar1 = uVar3 + 1;
    *puVar5 = &PTR_LAB_013a9b88;
    puVar5[1] = &PTR_LAB_013a9bb8;
    puVar5[4] = &PTR_FUN_013a97c0;
    puVar5[2] = &PTR_LAB_013a9be0;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar2 = uVar3 + ~param_2;
      lVar4 = *param_1 + (long)(int)param_2 * 0x30;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar2) {
        iVar2 = iVar1;
      }
                    /* try { // try from 0084ba28 to 0084ba2b has its CatchHandler @ 0084babc */
      ali::hidden::move_if_noexcept<java::lang::String>(lVar4 + 0x30,lVar4,iVar2);
    }
    plVar9 = (long *)(*param_1 + (long)(int)param_2 * 0x30);
    plVar8 = (long *)((long)plVar9 + *(long *)(*plVar9 + -0x20));
                    /* try { // try from 0084ba70 to 0084ba8f has its CatchHandler @ 0084bac0 */
    FUN_0127a5f4((long)plVar8 + *(long *)(*plVar8 + -0x18),
                 (long)local_50 + (long)local_50[0][-4] +
                 *(long *)(*(long *)((long)local_50 + (long)local_50[0][-4]) + -0x18));
    FUN_0127a5f4((long)plVar9 + *(long *)(*plVar9 + -0x18),
                 (undefined *)((long)local_50 + (long)local_50[0][-3]));
    local_50[2] = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_30);
  }
  return;
}

