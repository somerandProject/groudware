// rea decompile_all
// name: FUN_00e9b714
// address: 0xe9b714
// body: available
// range: 0xe9b714-0xe9b92b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9b714(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  ushort uVar8;
  void *pvVar9;
  long local_98;
  long *local_90 [6];
  undefined *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  
  local_50 = &DAT_002bf363;
  local_48 = 4;
  lVar3 = FUN_008f6710(param_2 + 0x20,&local_50);
  piVar7 = *(int **)(lVar3 + 8);
  piVar1 = &DAT_002bc31a;
  if (piVar7 != (int *)0x0) {
    piVar1 = piVar7;
  }
  if (piVar7[-1] == 5) {
    iVar2 = *piVar1;
    uVar5 = (ushort)*(byte *)(piVar1 + 1);
    iVar6 = 0x6f727265;
    uVar8 = 0x72;
  }
  else {
    if (piVar7[-1] != 6) goto LAB_00e9b7b8;
    iVar2 = *piVar1;
    uVar5 = *(ushort *)(piVar1 + 1);
    iVar6 = 0x75736572;
    uVar8 = 0x746c;
  }
  if (iVar2 == iVar6 && uVar5 == uVar8) {
    local_58 = 2;
    local_60 = &DAT_00286a4e;
    lVar3 = FUN_008f6710(param_2 + 0x20,&local_60);
    FUN_00e9bd8c(local_90,param_1 + 0x4d0,lVar3 + 8);
    if (local_90[0] == (long *)0x0) {
      return;
    }
                    /* try { // try from 00e9b8f8 to 00e9b903 has its CatchHandler @ 00e9b92c */
    (**(code **)(*local_90[0] + 0x18))(local_90[0],param_2,param_1);
    if (local_90[0] == (long *)0x0) {
      return;
    }
    (**(code **)(*local_90[0] + 8))();
    return;
  }
LAB_00e9b7b8:
  if ((*(int *)(param_2 + 0x18) < 1) ||
     (((uVar4 = (**(code **)(*(long *)(param_1 + 0x750) + 0x10))(param_1 + 0x750,param_2),
       (uVar4 & 1) == 0 &&
       (uVar4 = (**(code **)(*(long *)(param_1 + 0xaf0) + 0x10))(param_1 + 0xaf0,param_2),
       (uVar4 & 1) == 0)) &&
      (uVar4 = (**(code **)(*(long *)(param_1 + 0x740) + 0x10))(param_1 + 0x740,param_2),
      (uVar4 & 1) == 0)))) {
    local_38 = 2;
    local_40 = &DAT_00273f50;
    local_98 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e9b82c to 00e9b837 has its CatchHandler @ 00e9b950 */
    FUN_0122c578(local_90,&local_98);
    if (*(int *)(local_98 + -4) != 0) {
      pvVar9 = (void *)(local_98 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar9);
      if (iVar2 == 1) {
        operator_delete__(pvVar9);
      }
    }
                    /* try { // try from 00e9b864 to 00e9b8a7 has its CatchHandler @ 00e9b988 */
    FUN_00eb0220(local_90,param_2,0x12,param_1);
    if ((*(int *)(param_1 + 0x94) - 1U < 2) ||
       ((*(int *)(param_1 + 0x94) == 3 && (*(int *)(param_1 + 0x90) == 1)))) {
      FUN_00e97f30(param_1 + 0x188,local_90);
    }
    FUN_0122c6f4(local_90);
  }
  return;
}

