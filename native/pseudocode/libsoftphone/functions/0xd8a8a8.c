// rea decompile_all
// name: FUN_00d8a8a8
// address: 0xd8a8a8
// body: available
// range: 0xd8a8a8-0xd8aac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8a8a8(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5)

{
  undefined **ppuVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined **ppuVar6;
  undefined **local_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined7 local_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  long *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_34;
  
  local_34 = 1;
  local_58 = 0;
  FUN_00d8e5cc(&local_d0,&local_34,&local_58);
  ppuVar1 = local_d0;
  local_d0 = (undefined **)0x0;
  ppuVar6 = *(undefined ***)(param_1 + 0xa8);
  *(undefined ***)(param_1 + 0xa8) = ppuVar1;
  if ((ppuVar6 != ppuVar1) && (ppuVar6 != (undefined **)0x0)) {
    FUN_00d8fc84(ppuVar6);
    operator_delete(ppuVar6);
    ppuVar1 = local_d0;
    if (local_d0 != (undefined **)0x0) {
      FUN_00d8fc84(local_d0);
      operator_delete(ppuVar1);
    }
  }
  **(long **)(param_1 + 0xa8) = param_1;
  plVar2 = *(long **)(param_1 + 0x40);
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b1 = 0;
  uStack_b0 = 0;
  local_d0 = &PTR_LAB_013e6f58;
  local_c8 = param_1;
  local_a8 = (long *)&local_d0;
  if ((undefined ***)plVar2 == &local_d0) {
    if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8a99c to 00d8a9a3 has its CatchHandler @ 00d8aac4 */
      (**(code **)(*plVar2 + 0x18))(plVar2,&local_d0);
    }
  }
  else {
    if (plVar2 != (long *)0x0) {
                    /* try { // try from 00d8a978 to 00d8a97f has its CatchHandler @ 00d8aac8 */
      (**(code **)(*plVar2 + 0x18))(plVar2,param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x40) = 0;
      if (local_a8 == (long *)0x0) goto LAB_00d8a9c0;
    }
                    /* try { // try from 00d8a9b4 to 00d8a9bb has its CatchHandler @ 00d8aac8 */
    uVar3 = (**(code **)(*local_a8 + 0x10))(local_a8,param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x40) = uVar3;
  }
LAB_00d8a9c0:
  *(long *)(*(long *)(param_1 + 0xa8) + 0xa8) = param_1 + 0x50;
  plVar4 = *(long **)(param_1 + 0x90);
  plVar2 = *(long **)(param_5 + 0x28);
  if (plVar4 != plVar2) {
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x18))(plVar4,param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x90) = 0;
      plVar2 = *(long **)(param_5 + 0x28);
    }
    if (plVar2 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x90) = uVar3;
      *(undefined8 *)(param_5 + 0x28) = 0;
    }
  }
  lVar5 = *(long *)(param_1 + 0xa8);
  plVar4 = (long *)*param_4;
  *param_4 = 0;
  plVar2 = *(long **)(lVar5 + 200);
  *(long **)(lVar5 + 200) = plVar4;
  if ((plVar2 != plVar4) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
  }
  local_60 = 0;
  local_68 = 0x40000000400;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  uStack_a9 = 0;
  local_b8 = 0;
  uStack_b1 = 0;
  uStack_a0 = 0;
  local_a8 = (long *)0x0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_d0 = (undefined **)CONCAT44(local_d0._4_4_,0x3030303);
                    /* try { // try from 00d8aa88 to 00d8aa9f has its CatchHandler @ 00d8aadc */
  FUN_00d8e6d8(&local_d0,param_2,*param_3);
  FUN_01191cf8(*(undefined8 *)(param_1 + 0xa8),&local_d0);
  FUN_00d8e7f0(&local_d0);
  return;
}

