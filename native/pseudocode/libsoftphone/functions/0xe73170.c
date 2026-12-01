// rea decompile_all
// name: FUN_00e73170
// address: 0xe73170
// body: available
// range: 0xe73170-0xe7347b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e73170(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined4 uVar6;
  long *local_118;
  long local_110 [6];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  lVar1 = param_1 + 0x40;
  local_e0 = param_2;
  uStack_d8 = param_3;
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(local_110,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x3300000002e,lVar1,0,
               uVar3);
  if (local_110[0] != 0) {
                    /* try { // try from 00e731d4 to 00e73307 has its CatchHandler @ 00e734b4 */
    plVar4 = (long *)FUN_00e73008(param_1,local_110);
    lVar5 = *plVar4;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_70 = (char *)0x0;
    uStack_68 = 0;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    lVar5 = lVar5 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar5,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x3d;
    local_b0 = "Siphone::Private::BasicCall::updateSignallingChannelAddresses";
    local_c0 = local_80;
    FUN_0117d7a0(lVar5,&local_b0,&local_c0);
    FUN_0117dc58(lVar5,&local_d0);
    local_d0 = &DAT_0029b1fb;
    lVar5 = *plVar4;
    local_70 = (char *)0x0;
    uStack_68 = 0;
    uStack_c8 = 3;
    uStack_88._0_4_ = 3;
    uStack_88._4_4_ = uStack_c4;
    local_80 = (undefined *)0x0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98._0_4_ = uStack_68;
    uStack_98._4_4_ = uStack_64;
    lVar5 = lVar5 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(lVar5,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x24;
    local_b0 = "\nInstalling new completion callback.";
    local_c0 = local_80;
    FUN_0117d7a0(lVar5,&local_b0,&local_c0);
    FUN_0117dc58(lVar5,&local_d0);
    local_80 = &DAT_0029b1fb;
    uStack_68 = 0xb;
    local_70 = "Called From";
    uStack_78 = 3;
                    /* try { // try from 00e73328 to 00e7333b has its CatchHandler @ 00e73484 */
    uVar3 = FUN_00e88c70(plVar4,&local_70,&local_80,&local_e0);
    bVar2 = *(long *)(param_1 + 0x1f8) != 0;
    local_90 = &DAT_0027c07d;
    if (bVar2) {
      local_90 = &DAT_00275f42;
    }
    local_70 = "Is Query In Progress";
    uVar6 = 2;
    if (bVar2) {
      uVar6 = 3;
    }
    local_80 = &DAT_0029b1fb;
    uStack_68 = 0x14;
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar6);
    uStack_78 = 3;
                    /* try { // try from 00e73384 to 00e73393 has its CatchHandler @ 00e73480 */
    uVar3 = FUN_008e22fc(uVar3,&local_70,&local_80,&local_90);
    local_80 = &DAT_0029b1fb;
    bVar2 = *(long *)(param_1 + 0x210) != 0;
    local_70 = "Is Query Completed Callback Armed";
    local_a0 = &DAT_0027c07d;
    if (bVar2) {
      local_a0 = &DAT_00275f42;
    }
    uVar6 = 2;
    if (bVar2) {
      uVar6 = 3;
    }
    uStack_68 = 0x21;
    uStack_78 = 3;
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar6);
                    /* try { // try from 00e733cc to 00e733db has its CatchHandler @ 00e7347c */
    FUN_008e22fc(uVar3,&local_70,&local_80,&local_a0);
  }
  FUN_0109275c(local_110);
  plVar4 = *(long **)(param_1 + 0x1f8);
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 8))();
  }
  FUN_00e734c8(param_1 + 0x200,local_e0,uStack_d8,lVar1);
  local_118 = (long *)*param_4;
  *param_4 = 0;
                    /* try { // try from 00e73420 to 00e7342f has its CatchHandler @ 00e73488 */
  FUN_00e7361c(param_1 + 0x200,local_e0,uStack_d8,lVar1,&local_118);
  if (local_118 != (long *)0x0) {
    (**(code **)(*local_118 + 8))();
  }
  FUN_00e73794(param_1,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x3440000002e);
  return;
}

