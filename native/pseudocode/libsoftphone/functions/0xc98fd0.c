// rea decompile_all
// name: FUN_00c98fd0
// address: 0xc98fd0
// body: available
// range: 0xc98fd0-0xc993ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c98fd0(long param_1)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined **local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined7 uStack_c0;
  undefined ***local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long local_50;
  undefined8 uStack_48;
  
  if (*(char *)(param_1 + 0x62) == '\0') {
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c99228 to 00c99253 has its CatchHandler @ 00c99420 */
    uVar2 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x3340000004c,&local_50,0,uVar2);
    FUN_0121c4d4(&local_50);
    ppuVar1 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c99290 to 00c992f3 has its CatchHandler @ 00c9943c */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = ppuVar1 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x29;
      local_90 = "Not paused, please do not resume me again";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
    }
  }
  else if (*(char *)(param_1 + 0x60) == '\0') {
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c99304 to 00c9932f has its CatchHandler @ 00c9940c */
    uVar2 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x33a0000004c,&local_50,0,uVar2);
    FUN_0121c4d4(&local_50);
    ppuVar1 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9936c to 00c993cf has its CatchHandler @ 00c9941c */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = ppuVar1 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x1d;
      local_90 = "Not initialized, can\'t resume";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x62) = 0;
                    /* try { // try from 00c99000 to 00c99007 has its CatchHandler @ 00c99408 */
    FUN_00c98dc4(param_1);
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c99014 to 00c9903f has its CatchHandler @ 00c99428 */
    uVar2 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x3430000004c,&local_50,0,uVar2);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (undefined **)0x0) {
      local_b0 = &DAT_0029b1fb;
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9907c to 00c990df has its CatchHandler @ 00c99444 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = local_e0 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x13;
      local_90 = "VoiceUnit: resuming";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
    }
    FUN_0109275c(&local_e0);
    lVar4 = *(long *)(param_1 + 0x1e8);
    lVar3 = *(long *)(param_1 + 0x2b8);
    uStack_c0 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c1 = 0;
    local_e0 = &PTR_LAB_013e30e0;
    uStack_d8 = 0;
                    /* try { // try from 00c99110 to 00c99117 has its CatchHandler @ 00c993f4 */
    local_b8 = &local_e0;
    FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_e0);
    if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 00c99128 to 00c9912f has its CatchHandler @ 00c993f0 */
      (*(code *)(*local_b8)[3])(local_b8,&local_e0);
    }
    if (lVar4 != 0) {
                    /* try { // try from 00c99134 to 00c99147 has its CatchHandler @ 00c99410 */
      FUN_00c9b528(param_1);
    }
    if (lVar3 != 0) {
      FUN_00c994b0(param_1);
    }
    local_50 = (long)&uStack_48 + 4;
    uStack_48 = 0;
                    /* try { // try from 00c99154 to 00c9917f has its CatchHandler @ 00c99424 */
    uVar2 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x3510000004c,&local_50,0,uVar2);
    FUN_0121c4d4(&local_50);
    ppuVar1 = local_e0;
    if (local_e0 != (undefined **)0x0) {
      local_b0 = &DAT_0029b1fb;
      local_50 = 0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = 0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c991b4 to 00c99217 has its CatchHandler @ 00c99440 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      ppuVar1 = ppuVar1 + 8;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(ppuVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x12;
      local_90 = "VoiceUnit: resumed";
      local_a0 = local_60;
      FUN_0117d7a0(ppuVar1,&local_90,&local_a0);
      FUN_0117dc58(ppuVar1,&local_b0);
    }
  }
  FUN_0109275c(&local_e0);
  return;
}

