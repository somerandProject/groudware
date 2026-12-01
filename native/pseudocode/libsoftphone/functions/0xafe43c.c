// rea decompile_all
// name: FUN_00afe43c
// address: 0xafe43c
// body: available
// range: 0xafe43c-0xafe7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afe43c(long param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long *local_100;
  long *local_f8;
  long local_f0;
  long lStack_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 00afe46c to 00afe497 has its CatchHandler @ 00afe864 */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,
               "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
               ,0x25b00000057,&local_60,0,uVar4);
  FUN_0121c4d4(&local_60);
  lVar7 = local_f0;
  if (local_f0 != 0) {
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00afe4d4 to 00afe537 has its CatchHandler @ 00afe878 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    lVar7 = lVar7 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(lVar7,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x3a;
    local_a0 = "Softphone::Subscription::Manager::subscriptionStateChanged";
    local_b0 = local_70;
    FUN_0117d7a0(lVar7,&local_a0,&local_b0);
    FUN_0117dc58(lVar7,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 3;
    local_60 = "Uri";
    uStack_68 = 3;
                    /* try { // try from 00afe558 to 00afe567 has its CatchHandler @ 00afe834 */
    uVar4 = FUN_008ad3f0(&local_f0,&local_60,&local_70,param_2 + 5);
    local_70 = &DAT_0029b1fb;
    uStack_68 = 3;
    local_60 = "Subscription State";
    uStack_58 = CONCAT44(uStack_58._4_4_,0x12);
    local_80 = (undefined *)CONCAT44(local_80._4_4_,*(undefined4 *)(*param_2 + 0x18));
                    /* try { // try from 00afe590 to 00afe59f has its CatchHandler @ 00afe830 */
    FUN_00aa9948(uVar4,&local_60,&local_70,&local_80);
  }
  FUN_0109275c(&local_f0);
  lVar10 = *param_2;
  FUN_0109b820(&local_f0);
  lVar8 = lStack_e8;
  lVar7 = local_f0;
  plVar5 = operator_new(0x28);
  *plVar5 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar5 + 1);
  plVar5[3] = param_1;
  plVar5[4] = (long)param_2;
  plVar5[2] = lVar8;
  *plVar5 = (long)&PTR_LAB_013d9190;
  plVar5[1] = lVar7;
                    /* try { // try from 00afe5f0 to 00afe5fb has its CatchHandler @ 00afe838 */
  local_f8 = plVar5;
  FUN_00e4ce68(lVar10,&local_f8);
  if (local_f8 != (long *)0x0) {
    (**(code **)(*local_f8 + 8))();
  }
  local_f8 = (long *)0xffffffffffffffff;
  if (param_2[0x1a] != 0) {
    uVar9 = *(uint *)(*param_2 + 0x18);
    if (4 < uVar9) {
      uVar9 = 5;
    }
    FUN_0109b820(&local_f0);
    plVar5 = operator_new(0x50);
    *plVar5 = (long)&PTR_LAB_013b4b08;
    FUN_0109b820(plVar5 + 1);
    plVar6 = (long *)param_2[0x1a];
    plVar5[8] = 0;
    *plVar5 = (long)&PTR_LAB_013d91b8;
    plVar5[4] = 0;
    plVar5[3] = 0;
    plVar5[6] = 0;
    plVar5[5] = 0;
    *(undefined8 *)((long)plVar5 + 0x37) = 0;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 00afe690 to 00afe693 has its CatchHandler @ 00afe7f0 */
      lVar7 = (**(code **)(*plVar6 + 8))();
      plVar5[8] = lVar7;
    }
    *(uint *)(plVar5 + 9) = uVar9;
    plVar5[2] = lStack_e8;
    plVar5[1] = local_f0;
                    /* try { // try from 00afe6ac to 00afe6b3 has its CatchHandler @ 00afe804 */
    local_100 = plVar5;
    FUN_0109ecb0(param_2 + 0x1b,&local_100);
    if (local_100 != (long *)0x0) {
      (**(code **)(*local_100 + 8))();
    }
    local_100 = (long *)0xffffffffffffffff;
  }
  iVar2 = *(int *)(*param_2 + 0x18);
  if (iVar2 == 5) {
    FUN_00e4b6c4();
    FUN_01202668(&local_f0,0);
    lVar8 = FUN_01181944(param_1 + 0x10,&local_f0);
    lVar7 = param_2[1];
    iVar2 = FUN_012025c0(lVar8 + 4,30000);
    iVar2 = (int)lVar7 + iVar2 + 30000;
    iVar3 = FUN_012025c0(lVar8 + 4,30000);
    iVar1 = iVar3 + 270000;
    if (iVar2 <= iVar3 + 270000) {
      iVar1 = iVar2;
    }
    *(int *)(param_2 + 1) = iVar1;
    lVar8 = FUN_01236a90();
    lVar7 = (lVar8 - DAT_0149a2c8) / 1000000000;
    param_2[2] = (long)(int)param_2[1] + lVar7 * 1000 +
                 (long)(((int)(lVar8 - DAT_0149a2c8) + (int)lVar7 * -1000000000) / 1000000);
  }
  else if (iVar2 == 4) {
    FUN_00e4b6c4();
  }
  else if (iVar2 == 2) {
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 1) = 0;
  }
  FUN_0109f05c(param_1 + 0x20);
  return;
}

