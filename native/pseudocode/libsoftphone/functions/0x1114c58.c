// rea decompile_all
// name: FUN_01114c58
// address: 0x1114c58
// body: available
// range: 0x1114c58-0x1114def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01114c58(long param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  void *local_78;
  undefined *local_70;
  undefined4 local_68;
  long local_60;
  int local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  iVar1 = (int)param_3[1];
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(*(long *)(param_1 + 8) + 0x18);
  iVar3 = iVar1;
  if (iVar2 <= iVar1) {
    iVar3 = iVar2;
  }
  if (iVar3 < 1) {
    iVar6 = iVar1;
  }
  else {
    local_60 = *param_3;
    local_58 = iVar3;
    FUN_0121d03c(*(long *)(param_1 + 8) + 0x10,&local_60);
    iVar6 = (int)param_3[1];
  }
  *(int *)(param_3 + 1) = iVar6 - iVar3;
  *param_3 = *param_3 + (long)iVar3;
  if (iVar2 <= iVar1) {
    lVar9 = *(long *)(param_1 + 8);
    local_68 = 4;
    local_70 = &DAT_0029a3d5;
    lVar4 = FUN_0081a9b4(*(long *)(lVar9 + 0x20) + 0x10,&local_70);
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar9 + 0x10) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(lVar9 + 0x10);
    }
    local_48 = *(undefined4 *)(lVar9 + 0x18);
    uVar5 = FUN_0121b4a8(&local_50);
    lVar9 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar5;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar7 = (void *)(lVar9 + -8);
      iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar3 == 1) {
        operator_delete__(pvVar7);
      }
    }
    FUN_01115268(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20));
    local_78 = *(void **)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = 0;
                    /* try { // try from 01114d7c to 01114d87 has its CatchHandler @ 01114df0 */
    FUN_011153fc(param_2,&local_78);
    pvVar7 = local_78;
    if (local_78 != (void *)0x0) {
      pvVar8 = *(void **)((long)local_78 + 0x20);
      if (pvVar8 != (void *)0x0) {
        FUN_0122c6f4(pvVar8);
        operator_delete(pvVar8);
      }
      *(undefined8 *)((long)pvVar7 + 0x20) = 0xffffffffffffffff;
      FUN_0121c4d4((long)pvVar7 + 0x10);
      FUN_0065a1a8(pvVar7);
      operator_delete(pvVar7);
    }
    local_78 = (void *)0xffffffffffffffff;
    FUN_01114e04(param_1);
  }
  return;
}

