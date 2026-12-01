// rea decompile_all
// name: FUN_00c93c84
// address: 0xc93c84
// body: available
// range: 0xc93c84-0xc9429b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c93c84(void)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  char *local_138;
  undefined4 local_130;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined8 local_e0;
  pthread_mutex_t *local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined *local_50;
  undefined8 uStack_48;
  
                    /* try { // try from 00c93c9c to 00c93cab has its CatchHandler @ 00c94310 */
  FUN_0132b0e0(&local_b8,&DAT_0146ae78);
  iVar1 = DAT_0146ae68 + 1;
  bVar3 = DAT_0146ae68 == 0;
  DAT_0146ae68 = iVar1;
  if (bVar3) {
    if (DAT_0146ae58 == (long *)0x0 && DAT_0146ae70 == (undefined8 *)0x0) {
      local_50 = (undefined *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c93ce8 to 00c93d17 has its CatchHandler @ 00c942c4 */
      uVar4 = FUN_0108f990(0);
      FUN_01092bb8(&local_e8,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x70c0000004c,&local_50,0,uVar4);
      FUN_0121c4d4(&local_50);
      if (local_e8 != (char *)0x0) {
        local_50 = (undefined *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c93d54 to 00c93db7 has its CatchHandler @ 00c942e4 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        pcVar2 = local_e8 + 0x40;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(pcVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x1a;
        local_90 = "VoiceUnit: creating engine";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar2,&local_90,&local_a0);
        FUN_0117dc58(pcVar2,&local_b0);
      }
      FUN_0109275c(&local_e8);
                    /* try { // try from 00c93dc8 to 00c93def has its CatchHandler @ 00c942f8 */
      uVar4 = (*DAT_0146aec8)(&DAT_0146ae58,1,&DAT_0141b650,0,0,0);
      local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_f8 = "cannot create engine";
      local_f0 = 0x14;
      local_e0 = 0x7100000004c;
                    /* try { // try from 00c93e14 to 00c93e1f has its CatchHandler @ 00c942b4 */
      FUN_00c9b200(uVar4,&local_f8,&local_e8);
                    /* try { // try from 00c93e2c to 00c93e33 has its CatchHandler @ 00c942f8 */
      uVar4 = (**(code **)*DAT_0146ae58)(DAT_0146ae58,0);
      local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_108 = "cannot realize engine";
      local_100 = 0x15;
      local_e0 = 0x7130000004c;
                    /* try { // try from 00c93e58 to 00c93e63 has its CatchHandler @ 00c942b0 */
      FUN_00c9b200(uVar4,&local_108,&local_e8);
                    /* try { // try from 00c93e78 to 00c93e7f has its CatchHandler @ 00c942f8 */
      uVar4 = (**(code **)(*DAT_0146ae58 + 0x18))(DAT_0146ae58,DAT_0146aed0,&DAT_0146ae60);
      local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_118 = "cannot get engine interface";
      local_110 = 0x1b;
      local_e0 = 0x7170000004c;
                    /* try { // try from 00c93ea4 to 00c93eaf has its CatchHandler @ 00c942ac */
      FUN_00c9b200(uVar4,&local_118,&local_e8);
      local_50 = (undefined *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c93ebc to 00c93eeb has its CatchHandler @ 00c942bc */
      uVar4 = FUN_0108f990(0);
      FUN_01092bb8(&local_e8,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x71a0000004c,&local_50,0,uVar4);
      FUN_0121c4d4(&local_50);
      pcVar2 = local_e8;
      if (local_e8 != (char *)0x0) {
        local_50 = (undefined *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c93f28 to 00c93f8b has its CatchHandler @ 00c942dc */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        pcVar2 = pcVar2 + 0x40;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(pcVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x19;
        local_90 = "VoiceUnit: creating mixer";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar2,&local_90,&local_a0);
        FUN_0117dc58(pcVar2,&local_b0);
      }
      FUN_0109275c(&local_e8);
                    /* try { // try from 00c93fa4 to 00c93fbb has its CatchHandler @ 00c942f8 */
      uVar4 = (**(code **)(*DAT_0146ae60 + 0x38))(DAT_0146ae60,&DAT_0146ae70,0,0,0);
      local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_128 = "cannot create mixer";
      local_120 = 0x13;
      local_e0 = 0x71d0000004c;
                    /* try { // try from 00c93fe0 to 00c93feb has its CatchHandler @ 00c942a8 */
      FUN_00c9b200(uVar4,&local_128,&local_e8);
                    /* try { // try from 00c93ff8 to 00c93fff has its CatchHandler @ 00c942f8 */
      uVar4 = (**(code **)*DAT_0146ae70)(DAT_0146ae70,0);
      local_e8 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_138 = "cannot realize mixer";
      local_130 = 0x14;
      local_e0 = 0x7200000004c;
                    /* try { // try from 00c94024 to 00c9402f has its CatchHandler @ 00c942a4 */
      FUN_00c9b200(uVar4,&local_138,&local_e8);
      local_50 = (undefined *)((long)&uStack_48 + 4);
      uStack_48 = 0;
                    /* try { // try from 00c9403c to 00c94067 has its CatchHandler @ 00c942b8 */
      uVar4 = FUN_0108f990(0);
      FUN_01092bb8(&local_e8,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x7220000004c,&local_50,0,uVar4);
      FUN_0121c4d4(&local_50);
      pcVar2 = local_e8;
      if (local_e8 != (char *)0x0) {
        local_50 = (undefined *)0x0;
        uStack_48 = uStack_48 & 0xffffffff00000000;
        uStack_a8 = 3;
        local_b0 = &DAT_0029b1fb;
        uStack_68 = CONCAT44(uStack_a4,3);
        local_60 = (undefined *)0x0;
        uStack_58 = 0;
        local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c940a4 to 00c94107 has its CatchHandler @ 00c942d8 */
        FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
        pcVar2 = pcVar2 + 0x40;
        uStack_78 = uStack_48;
        local_80 = local_50;
        FUN_0117db64(pcVar2,&local_80);
        uStack_98 = CONCAT44(uStack_54,uStack_58);
        local_88 = 0x1c;
        local_90 = "VoiceUnit: openSL loaded :-)";
        local_a0 = local_60;
        FUN_0117d7a0(pcVar2,&local_90,&local_a0);
        FUN_0117dc58(pcVar2,&local_b0);
      }
      FUN_0109275c(&local_e8);
      uVar4 = 1;
      goto LAB_00c94278;
    }
    local_50 = (undefined *)((long)&uStack_48 + 4);
    uStack_48 = 0;
                    /* try { // try from 00c94124 to 00c9414f has its CatchHandler @ 00c942c0 */
    uVar4 = FUN_0108f990(0);
    FUN_01092b54(&local_e8,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x7070000004c,&local_50,0,uVar4);
    FUN_0121c4d4(&local_50);
    pcVar2 = local_e8;
    if (local_e8 != (char *)0x0) {
      local_50 = (undefined *)0x0;
      uStack_48 = uStack_48 & 0xffffffff00000000;
      uStack_a8 = 3;
      local_b0 = &DAT_0029b1fb;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c9418c to 00c941ef has its CatchHandler @ 00c942e0 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      pcVar2 = pcVar2 + 0x40;
      uStack_78 = uStack_48;
      local_80 = local_50;
      FUN_0117db64(pcVar2,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = 0x2c;
      local_90 = "VoiceUnit: openSL initEngine returning false";
      local_a0 = local_60;
      FUN_0117d7a0(pcVar2,&local_90,&local_a0);
      FUN_0117dc58(pcVar2,&local_b0);
      local_60 = &DAT_0029b1fb;
      local_50 = &DAT_0029cd77;
      uStack_48._0_4_ = 1;
      uStack_58 = 3;
      local_70 = (undefined *)CONCAT71(local_70._1_7_,DAT_0146ae58 == (long *)0x0);
                    /* try { // try from 00c94220 to 00c94233 has its CatchHandler @ 00c942a0 */
      uVar4 = FUN_008e2d6c(&local_e8,&local_50,&local_60,&local_70);
      uStack_48 = CONCAT44(uStack_48._4_4_,1);
      local_60 = &DAT_0029b1fb;
      uStack_58 = 3;
      local_50 = &DAT_002a2c20;
      local_80 = (undefined *)CONCAT71(local_80._1_7_,DAT_0146ae70 == (undefined8 *)0x0);
                    /* try { // try from 00c9425c to 00c9426b has its CatchHandler @ 00c9429c */
      FUN_008e2d6c(uVar4,&local_50,&local_60,&local_80);
    }
    FUN_0109275c(&local_e8);
  }
  uVar4 = 0;
LAB_00c94278:
                    /* try { // try from 00c9427c to 00c9427f has its CatchHandler @ 00c9430c */
  pthread_mutex_unlock(local_b8);
  return uVar4;
}

