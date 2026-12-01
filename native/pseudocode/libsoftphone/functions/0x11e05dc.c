// rea decompile_all
// name: FUN_011e05dc
// address: 0x11e05dc
// body: available
// range: 0x11e05dc-0x11e08df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e05dc(long param_1,undefined8 *param_2,long param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  int **local_100;
  undefined4 local_f8;
  int *local_f0;
  int local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  int *local_d0;
  int **local_c8;
  undefined4 local_c0 [2];
  undefined4 *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 local_88 [2];
  undefined4 *local_80;
  int local_78 [2];
  int *local_70;
  long lStack_68;
  undefined8 local_60;
  int local_58;
  
  if (*(int *)(param_2 + 1) == 0) {
    return 4;
  }
  if (*(int *)(param_3 + 8) == 0) {
    return 2;
  }
  if (*param_4 == 0) {
    return 1;
  }
  local_80 = local_88;
  local_d0 = *(int **)(param_3 + 0x10);
  local_c8 = (int **)CONCAT44(local_c8._4_4_,*(int *)(param_3 + 8));
                    /* try { // try from 011e063c to 011e0647 has its CatchHandler @ 011e0910 */
  local_70 = local_78;
  lStack_68 = param_3;
  FUN_0107d06c(param_3,&local_d0);
  local_58 = *(int *)(param_3 + 8);
  local_60 = *(undefined8 *)(param_3 + 0x10);
  iVar1 = local_58 * 8 + 0x1f;
  iVar2 = local_58 * 8 + 0x3e;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  iVar1 = local_78[0];
  if (local_70 == local_78) {
    iVar1 = 1;
  }
  if (iVar1 < iVar2 >> 5) {
                    /* try { // try from 011e0680 to 011e0687 has its CatchHandler @ 011e08e4 */
    FUN_0109c300(&local_d0);
    FUN_0109c0bc(&local_d0,local_78);
    FUN_0109c34c(&local_d0);
  }
  iVar1 = local_78[0];
  if (local_70 == local_78) {
    iVar1 = 1;
  }
  local_d0 = local_70;
  local_c8._0_4_ = iVar1;
  uVar4 = FUN_0109c568(&local_d0,&local_60);
  local_d0 = *(int **)(param_3 + 0x10);
  local_c8 = (int **)CONCAT44(local_c8._4_4_,*(undefined4 *)(param_3 + 8));
                    /* try { // try from 011e06e0 to 011e06eb has its CatchHandler @ 011e08f4 */
  FUN_0107cea8(param_3,&local_d0);
  if ((uVar4 & 1) != 0) {
    local_d0 = local_70;
    iVar1 = local_78[0];
    if (local_70 == local_78) {
      iVar1 = 1;
    }
    local_c8 = (int **)CONCAT44(local_c8._4_4_,iVar1);
                    /* try { // try from 011e071c to 011e0723 has its CatchHandler @ 011e0910 */
    uVar4 = (**(code **)(**(long **)(*param_4 + 0x30) + 0x20))
                      (*(long **)(*param_4 + 0x30),&local_d0);
    if ((uVar4 & 1) != 0) {
                    /* try { // try from 011e0738 to 011e0777 has its CatchHandler @ 011e08e0 */
      puVar5 = (undefined4 *)(**(code **)(**(long **)(*param_4 + 0x30) + 0x10))();
      local_98 = *(undefined4 **)(puVar5 + 2);
      local_90 = *puVar5;
      if (local_98 == puVar5) {
        local_90 = 1;
      }
      uVar3 = FUN_0109c414(&local_98);
      uStack_a8 = param_2[1];
      local_b0 = *param_2;
      FUN_011d577c(local_88,uVar3,&local_b0);
      if (local_80 == local_88) {
        local_88[0] = 1;
      }
      local_e0 = local_80;
      if (local_70 == local_78) {
        local_78[0] = 1;
      }
      local_f0 = local_70;
                    /* try { // try from 011e07c0 to 011e0877 has its CatchHandler @ 011e08f8 */
      local_e8 = local_78[0];
      local_d8 = local_88[0];
      local_c8 = &local_d0;
      local_b8 = local_c0;
      FUN_011df77c(&local_d0,&local_e0,&local_f0,*param_4);
      local_100 = local_c8;
      local_f8 = local_d0._0_4_;
      if (local_c8 == &local_d0) {
        local_f8 = 1;
      }
      puVar5 = (undefined4 *)(**(code **)(**(long **)(*param_4 + 0x30) + 0x10))();
      local_110 = *(undefined4 **)(puVar5 + 2);
      local_108 = *puVar5;
      if (local_110 == puVar5) {
        local_108 = 1;
      }
      FUN_011d55a4(param_1,&local_100,&local_110);
      local_120 = local_b8;
      if (local_b8 == local_c0) {
        local_c0[0] = 1;
      }
      local_118 = local_c0[0];
      puVar5 = (undefined4 *)(**(code **)(**(long **)(*param_4 + 0x30) + 0x10))();
      local_130 = *(undefined4 **)(puVar5 + 2);
      local_128 = *puVar5;
      if (local_130 == puVar5) {
        local_128 = 1;
      }
      FUN_011d55a4(param_1 + 0x10,&local_120,&local_130);
      FUN_0109c34c(local_c0);
      FUN_0109c34c(&local_d0);
      uVar6 = 0;
      goto LAB_011e08a8;
    }
  }
  uVar6 = 2;
LAB_011e08a8:
  FUN_0109c34c(local_88);
  FUN_0109c34c(local_78);
  return uVar6;
}

