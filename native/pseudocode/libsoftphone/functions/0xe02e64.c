// rea decompile_all
// name: FUN_00e02e64
// address: 0xe02e64
// body: available
// range: 0xe02e64-0xe032af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e02e64(long param_1)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  uint *puVar12;
  long *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  ulong uStack_78;
  undefined **local_70;
  long local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  uVar4 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar4) + 0x80;
  iVar11 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar11;
  if (iVar1 <= 0x80 - iVar11) {
    iVar3 = iVar1;
  }
  uVar9 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar11 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar11 * 8 + 0x498) = "networkParametersChanged";
  lVar10 = *(long *)(param_1 + 8);
  puVar12 = (uint *)(param_1 + 0x20);
  uVar5 = *puVar12;
  *(uint *)(param_1 + 0x494) = uVar9 + 1;
  uVar4 = *(uint *)(lVar10 + 0x914);
  iVar1 = (*(int *)(lVar10 + 0x910) - uVar4) + 0x80;
  iVar11 = (int)uVar4 % 0x80;
  iVar3 = 0x80 - iVar11;
  if (iVar1 <= 0x80 - iVar11) {
    iVar3 = iVar1;
  }
  uVar9 = uVar4;
  if ((iVar3 == 0) &&
     (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar9 = uVar4 - 0x80;
    *(undefined4 *)(lVar10 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar9) {
      uVar4 = uVar9;
    }
    iVar11 = uVar9 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar10 + (long)iVar11 * 8 + 0x918) = "correlationId";
  *(uint *)(lVar10 + 0x914) = uVar9 + 1;
  uVar6 = FUN_0108f990(0);
  FUN_01092b54(&local_70,"/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp",
               0x47c0000003e,lVar10 + 0x10,0,uVar6);
  if (local_70 != (undefined **)0x0) {
    local_80 = (char *)0x0;
    uStack_78 = uStack_78 & 0xffffffff00000000;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_90 = (undefined *)0x0;
    uStack_88 = 0;
    local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00e02ff0 to 00e03053 has its CatchHandler @ 00e03334 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    ppuVar2 = local_70 + 8;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(ppuVar2,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    local_b8 = 0x32;
    local_c0 = "Sip::RegistrationDefault::networkParametersChanged";
    local_d0 = local_90;
    FUN_0117d7a0(ppuVar2,&local_c0,&local_d0);
    FUN_0117dc58(ppuVar2,&local_e0);
                    /* try { // try from 00e03054 to 00e03093 has its CatchHandler @ 00e03330 */
    FUN_00dee1c4(&local_a0,puVar12);
    local_90 = &DAT_0029b1fb;
    uStack_78._0_4_ = 5;
    local_80 = "State";
    uStack_88 = 3;
    uVar6 = FUN_008bcf9c(&local_70,&local_80,&local_90,&local_a0);
    if ((uVar5 | 2) == 3) {
      local_b0 = "Yes";
      uVar8 = 3;
    }
    else {
      uVar8 = 2;
      local_b0 = "No";
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar8);
    local_90 = &DAT_0029b1fb;
    local_80 = "Unstable";
    uStack_78._0_4_ = 8;
    uStack_88 = 3;
                    /* try { // try from 00e030e0 to 00e030ef has its CatchHandler @ 00e03318 */
    uVar6 = FUN_008e22fc(uVar6,&local_80,&local_90,&local_b0);
                    /* try { // try from 00e030f8 to 00e03107 has its CatchHandler @ 00e03314 */
    FUN_0122cb4c(&local_c0,param_1 + 0x100,2,0);
    local_90 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_78._4_4_,0x13);
    local_80 = "Registered Contacts";
    uStack_88 = 3;
                    /* try { // try from 00e03128 to 00e0313b has its CatchHandler @ 00e03304 */
    FUN_00aa5c60(uVar6,&local_80,&local_90,&local_c0);
    FUN_0121c4d4(&local_c0);
  }
  FUN_0109275c(&local_70);
  if (((uVar5 | 2) == 3) || (*(long *)(*(long *)(param_1 + 0x488) + 8) != 0)) {
    uVar6 = FUN_01108114(0);
    local_80 = "/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp";
    local_70 = (undefined **)0x29d276;
    uStack_78 = 0x48b0000003e;
    local_68 = CONCAT44(local_68._4_4_,0x33);
    FUN_0121c414(&local_90,&local_70);
                    /* try { // try from 00e031a0 to 00e031b7 has its CatchHandler @ 00e0331c */
    FUN_00e04bd8(param_1,0,uVar6,&local_80,&local_90);
    FUN_0121c4d4(&local_90);
  }
  else if (*puVar12 == 2) {
    FUN_0109ef70(param_1 + 0x168);
    uStack_4c = 0;
    uStack_50 = 0;
    local_70 = &PTR_LAB_013e8048;
    local_48 = &local_70;
    local_60 = &LAB_00e06ea8;
    uStack_58 = 0;
    local_68 = param_1;
                    /* try { // try from 00e03218 to 00e0321f has its CatchHandler @ 00e032f0 */
    plVar7 = operator_new(0x48);
    *plVar7 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar7 + 1);
    plVar7[8] = 0;
    *plVar7 = (long)&PTR_LAB_013ccaa8;
    plVar7[4] = 0;
    plVar7[3] = 0;
    plVar7[6] = 0;
    plVar7[5] = 0;
    *(undefined8 *)((long)plVar7 + 0x37) = 0;
    if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00e0326c to 00e0326f has its CatchHandler @ 00e032b0 */
      lVar10 = (*(code *)(*local_48)[2])();
      plVar7[8] = lVar10;
    }
    plVar7[1] = (long)"/builds/master/acrobits/siplib/src/Sip_RegistrationDefault.cpp";
    plVar7[2] = 0x4950000003e;
                    /* try { // try from 00e03284 to 00e0328f has its CatchHandler @ 00e032c4 */
    local_e8 = plVar7;
    FUN_0109ecb0(param_1 + 0x168,&local_e8);
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
  }
  return;
}

