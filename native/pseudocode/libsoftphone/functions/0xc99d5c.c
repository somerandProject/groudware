// rea decompile_all
// name: FUN_00c99d5c
// address: 0xc99d5c
// body: available
// range: 0xc99d5c-0xc9a257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00c99d5c(long param_1)

{
  char *pcVar1;
  long *plVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  pthread_mutex_t *local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  if (*(char *)(param_1 + 0x61) == '\0') {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c9a16c to 00c9a197 has its CatchHandler @ 00c9a280 */
    uVar4 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2330000004c,&local_50,0,uVar4);
    FUN_0121c4d4(&local_50);
    if (local_e0 != (char *)0x0) {
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a1d4 to 00c9a237 has its CatchHandler @ 00c9a284 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = local_e0 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x28;
      local_90 = "Not running, please do not stop me again";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
    }
    uVar5 = FUN_0109275c(&local_e0);
  }
  else {
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c99d90 to 00c99dbb has its CatchHandler @ 00c9a2ac */
    uVar4 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2370000004c,&local_50,0,uVar4);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_e0;
    if (local_e0 != (char *)0x0) {
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c99e08 to 00c99e6b has its CatchHandler @ 00c9a2e0 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x13;
      local_90 = "VoiceUnit: stopping";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_50 = "Played";
      local_60 = &DAT_0029b1fb;
      uStack_48._0_4_ = 6;
      uStack_58 = 3;
                    /* try { // try from 00c99e88 to 00c99e97 has its CatchHandler @ 00c9a26c */
      uVar4 = FUN_009d2cd4(&local_e0,&local_50,&local_60,param_1 + 0x180);
      local_50 = "Recorded";
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_48 = CONCAT44(uStack_48._4_4_,8);
                    /* try { // try from 00c99eb0 to 00c99ebb has its CatchHandler @ 00c9a268 */
      FUN_009d2cd4(uVar4,&local_50,&local_60,param_1 + 0x184);
    }
    FUN_0109275c(&local_e0);
    if (*(char *)(param_1 + 0x62) == '\0') {
                    /* try { // try from 00c99ecc to 00c99ed3 has its CatchHandler @ 00c9a258 */
      FUN_00c9a350(param_1);
    }
                    /* try { // try from 00c99ed8 to 00c99edf has its CatchHandler @ 00c9a274 */
    FUN_0132b0e0(&local_e8,param_1 + 0xf0);
    if (*(long *)(param_1 + 0x158) != 0) {
      lVar6 = *(long *)(DAT_014693a0 + 0x130);
                    /* try { // try from 00c99efc to 00c99f03 has its CatchHandler @ 00c9a288 */
      FUN_009cbd14(&local_50,*(undefined4 *)(*(long *)(param_1 + 0x158) + 0xc));
      plVar2 = (long *)(lVar6 + 0x1760);
      local_e0 = "";
      if (local_50 != (char *)0x0) {
        local_e0 = local_50;
      }
      local_d8 = (undefined4)uStack_48;
                    /* try { // try from 00c99f34 to 00c99f3b has its CatchHandler @ 00c9a264 */
      (**(code **)(*plVar2 + 0x20))(plVar2,&local_e0);
      FUN_0121c4d4(&local_50);
    }
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c99f50 to 00c99f7b has its CatchHandler @ 00c9a298 */
    uVar4 = FUN_0108f990(0);
    FUN_01092bb8(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2420000004c,&local_50,0,uVar4);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_e0;
    if (local_e0 != (char *)0x0) {
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c99fb0 to 00c9a013 has its CatchHandler @ 00c9a2c4 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x12;
      local_90 = "VoiceUnit: stopped";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
      local_50 = "Played";
      local_60 = &DAT_0029b1fb;
      uStack_48._0_4_ = 6;
      uStack_58 = 3;
                    /* try { // try from 00c9a030 to 00c9a03f has its CatchHandler @ 00c9a260 */
      uVar4 = FUN_009d2cd4(&local_e0,&local_50,&local_60,param_1 + 0x180);
      local_50 = "Recorded";
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      uStack_48 = CONCAT44(uStack_48._4_4_,8);
                    /* try { // try from 00c9a058 to 00c9a063 has its CatchHandler @ 00c9a25c */
      FUN_009d2cd4(uVar4,&local_50,&local_60,param_1 + 0x184);
    }
    FUN_0109275c(&local_e0);
    *(undefined2 *)(param_1 + 0x61) = 0x100;
                    /* try { // try from 00c9a074 to 00c9a07b has its CatchHandler @ 00c9a288 */
    FUN_00c97118(param_1);
    local_50 = (char *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c9a088 to 00c9a0b3 has its CatchHandler @ 00c9a294 */
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_e0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x2490000004c,&local_50,0,uVar4);
    FUN_0121c4d4(&local_50);
    pcVar1 = local_e0;
    if (local_e0 != (char *)0x0) {
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9a0e8 to 00c9a14b has its CatchHandler @ 00c9a2c0 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar1 = pcVar1 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar1,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x13;
      local_90 = "VoiceUnit: disposed";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar1,&local_90,&local_a0);
      FUN_0117dc58(pcVar1,&local_b0);
    }
    FUN_0109275c(&local_e0);
                    /* try { // try from 00c9a158 to 00c9a15b has its CatchHandler @ 00c9a270 */
    uVar3 = pthread_mutex_unlock(local_e8);
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}

