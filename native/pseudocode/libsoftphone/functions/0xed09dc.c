// rea decompile_all
// name: FUN_00ed09dc
// address: 0xed09dc
// body: available
// range: 0xed09dc-0xed11b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ed0d2c) */
/* WARNING: Removing unreachable block (ram,0x00ed0d44) */
/* WARNING: Removing unreachable block (ram,0x00ed0bd4) */
/* WARNING: Removing unreachable block (ram,0x00ed0bec) */
/* WARNING: Removing unreachable block (ram,0x00ed0b38) */
/* WARNING: Removing unreachable block (ram,0x00ed0b50) */
/* WARNING: Removing unreachable block (ram,0x00ed0c78) */
/* WARNING: Removing unreachable block (ram,0x00ed0c90) */
/* WARNING: Removing unreachable block (ram,0x00ed0f7c) */
/* WARNING: Removing unreachable block (ram,0x00ed0f94) */

void FUN_00ed09dc(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined **ppuVar6;
  void *pvVar7;
  long *local_120;
  long *local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined **local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined **local_90;
  long *local_88;
  code *local_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined3 uStack_6c;
  undefined ***local_68;
  
  *param_1 = *param_2;
  FUN_00e9876c();
                    /* try { // try from 00ed0a18 to 00ed0a1f has its CatchHandler @ 00ed1324 */
  FUN_00e98678(param_1 + 1,*param_1);
  lVar4 = *param_3;
  *param_3 = 0;
  plVar3 = param_1 + 3;
  *plVar3 = lVar4;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  local_90 = (undefined **)0x27db03;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  local_88 = (long *)CONCAT44(local_88._4_4_,7);
                    /* try { // try from 00ed0a60 to 00ed0a67 has its CatchHandler @ 00ed131c */
  local_d0 = (undefined **)FUN_0121b4a8(&local_90);
                    /* try { // try from 00ed0a6c to 00ed0a77 has its CatchHandler @ 00ed12e8 */
  FUN_0122c578(auStack_c0,&local_d0);
  if (*(int *)((long)local_d0 + -4) != 0) {
    ppuVar6 = local_d0 + -1;
    iVar1 = FUN_013a0a00(0xffffffff,ppuVar6);
    if (iVar1 == 1) {
      operator_delete__(ppuVar6);
    }
  }
  local_90 = (undefined **)&DAT_002bc31a;
  if ((undefined **)param_1[1] != (undefined **)0x0) {
    local_90 = (undefined **)param_1[1];
  }
                    /* try { // try from 00ed0ac4 to 00ed0acb has its CatchHandler @ 00ed12e4 */
  local_88._0_4_ = (int)param_1[2];
  uVar2 = FUN_0121b4a8(&local_90);
  local_90 = (undefined **)&DAT_00286a4e;
  local_88 = (long *)CONCAT44(local_88._4_4_,2);
                    /* try { // try from 00ed0aec to 00ed0af7 has its CatchHandler @ 00ed12b4 */
  lVar4 = FUN_008ad5b4(auStack_a0,&local_90);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
                    /* try { // try from 00ed0b68 to 00ed0b6f has its CatchHandler @ 00ed12b0 */
  FUN_00e9548c(&local_d0,*plVar3 + 8,*plVar3 + 0x28);
                    /* try { // try from 00ed0b70 to 00ed0b77 has its CatchHandler @ 00ed12a0 */
  uVar2 = FUN_0121b69c(&local_d0);
  local_90 = (undefined **)&DAT_00286bf2;
  local_88 = (long *)CONCAT44(local_88._4_4_,2);
                    /* try { // try from 00ed0b90 to 00ed0b9b has its CatchHandler @ 00ed1270 */
  lVar4 = FUN_008ad5b4(auStack_a0,&local_90);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_d0);
                    /* try { // try from 00ed0c0c to 00ed0c13 has its CatchHandler @ 00ed126c */
  FUN_00e9548c(&local_d0,*param_1 + 0x4e0,*param_1 + 0x500);
                    /* try { // try from 00ed0c14 to 00ed0c1b has its CatchHandler @ 00ed1268 */
  uVar2 = FUN_0121b69c(&local_d0);
  local_90 = (undefined **)&DAT_0028cdd2;
  local_88 = (long *)CONCAT44(local_88._4_4_,4);
                    /* try { // try from 00ed0c34 to 00ed0c3f has its CatchHandler @ 00ed1264 */
  lVar4 = FUN_008ad5b4(auStack_a0,&local_90);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  FUN_0121c4d4(&local_d0);
                    /* try { // try from 00ed0ca8 to 00ed0ccf has its CatchHandler @ 00ed1338 */
  FUN_00e957d0(&local_d0,*plVar3);
  local_90 = local_d0;
  local_d0 = (undefined **)&DAT_002bc31a;
  local_c8 = 0;
  uVar2 = FUN_0121b4a8(&local_90);
  local_90 = (undefined **)&DAT_002bf363;
  local_88 = (long *)CONCAT44(local_88._4_4_,4);
                    /* try { // try from 00ed0ce8 to 00ed0cf3 has its CatchHandler @ 00ed1260 */
  lVar4 = FUN_008ad5b4(auStack_a0,&local_90);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  lVar4 = *plVar3;
  if (*(int *)(lVar4 + 0x40) != 0) {
    local_d8 = 7;
    local_e0 = "subject";
                    /* try { // try from 00ed0d78 to 00ed0da3 has its CatchHandler @ 00ed1334 */
    lVar5 = FUN_0081a9b4(auStack_b0,&local_e0);
    local_90 = (undefined **)&DAT_002bc31a;
    if (*(undefined ***)(lVar4 + 0x38) != (undefined **)0x0) {
      local_90 = *(undefined ***)(lVar4 + 0x38);
    }
    local_88 = (long *)CONCAT44(local_88._4_4_,*(undefined4 *)(lVar4 + 0x40));
    uVar2 = FUN_0121b4a8(&local_90);
    lVar4 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar7 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar1 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  lVar4 = *plVar3;
  if (*(int *)(lVar4 + 0x50) != 0) {
    local_e8 = 4;
    local_f0 = &DAT_002a1d07;
                    /* try { // try from 00ed0dfc to 00ed0e27 has its CatchHandler @ 00ed1330 */
    lVar5 = FUN_0081a9b4(auStack_b0,&local_f0);
    local_90 = (undefined **)&DAT_002bc31a;
    if (*(undefined ***)(lVar4 + 0x48) != (undefined **)0x0) {
      local_90 = *(undefined ***)(lVar4 + 0x48);
    }
    local_88 = (long *)CONCAT44(local_88._4_4_,*(undefined4 *)(lVar4 + 0x50));
    uVar2 = FUN_0121b4a8(&local_90);
    lVar4 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar7 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar1 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  lVar4 = *plVar3;
  if (*(int *)(lVar4 + 0x60) != 0) {
    local_f8 = 6;
    local_100 = "thread";
                    /* try { // try from 00ed0e80 to 00ed0eab has its CatchHandler @ 00ed132c */
    lVar5 = FUN_0081a9b4(auStack_b0,&local_100);
    local_90 = (undefined **)&DAT_002bc31a;
    if (*(undefined ***)(lVar4 + 0x58) != (undefined **)0x0) {
      local_90 = *(undefined ***)(lVar4 + 0x58);
    }
    local_88 = (long *)CONCAT44(local_88._4_4_,*(undefined4 *)(lVar4 + 0x60));
    uVar2 = FUN_0121b4a8(&local_90);
    lVar4 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar2;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar7 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
      if (iVar1 == 1) {
        operator_delete__(pvVar7);
      }
    }
  }
  local_108 = 0x10;
  local_110 = "receipts:request";
                    /* try { // try from 00ed0ef8 to 00ed0eff has its CatchHandler @ 00ed125c */
  lVar4 = FUN_0081a9b4(auStack_b0,&local_110);
  local_90 = (undefined **)0x2cab81;
  local_88._0_4_ = 0x11;
                    /* try { // try from 00ed0f18 to 00ed0f1f has its CatchHandler @ 00ed1258 */
  uVar2 = FUN_0121b4a8(&local_90);
  local_88 = (long *)CONCAT44(local_88._4_4_,0xe);
  local_90 = (undefined **)0x2ac095;
                    /* try { // try from 00ed0f3c to 00ed0f43 has its CatchHandler @ 00ed1254 */
  lVar4 = FUN_008ad5b4(lVar4 + 0x20,&local_90);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar7 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar1 == 1) {
      operator_delete__(pvVar7);
    }
  }
  if (*(int *)(*param_1 + 0x94) == 2) {
                    /* try { // try from 00ed0fb4 to 00ed0fbb has its CatchHandler @ 00ed1250 */
    FUN_00e96124(*param_1,auStack_c0);
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013ea168;
    local_68 = &local_90;
    local_80 = (code *)&LAB_00ed1374;
    uStack_78 = 0;
    local_88 = param_1;
                    /* try { // try from 00ed0fe4 to 00ed0feb has its CatchHandler @ 00ed1240 */
    plVar3 = operator_new(0x48);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    plVar3[8] = 0;
    *plVar3 = (long)&PTR_LAB_013ccaa8;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    *(undefined8 *)((long)plVar3 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00ed1038 to 00ed103b has its CatchHandler @ 00ed11cc */
      lVar4 = (*(code *)(*local_68)[2])();
      plVar3[8] = lVar4;
    }
    plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Xmpp_Messaging.cpp";
    plVar3[2] = 0x10900000035;
                    /* try { // try from 00ed1058 to 00ed1067 has its CatchHandler @ 00ed11e0 */
    local_118 = plVar3;
    FUN_0109ed60(param_1 + 8,&local_118,2000);
    if (local_118 != (long *)0x0) {
      (**(code **)(*local_118 + 8))();
    }
    local_118 = (long *)0xffffffffffffffff;
  }
  else {
    uStack_6c = 0;
    uStack_70 = 0;
    local_90 = &PTR_LAB_013ea1d0;
    local_68 = &local_90;
    local_80 = FUN_00ed068c;
    uStack_78 = 0;
    local_88 = param_1;
                    /* try { // try from 00ed10b0 to 00ed10b7 has its CatchHandler @ 00ed1230 */
    plVar3 = operator_new(0x50);
    *plVar3 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar3 + 1);
    plVar3[8] = 0;
    *plVar3 = (long)&PTR_LAB_013ea1a8;
    plVar3[4] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[5] = 0;
    *(undefined8 *)((long)plVar3 + 0x37) = 0;
    if (local_68 != (undefined ***)0x0) {
                    /* try { // try from 00ed1104 to 00ed1107 has its CatchHandler @ 00ed11b8 */
      lVar4 = (*(code *)(*local_68)[2])();
      plVar3[8] = lVar4;
    }
    *(undefined4 *)(plVar3 + 9) = 3;
    plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Xmpp_Messaging.cpp";
    plVar3[2] = 0x10f00000035;
    local_120 = plVar3;
                    /* try { // try from 00ed112c to 00ed1137 has its CatchHandler @ 00ed1208 */
    FUN_0109ecb0(param_1 + 8,&local_120);
    if (local_120 != (long *)0x0) {
      (**(code **)(*local_120 + 8))();
    }
    local_120 = (long *)0xffffffffffffffff;
  }
  lVar4 = *param_1;
  iVar1 = *(int *)(lVar4 + 0xa88);
  if (iVar1 == *(int *)(lVar4 + 0xa8c)) {
                    /* try { // try from 00ed116c to 00ed117b has its CatchHandler @ 00ed1250 */
    FUN_00ed262c(lVar4 + 0xa80,(long)iVar1,0,param_1,1);
  }
  else {
    *(long **)(*(long *)(lVar4 + 0xa80) + (long)iVar1 * 8) = param_1;
    *(int *)(lVar4 + 0xa88) = iVar1 + 1;
  }
  FUN_0122c6f4(auStack_c0);
  return;
}

