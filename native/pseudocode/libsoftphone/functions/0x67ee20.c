// rea decompile_all
// name: _INIT_35
// address: 0x67ee20
// body: available
// range: 0x67ee20-0x68069b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_35(void)

{
  undefined **local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined7 uStack_140;
  long *local_138;
  undefined4 local_130 [2];
  undefined1 auStack_128 [16];
  undefined4 local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 local_100 [2];
  undefined1 auStack_f8 [16];
  undefined4 local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined4 local_d0 [2];
  undefined1 auStack_c8 [24];
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *pcStack_80;
  undefined4 local_78;
  
  local_160 = (undefined **)((ulong)local_160 & 0xffffffff00000000);
  uStack_a8._0_4_ = 4;
  local_b0 = "zero";
  FUN_0121c414(&uStack_158,&local_b0);
  local_148 = 1;
  local_b0 = "one";
  uStack_a8._0_4_ = 3;
                    /* try { // try from 0067ee90 to 0067ee9b has its CatchHandler @ 00680aac */
  FUN_0121c414(&uStack_140,&local_b0);
  uStack_a8._0_4_ = 3;
  local_b0 = "two";
  local_130[0] = 2;
                    /* try { // try from 0067eebc to 0067eec7 has its CatchHandler @ 00680aa8 */
  FUN_0121c414(auStack_128,&local_b0);
  local_118[0] = 3;
  local_b0 = "few";
  uStack_a8._0_4_ = 3;
                    /* try { // try from 0067eeec to 0067eef7 has its CatchHandler @ 00680aa4 */
  FUN_0121c414(auStack_110,&local_b0);
  local_b0 = "many";
  local_100[0] = 4;
  uStack_a8._0_4_ = 4;
                    /* try { // try from 0067ef18 to 0067ef23 has its CatchHandler @ 00680aa0 */
  FUN_0121c414(auStack_f8,&local_b0);
  local_e8[0] = 5;
  local_b0 = "other";
  uStack_a8._0_4_ = 5;
                    /* try { // try from 0067ef48 to 0067ef53 has its CatchHandler @ 00680a9c */
  FUN_0121c414(auStack_e0,&local_b0);
  local_d0[0] = 6;
  local_b0 = "singular";
  uStack_a8 = CONCAT44(uStack_a8._4_4_,8);
                    /* try { // try from 0067ef78 to 0067ef83 has its CatchHandler @ 00680a98 */
  FUN_0121c414(auStack_c8,&local_b0);
  DAT_01426620 = 0;
  DAT_01426628 = 0;
                    /* try { // try from 0067ef98 to 0067f023 has its CatchHandler @ 00680ad0 */
  FUN_0065a2e4(&DAT_01426620,&local_160,&uStack_158);
  FUN_0065a2e4(&DAT_01426620,&local_148,&uStack_140);
  FUN_0065a2e4(&DAT_01426620,local_130,auStack_128);
  FUN_0065a2e4(&DAT_01426620,local_118,auStack_110);
  FUN_0065a2e4(&DAT_01426620,local_100,auStack_f8);
  FUN_0065a2e4(&DAT_01426620,local_e8,auStack_e0);
  FUN_0065a2e4(&DAT_01426620,local_d0,auStack_c8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f8);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_128);
  FUN_0121c4d4(&uStack_140);
  FUN_0121c4d4(&uStack_158);
  __cxa_atexit(&LAB_00658b80,&DAT_01426620,&PTR_LOOP_013a9710);
  uStack_158._0_4_ = 0x11;
  local_160 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_01426630,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_01426630,&PTR_LOOP_013a9710);
  uStack_158._0_4_ = 8;
  local_160 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_01426640,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_01426640,&PTR_LOOP_013a9710);
  uStack_158 = CONCAT44(uStack_158._4_4_,2);
  local_160 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_01426650,&local_160);
  __cxa_atexit(FUN_00658b84,&DAT_01426650,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.ActionRequest";
  local_78 = 0x30;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f15c to 0067f18f has its CatchHandler @ 00680a48 */
  FUN_0126eae8(&DAT_01426660,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0xc00000075,1,&DAT_014a2be8,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f1a0 to 0067f1a7 has its CatchHandler @ 006806f0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f1bc to 0067f1c3 has its CatchHandler @ 006806ec */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426660,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.NotificationRequestPriority";
  local_78 = 0x3e;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f210 to 0067f23f has its CatchHandler @ 00680a00 */
  FUN_0065d8d8(&DAT_01426760,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1000000075,1,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f250 to 0067f257 has its CatchHandler @ 006806e8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f26c to 0067f273 has its CatchHandler @ 006806e4 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01426760,&PTR_LOOP_013a9710);
  local_160 = &PTR_FUN_013a97c0;
  uStack_158 = 0;
  DAT_01426890 = (undefined **)&DAT_013a97e0;
  DAT_01426898 = &DAT_01426760;
  DAT_014268a0 = &PTR_FUN_013a97c0;
  DAT_014268a8 = 0;
  FUN_0126cb58(&local_160);
  uStack_158 = CONCAT44(uStack_158._4_4_,6);
  local_160 = (undefined **)0x2c8832;
                    /* try { // try from 0067f2d0 to 0067f2e7 has its CatchHandler @ 006809e4 */
  FUN_012c3348(&DAT_01426870,&PTR_PTR_013acad8,&DAT_01426760,&local_160);
  DAT_01426870 = &PTR_FUN_013aca98;
  DAT_01426890 = &PTR_LAB_013acac0;
  __cxa_atexit(FUN_0067b73c,&DAT_01426870,&PTR_LOOP_013a9710);
  local_160 = &PTR_FUN_013a97c0;
  uStack_158 = 0;
  DAT_014268d0 = (undefined **)&DAT_013a97e0;
  DAT_014268d8 = &DAT_01426760;
  DAT_014268e0 = &PTR_FUN_013a97c0;
  DAT_014268e8 = 0;
  FUN_0126cb58(&local_160);
  uStack_158 = CONCAT44(uStack_158._4_4_,4);
  local_160 = (undefined **)&DAT_002bf485;
                    /* try { // try from 0067f344 to 0067f35b has its CatchHandler @ 006809d4 */
  FUN_012c3348(&DAT_014268b0,&PTR_PTR_013acad8,&DAT_01426760,&local_160);
  DAT_014268b0 = &PTR_FUN_013aca98;
  DAT_014268d0 = &PTR_LAB_013acac0;
  __cxa_atexit(FUN_0067b73c,&DAT_014268b0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.NotificationRequest";
  local_78 = 0x36;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f3a8 to 0067f3db has its CatchHandler @ 0068098c */
  FUN_0126eae8(&DAT_014268f0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1200000075,1,&DAT_014a2be8,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f3ec to 0067f3f3 has its CatchHandler @ 006806e0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f408 to 0067f40f has its CatchHandler @ 006806dc */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014268f0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.BadgeOperation";
  local_78 = 0x31;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f45c to 0067f48b has its CatchHandler @ 00680944 */
  FUN_0126eae8(&DAT_014269f0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1400000075,1,0,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f49c to 0067f4a3 has its CatchHandler @ 006806d8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f4b8 to 0067f4bf has its CatchHandler @ 006806d4 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014269f0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.IncrementBadgeRequest";
  local_78 = 0x38;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f510 to 0067f53f has its CatchHandler @ 006808fc */
  FUN_0126eae8(&DAT_01426af0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1500000075,1,&DAT_014269f0,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f550 to 0067f557 has its CatchHandler @ 006806d0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f56c to 0067f573 has its CatchHandler @ 006806cc */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426af0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.SetBadgeRequest";
  local_78 = 0x32;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f5c0 to 0067f5f7 has its CatchHandler @ 006808b4 */
  FUN_0126eae8(&DAT_01426bf0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1600000075,1,&DAT_014269f0,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f608 to 0067f60f has its CatchHandler @ 006806c8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f624 to 0067f62b has its CatchHandler @ 006806c4 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426bf0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.BadgeRequest";
  local_78 = 0x2f;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f678 to 0067f6ab has its CatchHandler @ 0068086c */
  FUN_0126eae8(&DAT_01426cf0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1800000075,1,&DAT_014a2be8,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f6bc to 0067f6c3 has its CatchHandler @ 006806c0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f6d8 to 0067f6df has its CatchHandler @ 006806bc */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426cf0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.MessagingNotification";
  local_78 = 0x38;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f72c to 0067f75f has its CatchHandler @ 00680824 */
  FUN_0126eae8(&DAT_01426df0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1a00000075,1,&DAT_014a2be8,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f770 to 0067f777 has its CatchHandler @ 006806b8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f78c to 0067f793 has its CatchHandler @ 006806b4 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426df0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.MessageVariant";
  local_78 = 0x31;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f7e0 to 0067f80f has its CatchHandler @ 006807dc */
  FUN_0126eae8(&DAT_01426ef0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1c00000075,1,0,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f820 to 0067f827 has its CatchHandler @ 006806b0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f83c to 0067f843 has its CatchHandler @ 006806ac */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426ef0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.CustomTextMessage";
  local_78 = 0x34;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f894 to 0067f8c3 has its CatchHandler @ 00680794 */
  FUN_0126eae8(&DAT_01426ff0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1d00000075,1,&DAT_01426ef0,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f8d4 to 0067f8db has its CatchHandler @ 006806a8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f8f0 to 0067f8f7 has its CatchHandler @ 006806a4 */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01426ff0,&PTR_LOOP_013a9710);
  local_138 = (long *)0x0;
  local_88 = (long *)0x0;
  pcStack_80 = "cz.acrobits.libsoftphone.data.push.AcrobitsMessagingMessage";
  local_78 = 0x3b;
  uStack_158 = 0;
  local_160 = (undefined **)0x0;
  local_148 = 0;
  uStack_150 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0067f944 to 0067f97b has its CatchHandler @ 0068074c */
  FUN_0126eae8(&DAT_014270f0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
               ,0x1e00000075,1,&DAT_01426ef0,&pcStack_80,&local_160,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0067f98c to 0067f993 has its CatchHandler @ 006806a0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_138 != (long *)0x0) {
                    /* try { // try from 0067f9a8 to 0067f9af has its CatchHandler @ 0068069c */
    (**(code **)(*local_138 + 0x18))(local_138,&local_160);
    local_138 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014270f0,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0x2200000075;
  FUN_0064b728(&DAT_014271f0,&local_160,&DAT_01426660,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014271f0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2c8839;
  uStack_a8 = 0x2400000075;
  uStack_158 = CONCAT44(uStack_158._4_4_,7);
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fa4c to 0067fa6f has its CatchHandler @ 00680740 */
  FUN_0126b128(&DAT_01427240,&local_b0,1,0,&pcStack_80,&DAT_01426660);
  DAT_01427240 = &PTR_FUN_013a9728;
  DAT_01427280 = &DAT_014a30c8;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427240,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0x3c00000075;
  FUN_0064b728(&DAT_01427288,&local_160,&DAT_014268f0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01427288,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2a73d4;
  uStack_a8 = 0x3e00000075;
  uStack_158._0_4_ = 5;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fb24 to 0067fb47 has its CatchHandler @ 0068073c */
  FUN_0126b128(&DAT_014272d8,&local_b0,1,0,&pcStack_80,&DAT_014268f0);
  DAT_01427318 = &DAT_014a30c8;
  DAT_014272d8 = &PTR_FUN_013ad050;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014272d8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x280b3f;
  uStack_a8 = 0x3f00000075;
  uStack_158._0_4_ = 8;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fba8 to 0067fbcf has its CatchHandler @ 00680738 */
  FUN_0126b128(&DAT_01427320,&local_b0,1,0,&pcStack_80,&DAT_014268f0);
  DAT_01427360 = &DAT_014a30c8;
  DAT_01427320 = &PTR_FUN_013ad050;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427320,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x27db03;
  uStack_a8 = 0x4000000075;
  uStack_158._0_4_ = 7;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fc28 to 0067fc4f has its CatchHandler @ 00680734 */
  FUN_0126b128(&DAT_01427368,&local_b0,1,0,&pcStack_80,&DAT_014268f0);
  DAT_014273a8 = &DAT_014a30c8;
  DAT_01427368 = &PTR_FUN_013ad050;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427368,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)&DAT_0028cdd2;
  uStack_a8 = 0x4100000075;
  uStack_158._0_4_ = 4;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fca8 to 0067fccf has its CatchHandler @ 00680730 */
  FUN_0126b128(&DAT_014273b0,&local_b0,1,0,&pcStack_80,&DAT_014268f0);
  DAT_014273f0 = &DAT_014a30c8;
  DAT_014273b0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014273b0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x26be8a;
  uStack_a8 = 0x4200000075;
  uStack_158._0_4_ = 6;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fd28 to 0067fd4f has its CatchHandler @ 0068072c */
  FUN_0126b128(&DAT_014273f8,&local_b0,1,0,&pcStack_80,&DAT_014268f0);
  DAT_01427438 = &DAT_01426660;
  DAT_014273f8 = &PTR_FUN_013ad098;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014273f8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2b00a3;
  uStack_a8 = 0x4300000075;
  uStack_158 = CONCAT44(uStack_158._4_4_,8);
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fdb0 to 0067fdd7 has its CatchHandler @ 00680728 */
  FUN_0126b128(&DAT_01427440,&local_b0,1,0,&pcStack_80,&DAT_014268f0);
  DAT_01427480 = &DAT_01426760;
  DAT_01427440 = &PTR_FUN_013ad0e0;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427440,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0x8f00000075;
  FUN_0064b728(&DAT_01427488,&local_160,&DAT_01426af0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01427488,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2839ca;
  uStack_158 = CONCAT44(uStack_158._4_4_,5);
  uStack_a8 = 0x9100000075;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067fe84 to 0067fea7 has its CatchHandler @ 00680724 */
  FUN_0126b128(&DAT_014274d8,&local_b0,1,0,&pcStack_80,&DAT_01426af0);
  DAT_014274d8 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014274d8,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0xa900000075;
  FUN_0064b728(&DAT_01427518,&local_160,&DAT_01426bf0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01427518,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  uStack_158 = CONCAT44(uStack_158._4_4_,5);
  uStack_a8 = 0xab00000075;
  local_160 = (undefined **)0x26edce;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0067ff4c to 0067ff6f has its CatchHandler @ 00680720 */
  FUN_0126b128(&DAT_01427568,&local_b0,1,0,&pcStack_80,&DAT_01426bf0);
  DAT_01427568 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427568,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0xc300000075;
  FUN_0064b728(&DAT_014275a8,&local_160,&DAT_01426cf0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014275a8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x289f08;
  uStack_a8 = 0xc500000075;
  uStack_158._0_4_ = 7;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 00680010 to 00680033 has its CatchHandler @ 0068071c */
  FUN_0126b128(&DAT_014275f8,&local_b0,1,0,&pcStack_80,&DAT_01426cf0);
  DAT_01427638 = &DAT_014a30c8;
  DAT_014275f8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014275f8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x28fc28;
  uStack_a8 = 0xc600000075;
  uStack_158._0_4_ = 10;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0068008c to 006800b3 has its CatchHandler @ 00680718 */
  FUN_0126b128(&DAT_01427640,&local_b0,1,0,&pcStack_80,&DAT_01426cf0);
  DAT_01427680 = &DAT_014a30c8;
  DAT_01427640 = &PTR_FUN_013ad050;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427640,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2c2247;
  uStack_a8 = 0xc700000075;
  uStack_158._0_4_ = 9;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0068010c to 00680133 has its CatchHandler @ 00680714 */
  FUN_0126b128(&DAT_01427688,&local_b0,1,0,&pcStack_80,&DAT_01426cf0);
  DAT_014276c8 = &DAT_014269f0;
  DAT_01427688 = &PTR_FUN_013ad128;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427688,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)&DAT_00286ac7;
  uStack_a8 = 0xc800000075;
  uStack_158 = CONCAT44(uStack_158._4_4_,3);
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 00680194 to 006801bf has its CatchHandler @ 00680710 */
  FUN_0126b128(&DAT_014276d0,&local_b0,1,0,&pcStack_80,&DAT_01426cf0);
  DAT_01427710 = &DAT_01423480;
  DAT_014276d0 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014276d0,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0xea00000075;
  FUN_0064b728(&DAT_01427718,&local_160,&DAT_01426df0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01427718,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x28a059;
  uStack_a8 = 0xec00000075;
  uStack_158._0_4_ = 0x10;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 00680274 to 00680297 has its CatchHandler @ 0068070c */
  FUN_0126b128(&DAT_01427768,&local_b0,1,0,&pcStack_80,&DAT_01426df0);
  DAT_01427768 = &PTR_FUN_013ad170;
  DAT_014277a8 = &DAT_0149c638;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427768,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x28cdd7;
  uStack_a8 = 0xed00000075;
  uStack_158 = CONCAT44(uStack_158._4_4_,0x19);
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 00680300 to 0068032b has its CatchHandler @ 00680708 */
  FUN_0126b128(&DAT_014277b0,&local_b0,1,0,&pcStack_80,&DAT_01426df0);
  DAT_014277f0 = &DAT_014a30c8;
  DAT_014277b0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014277b0,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0x11b00000075;
  FUN_0064b728(&DAT_014277f8,&local_160,&DAT_01426ff0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014277f8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x28a06a;
  uStack_a8 = 0x11d00000075;
  uStack_158._0_4_ = 0xc;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 006803d0 to 006803f3 has its CatchHandler @ 00680704 */
  FUN_0126b128(&DAT_01427848,&local_b0,1,0,&pcStack_80,&DAT_01426ff0);
  DAT_01427888 = &DAT_014268f0;
  DAT_01427848 = &PTR_FUN_013ad1b8;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427848,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2a1820;
  uStack_a8 = 0x11e00000075;
  uStack_158 = CONCAT44(uStack_158._4_4_,5);
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0068045c to 00680483 has its CatchHandler @ 00680700 */
  FUN_0126b128(&DAT_01427890,&local_b0,1,0,&pcStack_80,&DAT_01426ff0);
  DAT_014278d0 = &DAT_01426cf0;
  DAT_01427890 = &PTR_FUN_013ad200;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427890,&PTR_LOOP_013a9710);
  local_160 = (undefined **)0x286acb;
  uStack_158 = 0x13b00000075;
  FUN_0064b728(&DAT_014278d8,&local_160,&DAT_014270f0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014278d8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x283a09;
  uStack_a8 = 0x13d00000075;
  uStack_158._0_4_ = 0x15;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 00680530 to 00680553 has its CatchHandler @ 006806fc */
  FUN_0126b128(&DAT_01427928,&local_b0,1,0,&pcStack_80,&DAT_014270f0);
  DAT_01427968 = &DAT_01426df0;
  DAT_01427928 = &PTR_FUN_013ad248;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427928,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x28a06a;
  uStack_a8 = 0x13e00000075;
  uStack_158._0_4_ = 0xc;
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 006805ac to 006805d3 has its CatchHandler @ 006806f8 */
  FUN_0126b128(&DAT_01427970,&local_b0,1,0,&pcStack_80,&DAT_014270f0);
  DAT_01427970 = &PTR_FUN_013ad1b8;
  DAT_014279b0 = &DAT_014268f0;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_01427970,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
  ;
  local_160 = (undefined **)0x2a1820;
  uStack_a8 = 0x13f00000075;
  uStack_158 = CONCAT44(uStack_158._4_4_,5);
  FUN_0121c414(&pcStack_80,&local_160);
                    /* try { // try from 0068062c to 00680653 has its CatchHandler @ 006806f4 */
  FUN_0126b128(&DAT_014279b8,&local_b0,1,0,&pcStack_80,&DAT_014270f0);
  DAT_014279f8 = &DAT_01426cf0;
  DAT_014279b8 = &PTR_FUN_013ad200;
  FUN_0121c4d4(&pcStack_80);
  __cxa_atexit(FUN_0126b450,&DAT_014279b8,&PTR_LOOP_013a9710);
  return;
}

