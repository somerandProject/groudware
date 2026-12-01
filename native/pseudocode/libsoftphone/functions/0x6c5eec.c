// rea decompile_all
// name: _INIT_94
// address: 0x6c5eec
// body: available
// range: 0x6c5eec-0x6c744b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_94(void)

{
  char *local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined7 uStack_130;
  long *local_128;
  undefined4 local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 local_108 [2];
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined4 local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [24];
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *pcStack_70;
  undefined4 local_68;
  
  local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006c5f5c to 006c5f67 has its CatchHandler @ 006c7540 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 006c5f88 to 006c5f93 has its CatchHandler @ 006c753c */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006c5fb8 to 006c5fc3 has its CatchHandler @ 006c7538 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 006c5fe4 to 006c5fef has its CatchHandler @ 006c7534 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 006c6014 to 006c601f has its CatchHandler @ 006c7530 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 006c6044 to 006c604f has its CatchHandler @ 006c752c */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01430f50 = 0;
  DAT_01430f58 = 0;
                    /* try { // try from 006c6064 to 006c60ef has its CatchHandler @ 006c7564 */
  FUN_0065a2e4(&DAT_01430f50,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01430f50,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01430f50,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01430f50,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01430f50,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01430f50,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01430f50,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01430f50,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01430f60,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01430f60,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01430f70,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01430f70,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01430f80,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01430f80,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.event.Event";
  local_68 = 0x24;
  uStack_148 = 0;
  local_150 = (char *)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 006c6224 to 006c625b has its CatchHandler @ 006c74dc */
  FUN_0126eae8(&DAT_01430f90,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
               ,0x150000006b,1,&DAT_0149e1b8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006c626c to 006c6273 has its CatchHandler @ 006c7450 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 006c6288 to 006c628f has its CatchHandler @ 006c744c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01430f90,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148 = 0x190000006b;
  FUN_0064b728(&DAT_01431090,&local_150,&DAT_01430f90,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01431090,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "transients";
  uStack_98 = 0x1b0000006b;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6328 to 006c634b has its CatchHandler @ 006c74c8 */
  FUN_0126b128(&DAT_014310e0,&local_a0,1,0,&pcStack_70,&DAT_01430f90);
  DAT_014310e0 = &PTR_FUN_013ad170;
  DAT_01431120 = &DAT_0149c638;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014310e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "copyAsNew";
  uStack_98 = 0x1d0000006b;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c63b4 to 006c63e3 has its CatchHandler @ 006c74c4 */
  FUN_0126d9bc(&DAT_01431128,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bd4f4,0,0);
  DAT_01431950 = &DAT_01431128;
  DAT_01431128 = &PTR_FUN_013b0e30;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431128,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getStorageStatus";
  uStack_98 = 0x1e0000006b;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6448 to 006c6477 has its CatchHandler @ 006c74c0 */
  FUN_0126d9bc(&DAT_01431170,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bdaec,0,0);
  DAT_01431958 = &DAT_01431170;
  DAT_01431170 = &PTR_FUN_013b0e68;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431170,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "save";
  uStack_98 = 0x1f0000006b;
  uStack_148._0_4_ = 4;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c64dc to 006c650b has its CatchHandler @ 006c74bc */
  FUN_0126d9bc(&DAT_014311b8,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bdebc,0,0);
  DAT_01431960 = &DAT_014311b8;
  DAT_014311b8 = &PTR_FUN_013b0ea0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014311b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "saveAll";
  uStack_98 = 0x200000006b;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6570 to 006c659f has its CatchHandler @ 006c74b8 */
  FUN_0126d9bc(&DAT_01431200,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006be284,0,0);
  DAT_01431968 = &DAT_01431200;
  DAT_01431200 = &PTR_FUN_013b0ed8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431200,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getEventId";
  uStack_98 = 0x210000006b;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6604 to 006c6633 has its CatchHandler @ 006c74b4 */
  FUN_0126d9bc(&DAT_01431248,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006be5f0,0,0);
  DAT_01431970 = &DAT_01431248;
  DAT_01431248 = &PTR_FUN_013b0f10;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431248,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getStreamKey";
  uStack_98 = 0x220000006b;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6698 to 006c66c7 has its CatchHandler @ 006c74b0 */
  FUN_0126d9bc(&DAT_01431290,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006be9c0,0,0);
  DAT_01431978 = &DAT_01431290;
  DAT_01431290 = &PTR_FUN_013b0f48;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431290,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getStream";
  uStack_148._0_4_ = 9;
  uStack_98 = 0x230000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c672c to 006c675b has its CatchHandler @ 006c74ac */
  FUN_0126d9bc(&DAT_014312d8,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bee90,0,0);
  DAT_01431980 = &DAT_014312d8;
  DAT_014312d8 = &PTR_FUN_013b0f80;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014312d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 9;
  uStack_98 = 0x240000006b;
  local_150 = "setStream";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c67bc to 006c67eb has its CatchHandler @ 006c74a8 */
  FUN_0126d9bc(&DAT_01431320,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bf338,0,0);
  DAT_01431988 = &DAT_01431320;
  DAT_01431320 = &PTR_FUN_013b0fb8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431320,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getDirection";
  uStack_148._0_4_ = 0xc;
  uStack_98 = 0x250000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6850 to 006c687f has its CatchHandler @ 006c74a4 */
  FUN_0126d9bc(&DAT_01431368,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bf9a0,0,0);
  DAT_01431990 = &DAT_01431368;
  DAT_01431368 = &PTR_FUN_013b0ff0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431368,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 0xc;
  uStack_98 = 0x260000006b;
  local_150 = "setDirection";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c68e0 to 006c690f has its CatchHandler @ 006c74a0 */
  FUN_0126d9bc(&DAT_014313b0,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006bfd70,0,0);
  DAT_01431998 = &DAT_014313b0;
  DAT_014313b0 = &PTR_FUN_013b1028;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014313b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getTimestamp";
  uStack_148._0_4_ = 0xc;
  uStack_98 = 0x270000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6974 to 006c69a3 has its CatchHandler @ 006c749c */
  FUN_0126d9bc(&DAT_014313f8,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c018c,0,0);
  DAT_014319a0 = &DAT_014313f8;
  DAT_014313f8 = &PTR_FUN_013b1060;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014313f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 0xc;
  uStack_98 = 0x280000006b;
  local_150 = "setTimestamp";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6a04 to 006c6a33 has its CatchHandler @ 006c7498 */
  FUN_0126d9bc(&DAT_01431440,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c0634,0,0);
  DAT_014319a8 = &DAT_01431440;
  DAT_01431440 = &PTR_FUN_013b1098;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431440,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getSender";
  uStack_148._0_4_ = 9;
  uStack_98 = 0x290000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6a98 to 006c6ac7 has its CatchHandler @ 006c7494 */
  FUN_0126d9bc(&DAT_01431488,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c0c9c,0,0);
  DAT_014319b0 = &DAT_01431488;
  DAT_01431488 = &PTR_FUN_013b10d0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431488,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 9;
  uStack_98 = 0x2a0000006b;
  local_150 = "setSender";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6b28 to 006c6b57 has its CatchHandler @ 006c7490 */
  FUN_0126d9bc(&DAT_014314d0,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c0f84,0,0);
  DAT_014319b8 = &DAT_014314d0;
  DAT_014314d0 = &PTR_FUN_013b1108;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014314d0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getAccountId";
  uStack_98 = 0x2b0000006b;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6bbc to 006c6beb has its CatchHandler @ 006c748c */
  FUN_0126d9bc(&DAT_01431518,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c140c,0,0);
  DAT_014319c0 = &DAT_01431518;
  DAT_01431518 = &PTR_FUN_013b1140;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431518,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "setAccount";
  uStack_98 = 0x2c0000006b;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6c50 to 006c6c7f has its CatchHandler @ 006c7488 */
  FUN_0126d9bc(&DAT_01431560,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c16f4,0,0);
  DAT_014319c8 = &DAT_01431560;
  DAT_01431560 = &PTR_FUN_013b1178;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431560,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getAttribute";
  uStack_148._0_4_ = 0xc;
  uStack_98 = 0x2d0000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6ce4 to 006c6d13 has its CatchHandler @ 006c7484 */
  FUN_0126d9bc(&DAT_014315a8,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c1a7c,0,0);
  DAT_014319d0 = &DAT_014315a8;
  DAT_014315a8 = &PTR_FUN_013b11b0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014315a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 0xc;
  uStack_98 = 0x2e0000006b;
  local_150 = "setAttribute";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6d74 to 006c6da3 has its CatchHandler @ 006c7480 */
  FUN_0126d9bc(&DAT_014315f0,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c2004,0,0);
  DAT_014319d8 = &DAT_014315f0;
  DAT_014315f0 = &PTR_FUN_013b11e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014315f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getFileAttribute";
  uStack_98 = 0x2f0000006b;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6e08 to 006c6e37 has its CatchHandler @ 006c747c */
  FUN_0126d9bc(&DAT_01431638,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c2568,0,0);
  DAT_014319e0 = &DAT_01431638;
  DAT_01431638 = &PTR_FUN_013b1220;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431638,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getRemoteUserCount";
  uStack_98 = 0x300000006b;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6e9c to 006c6ecb has its CatchHandler @ 006c7478 */
  FUN_0126d9bc(&DAT_01431680,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c2b5c,0,0);
  DAT_014319e8 = &DAT_01431680;
  DAT_01431680 = &PTR_FUN_013b1258;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431680,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getRemoteUser";
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x310000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6f30 to 006c6f5f has its CatchHandler @ 006c7474 */
  FUN_0126d9bc(&DAT_014316c8,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c2f2c,0,0);
  DAT_014319f0 = &DAT_014316c8;
  DAT_014316c8 = &PTR_FUN_013b1290;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014316c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x320000006b;
  local_150 = "addRemoteUser";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c6fc0 to 006c6fef has its CatchHandler @ 006c7470 */
  FUN_0126d9bc(&DAT_01431710,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c34e8,0,0);
  DAT_014319f8 = &DAT_01431710;
  DAT_01431710 = &PTR_FUN_013b13e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431710,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "deleteRemoteUser";
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x330000006b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c7054 to 006c7083 has its CatchHandler @ 006c746c */
  FUN_0126d9bc(&DAT_01431758,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c3c38,0,0);
  DAT_01431a00 = &DAT_01431758;
  DAT_01431758 = &PTR_FUN_013b1420;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431758,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x340000006b;
  local_150 = "clearRemoteUsers";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c70e4 to 006c7113 has its CatchHandler @ 006c7468 */
  FUN_0126d9bc(&DAT_014317a0,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c3f8c,0,0);
  DAT_01431a08 = &DAT_014317a0;
  DAT_014317a0 = &PTR_FUN_013b1458;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014317a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getAttachmentCount";
  uStack_98 = 0x350000006b;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c7178 to 006c71a7 has its CatchHandler @ 006c7464 */
  FUN_0126d9bc(&DAT_014317e8,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c4354,0,0);
  DAT_01431a10 = &DAT_014317e8;
  DAT_014317e8 = &PTR_FUN_013b1490;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014317e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getAttachment";
  uStack_98 = 0x360000006b;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c720c to 006c723b has its CatchHandler @ 006c7460 */
  FUN_0126d9bc(&DAT_01431830,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c4878,0,0);
  DAT_01431a18 = &DAT_01431830;
  DAT_01431830 = &PTR_FUN_013b14c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431830,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "getAttachmentAt";
  uStack_98 = 0x370000006b;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c72a0 to 006c72cf has its CatchHandler @ 006c745c */
  FUN_0126d9bc(&DAT_01431878,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c4d8c,0,0);
  DAT_01431a20 = &DAT_01431878;
  DAT_01431878 = &PTR_FUN_013b1500;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431878,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "removeAttachmentAt";
  uStack_98 = 0x380000006b;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c7334 to 006c7363 has its CatchHandler @ 006c7458 */
  FUN_0126d9bc(&DAT_014318c0,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c52a0,0,0);
  DAT_01431a28 = &DAT_014318c0;
  DAT_014318c0 = &PTR_FUN_013b1538;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014318c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/Event.cpp"
  ;
  local_150 = "addAttachment";
  uStack_98 = 0x390000006b;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006c73c8 to 006c73f7 has its CatchHandler @ 006c7454 */
  FUN_0126d9bc(&DAT_01431908,&local_a0,&pcStack_70,&DAT_01430f90,&LAB_006c56bc,0,0);
  DAT_01431a30 = &DAT_01431908;
  DAT_01431908 = &PTR_FUN_013b1570;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01431908,&PTR_LOOP_013a9710);
  return;
}

