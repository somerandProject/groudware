// rea decompile_all
// name: FUN_010e5868
// address: 0x10e5868
// body: available
// range: 0x10e5868-0x10e5ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e5868(undefined8 *param_1,char *param_2,ulong param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 uVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 uVar12;
  long local_170 [6];
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined *local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined *local_120;
  undefined8 uStack_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char *local_e0;
  ulong uStack_d8;
  undefined4 *local_d0;
  long lStack_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (*(int *)(param_1 + 0x48) != 4) {
    local_140 = local_134;
    puVar1 = param_1 + 0x36;
    local_138 = 0;
    local_134[0] = 0;
    FUN_0121c688(&local_140,param_5);
    lStack_c8 = param_4[1];
    local_d0 = (undefined4 *)*param_4;
    local_c0 = (undefined4 *)local_b4;
    local_b8 = 0;
    local_b4[0] = 0;
    local_e0 = param_2;
    uStack_d8 = param_3;
    FUN_0121c688(&local_c0,&local_140);
    iVar6 = *(int *)(param_1 + 0x37);
    if (iVar6 == *(int *)((long)param_1 + 0x1bc)) {
                    /* try { // try from 010e5904 to 010e5917 has its CatchHandler @ 010e5cec */
      FUN_00d236cc(puVar1,(long)iVar6,0,&local_e0);
    }
    else {
      plVar5 = (long *)(param_1[0x36] + (long)iVar6 * 0x30);
      plVar5[1] = uStack_d8;
      *plVar5 = (long)local_e0;
      plVar5[3] = lStack_c8;
      plVar5[2] = (long)local_d0;
      *(undefined4 *)(plVar5 + 5) = 0;
      *(undefined1 *)((long)plVar5 + 0x2c) = 0;
      plVar5[4] = (long)plVar5 + 0x2c;
      FUN_0121c688(plVar5 + 4,&local_c0);
      *(int *)(param_1 + 0x37) = *(int *)(param_1 + 0x37) + 1;
    }
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_140);
    lVar8 = param_1[0x72];
    if (lVar8 != 0) {
      iVar6 = *(int *)(param_1 + 0x37);
      uVar2 = *(uint *)(lVar8 + 0x20);
      uVar11 = (ulong)uVar2;
      if (*(int *)((long)param_1 + 0x1bc) - iVar6 < (int)uVar2) {
        uStack_d8 = CONCAT44(uStack_d8._4_4_,uVar2);
        local_e0 = *(char **)(lVar8 + 0x18);
        FUN_00929654(puVar1,&local_e0);
      }
      else if (uVar2 != 0) {
        pcVar10 = *(char **)(lVar8 + 0x18) + 0x20;
        do {
          uVar3 = *(undefined8 *)(pcVar10 + -0x20);
          uVar12 = *(undefined8 *)(pcVar10 + -8);
          uVar4 = *(undefined8 *)(pcVar10 + -0x10);
          puVar7 = (undefined8 *)(param_1[0x36] + (long)iVar6 * 0x30);
          puVar7[1] = *(undefined8 *)(pcVar10 + -0x18);
          *puVar7 = uVar3;
          puVar7[3] = uVar12;
          puVar7[2] = uVar4;
          FUN_0121c350(puVar7 + 4,pcVar10,0,0x7fffffff);
          uVar11 = uVar11 - 1;
          pcVar10 = pcVar10 + 0x30;
          iVar6 = *(int *)(param_1 + 0x37) + 1;
          *(int *)(param_1 + 0x37) = iVar6;
        } while (uVar11 != 0);
      }
    }
    if (*(int *)(param_1 + 0x35) != -1) {
      FUN_010ace60(*param_1,*(int *)(param_1 + 0x35),puVar1);
    }
    uVar4 = *param_4;
    uVar12 = param_4[1];
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(local_170,uVar4,uVar12,param_1 + 2,0,uVar3);
    if (local_170[0] != 0) {
      local_e0 = (char *)0x0;
      uStack_d8 = uStack_d8 & 0xffffffff00000000;
      uStack_128 = 3;
      local_130 = &DAT_0029b1fb;
      uStack_e8 = 3;
      uStack_e4 = uStack_124;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_f0 = &DAT_0029b1fb;
                    /* try { // try from 010e5a6c to 010e5acf has its CatchHandler @ 010e5d24 */
      FUN_0117da1c(&local_e0,&local_60,&local_130,&local_f0);
      lVar8 = local_170[0] + 0x40;
      uStack_f8 = uStack_d8;
      local_100 = local_e0;
      FUN_0117db64(lVar8,&local_100);
      uStack_118 = CONCAT44(uStack_54,uStack_58);
      local_108 = 0x32;
      local_110 = "ali::network::http::basic_request::set_state_error";
      local_120 = local_60;
      FUN_0117d7a0(lVar8,&local_110,&local_120);
      FUN_0117dc58(lVar8,&local_130);
      uVar2 = *(uint *)(param_1 + 0x48);
      if (uVar2 < 5) {
        local_f0 = (&PTR_s_Not_Connected_013f3e70)[(int)uVar2];
        uVar9 = *(undefined4 *)(&DAT_00319cdc + (long)(int)uVar2 * 4);
      }
      else {
        uVar9 = 3;
        local_f0 = &DAT_002873af;
      }
      _uStack_e8 = CONCAT44(uStack_e4,uVar9);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_d8._0_4_ = 5;
      local_e0 = "State";
                    /* try { // try from 010e5b2c to 010e5b3f has its CatchHandler @ 010e5d20 */
      uVar4 = FUN_008bcf9c(local_170,&local_e0,&local_60,&local_f0);
      uStack_d8._0_4_ = *(undefined4 *)(param_1 + 0x39);
      local_e0 = "";
      if ((char *)param_1[0x38] != (char *)0x0) {
        local_e0 = (char *)param_1[0x38];
      }
      local_d0 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x3a] != (undefined4 *)0x0) {
        local_d0 = (undefined4 *)param_1[0x3a];
      }
      lStack_c8 = CONCAT44(lStack_c8._4_4_,*(undefined4 *)(param_1 + 0x3b));
      local_b8 = *(undefined4 *)(param_1 + 0x3d);
      local_c0 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x3c] != (undefined4 *)0x0) {
        local_c0 = (undefined4 *)param_1[0x3c];
      }
      local_a8 = *(undefined4 *)(param_1 + 0x3f);
      local_b0 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x3e] != (undefined4 *)0x0) {
        local_b0 = (undefined4 *)param_1[0x3e];
      }
      local_98 = *(undefined4 *)(param_1 + 0x41);
      local_a0 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x40] != (undefined4 *)0x0) {
        local_a0 = (undefined4 *)param_1[0x40];
      }
      local_88 = *(undefined4 *)(param_1 + 0x43);
      local_90 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x42] != (undefined4 *)0x0) {
        local_90 = (undefined4 *)param_1[0x42];
      }
      local_78 = *(undefined4 *)(param_1 + 0x45);
      local_80 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x44] != (undefined4 *)0x0) {
        local_80 = (undefined4 *)param_1[0x44];
      }
      local_68 = *(undefined4 *)(param_1 + 0x47);
      local_70 = &DAT_002bc31a;
      if ((undefined4 *)param_1[0x46] != (undefined4 *)0x0) {
        local_70 = (undefined4 *)param_1[0x46];
      }
      local_100 = (char *)((long)&uStack_f8 + 4);
      uStack_f8 = 0;
                    /* try { // try from 010e5c18 to 010e5c23 has its CatchHandler @ 010e5d10 */
      FUN_0122462c(&local_100,&local_e0);
      local_60 = &DAT_0029b1fb;
      uStack_d8._0_4_ = 3;
      local_e0 = "Uri";
      uStack_58 = 3;
                    /* try { // try from 010e5c40 to 010e5c53 has its CatchHandler @ 010e5d0c */
      uVar4 = FUN_008ad3f0(uVar4,&local_e0,&local_60,&local_100);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_d8 = CONCAT44(uStack_d8._4_4_,5);
      local_e0 = "Error";
                    /* try { // try from 010e5c70 to 010e5c7f has its CatchHandler @ 010e5d08 */
      FUN_00cb9ce0(uVar4,&local_e0,&local_60,puVar1);
      FUN_0121c4d4(&local_100);
    }
    FUN_0109275c(local_170);
    if ((*(int *)(param_1 + 0x48) != 4) &&
       (*(undefined4 *)(param_1 + 0x48) = 4, *(char *)(param_1 + 0x7f) != '\0')) {
      *(undefined1 *)(param_1 + 0x7f) = 0;
      FUN_0109ef70(param_1 + 0x7d);
      plVar5 = (long *)param_1[0x7c];
      param_1[0x7c] = 0;
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
  }
  return;
}

