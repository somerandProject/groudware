// rea decompile_all
// name: FUN_00c9c3c8
// address: 0xc9c3c8
// body: available
// range: 0xc9c3c8-0xc9c5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c9c3c8(long param_1,long *param_2)

{
  long *plVar1;
  undefined **ppuVar2;
  long *plVar3;
  uint uVar4;
  long *plVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined **local_a8 [5];
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  long local_68;
  undefined **local_60;
  long *local_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  
  local_38 = &local_60;
  uStack_40 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_41 = 0;
  local_60 = &PTR_LAB_013e30a0;
  local_58 = (long *)0x0;
                    /* try { // try from 00c9c404 to 00c9c40b has its CatchHandler @ 00c9c61c */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_60);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00c9c41c to 00c9c423 has its CatchHandler @ 00c9c5f4 */
    (*(code *)(*local_38)[3])(local_38,&local_60);
  }
  local_60 = (undefined **)0x0;
  local_58 = (long *)0x0;
  uVar4 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
  puVar7 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
  plVar3 = local_58;
  if (uVar4 == 0) {
    uVar9 = 0;
LAB_00c9c470:
    uVar8 = (uint)uVar9;
    if ((uVar8 != uVar4) && (puVar7 != (undefined8 *)0x0)) {
      plVar3 = (long *)puVar7[(long)(int)uVar8 * 3 + 2];
      ppuVar2 = (undefined **)0x0;
      if (puVar7[(long)(int)uVar8 * 3 + 1] != 0) {
        ppuVar2 = (undefined **)(puVar7[(long)(int)uVar8 * 3 + 1] + -8);
      }
      if (plVar3 == (long *)0x0) {
        local_58 = (long *)0x0;
        local_60 = ppuVar2;
        plVar3 = local_58;
      }
      else {
        FUN_013a0a00(1,plVar3 + 1);
        plVar5 = local_58;
        local_60 = ppuVar2;
        if ((local_58 != (long *)0x0) &&
           (plVar1 = local_58 + 1, local_58 = plVar3, iVar6 = FUN_013a0a00(0xffffffff,plVar1),
           plVar3 = local_58, iVar6 == 1)) {
                    /* try { // try from 00c9c4cc to 00c9c4d3 has its CatchHandler @ 00c9c5ec */
          (**(code **)(*plVar5 + 0x10))(plVar5);
          iVar6 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
          plVar3 = local_58;
          if (iVar6 == 1) {
            (**(code **)(*plVar5 + 8))(plVar5);
            plVar3 = local_58;
          }
        }
      }
    }
  }
  else {
    uVar9 = 0;
    puVar10 = puVar7;
    do {
      if ((undefined *)*puVar10 == &DAT_002d583e) goto LAB_00c9c470;
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 3;
    } while (uVar4 != uVar9);
  }
  local_58 = plVar3;
  ppuVar2 = local_60;
  uStack_78 = *(undefined8 *)((long)param_2 + *(long *)(*param_2 + -0x18) + 8);
  local_68 = *(long *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  local_80 = (undefined **)&DAT_013a97e0;
  if (local_68 != 0) {
    *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
  }
  local_70 = &PTR_FUN_013a97c0;
                    /* try { // try from 00c9c544 to 00c9c557 has its CatchHandler @ 00c9c5fc */
  FUN_012a0f98(local_a8,&PTR_PTR_013b5c88,param_2);
  local_a8[0] = &PTR_FUN_013b5c48;
  local_80 = &PTR_LAB_013b5c70;
                    /* try { // try from 00c9c56c to 00c9c57b has its CatchHandler @ 00c9c5f8 */
  FUN_007085e8(ppuVar2,local_a8);
  local_80 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_70);
  plVar3 = local_58;
  if ((local_58 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar6 == 1)) {
                    /* try { // try from 00c9c5ac to 00c9c5b3 has its CatchHandler @ 00c9c5f0 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar6 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar6 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  return;
}

