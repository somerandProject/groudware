// rea decompile_all
// name: FUN_00be6a38
// address: 0xbe6a38
// body: available
// range: 0xbe6a38-0xbe6c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be6a38(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  size_t sVar5;
  void *local_b8;
  undefined4 local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined **local_50;
  undefined8 *local_48;
  code *local_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  
  local_50 = (undefined **)((ulong)&local_70 | 4);
  uStack_6c = 0;
  uStack_68 = 0;
  local_70 = 0x42a41221;
  local_5c = 0;
  uStack_58 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  local_54 = 0;
  local_48 = (undefined8 *)CONCAT44(local_48._4_4_,0xc);
  FUN_011639b4(&local_50);
  uVar4 = FUN_01237360();
  iVar2 = *(int *)(param_1 + 0xb);
  uStack_60 = (undefined4)uVar4;
  local_5c = (undefined4)((ulong)uVar4 >> 0x20);
  if (iVar2 == *(int *)((long)param_1 + 0x5c)) {
    FUN_00be7458(param_1 + 10,(long)iVar2,0,&local_70,1);
  }
  else {
    puVar1 = (undefined8 *)(param_1[10] + (long)iVar2 * 0x20);
    puVar1[1] = CONCAT44(uStack_64,uStack_68);
    *puVar1 = CONCAT44(uStack_6c,local_70);
    puVar1[3] = CONCAT44(local_54,uStack_58);
    puVar1[2] = uVar4;
    *(int *)(param_1 + 0xb) = *(int *)(param_1 + 0xb) + 1;
  }
  uStack_88 = CONCAT44(uStack_64,uStack_68);
  local_90 = CONCAT44(uStack_6c,local_70);
  local_80 = (void *)0x0;
  local_78 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  local_98 = 0x100000000;
                    /* try { // try from 00be6aec to 00be6afb has its CatchHandler @ 00be6c68 */
  FUN_011680cc(&local_98,&local_a8,1);
  local_b8 = local_a8;
  local_b0 = (undefined4)local_a0;
                    /* try { // try from 00be6b14 to 00be6b1b has its CatchHandler @ 00be6c64 */
  FUN_010ac9bc(*param_1,*(undefined4 *)(param_1 + 7),&local_b8);
  iVar2 = *(int *)(param_1 + 9);
  *(int *)(param_1 + 9) = iVar2 + -1;
  local_48 = param_1;
  if (iVar2 < 2) {
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013dd598;
    local_28 = &local_50;
    local_40 = FUN_00be6c84;
    uStack_38 = 0;
                    /* try { // try from 00be6bbc to 00be6bcf has its CatchHandler @ 00be6c50 */
    uVar4 = FUN_00904750(&local_50,(long)*(int *)(param_1 + 8),1,param_1,0);
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00be6be4 to 00be6beb has its CatchHandler @ 00be6c48 */
      (*(code *)(*local_28)[3])(local_28,&local_50);
    }
    param_1[0xc] = uVar4;
  }
  else {
    uStack_2c = 0;
    uStack_30 = 0;
    local_50 = &PTR_LAB_013dd598;
    local_28 = &local_50;
    local_40 = FUN_00be6a38;
    uStack_38 = 0;
                    /* try { // try from 00be6b60 to 00be6b73 has its CatchHandler @ 00be6c54 */
    FUN_00904750(&local_50,(long)*(int *)((long)param_1 + 0x3c),1,param_1,0);
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00be6b84 to 00be6b8b has its CatchHandler @ 00be6c4c */
      (*(code *)(*local_28)[3])(local_28,&local_50);
    }
  }
  uVar3 = local_a0._4_4_;
  sVar5 = (size_t)(int)local_a0._4_4_;
  local_a0 = (ulong)local_a0._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_a8,0,sVar5);
  }
  if (local_a8 != (void *)0x0) {
    operator_delete__(local_a8);
  }
  uVar3 = local_78._4_4_;
  sVar5 = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_80,0,sVar5);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

