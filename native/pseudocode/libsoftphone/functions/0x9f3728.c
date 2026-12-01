// rea decompile_all
// name: FUN_009f3728
// address: 0x9f3728
// body: available
// range: 0x9f3728-0x9f3f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f3728(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  short *psVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 uVar6;
  short *psVar7;
  uint *puVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  uint *local_60;
  uint uStack_58;
  uint uStack_54;
  uint *local_50;
  undefined8 uStack_48;
  undefined8 local_28;
  
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_70,&local_50);
  uStack_48._0_4_ = 5;
  local_50 = (uint *)0x2c34e0;
                    /* try { // try from 009f377c to 009f3787 has its CatchHandler @ 009f400c */
  FUN_0121d03c(auStack_70,&local_50);
  local_60 = &uStack_54;
  plVar1 = (long *)(param_1 + 0x10);
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_70);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48._0_4_ = uStack_58;
                    /* try { // try from 009f37cc to 009f37db has its CatchHandler @ 009f3ffc */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_70);
  if (lVar10 != 0) {
    psVar7 = *(short **)(lVar10 + 8);
    psVar2 = (short *)&DAT_002bc31a;
    if (psVar7 != (short *)0x0) {
      psVar2 = psVar7;
    }
    if (*(int *)(psVar7 + -2) == 2) {
      if (*psVar2 == 0x626e) {
        puVar9 = (undefined8 *)&DAT_0145aaf0;
LAB_009f3ef8:
        uVar12 = puVar9[1];
        uVar11 = *puVar9;
        *(undefined8 *)((long)param_3 + 0xd) = *(undefined8 *)((long)puVar9 + 0xd);
        param_3[1] = uVar12;
        *param_3 = uVar11;
        return;
      }
      if (*psVar2 == 0x6277) {
        puVar9 = (undefined8 *)&DAT_0145ab08;
        goto LAB_009f3ef8;
      }
      if (*psVar2 == 0x6266) {
        puVar9 = (undefined8 *)&DAT_0145ab20;
        goto LAB_009f3ef8;
      }
    }
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_80,&local_50);
  uStack_48._0_4_ = 9;
  local_50 = (uint *)0x2b7376;
                    /* try { // try from 009f387c to 009f3887 has its CatchHandler @ 009f3ff0 */
  FUN_0121d03c(auStack_80,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_80);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48._0_4_ = uStack_58;
                    /* try { // try from 009f38c0 to 009f38cf has its CatchHandler @ 009f3fdc */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_80);
  if (lVar10 == 0) goto LAB_009f3960;
  psVar7 = *(short **)(lVar10 + 8);
  psVar2 = (short *)&DAT_002bc31a;
  if (psVar7 != (short *)0x0) {
    psVar2 = psVar7;
  }
  if (*(int *)(psVar7 + -2) == 2) {
    if (*psVar2 == 0x626e) {
      uVar6 = 8000;
    }
    else {
      if (*psVar2 != 0x6266) goto LAB_009f3930;
      uVar6 = 48000;
    }
  }
  else {
LAB_009f3930:
    uVar6 = 16000;
  }
  *(undefined4 *)param_3 = uVar6;
