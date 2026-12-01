// rea decompile_all
// name: FUN_00c98828
// address: 0xc98828
// body: available
// range: 0xc98828-0xc98bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c98828(long param_1)

{
  undefined **ppuVar1;
  int iVar2;
  undefined8 uVar3;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  long local_a0;
  ulong uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  long local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined ***local_38;
  
  if (*(char *)(param_1 + 0x61) == '\0') {
    local_e0 = "VoiceUnit: Starting";
    local_d8 = 0x13;
                    /* try { // try from 00c98938 to 00c9894f has its CatchHandler @ 00c98be0 */
    FUN_00c30d68(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1fb0000004c);
    local_70 = (long)&uStack_68 + 4;
    uStack_68 = 0;
                    /* try { // try from 00c9895c to 00c98987 has its CatchHandler @ 00c98bf8 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_60,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1fc0000004c,&local_70,0,uVar3);
    FUN_0121c4d4(&local_70);
    ppuVar1 = local_60;
    if (local_60 != (undefined **)0x0) {
      local_70 = 0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = 0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00c989c4 to 00c98a1f has its CatchHandler @ 00c98bfc */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      ppuVar1 = ppuVar1 + 8;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(ppuVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_b0 = "VoiceUnit: Starting";
      local_a8 = 0x13;
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar1,&local_d0);
    }
    FUN_0109275c(&local_60);
    if (*(char *)(param_1 + 0x188) != '\0') {
                    /* try { // try from 00c98a30 to 00c98a43 has its CatchHandler @ 00c98be8 */
      FUN_00c98c80(param_1);
    }
    *(undefined1 *)(param_1 + 0x188) = 0;
    FUN_00c98dc4(param_1);
    iVar2 = *(int *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0);
    if ((iVar2 != 5) && (iVar2 != 0)) {
      *(undefined1 *)(param_1 + 0x62) = 1;
      if (*(char *)(param_1 + 0x60) == '\0') {
                    /* try { // try from 00c98b68 to 00c98b6f has its CatchHandler @ 00c98bdc */
        FUN_00c96850(param_1);
      }
      local_38 = &local_60;
      uStack_40 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_41 = 0;
      local_60 = &PTR_LAB_013e30a0;
      uStack_58 = 0;
                    /* try { // try from 00c98b90 to 00c98b97 has its CatchHandler @ 00c98bc8 */
      FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_60);
      if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00c98ba8 to 00c98baf has its CatchHandler @ 00c98bc4 */
        (*(code *)(*local_38)[3])(local_38,&local_60);
      }
      *(undefined1 *)(param_1 + 0x61) = 1;
                    /* try { // try from 00c98bb8 to 00c98bbf has its CatchHandler @ 00c98bdc */
      FUN_00c98fd0(param_1);
      return;
    }
    local_70 = (long)&uStack_68 + 4;
    uStack_68 = 0;
                    /* try { // try from 00c98a70 to 00c98a9b has its CatchHandler @ 00c98be4 */
    uVar3 = FUN_0108f990(0);
    FUN_01092b54(&local_60,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2080000004c,&local_70,0,uVar3);
    FUN_0121c4d4(&local_70);
    if (local_60 != (undefined **)0x0) {
      local_70 = 0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = 0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00c98ad8 to 00c98b3b has its CatchHandler @ 00c98bf4 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      ppuVar1 = local_60 + 8;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(ppuVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x31;
      local_b0 = "VoiceUnit: idle or waiting for call, not starting";
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar1,&local_d0);
    }
  }
  else {
    local_70 = (long)&uStack_68 + 4;
    uStack_68 = 0;
                    /* try { // try from 00c98850 to 00c9887b has its CatchHandler @ 00c98c00 */
    uVar3 = FUN_0108f990(0);
    FUN_01092bb8(&local_60,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1f60000004c,&local_70,0,uVar3);
    FUN_0121c4d4(&local_70);
    if (local_60 != (undefined **)0x0) {
      local_70 = 0;
      uStack_68 = uStack_68 & 0xffffffff00000000;
      uStack_c8 = 3;
      local_d0 = &DAT_0029b1fb;
      uStack_88 = CONCAT44(uStack_c4,3);
      local_80 = 0;
      uStack_78 = 0;
      local_90 = &DAT_0029b1fb;
                    /* try { // try from 00c988b8 to 00c9891b has its CatchHandler @ 00c98c14 */
      FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
      ppuVar1 = local_60 + 8;
      uStack_98 = uStack_68;
      local_a0 = local_70;
      FUN_0117db64(ppuVar1,&local_a0);
      uStack_b8 = CONCAT44(uStack_74,uStack_78);
      local_a8 = 0x2d;
      local_b0 = "Already running, please do not start me again";
      local_c0 = local_80;
      FUN_0117d7a0(ppuVar1,&local_b0,&local_c0);
      FUN_0117dc58(ppuVar1,&local_d0);
    }
  }
  FUN_0109275c(&local_60);
  return;
}

