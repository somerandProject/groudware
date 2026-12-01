// rea decompile_all
// name: FUN_010fb05c
// address: 0x10fb05c
// body: available
// range: 0x10fb05c-0x10fb1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010fb05c(undefined4 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined1 *local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined2 local_74 [2];
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  local_88 = 0;
  local_a0 = 1;
  local_98 = (undefined1 *)((long)&uStack_90 + 4);
  uStack_7c = 0;
  local_84 = 0;
  iStack_58 = *(int *)(param_2 + 1);
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_2;
  }
  uStack_90 = 0;
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  uStack_48 = CONCAT44(uStack_54,iStack_58);
  local_74[0] = 0;
  uStack_68 = 0;
  local_28 = 0;
                    /* try { // try from 010fb0e0 to 010fb143 has its CatchHandler @ 010fb1e4 */
  local_50 = local_60;
  uVar3 = FUN_01051e1c(&local_28,1,0x100,&local_50,&local_60);
  if (((uVar3 & 1) != 0) && (iStack_58 == 0)) {
    local_a8 = *(undefined4 *)(param_2 + 5);
    local_b0 = &DAT_002bc31a;
    if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
      local_b0 = (undefined4 *)param_2[4];
    }
    local_a0 = (undefined4)local_28;
    uVar3 = FUN_010a3ce4(local_74,&local_b0);
    if (((uVar3 & 1) != 0) && (uVar3 = FUN_010f99cc(&local_98,param_2 + 2), (uVar3 & 1) != 0)) {
      uVar1 = *param_1;
      *param_1 = local_a0;
      local_a0 = uVar1;
      FUN_0121c688(param_1 + 2,&local_98);
      uVar1 = param_1[6];
      uVar5 = *(undefined8 *)(param_1 + 9);
      uVar4 = *(undefined8 *)(param_1 + 7);
      param_1[6] = local_88;
      uVar2 = *(undefined2 *)(param_1 + 0xb);
      *(undefined8 *)(param_1 + 9) = uStack_7c;
      *(undefined8 *)(param_1 + 7) = local_84;
      *(undefined2 *)(param_1 + 0xb) = local_74[0];
      local_88 = uVar1;
      local_84 = uVar4;
      uStack_7c = uVar5;
      local_74[0] = uVar2;
      FUN_0121c688(param_1 + 0xc,&local_70);
      uVar4 = 1;
      goto LAB_010fb1b0;
    }
  }
  uVar4 = 0;
LAB_010fb1b0:
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_98);
  return uVar4;
}

