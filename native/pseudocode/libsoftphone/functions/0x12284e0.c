// rea decompile_all
// name: FUN_012284e0
// address: 0x12284e0
// body: available
// range: 0x12284e0-0x12286f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012284e0(undefined8 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined8 uStack_38;
  undefined8 local_18;
  
  if ((param_2 & 0xff) == 0x3b) {
    FUN_0121d138(param_1 + 8,0x3b,1);
    local_50 = &DAT_002bc31a;
    if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
      local_50 = (undefined4 *)param_1[8];
    }
    iStack_48 = *(int *)(param_1 + 9) + -4;
    local_50 = (undefined4 *)((long)local_50 + 3);
    local_18 = 0;
    uStack_38._4_4_ = uStack_44;
    local_40 = local_50;
    uStack_38._0_4_ = iStack_48;
    uVar4 = FUN_01051e50(&local_18,0,0xffffffffffffffff,&local_40,&local_50);
    uVar3 = local_18;
    if (((uVar4 & 1) == 0) || (iStack_48 != 0)) {
      local_58 = *(undefined4 *)(param_1 + 9);
      local_60 = &DAT_002bc31a;
      if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
        local_60 = (undefined4 *)param_1[8];
      }
      FUN_0121d03c(param_1[10],&local_60);
    }
    else {
      local_40 = (undefined4 *)((long)&uStack_38 + 4);
      uStack_38 = (ulong)uStack_38._5_3_ << 0x28;
                    /* try { // try from 01228638 to 01228677 has its CatchHandler @ 012286f8 */
      uVar4 = (**(code **)(*(long *)*param_1 + 0x48))((long *)*param_1,local_18,&local_40);
      if ((uVar4 & 1) == 0) {
        FUN_012283d8(uVar4,uVar3,&local_40);
      }
      local_70 = &DAT_002bc31a;
      if (local_40 != (undefined4 *)0x0) {
        local_70 = local_40;
      }
      local_68 = (int)uStack_38;
      FUN_0121d03c(param_1[10],&local_70);
      FUN_0121c4d4(&local_40);
    }
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined1 *)param_1[8] = 0;
    param_1[10] = 0;
    uVar1 = *(undefined4 *)(param_1[2] + ((long)*(int *)(param_1 + 3) + -1) * 4);
    *(int *)(param_1 + 3) = (int)((long)*(int *)(param_1 + 3) + -1);
    *(undefined4 *)(param_1 + 1) = uVar1;
  }
  else if (((param_2 - 0x30 & 0xff) < 10) ||
          ((uVar2 = (param_2 & 0xff) - 0x41, uVar2 < 0x26 &&
           ((1L << ((ulong)uVar2 & 0x3f) & 0x3f0000003fU) != 0)))) {
    FUN_0121d138(param_1 + 8,param_2,1);
  }
  else {
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
      local_80 = (undefined4 *)param_1[8];
    }
    local_78 = *(undefined4 *)(param_1 + 9);
    FUN_0121d03c(param_1[10],&local_80);
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined1 *)param_1[8] = 0;
    param_1[10] = 0;
    uVar2 = *(uint *)(param_1[2] + ((long)*(int *)(param_1 + 3) + -1) * 4);
    *(int *)(param_1 + 3) = (int)((long)*(int *)(param_1 + 3) + -1);
    *(uint *)(param_1 + 1) = uVar2;
    (*(code *)(&PTR_LAB_013f7250)[(ulong)uVar2 * 2])
              ((long)param_1 + (*(long *)(&DAT_013f7258 + (ulong)uVar2 * 0x10) >> 1),param_2);
  }
  return;
}

