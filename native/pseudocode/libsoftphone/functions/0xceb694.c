// rea decompile_all
// name: FUN_00ceb694
// address: 0xceb694
// body: available
// range: 0xceb694-0xceb96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ceb694(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar1 = FUN_0108f990(0);
  FUN_01092b54(&local_d0,"/builds/master/acrobits/siplib/src/ResourceLists_Storage.cpp",
               0x6f80000003c,param_1 + 8,0,uVar1);
  if (local_d0 != 0) {
    local_40 = "Account Id";
    uStack_38 = 10;
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
                    /* try { // try from 00ceb710 to 00ceb833 has its CatchHandler @ 00ceb974 */
    FUN_008ad3f0(&local_d0,&local_40,&local_50,param_1 + 0x18);
    lVar4 = local_d0;
    local_a0 = &DAT_0029b1fb;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_40 = (char *)0x0;
    uStack_38 = 0;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = "%{}";
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar4 = lVar4 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar4,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x31;
    local_80 = "ResourceLists::Storage::xcapPresenceRulesShutdown";
    local_90 = local_50;
    FUN_0117d7a0(lVar4,&local_80,&local_90);
    FUN_0117dc58(lVar4,&local_a0);
    lVar4 = local_d0;
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = 0;
    uStack_98 = 3;
    uStack_58._0_4_ = 3;
    uStack_58._4_4_ = uStack_94;
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = "%{}";
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar4 = lVar4 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar4,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1c;
    local_80 = "\nShutting down XCAP storage.";
    local_90 = local_50;
    FUN_0117d7a0(lVar4,&local_80,&local_90);
    FUN_0117dc58(lVar4,&local_a0);
    local_50 = &DAT_0029b1fb;
    local_60 = "Presence Rules";
    uStack_58 = CONCAT44(uStack_58._4_4_,0xe);
    local_40 = "Application";
    uStack_38 = 0xb;
    uStack_48 = 3;
                    /* try { // try from 00ceb868 to 00ceb87b has its CatchHandler @ 00ceb970 */
    uVar1 = FUN_008e22fc(&local_d0,&local_40,&local_50,&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    local_40 = "Pending Request Count";
    uStack_38 = 0x15;
    local_70 = (char *)CONCAT44(local_70._4_4_,*(int *)(param_1 + 0x3a4) - *(int *)(param_1 + 0x3a0)
                               );
                    /* try { // try from 00ceb8a8 to 00ceb8b7 has its CatchHandler @ 00ceb96c */
    FUN_008e24ac(uVar1,&local_40,&local_50,&local_70);
  }
  FUN_0109275c(&local_d0);
  FUN_0122c3b8(&local_d0);
  uVar7 = *(undefined8 *)(param_1 + 0x2f8);
  lVar4 = *(long *)(param_1 + 0x2f0);
  uVar1 = *(undefined8 *)(param_1 + 0x300);
  *(undefined8 *)(param_1 + 0x2f8) = uStack_c8;
  *(long *)(param_1 + 0x2f0) = local_d0;
  uVar5 = *(undefined8 *)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x300) = local_c0;
  uVar2 = *(undefined8 *)(param_1 + 0x310);
  *(undefined8 *)(param_1 + 0x308) = local_b8;
  uVar6 = *(undefined8 *)(param_1 + 0x318);
  *(undefined8 *)(param_1 + 0x310) = local_b0;
  *(undefined8 *)(param_1 + 0x318) = local_a8;
  local_d0 = lVar4;
  uStack_c8 = uVar7;
  local_c0 = uVar1;
  local_b8 = uVar5;
  local_b0 = uVar2;
  local_a8 = uVar6;
  FUN_0122c6f4(&local_d0);
  FUN_0109ef70(param_1 + 0x380);
  FUN_00cf7b14(param_1 + 0x390,0,*(undefined4 *)(param_1 + 0x398));
  pvVar3 = *(void **)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  if (pvVar3 != (void *)0x0) {
    FUN_00cf5db8(pvVar3);
    operator_delete(pvVar3);
  }
  return;
}

