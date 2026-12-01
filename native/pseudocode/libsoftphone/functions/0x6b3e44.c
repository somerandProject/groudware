// rea decompile_all
// name: FUN_006b3e44
// address: 0x6b3e44
// body: available
// range: 0x6b3e44-0x6b447f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b3e44(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined **local_120;
  undefined **local_118;
  undefined **local_110;
  undefined8 *local_108;
  undefined **local_100;
  long local_f8 [2];
  undefined1 auStack_e8 [16];
  undefined **local_d8;
  long lStack_d0;
  undefined8 *local_c8;
  undefined8 *local_c0 [2];
  undefined1 auStack_b0 [16];
  undefined **local_a0;
  undefined **local_98;
  undefined *local_90;
  undefined **local_88 [2];
  undefined1 auStack_78 [8];
  long local_70;
  
  *(undefined1 *)((long)param_1 + 0x2f) = 1;
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  local_d8 = &PTR_FUN_013a97c0;
  lStack_d0 = 0;
  local_88[0] = &PTR_FUN_013a97c0;
  local_88[1] = (undefined **)0x0;
  local_90 = &DAT_01423480;
  FUN_0126cb58(&local_d8);
  local_120 = (undefined **)0x0;
  local_a0 = &PTR_LAB_013aa860;
  local_98 = &PTR_LAB_013aa888;
                    /* try { // try from 006b3ed4 to 006b3edf has its CatchHandler @ 006b451c */
  FUN_006eb870(&local_d8,&local_120);
                    /* try { // try from 006b3ee4 to 006b3eef has its CatchHandler @ 006b4518 */
  FUN_0067784c(&local_120,param_2 + 8);
                    /* try { // try from 006b3f10 to 006b3f13 has its CatchHandler @ 006b44f8 */
  FUN_0127a5f4((undefined *)((long)&local_a0 + (long)local_a0[-3]),
               (undefined *)((long)local_f8 + (long)(local_120[-3] + -0x28)));
  local_118 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_108);
  if ((*(char **)((long)local_88 + (long)local_a0[-3]) != (char *)0x0) &&
     (**(char **)((long)local_88 + (long)local_a0[-3]) == '\0')) {
                    /* try { // try from 006b3f48 to 006b3f4f has its CatchHandler @ 006b44a8 */
    lVar3 = FUN_012e19c8(1);
    plVar4 = *(long **)(lVar3 + 8);
    local_118 = *(undefined ***)((long)local_88 + (long)local_a0[-3]);
    if (local_118 == (undefined **)0x0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      puVar5 = local_118[1];
      *(int *)((long)local_118 + 4) = *(int *)((long)local_118 + 4) + 1;
    }
    local_120 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006b3f9c to 006b3f9f has its CatchHandler @ 006b4498 */
    iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,puVar5);
    FUN_0126cb58(&local_120);
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
                    /* try { // try from 006b3fcc to 006b3fdb has its CatchHandler @ 006b4560 */
        FUN_006a7874(auStack_78,&local_a0,iVar6);
        local_108 = &DAT_014a30c8;
        local_f8[0] = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_100 = &PTR_FUN_013a97c0;
        local_120 = &PTR_LAB_013a9b88;
        local_118 = &PTR_LAB_013a9bb8;
        local_110 = &PTR_LAB_013a9be0;
        FUN_0126cb58(auStack_78);
                    /* try { // try from 006b4014 to 006b401f has its CatchHandler @ 006b454c */
        FUN_00655d98(auStack_e8,&local_120);
                    /* try { // try from 006b4020 to 006b402f has its CatchHandler @ 006b453c */
        FUN_006aa684(param_1,auStack_e8,0);
        FUN_0121c4d4(auStack_e8);
        local_110 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_100);
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
  }
                    /* try { // try from 006b4058 to 006b4063 has its CatchHandler @ 006b44f4 */
  FUN_0067784c(&local_120,param_2 + 0x18);
                    /* try { // try from 006b4080 to 006b4083 has its CatchHandler @ 006b44dc */
  FUN_0127a5f4((undefined *)((long)&local_a0 + (long)local_a0[-3]),
               (undefined *)((long)local_f8 + (long)(local_120[-3] + -0x28)));
  local_118 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_108);
  if ((*(char **)((long)local_88 + (long)local_a0[-3]) != (char *)0x0) &&
     (**(char **)((long)local_88 + (long)local_a0[-3]) == '\0')) {
                    /* try { // try from 006b40b0 to 006b40b7 has its CatchHandler @ 006b4494 */
    lVar3 = FUN_012e19c8(1);
    plVar4 = *(long **)(lVar3 + 8);
    local_118 = *(undefined ***)((long)local_88 + (long)local_a0[-3]);
    if (local_118 == (undefined **)0x0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      puVar5 = local_118[1];
      *(int *)((long)local_118 + 4) = *(int *)((long)local_118 + 4) + 1;
    }
    local_120 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006b4104 to 006b4107 has its CatchHandler @ 006b4490 */
    iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,puVar5);
    FUN_0126cb58(&local_120);
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
                    /* try { // try from 006b4138 to 006b4147 has its CatchHandler @ 006b4538 */
        FUN_006a7874(auStack_78,&local_a0,iVar6);
        local_108 = &DAT_014a30c8;
        local_f8[0] = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_100 = &PTR_FUN_013a97c0;
        local_120 = &PTR_LAB_013a9b88;
        local_118 = &PTR_LAB_013a9bb8;
        local_110 = &PTR_LAB_013a9be0;
        FUN_0126cb58(auStack_78);
                    /* try { // try from 006b4180 to 006b418b has its CatchHandler @ 006b4534 */
        FUN_00655d98(auStack_e8,&local_120);
                    /* try { // try from 006b418c to 006b419b has its CatchHandler @ 006b4530 */
        FUN_006aa684(param_1 + 2,auStack_e8,0);
        FUN_0121c4d4(auStack_e8);
        local_110 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_100);
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
  }
                    /* try { // try from 006b41c4 to 006b41cf has its CatchHandler @ 006b44d8 */
  FUN_006af3e0(&local_120,param_2 + 0x28);
                    /* try { // try from 006b41ec to 006b41ef has its CatchHandler @ 006b44c0 */
  FUN_0127a5f4((undefined *)((long)&local_d8 + (long)local_d8[-3]),
               (undefined *)((long)local_f8 + (long)(local_120[-3] + -0x28)));
  local_108 = &DAT_013a97e0;
  local_c8 = local_110;
  FUN_0126cb58(local_f8);
  if ((*(char **)((long)local_c0 + (long)local_d8[-3]) != (char *)0x0) &&
     (**(char **)((long)local_c0 + (long)local_d8[-3]) == '\0')) {
                    /* try { // try from 006b422c to 006b422f has its CatchHandler @ 006b448c */
    uVar7 = FUN_0069b950(&lStack_d0);
    param_1[4] = uVar7;
    if (*(char *)((long)param_1 + 0x2f) != '\0') {
      *(undefined1 *)((long)param_1 + 0x2f) = 0;
    }
  }
                    /* try { // try from 006b4248 to 006b4253 has its CatchHandler @ 006b44bc */
  FUN_006af3e0(&local_120,param_2 + 0x38);
                    /* try { // try from 006b4270 to 006b4273 has its CatchHandler @ 006b44b8 */
  FUN_0127a5f4((undefined *)((long)&local_d8 + (long)local_d8[-3]),
               (undefined *)((long)local_f8 + (long)(local_120[-3] + -0x28)));
  local_108 = &DAT_013a97e0;
  local_c8 = local_110;
  FUN_0126cb58(local_f8);
  if ((*(char **)((long)local_c0 + (long)local_d8[-3]) != (char *)0x0) &&
     (**(char **)((long)local_c0 + (long)local_d8[-3]) == '\0')) {
                    /* try { // try from 006b42b0 to 006b42b3 has its CatchHandler @ 006b4488 */
    uVar7 = FUN_0069b950(&lStack_d0);
    param_1[6] = uVar7;
    if (*(char *)((long)param_1 + 0x3f) != '\0') {
      *(undefined1 *)((long)param_1 + 0x3f) = 0;
    }
  }
                    /* try { // try from 006b42cc to 006b42d7 has its CatchHandler @ 006b44b4 */
  FUN_0067784c(&local_120,param_2 + 0x48);
                    /* try { // try from 006b42f4 to 006b42f7 has its CatchHandler @ 006b44b0 */
  FUN_0127a5f4((undefined *)((long)&local_a0 + (long)local_a0[-3]),
               (undefined *)((long)local_f8 + (long)(local_120[-3] + -0x28)));
  local_118 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_108);
  if ((*(char **)((long)local_88 + (long)local_a0[-3]) != (char *)0x0) &&
     (**(char **)((long)local_88 + (long)local_a0[-3]) == '\0')) {
                    /* try { // try from 006b4324 to 006b432b has its CatchHandler @ 006b4484 */
    lVar3 = FUN_012e19c8(1);
    plVar4 = *(long **)(lVar3 + 8);
    local_118 = *(undefined ***)((long)local_88 + (long)local_a0[-3]);
    if (local_118 == (undefined **)0x0) {
      puVar5 = (undefined *)0x0;
    }
    else {
      puVar5 = local_118[1];
      *(int *)((long)local_118 + 4) = *(int *)((long)local_118 + 4) + 1;
    }
    local_120 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006b4378 to 006b437b has its CatchHandler @ 006b4480 */
    iVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,puVar5);
    FUN_0126cb58(&local_120);
    if (iVar1 != 0) {
      iVar6 = 0;
      do {
                    /* try { // try from 006b43a8 to 006b43b7 has its CatchHandler @ 006b452c */
        FUN_006a7874(auStack_78,&local_a0,iVar6);
        local_108 = &DAT_014a30c8;
        local_f8[0] = local_70;
        if (local_70 != 0) {
          *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
        }
        local_100 = &PTR_FUN_013a97c0;
        local_120 = &PTR_LAB_013a9b88;
        local_118 = &PTR_LAB_013a9bb8;
        local_110 = &PTR_LAB_013a9be0;
        FUN_0126cb58(auStack_78);
                    /* try { // try from 006b43f0 to 006b43fb has its CatchHandler @ 006b4528 */
        FUN_00655d98(auStack_e8,&local_120);
                    /* try { // try from 006b43fc to 006b440b has its CatchHandler @ 006b4524 */
        FUN_006aa684(param_1 + 8,auStack_e8,0);
        FUN_0121c4d4(auStack_e8);
        local_110 = (undefined **)&DAT_013a97e0;
        FUN_0126cb58(&local_100);
        iVar6 = iVar6 + 1;
      } while (iVar1 != iVar6);
    }
  }
                    /* try { // try from 006b4434 to 006b4437 has its CatchHandler @ 006b44ac */
  uVar2 = FUN_006af304(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0xe) = uVar2;
  local_c0[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_b0);
  local_98 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_88);
  return;
}

