// rea decompile_all
// name: FUN_00d6b3e4
// address: 0xd6b3e4
// body: available
// range: 0xd6b3e4-0xd6baeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6b3e4(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  undefined4 local_e0 [2];
  int local_d8 [2];
  long *local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_1 + 200) == 0) {
    local_40 = (char *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 00d6b428 to 00d6b453 has its CatchHandler @ 00d6bb14 */
    uVar2 = FUN_0108f990(0);
    FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0xf400000030,&local_40,
                 0,uVar2);
    FUN_0121c4d4(&local_40);
    plVar1 = local_d0[0];
    if (local_d0[0] != (long *)0x0) {
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d6b490 to 00d6b57f has its CatchHandler @ 00d6bb30 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      plVar1 = plVar1 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(plVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x26;
      local_80 = "Rtp::AudioIo::updateAudioIoIfNecessary";
      local_90 = local_50;
      FUN_0117d7a0(plVar1,&local_80,&local_90);
      FUN_0117dc58(plVar1,&local_a0);
      local_a0 = &DAT_0029b1fb;
      local_40 = (char *)0x0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = (undefined *)0x0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      plVar1 = local_d0[0] + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(plVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x14;
      local_80 = "\nStopping audio I/O.";
      local_90 = local_50;
      FUN_0117d7a0(plVar1,&local_80,&local_90);
      FUN_0117dc58(plVar1,&local_a0);
      local_50 = &DAT_0029b1fb;
      local_60 = (undefined *)CONCAT44(local_60._4_4_,*(undefined4 *)(param_1 + 200));
      local_40 = "Session Count";
      uStack_38._0_4_ = 0xd;
      uStack_48 = 3;
                    /* try { // try from 00d6b5a8 to 00d6b5bb has its CatchHandler @ 00d6bafc */
      uVar2 = FUN_008e24ac(local_d0,&local_40,&local_50,&local_60);
      local_50 = &DAT_0029b1fb;
      uStack_38 = CONCAT44(uStack_38._4_4_,0x19);
      local_40 = "Current Optimal Bandwidth";
      uStack_48 = 3;
                    /* try { // try from 00d6b5dc to 00d6b5e7 has its CatchHandler @ 00d6baf8 */
      FUN_00d76824(uVar2,&local_40,&local_50,param_1 + 0x144);
    }
    FUN_0109275c(local_d0);
    plVar1 = *(long **)(param_1 + 0x130);
    *(undefined8 *)(param_1 + 0x130) = 0;
    if (plVar1 == (long *)0x0) {
      return;
    }
    (**(code **)(*plVar1 + 8))();
    return;
  }
  local_d8[0] = 8000;
  if (*(int *)(param_1 + 0x108) == 0) {
    if (*(int *)(param_1 + 0xf8) != 0) {
      local_d8[0] = 16000;
      goto LAB_00d6b618;
    }
    plVar1 = *(long **)(param_1 + 0x130);
    if (plVar1 != (long *)0x0) goto LAB_00d6b624;
LAB_00d6b84c:
    *(undefined8 *)(param_1 + 0x130) = 0;
    iVar4 = local_d8[0];
  }
  else {
    local_d8[0] = 48000;
LAB_00d6b618:
    plVar1 = *(long **)(param_1 + 0x130);
    if (plVar1 == (long *)0x0) goto LAB_00d6b84c;
LAB_00d6b624:
    iVar4 = local_d8[0];
    if (*(int *)(param_1 + 0x144) == local_d8[0]) {
      local_40 = (char *)((long)&uStack_38 + 4);
      uStack_38 = 0;
                    /* try { // try from 00d6b63c to 00d6b667 has its CatchHandler @ 00d6bb10 */
      uVar2 = FUN_0108f990(0);
      FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x10e00000030,
                   &local_40,0,uVar2);
      FUN_0121c4d4(&local_40);
      plVar1 = local_d0[0];
      if (local_d0[0] != (long *)0x0) {
        local_40 = (char *)0x0;
        uStack_38 = uStack_38 & 0xffffffff00000000;
        uStack_98 = 3;
        local_a0 = &DAT_0029b1fb;
        uStack_58 = CONCAT44(uStack_94,3);
        local_50 = (undefined *)0x0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d6b6a4 to 00d6b793 has its CatchHandler @ 00d6bb2c */
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        plVar1 = plVar1 + 8;
        uStack_68 = uStack_38;
        local_70 = local_40;
        FUN_0117db64(plVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x26;
        local_80 = "Rtp::AudioIo::updateAudioIoIfNecessary";
        local_90 = local_50;
        FUN_0117d7a0(plVar1,&local_80,&local_90);
        FUN_0117dc58(plVar1,&local_a0);
        plVar1 = local_d0[0];
        local_a0 = &DAT_0029b1fb;
        local_40 = (char *)0x0;
        uStack_38 = uStack_38 & 0xffffffff00000000;
        uStack_98 = 3;
        uStack_58 = CONCAT44(uStack_94,3);
        local_50 = (undefined *)0x0;
        uStack_48 = 0;
        local_60 = &DAT_0029b1fb;
        FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
        plVar1 = plVar1 + 8;
        uStack_68 = uStack_38;
        local_70 = local_40;
        FUN_0117db64(plVar1,&local_70);
        uStack_88 = CONCAT44(uStack_44,uStack_48);
        local_78 = 0x15;
        local_80 = "\nNo update necessary.";
        local_90 = local_50;
        FUN_0117d7a0(plVar1,&local_80,&local_90);
        FUN_0117dc58(plVar1,&local_a0);
        local_50 = &DAT_0029b1fb;
        local_60 = (undefined *)CONCAT44(local_60._4_4_,*(undefined4 *)(param_1 + 200));
        local_40 = "Session Count";
        uStack_38._0_4_ = 0xd;
        uStack_48 = 3;
                    /* try { // try from 00d6b7bc to 00d6b7cf has its CatchHandler @ 00d6baf4 */
        uVar2 = FUN_008e24ac(local_d0,&local_40,&local_50,&local_60);
        local_50 = &DAT_0029b1fb;
        uStack_38._0_4_ = 0x19;
        local_40 = "Current Optimal Bandwidth";
        uStack_48 = 3;
                    /* try { // try from 00d6b7f0 to 00d6b7fb has its CatchHandler @ 00d6baf0 */
        uVar2 = FUN_00d76824(uVar2,&local_40,&local_50,param_1 + 0x144);
        uStack_38 = CONCAT44(uStack_38._4_4_,0x19);
        local_50 = &DAT_0029b1fb;
        local_40 = "Desired Optimal Bandwidth";
        uStack_48 = 3;
                    /* try { // try from 00d6b818 to 00d6b827 has its CatchHandler @ 00d6baec */
        FUN_00d76824(uVar2,&local_40,&local_50,local_d8);
      }
      goto LAB_00d6bad0;
    }
    *(undefined8 *)(param_1 + 0x130) = 0;
    (**(code **)(*plVar1 + 8))();
  }
  local_e0[0] = *(undefined4 *)(param_1 + 0x144);
  *(int *)(param_1 + 0x144) = iVar4;
  FUN_00c5da9c(local_d0,iVar4,param_1,param_1 + 0x20);
  plVar1 = local_d0[0];
  local_d0[0] = (long *)0x0;
  plVar3 = *(long **)(param_1 + 0x130);
  *(long **)(param_1 + 0x130) = plVar1;
  if (((plVar3 != plVar1) && (plVar3 != (long *)0x0)) &&
     ((**(code **)(*plVar3 + 8))(), local_d0[0] != (long *)0x0)) {
    (**(code **)(*local_d0[0] + 8))();
  }
  local_40 = (char *)((long)&uStack_38 + 4);
  uStack_38 = 0;
                    /* try { // try from 00d6b8b8 to 00d6b8e3 has its CatchHandler @ 00d6bb18 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x12100000030,&local_40,0
               ,uVar2);
  FUN_0121c4d4(&local_40);
  plVar1 = local_d0[0];
  if (local_d0[0] != (long *)0x0) {
    local_40 = (char *)0x0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d6b920 to 00d6ba0f has its CatchHandler @ 00d6bb34 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    plVar1 = plVar1 + 8;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(plVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x26;
    local_80 = "Rtp::AudioIo::updateAudioIoIfNecessary";
    local_90 = local_50;
    FUN_0117d7a0(plVar1,&local_80,&local_90);
    FUN_0117dc58(plVar1,&local_a0);
    plVar1 = local_d0[0];
    local_a0 = &DAT_0029b1fb;
    local_40 = (char *)0x0;
    uStack_38 = uStack_38 & 0xffffffff00000000;
    uStack_98 = 3;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = (undefined *)0x0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    plVar1 = plVar1 + 8;
    uStack_68 = uStack_38;
    local_70 = local_40;
    FUN_0117db64(plVar1,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x11;
    local_80 = "\nAudio I/O reset.";
    local_90 = local_50;
    FUN_0117d7a0(plVar1,&local_80,&local_90);
    FUN_0117dc58(plVar1,&local_a0);
    local_50 = &DAT_0029b1fb;
    local_60 = (undefined *)CONCAT44(local_60._4_4_,*(undefined4 *)(param_1 + 200));
    local_40 = "Session Count";
    uStack_38._0_4_ = 0xd;
    uStack_48 = 3;
                    /* try { // try from 00d6ba38 to 00d6ba4b has its CatchHandler @ 00d6bb0c */
    uVar2 = FUN_008e24ac(local_d0,&local_40,&local_50,&local_60);
    local_50 = &DAT_0029b1fb;
    uStack_38._0_4_ = 0x19;
    local_40 = "Current Optimal Bandwidth";
    uStack_48 = 3;
                    /* try { // try from 00d6ba6c to 00d6ba77 has its CatchHandler @ 00d6bb08 */
    uVar2 = FUN_00d76824(uVar2,&local_40,&local_50,param_1 + 0x144);
    uStack_38._0_4_ = 0x19;
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    local_40 = "Desired Optimal Bandwidth";
                    /* try { // try from 00d6ba94 to 00d6baa3 has its CatchHandler @ 00d6bb04 */
    uVar2 = FUN_00d76824(uVar2,&local_40,&local_50,local_d8);
    local_50 = &DAT_0029b1fb;
    uStack_48 = 3;
    uStack_38 = CONCAT44(uStack_38._4_4_,0x1a);
    local_40 = "Previous Optimal Bandwidth";
                    /* try { // try from 00d6bac0 to 00d6bacf has its CatchHandler @ 00d6bb00 */
    FUN_00d76824(uVar2,&local_40,&local_50,local_e0);
  }
LAB_00d6bad0:
  FUN_0109275c(local_d0);
  return;
}

