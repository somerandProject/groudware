// rea decompile_all
// name: FUN_00e01ce4
// address: 0xe01ce4
// body: available
// range: 0xe01ce4-0xe01feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e01ce4(long param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined2 uStack_d0;
  undefined2 uStack_ce;
  undefined6 uStack_cc;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  int iStack_38;
  long local_18;
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x498) = "privateReset";
  *(uint *)(param_1 + 0x494) = uVar5 + 1;
  FUN_00e01694(param_1);
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  uVar4 = FUN_00e150ec(*(undefined8 *)(param_1 + 8),&local_50);
  if ((uVar4 & 1) == 0) {
    FUN_00e14e5c(&local_e0,*(undefined8 *)(param_1 + 8));
    FUN_0121cd54(param_1 + 0xd0,&local_e0,0,0x7fffffff);
    FUN_0121c4d4(&local_e0);
    iVar1 = *(int *)(param_2 + 3);
  }
  else {
    FUN_0121cbc8(param_1 + 0xd0,param_2,0,0x7fffffff);
    iVar1 = *(int *)(param_2 + 3);
  }
  if (iVar1 == 0) {
    FUN_00e14b14(&local_e0,*(undefined8 *)(param_1 + 8));
    FUN_0121cd54(param_1 + 0xe0,&local_e0,0,0x7fffffff);
    FUN_0121c4d4(&local_e0);
    iVar2 = *(int *)(param_2 + 5);
    iVar1 = iStack_d8;
  }
  else {
    FUN_0121cbc8(param_1 + 0xe0,param_2 + 2,0,0x7fffffff);
    iVar2 = *(int *)(param_2 + 5);
    iVar1 = iStack_d8;
  }
  iStack_d8 = iVar2;
  if (iStack_d8 != 0) {
    local_40 = &DAT_002bc31a;
    if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
      local_40 = (undefined4 *)param_2[4];
    }
    local_18 = 0;
    local_e0 = (int)local_40;
    uStack_dc = (undefined4)((ulong)local_40 >> 0x20);
    iStack_38 = iStack_d8;
    uVar4 = FUN_01051de8(&local_18,0,0xffffffffffffffff,&local_e0,&local_40);
    if ((((uVar4 & 1) != 0) && (iStack_38 == 0)) && (local_18 != 0)) {
      *(long *)(param_1 + 0x148) = local_18;
    }
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_dc = 0;
    iStack_d8 = 0;
    uStack_ce = 0;
    uStack_cc = 0;
    local_e0 = 1;
                    /* try { // try from 00e01ec4 to 00e01ecb has its CatchHandler @ 00e01fec */
    FUN_0104fb8c(&local_e0,*(undefined8 *)(param_1 + 0x148));
    iStack_38 = local_e0 + -1;
    local_40 = (undefined4 *)((ulong)&local_e0 | 4);
    FUN_0121cc9c(param_1 + 0xf0,&local_40);
    iVar1 = iStack_d8;
  }
  iStack_d8 = iVar1;
  uVar4 = FUN_00e02d24(param_1);
  if ((uVar4 & 1) == 0) {
    FUN_00e08da0(&local_e0);
    uVar10 = *(undefined8 *)(param_1 + 0x108);
    uVar9 = *(undefined8 *)(param_1 + 0x100);
    uVar7 = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 0x108) = uStack_a8;
    *(undefined8 *)(param_1 + 0x100) = local_b0;
    uVar11 = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + 0x110) = local_a0;
    uVar8 = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x118) = local_98;
    uVar12 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x120) = local_90;
    *(undefined8 *)(param_1 + 0x128) = local_88;
    local_b0 = uVar9;
    uStack_a8 = uVar10;
    local_a0 = uVar7;
    local_98 = uVar11;
    local_90 = uVar8;
    local_88 = uVar12;
    FUN_0122c6f4(&local_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(&uStack_d0);
    FUN_0121c4d4(&local_e0);
  }
  else {
    FUN_0122c3d4(&local_80,param_2 + 6);
    uVar10 = *(undefined8 *)(param_1 + 0x108);
    uVar9 = *(undefined8 *)(param_1 + 0x100);
    uVar7 = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 0x108) = uStack_78;
    *(undefined8 *)(param_1 + 0x100) = local_80;
    uVar11 = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + 0x110) = local_70;
    *(undefined8 *)(param_1 + 0x118) = local_68;
    uVar8 = *(undefined8 *)(param_1 + 0x120);
    uVar12 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x120) = local_60;
    *(undefined8 *)(param_1 + 0x128) = local_58;
    local_80 = uVar9;
    uStack_78 = uVar10;
    local_70 = uVar7;
    local_68 = uVar11;
    local_60 = uVar8;
    local_58 = uVar12;
    FUN_0122c6f4(&local_80);
  }
  return;
}

