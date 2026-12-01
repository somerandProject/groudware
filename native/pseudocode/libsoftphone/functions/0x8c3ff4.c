// rea decompile_all
// name: FUN_008c3ff4
// address: 0x8c3ff4
// body: available
// range: 0x8c3ff4-0x8c41bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c3ff4(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  int local_98;
  undefined8 local_90;
  int local_88;
  undefined8 local_80;
  int local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  int iStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  local_b0 = &local_a0;
  uStack_b8 = param_2[1];
  local_c0 = *param_2;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_a8 = 4;
  local_d0 = &DAT_00271aca;
  local_c8 = 1;
  uVar2 = FUN_0121c0a4(&local_b0,&local_c0,&local_d0,1);
  if ((uVar2 == 0) || (3 < (int)uVar2)) {
    *(undefined4 *)((long)param_1 + 3) = 0;
    *param_1 = 0;
    *(undefined1 *)((long)param_1 + 7) = 1;
    return;
  }
  local_60 = local_a0;
  iStack_58 = local_98;
  uStack_48 = CONCAT44(uStack_54,local_98);
  local_38 = 0;
  local_50 = local_a0;
  uVar3 = FUN_01051de8(&local_38,0,0xffff,&local_50,&local_60);
  uVar1 = local_38;
  if (((uVar3 & 1) == 0) || (iStack_58 != 0)) {
LAB_008c40bc:
    *(undefined4 *)((long)param_1 + 3) = 0;
    *param_1 = 0;
    *(undefined1 *)((long)param_1 + 7) = 1;
  }
  else {
    if ((int)uVar2 < 2) {
      uVar6 = 0;
LAB_008c4194:
      uVar4 = 0;
    }
    else {
      local_60 = local_90;
      iStack_58 = local_88;
      uStack_48 = CONCAT44(uStack_54,local_88);
      local_38 = 0;
      local_50 = local_90;
      uVar3 = FUN_01051de8(&local_38,0,0xffff,&local_50,&local_60);
      if (((uVar3 & 1) == 0) || (iStack_58 != 0)) goto LAB_008c40bc;
      uVar6 = (undefined2)local_38;
      if (uVar2 < 3) goto LAB_008c4194;
      local_60 = local_80;
      iStack_58 = local_78;
      uStack_48 = CONCAT44(uStack_54,local_78);
      local_38 = 0;
      local_50 = local_80;
      uVar3 = FUN_01051de8(&local_38,0,0xffff,&local_50,&local_60);
      if (((uVar3 & 1) == 0) || (iStack_58 != 0)) goto LAB_008c40bc;
      uVar4 = (undefined2)local_38;
    }
    *(undefined4 *)((long)param_1 + 3) = 0;
    puVar5 = (undefined2 *)((long)param_1 + 1U & 0xfffffffffffffffe);
    *param_1 = 0;
    *puVar5 = (short)uVar1;
    puVar5[1] = uVar6;
    puVar5[2] = uVar4;
    *(undefined1 *)((long)param_1 + 7) = 0;
  }
  return;
}

