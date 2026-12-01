// rea decompile_all
// name: FUN_00e4dd94
// address: 0xe4dd94
// body: available
// range: 0xe4dd94-0xe4e4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e4dd94(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  undefined6 uStack_160;
  undefined2 local_15a;
  undefined6 uStack_158;
  int local_150 [2];
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined6 uStack_128;
  undefined2 local_122;
  undefined6 uStack_120;
  undefined4 *local_118;
  undefined4 local_110;
  uint local_108 [2];
  undefined *local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  ulong uStack_c8;
  undefined *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  ulong uStack_98;
  undefined **local_90;
  undefined1 local_88 [8];
  code *local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  
  FUN_0121cbc8(param_1 + 0xd,param_1 + 0x13,0,0x7fffffff);
  FUN_00957508(&local_90,param_1 + 0x15);
  ppuVar7 = (undefined **)param_1[0xf];
  uVar9 = param_1[0x10];
  param_1[0xf] = local_90;
  param_1[0x10] = local_88;
  local_90 = ppuVar7;
  local_88 = (undefined1  [8])uVar9;
  FUN_00805638(&local_90);
  FUN_0121cd54(param_1 + 0x11,param_1 + 0x17,0,0x7fffffff);
  local_90 = (undefined **)(local_88 + 4);
  local_70 = (long)&uStack_68 + 4;
  local_88 = (undefined1  [8])((ulong)local_88 & 0xffffff0000000000);
  uStack_68 = (undefined ***)0x0;
  uStack_78 = 0;
  local_80 = (code *)0x0;
                    /* try { // try from 00e4de4c to 00e4de6b has its CatchHandler @ 00e4e574 */
  FUN_0121cbc8(param_1 + 0x13,&local_90,0,0x7fffffff);
  FUN_00957508(&local_a0,&local_80);
  uVar8 = param_1[0x15];
  uVar9 = param_1[0x16];
  param_1[0x15] = local_a0;
  param_1[0x16] = uStack_98;
  local_a0 = uVar8;
  uStack_98 = uVar9;
  FUN_00805638(&local_a0);
  FUN_0121cd54(param_1 + 0x17,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  FUN_00805638(&local_80);
  FUN_0121c4d4(&local_90);
  if (((*(int *)(param_1 + 0xe) == 0) && (*(int *)(param_1 + 0x10) == 0)) &&
     (*(int *)(param_1 + 0x12) == 0)) {
    local_90 = (undefined **)0x27998d;
    local_88._0_4_ = 7;
    uVar1 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_90,0xffffffff);
    if (((int)uVar1 < 0) ||
       (lVar3 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 8), lVar3 == 0)) {
      lVar3 = FUN_0122c33c();
    }
    local_90 = (undefined **)0x28177c;
    local_88._0_4_ = 7;
    uVar1 = FUN_0122bc3c((long *)(lVar3 + 0x10),&local_90,0xffffffff);
    if (((int)uVar1 < 0) ||
       (lVar3 = *(long *)(*(long *)(lVar3 + 0x10) + (ulong)uVar1 * 8), lVar3 == 0)) {
      lVar3 = FUN_0122c33c();
    }
    puVar6 = *(undefined4 **)(lVar3 + 8);
    local_118 = &DAT_002bc31a;
    if (puVar6 != (undefined4 *)0x0) {
      local_118 = puVar6;
    }
    local_110 = puVar6[-1];
    FUN_00e20334(&local_118,300);
    uVar1 = FUN_00e210a8();
    local_108[0] = uVar1;
    if (param_1[0x2b] == 0) {
      iVar2 = FUN_00e21188(*param_1,uVar1);
      local_150[0] = iVar2;
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_90,"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp",0x26100000037
                   ,param_1 + 1,0,uVar8);
      if (local_90 != (undefined **)0x0) {
                    /* try { // try from 00e4e224 to 00e4e227 has its CatchHandler @ 00e4e510 */
        lVar3 = FUN_01237304();
        uStack_120 = 0;
        uStack_128 = 0;
        local_122 = 0;
        uStack_158 = 0;
        uStack_160 = 0;
        local_15a = 0;
                    /* try { // try from 00e4e258 to 00e4e3ab has its CatchHandler @ 00e4e55c */
        FUN_01236fd0(&uStack_128,lVar3 + (int)uVar1 / 1000);
        FUN_01236fd0(&uStack_160,lVar3 + iVar2 / 1000);
        plVar4 = (long *)FUN_00e4b5c8(param_1,&local_90);
        lVar3 = *plVar4;
        local_a0 = 0;
        uStack_f8 = 3;
        local_100 = &DAT_0029b1fb;
        uStack_b8 = CONCAT44(uStack_f4,3);
        uStack_98 = uStack_98 & 0xffffffff00000000;
        local_b0 = 0;
        uStack_a8 = 0;
        local_c0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_a0,&local_b0,&local_100,&local_c0);
        lVar3 = lVar3 + 0x40;
        uStack_c8 = uStack_98;
        local_d0 = local_a0;
        FUN_0117db64(lVar3,&local_d0);
        uStack_e8 = CONCAT44(uStack_a4,uStack_a8);
        local_d8 = 0x22;
        local_e0 = "Sip::Subscription::scheduleRefresh";
        local_f0 = local_b0;
        FUN_0117d7a0(lVar3,&local_e0,&local_f0);
        FUN_0117dc58(lVar3,&local_100);
        local_100 = &DAT_0029b1fb;
        lVar3 = *plVar4;
        local_a0 = 0;
        uStack_98 = uStack_98 & 0xffffffff00000000;
        uStack_f8 = 3;
        uStack_b8 = CONCAT44(uStack_f4,3);
        local_b0 = 0;
        uStack_a8 = 0;
        local_c0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_a0,&local_b0,&local_100,&local_c0);
        lVar3 = lVar3 + 0x40;
        uStack_c8 = uStack_98;
        local_d0 = local_a0;
        FUN_0117db64(lVar3,&local_d0);
        uStack_e8 = CONCAT44(uStack_a4,uStack_a8);
        local_d8 = 0x29;
        local_e0 = "\nUsing timed message to schedule refresh.";
        local_f0 = local_b0;
        FUN_0117d7a0(lVar3,&local_e0,&local_f0);
        FUN_0117dc58(lVar3,&local_100);
        local_170 = "Expires";
        local_168 = 7;
        local_180 = "After %{} ms, on %{}";
        local_178 = 0x14;
                    /* try { // try from 00e4e3cc to 00e4e3e3 has its CatchHandler @ 00e4e4fc */
        uVar8 = FUN_00e4e588(plVar4,&local_170,&local_180,local_108,&uStack_128);
        local_188 = 7;
        local_1a0 = "After %{} ms, on %{}";
        local_198 = 0x14;
        local_190 = "Refresh";
                    /* try { // try from 00e4e3fc to 00e4e40f has its CatchHandler @ 00e4e4f8 */
        FUN_00e4e588(uVar8,&local_190,&local_1a0,local_150,&uStack_160);
      }
      FUN_0109275c(&local_90);
      local_70 = local_70 & 0xff00000000000000;
      local_90 = &PTR_LAB_013e8948;
      local_80 = FUN_00e4cc9c;
      uStack_78 = 0;
      local_88 = (undefined1  [8])param_1;
      uStack_68 = &local_90;
                    /* try { // try from 00e4e440 to 00e4e447 has its CatchHandler @ 00e4e540 */
      plVar4 = operator_new(0x48);
      *plVar4 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar4 + 1);
      plVar4[8] = 0;
      *plVar4 = (long)&PTR_LAB_013ccaa8;
      plVar4[4] = 0;
      plVar4[3] = 0;
      plVar4[6] = 0;
      plVar4[5] = 0;
      *(undefined8 *)((long)plVar4 + 0x37) = 0;
      if (uStack_68 != (undefined ***)0x0) {
                    /* try { // try from 00e4e494 to 00e4e497 has its CatchHandler @ 00e4e500 */
        lVar3 = (*(code *)(*uStack_68)[2])();
        plVar4[8] = lVar3;
      }
      plVar4[1] = (long)"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp";
      plVar4[2] = 0x27700000037;
                    /* try { // try from 00e4e4b4 to 00e4e4bb has its CatchHandler @ 00e4e514 */
      local_1a8 = plVar4;
      FUN_0109ed60(param_1 + 0x49,&local_1a8,local_150[0]);
      if (local_1a8 != (long *)0x0) {
        (**(code **)(*local_1a8 + 8))();
      }
    }
    else {
      uVar8 = FUN_0108f990(0);
      FUN_01092b54(&local_90,"/builds/master/acrobits/siplib/src/Sip_Subscription.cpp",0x24a00000037
                   ,param_1 + 1,0,uVar8);
      if (local_90 != (undefined **)0x0) {
                    /* try { // try from 00e4dfd0 to 00e4dfd3 has its CatchHandler @ 00e4e558 */
        lVar3 = FUN_01237304();
        uStack_120 = 0;
        uStack_128 = 0;
        local_122 = 0;
                    /* try { // try from 00e4dff8 to 00e4e12f has its CatchHandler @ 00e4e560 */
        FUN_01236fd0(&uStack_128,lVar3 + (int)uVar1 / 1000);
        plVar4 = (long *)FUN_00e4b5c8(param_1,&local_90);
        lVar3 = *plVar4;
        local_a0 = 0;
        uStack_f8 = 3;
        local_100 = &DAT_0029b1fb;
        uStack_b8 = CONCAT44(uStack_f4,3);
        uStack_98 = uStack_98 & 0xffffffff00000000;
        local_b0 = 0;
        uStack_a8 = 0;
        local_c0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_a0,&local_b0,&local_100,&local_c0);
        lVar3 = lVar3 + 0x40;
        uStack_c8 = uStack_98;
        local_d0 = local_a0;
        FUN_0117db64(lVar3,&local_d0);
        uStack_e8 = CONCAT44(uStack_a4,uStack_a8);
        local_d8 = 0x22;
        local_e0 = "Sip::Subscription::scheduleRefresh";
        local_f0 = local_b0;
        FUN_0117d7a0(lVar3,&local_e0,&local_f0);
        FUN_0117dc58(lVar3,&local_100);
        local_100 = &DAT_0029b1fb;
        lVar3 = *plVar4;
        local_a0 = 0;
        uStack_98 = uStack_98 & 0xffffffff00000000;
        uStack_f8 = 3;
        uStack_b8 = CONCAT44(uStack_f4,3);
        local_b0 = 0;
        uStack_a8 = 0;
        local_c0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_a0,&local_b0,&local_100,&local_c0);
        lVar3 = lVar3 + 0x40;
        uStack_c8 = uStack_98;
        local_d0 = local_a0;
        FUN_0117db64(lVar3,&local_d0);
        uStack_e8 = CONCAT44(uStack_a4,uStack_a8);
        local_d8 = 0x27;
        local_e0 = "\nUsing coordinator to schedule refresh.";
        local_f0 = local_b0;
        FUN_0117d7a0(lVar3,&local_e0,&local_f0);
        FUN_0117dc58(lVar3,&local_100);
        local_138 = "Expires";
        local_130 = 7;
        local_148 = "After %{} ms, on %{}";
        local_140 = 0x14;
                    /* try { // try from 00e4e150 to 00e4e167 has its CatchHandler @ 00e4e554 */
        FUN_00e4e588(plVar4,&local_138,&local_148,local_108,&uStack_128);
      }
      FUN_0109275c(&local_90);
      (**(code **)(*(long *)param_1[0x2b] + 0x10))(&local_90,(long *)param_1[0x2b],local_108[0]);
      ppuVar7 = local_90;
      local_90 = (undefined **)0x0;
      ppuVar5 = (undefined **)param_1[0x2a];
      param_1[0x2a] = ppuVar7;
      if (((ppuVar5 != ppuVar7) && (ppuVar5 != (undefined **)0x0)) &&
         ((**(code **)(*ppuVar5 + 8))(), local_90 != (undefined **)0x0)) {
        (**(code **)(*local_90 + 8))();
      }
    }
  }
  else {
    FUN_00e4cc9c(param_1);
  }
  return;
}

