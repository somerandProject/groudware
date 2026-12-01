// rea decompile_all
// name: FUN_00d8aaf0
// address: 0xd8aaf0
// body: available
// range: 0xd8aaf0-0xd8ada7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8aaf0(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5)

{
  undefined **ppuVar1;
  int iVar2;
  undefined ***pppuVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined **ppuVar8;
  undefined8 local_f0;
  long *local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  long local_c8;
  undefined8 uStack_c0;
  undefined7 local_b8;
  undefined1 uStack_b1;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined ***local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  
  local_f0 = CONCAT44(local_f0._4_4_,1);
  local_e0 = (undefined1 *)0x0;
  FUN_00d8e2a0(&local_d0,&local_f0,&local_e0);
  ppuVar1 = local_d0;
  local_d0 = (undefined **)0x0;
  ppuVar8 = *(undefined ***)(param_1 + 0xa0);
  *(undefined ***)(param_1 + 0xa0) = ppuVar1;
  if ((ppuVar8 != ppuVar1) && (ppuVar8 != (undefined **)0x0)) {
    FUN_00d8f884(ppuVar8);
    operator_delete(ppuVar8);
    ppuVar1 = local_d0;
    if (local_d0 != (undefined **)0x0) {
      FUN_00d8f884(local_d0);
      operator_delete(ppuVar1);
    }
  }
  **(long **)(param_1 + 0xa0) = param_1;
  pppuVar3 = *(undefined ****)(param_1 + 0x40);
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b1 = 0;
  uStack_b0 = 0;
  local_d0 = &PTR_LAB_013e6f18;
  local_c8 = param_1;
  local_a8 = &local_d0;
  if (pppuVar3 == &local_d0) {
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00d8abe4 to 00d8abeb has its CatchHandler @ 00d8ada8 */
      (*(code *)(*pppuVar3)[3])(pppuVar3,&local_d0);
    }
  }
  else {
    if (pppuVar3 != (undefined ***)0x0) {
                    /* try { // try from 00d8abc0 to 00d8abc7 has its CatchHandler @ 00d8adb0 */
      (*(code *)(*pppuVar3)[3])(pppuVar3,param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x40) = 0;
      if (local_a8 == (undefined ***)0x0) goto LAB_00d8ac08;
    }
                    /* try { // try from 00d8abfc to 00d8ac03 has its CatchHandler @ 00d8adb0 */
    uVar5 = (*(code *)(*local_a8)[2])(local_a8,param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x40) = uVar5;
  }
LAB_00d8ac08:
  *(long *)(*(long *)(param_1 + 0xa0) + 0xa8) = param_1 + 0x50;
  plVar6 = *(long **)(param_1 + 0x90);
  plVar4 = *(long **)(param_5 + 0x28);
  if (plVar6 != plVar4) {
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x90) = 0;
      plVar4 = *(long **)(param_5 + 0x28);
    }
    if (plVar4 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1 + 0x68);
      *(undefined8 *)(param_1 + 0x90) = uVar5;
      *(undefined8 *)(param_5 + 0x28) = 0;
    }
  }
  lVar7 = *(long *)(param_1 + 0xa0);
  plVar6 = (long *)*param_4;
  *param_4 = 0;
  plVar4 = *(long **)(lVar7 + 200);
  *(long **)(lVar7 + 200) = plVar6;
  if ((plVar4 != plVar6) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
  }
  local_98 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_b0 = 0;
  uStack_a9 = 0;
  local_b8 = 0;
  uStack_b1 = 0;
  uStack_a0 = 0;
  local_a8 = (undefined ***)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_d0 = (undefined **)CONCAT44(local_d0._4_4_,0x3030303);
  uStack_68 = 0;
  local_70 = 0;
  local_58 = 15000;
  local_60 = 0x40000000400;
  local_d8 = 1;
  local_f0 = *param_3;
  local_e8 = (long *)param_3[1];
  local_e0 = &DAT_002874cf;
  if (local_e8 != (long *)0x0) {
    FUN_013a0a00(1,local_e8 + 1);
  }
                    /* try { // try from 00d8ad04 to 00d8ad0f has its CatchHandler @ 00d8adc4 */
  FUN_00d90850(&local_a8,&local_e0,&local_f0);
  plVar4 = local_e8;
  if ((local_e8 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_e8 + 1), iVar2 == 1)) {
                    /* try { // try from 00d8ad34 to 00d8ad3b has its CatchHandler @ 00d8adac */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  local_98 = 1;
                    /* try { // try from 00d8ad6c to 00d8ad83 has its CatchHandler @ 00d8add4 */
  FUN_00d8e3ac(&local_d0,param_2,*param_3);
  FUN_011bd5f8(*(undefined8 *)(param_1 + 0xa0),&local_d0);
  FUN_00d8e4c4(&local_d0);
  return;
}

