// rea decompile_all
// name: FUN_00afc5a0
// address: 0xafc5a0
// body: available
// range: 0xafc5a0-0xafc903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afc5a0(long param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  void *pvVar7;
  long *local_108;
  long local_100;
  long lStack_f8;
  long *local_c8;
  long *local_c0;
  int local_b8 [2];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  local_b8[0] = param_3;
  FUN_00afc458(&local_c8);
  if ((local_c8 != (long *)0x0) && ((char)local_c8[0x1d] != '\0')) {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00afc5e4 to 00afc60f has its CatchHandler @ 00afc958 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_100,
                 "/builds/master/acrobits/libsoftphone/shared/SubscriptionManager/SubscriptionManager.cpp"
                 ,0xc400000057,&local_50,0,uVar3);
    FUN_0121c4d4(&local_50);
    lVar4 = local_100;
    if (local_100 != 0) {
      local_50 = (char *)0x0;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      uStack_48 = uStack_48 & 0xffffffff00000000;
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00afc650 to 00afc6b3 has its CatchHandler @ 00afc968 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      lVar4 = lVar4 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(lVar4,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x27;
      local_90 = "Softphone::Subscription::Manager::reset";
      local_a0 = local_60;
      FUN_0117d7a0(lVar4,&local_90,&local_a0);
      FUN_0117dc58(lVar4,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_50 = "Uri";
      uStack_48._0_4_ = 3;
      uStack_58 = 3;
                    /* try { // try from 00afc6d8 to 00afc6e7 has its CatchHandler @ 00afc944 */
      uVar3 = FUN_008ad3f0(&local_100,&local_50,&local_60,local_c8 + 5);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_48 = CONCAT44(uStack_48._4_4_,10);
      local_50 = "Reset Type";
                    /* try { // try from 00afc704 to 00afc713 has its CatchHandler @ 00afc940 */
      uVar3 = FUN_00aff600(uVar3,&local_50,&local_60,local_b8);
      if (*local_c8 == 0) {
        uStack_68 = CONCAT44(uStack_68._4_4_,7);
        local_70 = "nullptr";
      }
      else {
        local_80 = (char *)CONCAT44(local_80._4_4_,*(undefined4 *)(*local_c8 + 0x18));
                    /* try { // try from 00afc72c to 00afc783 has its CatchHandler @ 00afc94c */
        FUN_00e4cef4(&local_70,&local_80);
      }
      local_60 = &DAT_0029b1fb;
      uStack_48 = CONCAT44(uStack_48._4_4_,0x12);
      local_50 = "Subscription State";
      uStack_58 = 3;
      FUN_008bcf9c(uVar3,&local_50,&local_60,&local_70);
    }
    FUN_0109275c(&local_100);
    plVar1 = local_c8;
    lVar4 = *local_c8;
    if (lVar4 != 0) {
      if ((local_c8[0x1a] != 0) && (*(int *)(lVar4 + 0x18) != 0)) {
        FUN_0109b820(&local_100);
                    /* try { // try from 00afc7b8 to 00afc7bf has its CatchHandler @ 00afc93c */
        plVar5 = operator_new(0x50);
        *plVar5 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar5 + 1);
        plVar5[8] = 0;
        *plVar5 = (long)&PTR_FUN_013d9168;
        plVar5[4] = 0;
        plVar5[3] = 0;
        plVar5[6] = 0;
        plVar5[5] = 0;
        *(undefined8 *)((long)plVar5 + 0x37) = 0;
        plVar6 = (long *)plVar1[0x1a];
        if (plVar6 != (long *)0x0) {
                    /* try { // try from 00afc80c to 00afc80f has its CatchHandler @ 00afc904 */
          lVar4 = (**(code **)(*plVar6 + 8))();
          plVar5[8] = lVar4;
        }
        *(undefined4 *)(plVar5 + 9) = 0;
        plVar5[2] = lStack_f8;
        plVar5[1] = local_100;
                    /* try { // try from 00afc828 to 00afc82f has its CatchHandler @ 00afc914 */
        local_108 = plVar5;
        FUN_0109ecb0(plVar1 + 0x1b,&local_108);
        if (local_108 != (long *)0x0) {
          (**(code **)(*local_108 + 8))();
        }
        local_108 = (long *)0xffffffffffffffff;
        lVar4 = *local_c8;
      }
                    /* try { // try from 00afc854 to 00afc89b has its CatchHandler @ 00afc950 */
      FUN_00e4ceb0(lVar4);
      if (local_b8[0] == 1) {
        pvVar7 = (void *)*local_c8;
        *local_c8 = 0;
        if (pvVar7 != (void *)0x0) {
          FUN_00e4b13c(pvVar7);
          operator_delete(pvVar7);
        }
      }
      local_c8[2] = 0;
      *(undefined4 *)(local_c8 + 1) = 0;
    }
    *(undefined1 *)(local_c8 + 0x1d) = 0;
    FUN_0109f05c(param_1 + 0x20);
  }
  if ((local_c0 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,local_c0 + 1), iVar2 == 1)) {
                    /* try { // try from 00afc8c0 to 00afc8c7 has its CatchHandler @ 00afc948 */
    (**(code **)(*local_c0 + 0x10))(local_c0);
    iVar2 = FUN_013a0a00(0xffffffff,(long)local_c0 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*local_c0 + 8))(local_c0);
    }
  }
  return;
}

