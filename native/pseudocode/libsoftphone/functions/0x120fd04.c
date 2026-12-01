// rea decompile_all
// name: FUN_0120fd04
// address: 0x120fd04
// body: available
// range: 0x120fd04-0x121014f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120fd04(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long local_110;
  undefined8 local_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 local_68;
  long local_60;
  int local_58;
  long *local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined8 local_38;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_38 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar4 + 0x2d8) + (long)*(int *)(lVar4 + 0x2e0) * 0x10 + -0x10,&local_40);
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar5 = (long)*(int *)(lVar4 + 0x2e0) + -1;
  *(int *)(lVar4 + 0x2e0) = (int)lVar5;
  FUN_0121c4d4(*(long *)(lVar4 + 0x2d8) + lVar5 * 0x10);
  puVar1 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    puVar1 = local_40;
  }
  uVar2 = (int)local_38 - 0x11;
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar7 = (uint)*(byte *)((long)puVar1 + uVar6 + 0x11);
      if ((uVar7 != 0x20 && 3 < uVar7 - 9) && (uVar7 == 0x20 || uVar7 - 9 != 4)) goto LAB_0120fdd0;
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
    uVar6 = (ulong)uVar2;
  }
LAB_0120fdd0:
  local_58 = uVar2 - (int)uVar6;
  local_60 = (long)puVar1 + (long)(int)uVar6 + 0x11;
  local_50 = (long *)0x0;
  local_48 = 0;
  local_68 = 1;
  local_70 = &DAT_0027a833;
                    /* try { // try from 0120fdf8 to 0120fe0f has its CatchHandler @ 01210160 */
  FUN_0121bcdc(&local_50,&local_60,&local_70,0x7fffffff,1);
  if ((int)local_48 == 10) {
    local_110 = (long)&local_108 + 4;
    lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
    local_100 = (undefined1 *)((long)&uStack_f8 + 4);
    local_f0 = (undefined1 *)((long)&uStack_e8 + 4);
    local_108 = 0;
    local_e0 = (undefined1 *)((long)&uStack_d8 + 4);
    local_90 = (undefined1 *)((long)&uStack_88 + 4);
    iVar3 = *(int *)(lVar4 + 0x100);
    local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
    uStack_f8 = 0;
    local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
    uStack_e8 = 0;
    uStack_d8 = 0;
    local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
    uStack_c8 = 0;
    uStack_b8 = 0;
    local_a0 = (undefined1 *)((long)&uStack_98 + 4);
    uStack_a8 = 0;
    uStack_88 = 0;
    local_80 = (undefined1 *)((long)&uStack_78 + 4);
    uStack_98 = 0;
    uStack_78 = 0;
    if (iVar3 == *(int *)(lVar4 + 0x104)) {
                    /* try { // try from 0120febc to 0120fecb has its CatchHandler @ 01210150 */
      FUN_01218814((long *)(lVar4 + 0xf8),(long)iVar3,0,&local_110);
      iVar3 = *(int *)(lVar4 + 0x100);
    }
    else {
      FUN_00ece158(*(long *)(lVar4 + 0xf8) + (long)iVar3 * 0xa0,&local_110);
      iVar3 = *(int *)(lVar4 + 0x100) + 1;
      *(int *)(lVar4 + 0x100) = iVar3;
    }
    lVar4 = *(long *)(lVar4 + 0xf8);
    lVar5 = (long)iVar3 + -1;
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(&local_b0);
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(&local_f0);
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(&local_110);
    local_110 = *local_50;
    local_108._0_4_ = (int)local_50[1];
                    /* try { // try from 0120ff70 to 01210103 has its CatchHandler @ 01210164 */
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0,&local_110);
    local_110 = local_50[2];
    local_108._0_4_ = (undefined4)local_50[3];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x10,&local_110);
    local_110 = local_50[4];
    local_108._0_4_ = (undefined4)local_50[5];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x20,&local_110);
    local_110 = local_50[6];
    local_108._0_4_ = (undefined4)local_50[7];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x30,&local_110);
    local_110 = local_50[8];
    local_108._0_4_ = (undefined4)local_50[9];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x40,&local_110);
    local_110 = local_50[10];
    local_108._0_4_ = (undefined4)local_50[0xb];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x50,&local_110);
    local_110 = local_50[0xc];
    local_108._0_4_ = (undefined4)local_50[0xd];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x60,&local_110);
    local_110 = local_50[0xe];
    local_108._0_4_ = (undefined4)local_50[0xf];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x70,&local_110);
    local_110 = local_50[0x10];
    local_108._0_4_ = (undefined4)local_50[0x11];
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x80,&local_110);
    local_110 = local_50[0x12];
    local_108 = CONCAT44(local_108._4_4_,(int)local_50[0x13]);
    FUN_0121cc9c(lVar4 + lVar5 * 0xa0 + 0x90,&local_110);
  }
  if ((int)local_48 != 0) {
    local_48 = local_48 & 0xffffffff00000000;
  }
  if (local_48._4_4_ != 0) {
    memset(local_50,0,(long)local_48._4_4_ << 4);
  }
  if (local_50 != (long *)0x0) {
    operator_delete__(local_50);
  }
  FUN_0121c4d4(&local_40);
  return;
}

