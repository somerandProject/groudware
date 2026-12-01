// rea decompile_all
// name: FUN_00e4b6c4
// address: 0xe4b6c4
// body: available
// range: 0xe4b6c4-0xe4b917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00e4b6c4(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  
  *(undefined4 *)(param_1 + 3) = 0;
  if (*(int *)(param_1 + 5) != 0) {
    iVar2 = *(int *)(param_1 + 5) + -1;
    *(int *)(param_1 + 5) = iVar2;
    FUN_0121c4d4(param_1[4] + (long)iVar2 * 0x30 + 0x20);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = *(int *)(param_1 + 5);
      *(int *)(param_1 + 5) = (int)((long)iVar1 + -1);
      FUN_0121c4d4(param_1[4] + ((long)iVar1 + -1) * 0x30 + 0x20);
    }
  }
  FUN_0109f158(param_1 + 6);
  plVar4 = (long *)param_1[10];
  param_1[10] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  pvVar6 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  if (pvVar6 != (void *)0x0) {
    FUN_00e34318(pvVar6);
    operator_delete(pvVar6);
  }
  plVar4 = (long *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  local_70 = local_64;
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_68 = 0;
  local_64[0] = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
                    /* try { // try from 00e4b7ac to 00e4b7c7 has its CatchHandler @ 00e4b91c */
  FUN_0121cbc8(param_1 + 0xd,&local_70,0,0x7fffffff);
  FUN_00957508(&local_40,&local_60);
  uVar5 = param_1[0xf];
  uVar7 = param_1[0x10];
  param_1[0xf] = local_40;
  param_1[0x10] = local_38;
  local_40 = uVar5;
  local_38 = uVar7;
  FUN_00805638(&local_40);
  FUN_0121cd54(param_1 + 0x11,&local_50,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
  FUN_00805638(&local_60);
  FUN_0121c4d4(&local_70);
  local_70 = local_64;
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  local_68 = 0;
  local_64[0] = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
                    /* try { // try from 00e4b850 to 00e4b86b has its CatchHandler @ 00e4b918 */
  FUN_0121cbc8(param_1 + 0x13,&local_70,0,0x7fffffff);
  FUN_00957508(&local_40,&local_60);
  uVar5 = param_1[0x15];
  uVar7 = param_1[0x16];
  param_1[0x15] = local_40;
  param_1[0x16] = local_38;
  local_40 = uVar5;
  local_38 = uVar7;
  FUN_00805638(&local_40);
  FUN_0121cd54(param_1 + 0x17,&local_50,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
  FUN_00805638(&local_60);
  FUN_0121c4d4(&local_70);
  uVar3 = FUN_00e204f8(*param_1,300);
  plVar4 = (long *)param_1[0x2a];
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x19) = uVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  FUN_0109ef70(param_1 + 0x49);
  FUN_0109ef70(param_1 + 0x4b);
  return param_1;
}