LAB_009f3960:
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_90,&local_50);
  uStack_48._0_4_ = 10;
  local_50 = (uint *)0x293673;
                    /* try { // try from 009f3990 to 009f399b has its CatchHandler @ 009f3fd0 */
  FUN_0121d03c(auStack_90,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_90);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uStack_58);
                    /* try { // try from 009f39d4 to 009f39e3 has its CatchHandler @ 009f3fbc */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_90);
  if (lVar10 != 0) {
    local_50 = *(uint **)(lVar10 + 8);
    uVar4 = local_50[-1];
    if (uVar4 == 0) {
      *(undefined1 *)(param_3 + 2) = 0;
    }
    else {
      uStack_48 = CONCAT44(uStack_54,uVar4);
      *(undefined4 *)((long)param_3 + 4) = 0;
      *(undefined1 *)(param_3 + 2) = 1;
      local_28 = 0;
      local_60 = local_50;
      uStack_58 = uVar4;
      uVar5 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
      if (((uVar5 & 1) != 0) && (uStack_58 == 0)) {
        *(int *)((long)param_3 + 4) = (int)local_28;
      }
    }
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_a0,&local_50);
  uStack_48._0_4_ = 7;
  local_50 = (uint *)0x28b245;
                    /* try { // try from 009f3a9c to 009f3aa7 has its CatchHandler @ 009f3fb0 */
  FUN_0121d03c(auStack_a0,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_a0);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uStack_58);
                    /* try { // try from 009f3ae0 to 009f3aef has its CatchHandler @ 009f3f9c */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_a0);
  if (lVar10 != 0) {
    local_50 = *(uint **)(lVar10 + 8);
    uVar4 = local_50[-1];
    if (uVar4 == 0) {
      *(undefined1 *)((long)param_3 + 0x11) = 0;
    }
    else {
      uStack_48 = CONCAT44(uStack_54,uVar4);
      *(undefined1 *)((long)param_3 + 0x11) = 1;
      local_28 = 0;
      local_60 = local_50;
      uStack_58 = uVar4;
      uVar5 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
      if (((uVar5 & 1) != 0) && (uStack_58 == 0)) {
        *(int *)(param_3 + 1) = (int)local_28;
      }
    }
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_b0,&local_50);
  uStack_48._0_4_ = 3;
  local_50 = (uint *)&DAT_0029c2f9;
                    /* try { // try from 009f3ba4 to 009f3baf has its CatchHandler @ 009f3f90 */
  FUN_0121d03c(auStack_b0,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_b0);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48._0_4_ = uStack_58;
                    /* try { // try from 009f3be8 to 009f3bf7 has its CatchHandler @ 009f3f7c */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_b0);
  if (lVar10 != 0) {
    if (*(int *)(*(char **)(lVar10 + 8) + -4) == 1) {
      bVar3 = **(char **)(lVar10 + 8) == '1';
    }
    else {
      bVar3 = false;
    }
    *(bool *)((long)param_3 + 0x12) = bVar3;
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_c0,&local_50);
  uStack_48._0_4_ = 3;
  local_50 = (uint *)&DAT_0026ccd9;
                    /* try { // try from 009f3c78 to 009f3c83 has its CatchHandler @ 009f3f70 */
  FUN_0121d03c(auStack_c0,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_c0);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48._0_4_ = uStack_58;
                    /* try { // try from 009f3cbc to 009f3ccb has its CatchHandler @ 009f3f5c */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_c0);
  if (lVar10 != 0) {
    if (*(int *)(*(char **)(lVar10 + 8) + -4) == 1) {
      bVar3 = **(char **)(lVar10 + 8) != '0';
    }
    else {
      bVar3 = true;
    }
    *(bool *)((long)param_3 + 0x14) = bVar3;
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_d0,&local_50);
  uStack_48._0_4_ = 3;
  local_50 = (uint *)&DAT_00275d2c;
                    /* try { // try from 009f3d4c to 009f3d57 has its CatchHandler @ 009f3f50 */
  FUN_0121d03c(auStack_d0,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_d0);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48._0_4_ = uStack_58;
                    /* try { // try from 009f3d90 to 009f3d9f has its CatchHandler @ 009f3f3c */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_d0);
  if (lVar10 != 0) {
    if (*(int *)(*(char **)(lVar10 + 8) + -4) == 1) {
      bVar3 = **(char **)(lVar10 + 8) == '1';
    }
    else {
      bVar3 = false;
    }
    *(bool *)((long)param_3 + 0x13) = bVar3;
  }
  local_50 = (uint *)*param_2;
  uStack_48._0_4_ = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_e0,&local_50);
  uStack_48._0_4_ = 0x12;
  local_50 = (uint *)0x2ab035;
                    /* try { // try from 009f3e20 to 009f3e2b has its CatchHandler @ 009f3f30 */
  FUN_0121d03c(auStack_e0,&local_50);
  local_60 = &uStack_54;
  uStack_58 = 0;
  uStack_54 = uStack_54 & 0xffffff00;
  FUN_0121c688(&local_60,auStack_e0);
  local_50 = &DAT_002bc31a;
  if (local_60 != (uint *)0x0) {
    local_50 = local_60;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uStack_58);
                    /* try { // try from 009f3e64 to 009f3e73 has its CatchHandler @ 009f3f20 */
  uVar4 = FUN_0122bc3c(plVar1,&local_50,0xffffffff);
  if ((int)uVar4 < 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = *(long *)(*plVar1 + (ulong)uVar4 * 8);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(auStack_e0);
  if (lVar10 != 0) {
    puVar8 = *(uint **)(lVar10 + 8);
    local_60 = &DAT_002bc31a;
    if (puVar8 != (uint *)0x0) {
      local_60 = puVar8;
    }
    uStack_58 = puVar8[-1];
    local_28 = 0;
    uStack_48 = CONCAT44(uStack_54,uStack_58);
    local_50 = local_60;
    uVar5 = FUN_01051e1c(&local_28,0xffffffff80000000,0x7fffffff,&local_50,&local_60);
    if (((uVar5 & 1) != 0) && (uStack_58 == 0)) {
      *(int *)((long)param_3 + 0xc) = (int)local_28;
    }
  }
  return;
}

