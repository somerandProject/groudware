// rea decompile_all
// name: FUN_006a6d80
// address: 0x6a6d80
// body: available
// range: 0x6a6d80-0x6a7453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a6d80(long *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  int iVar9;
  undefined **local_150;
  undefined **local_148;
  undefined **local_140;
  undefined8 *local_138;
  undefined **local_130;
  long local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined **local_100;
  undefined **local_f8;
  undefined1 auStack_f4 [4];
  undefined **local_f0;
  undefined1 local_e8 [8];
  undefined **local_e0;
  undefined **local_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined *local_c0;
  undefined **local_b8 [2];
  undefined **local_a8 [6];
  undefined1 auStack_78 [8];
  long local_70;
  
  *param_1 = (long)param_1 + 0xc;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = (long)param_1 + 0x1c;
  param_1[4] = (long)param_1 + 0x2c;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  local_100 = &PTR_FUN_013a97c0;
  local_f8 = (undefined **)0x0;
  local_a8[4] = &PTR_FUN_013a97c0;
  local_a8[5] = (undefined **)0x0;
  local_a8[3] = (undefined **)&DAT_014a30c8;
  FUN_0126cb58(&local_100);
  local_100 = &PTR_FUN_013a97c0;
  local_f8 = (undefined **)0x0;
  local_b8[0] = &PTR_FUN_013a97c0;
  local_b8[1] = (undefined **)0x0;
  local_a8[0] = &PTR_LAB_013a9b88;
  local_a8[1] = &PTR_LAB_013a9bb8;
  local_a8[2] = &PTR_LAB_013a9be0;
  local_c0 = &DAT_01423480;
  FUN_0126cb58(&local_100);
  local_d0 = &PTR_LAB_013aa860;
  local_c8 = &PTR_LAB_013aa888;
                    /* try { // try from 006a6e44 to 006a6e53 has its CatchHandler @ 006a74a8 */
  FUN_00658598(&local_100,param_2 + 8);
                    /* try { // try from 006a6e74 to 006a6e97 has its CatchHandler @ 006a74c8 */
  FUN_0127a5f4(local_a8 + 2,
               (undefined1 *)
               ((long)(auStack_f4 + (long)(local_100[-4] + -0xc)) +
               *(long *)(*(long *)(auStack_f4 + (long)(local_100[-4] + -0xc)) + -0x18)));
  FUN_0127a5f4((undefined *)((long)local_a8 + (long)local_a8[0][-3]),
               auStack_f4 + (long)(local_100[-3] + -0xc));
  local_f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e0);
  if ((*(char **)((long)(local_a8 + 3) + (long)local_a8[0][-3]) != (char *)0x0) &&
     (**(char **)((long)(local_a8 + 3) + (long)local_a8[0][-3]) == '\0')) {
                    /* try { // try from 006a6ecc to 006a6ed7 has its CatchHandler @ 006a7478 */
    FUN_00655d98(&local_100,local_a8);
    FUN_0121cd54(param_1,&local_100,0,0x7fffffff);
    FUN_0121c4d4(&local_100);
  }
                    /* try { // try from 006a6ef8 to 006a6f03 has its CatchHandler @ 006a74a4 */
  FUN_00658598(&local_100,param_2 + 0x18);
                    /* try { // try from 006a6f38 to 006a6f5b has its CatchHandler @ 006a74b0 */
  FUN_0127a5f4((long)local_a8 + (long)local_a8[0][-4] +
               *(long *)(*(long *)((long)local_a8 + (long)local_a8[0][-4]) + -0x18),
               (undefined1 *)
               ((long)(auStack_f4 + (long)(local_100[-4] + -0xc)) +
               *(long *)(*(long *)(auStack_f4 + (long)(local_100[-4] + -0xc)) + -0x18)));
  FUN_0127a5f4((undefined *)((long)local_a8 + (long)local_a8[0][-3]),
               auStack_f4 + (long)(local_100[-3] + -0xc));
  local_f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e0);
  if ((*(char **)((long)(local_a8 + 3) + (long)local_a8[0][-3]) != (char *)0x0) &&
     (**(char **)((long)(local_a8 + 3) + (long)local_a8[0][-3]) == '\0')) {
                    /* try { // try from 006a6f88 to 006a6f93 has its CatchHandler @ 006a7474 */
    FUN_00655d98(&local_100,local_a8);
    FUN_0121cd54(param_1 + 2,&local_100,0,0x7fffffff);
    FUN_0121c4d4(&local_100);
  }
                    /* try { // try from 006a6fb4 to 006a6fbf has its CatchHandler @ 006a74a0 */
  FUN_00658598(&local_100,param_2 + 0x28);
                    /* try { // try from 006a6ff4 to 006a7017 has its CatchHandler @ 006a74ac */
  FUN_0127a5f4((long)local_a8 + (long)local_a8[0][-4] +
               *(long *)(*(long *)((long)local_a8 + (long)local_a8[0][-4]) + -0x18),
               (undefined1 *)
               ((long)(auStack_f4 + (long)(local_100[-4] + -0xc)) +
               *(long *)(*(long *)(auStack_f4 + (long)(local_100[-4] + -0xc)) + -0x18)));
  FUN_0127a5f4((undefined *)((long)local_a8 + (long)local_a8[0][-3]),
               auStack_f4 + (long)(local_100[-3] + -0xc));
  local_f0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_e0);
  if ((*(char **)((long)(local_a8 + 3) + (long)local_a8[0][-3]) != (char *)0x0) &&
     (**(char **)((long)(local_a8 + 3) + (long)local_a8[0][-3]) == '\0')) {
                    /* try { // try from 006a7044 to 006a704f has its CatchHandler @ 006a7470 */
    FUN_00655d98(&local_100,local_a8);
    FUN_0121cd54(param_1 + 4,&local_100,0,0x7fffffff);
    FUN_0121c4d4(&local_100);
  }
                    /* try { // try from 006a7070 to 006a707b has its CatchHandler @ 006a749c */
  FUN_0067784c(&local_100,param_2 + 0x38);
                    /* try { // try from 006a709c to 006a709f has its CatchHandler @ 006a7484 */
  FUN_0127a5f4((undefined *)((long)&local_d0 + (long)local_d0[-3]),
               auStack_f4 + (long)(local_100[-3] + -0xc));
  local_f8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_e8);
  if ((*(char **)((long)local_b8 + (long)local_d0[-3]) != (char *)0x0) &&
     (**(char **)((long)local_b8 + (long)local_d0[-3]) == '\0')) {
                    /* try { // try from 006a7178 to 006a717f has its CatchHandler @ 006a746c */
    lVar4 = FUN_012e19c8(1);
    plVar5 = *(long **)(lVar4 + 8);
    local_f8 = *(undefined ***)((long)local_b8 + (long)local_d0[-3]);
    if (local_f8 == (undefined **)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = local_f8[1];
      *(int *)((long)local_f8 + 4) = *(int *)((long)local_f8 + 4) + 1;
    }
    local_100 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006a7208 to 006a720b has its CatchHandler @ 006a7458 */
    iVar3 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar7);
    FUN_0126cb58(&local_100);
    if (iVar3 != 0) {
      iVar9 = 0;
      do {
        local_f8 = (undefined **)0x0;
        local_e8 = (undefined1  [8])0x0;
        local_e0 = (undefined **)0x0;
        local_d8 = (undefined **)0x0;
                    /* try { // try from 006a7284 to 006a7293 has its CatchHandler @ 006a7540 */
        local_100 = (undefined **)auStack_f4;
        local_f0 = (undefined **)(local_e8 + 4);
        FUN_006a7874(auStack_78,&local_d0,iVar9);
        local_138 = &DAT_014a30c8;
        local_128 = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_130 = &PTR_FUN_013a97c0;
        local_150 = &PTR_LAB_013a9b88;
        local_148 = &PTR_LAB_013a9bb8;
        local_140 = &PTR_LAB_013a9be0;
        FUN_0126cb58(auStack_78);
                    /* try { // try from 006a72dc to 006a72e7 has its CatchHandler @ 006a7524 */
        FUN_00655d98(&local_120,&local_150);
        local_110 = &DAT_002bc31a;
        if (local_120 != (undefined4 *)0x0) {
          local_110 = local_120;
        }
        local_108 = local_118;
                    /* try { // try from 006a7308 to 006a7313 has its CatchHandler @ 006a7514 */
        uVar6 = FUN_0109fa80(&local_100,&local_110);
        FUN_0121c4d4(&local_120);
        local_140 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_130);
        if ((uVar6 & 1) != 0) {
                    /* try { // try from 006a7338 to 006a7343 has its CatchHandler @ 006a74ec */
          FUN_006a79b8(param_1 + 6,&local_100);
        }
        FUN_006a769c(&local_e0);
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_100);
        iVar9 = iVar9 + 1;
      } while (iVar3 != iVar9);
    }
  }
                    /* try { // try from 006a70d4 to 006a70df has its CatchHandler @ 006a7480 */
  FUN_0067784c(&local_100,param_2 + 0x48);
                    /* try { // try from 006a70fc to 006a710b has its CatchHandler @ 006a747c */
  FUN_0127a5f4((undefined *)((long)&local_d0 + (long)local_d0[-3]),
               auStack_f4 + (long)(local_100[-3] + -0xc));
  local_f8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_e8);
  if ((*(char **)((long)local_b8 + (long)local_d0[-3]) != (char *)0x0) &&
     (**(char **)((long)local_b8 + (long)local_d0[-3]) == '\0')) {
                    /* try { // try from 006a71b4 to 006a71bb has its CatchHandler @ 006a7468 */
    lVar4 = FUN_012e19c8(1);
    plVar5 = *(long **)(lVar4 + 8);
    local_f8 = *(undefined ***)((long)local_b8 + (long)local_d0[-3]);
    if (local_f8 == (undefined **)0x0) {
      puVar8 = (undefined *)0x0;
    }
    else {
      puVar8 = local_f8[1];
      *(int *)((long)local_f8 + 4) = *(int *)((long)local_f8 + 4) + 1;
    }
    local_100 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006a7360 to 006a7363 has its CatchHandler @ 006a7454 */
    iVar3 = (**(code **)(*plVar5 + 0x558))(plVar5,puVar8);
    FUN_0126cb58(&local_100);
    if (iVar3 != 0) {
      iVar9 = 0;
      do {
                    /* try { // try from 006a73d4 to 006a73e3 has its CatchHandler @ 006a750c */
        FUN_006a7874(&local_150,&local_d0,iVar9);
        local_e8 = (undefined1  [8])&DAT_014a30c8;
        local_d8 = local_148;
        if (local_148 != (undefined **)0x0) {
          *(int *)((long)local_148 + 4) = *(int *)((long)local_148 + 4) + 1;
        }
        local_e0 = &PTR_FUN_013a97c0;
        local_100 = &PTR_LAB_013a9b88;
        local_f8 = &PTR_LAB_013a9bb8;
        local_f0 = &PTR_LAB_013a9be0;
        FUN_0126cb58(&local_150);
                    /* try { // try from 006a7424 to 006a742f has its CatchHandler @ 006a74f0 */
        FUN_00655d98(auStack_78,&local_100);
        iVar2 = (int)param_1[9];
        if (iVar2 == *(int *)((long)param_1 + 0x4c)) {
                    /* try { // try from 006a7440 to 006a744f has its CatchHandler @ 006a74dc */
          FUN_006a80f4(param_1 + 8,(long)iVar2,0,auStack_78);
        }
        else {
          puVar1 = (undefined8 *)(param_1[8] + (long)iVar2 * 0x10);
          *(undefined4 *)(puVar1 + 1) = 0;
          *(undefined1 *)((long)puVar1 + 0xc) = 0;
          *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
          FUN_0121c688(puVar1,auStack_78);
          *(int *)(param_1 + 9) = (int)param_1[9] + 1;
        }
        FUN_0121c4d4(auStack_78);
        local_f0 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_e0);
        iVar9 = iVar9 + 1;
      } while (iVar3 != iVar9);
    }
  }
  local_c8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_b8);
  local_a8[2] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_a8 + 4);
  return;
}

