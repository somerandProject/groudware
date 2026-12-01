// rea decompile_all
// name: _INIT_226
// address: 0x7e7b40
// body: available
// range: 0x7e7b40-0x7e83db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_226(void)

{
  undefined **local_150;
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
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  long *local_78;
  char *pcStack_70;
  undefined4 local_68;
  
  local_150 = (undefined **)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007e7bb4 to 007e7bbf has its CatchHandler @ 007e845c */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007e7be0 to 007e7beb has its CatchHandler @ 007e8458 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007e7c10 to 007e7c1b has its CatchHandler @ 007e8454 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007e7c3c to 007e7c47 has its CatchHandler @ 007e8450 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007e7c6c to 007e7c77 has its CatchHandler @ 007e844c */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007e7c9c to 007e7ca7 has its CatchHandler @ 007e8448 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01449690 = 0;
  DAT_01449698 = 0;
                    /* try { // try from 007e7cbc to 007e7d47 has its CatchHandler @ 007e8480 */
  FUN_0065a2e4(&DAT_01449690,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01449690,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01449690,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01449690,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01449690,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01449690,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01449690,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01449690,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_014496a0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014496a0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_014496b0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014496b0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_014496c0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014496c0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.video.IncomingVideoDriver";
  local_68 = 0x32;
  uStack_148 = 0;
  local_150 = (undefined **)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 007e7e80 to 007e7eb7 has its CatchHandler @ 007e83f8 */
  FUN_0126eae8(cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,
               "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/IncomingVideoDriver.cpp"
               ,0x230000007f,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007e7ec8 to 007e7ecf has its CatchHandler @ 007e83e0 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007e7ee4 to 007e7eeb has its CatchHandler @ 007e83dc */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/IncomingVideoDriver.cpp"
  ;
  local_150 = (undefined **)0x29e809;
  uStack_98 = 0x230000007f;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x11);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e7f40 to 007e7f63 has its CatchHandler @ 007e83ec */
  FUN_0126b128(&DAT_014497d0,&local_a0,1,0,&pcStack_70,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass);
  DAT_01449810 = java::lang::Array<java::nio::ByteBuffer_const>::theClass;
  DAT_014497d0 = &PTR_FUN_013bf708;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014497d0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "startPlayback";
  uStack_98._0_4_ = 0xd;
  FUN_007e3aac(&DAT_01449818,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449818,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "stopPlayback";
  uStack_98._0_4_ = 0xc;
  FUN_007e3bd0(&DAT_01449868,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449868,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "playbackInProgress";
  uStack_98._0_4_ = 0x12;
  FUN_007e3cf4(&DAT_014498b8,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014498b8,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "queueBuffer";
  uStack_98._0_4_ = 0xb;
  FUN_007e3e18(&DAT_01449908,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449908,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "dequeueBuffer";
  uStack_98._0_4_ = 0xd;
  FUN_007e3f3c(&DAT_01449958,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449958,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "addPreview";
  uStack_98._0_4_ = 10;
  FUN_007e4060(&DAT_014499a8,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014499a8,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "removePreview";
  uStack_98._0_4_ = 0xd;
  FUN_007e4060(&DAT_014499f8,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014499f8,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x230000007f;
  local_a0 = "setInitialFormat";
  uStack_98 = CONCAT44(uStack_98._4_4_,0x10);
  FUN_007e4184(&DAT_01449a48,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449a48,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x29596f;
  uStack_148 = 0x250000007f;
  FUN_0064b728(&DAT_01449a98,&local_150,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01449a98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/IncomingVideoDriver.cpp"
  ;
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x360000007f;
  local_150 = (undefined **)0x28a586;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 007e82c0 to 007e82eb has its CatchHandler @ 007e83e8 */
  FUN_0126d9bc(&DAT_01449ae8,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,&LAB_007e6b94,
               &local_150,1);
  DAT_01449c80 = &DAT_01449ae8;
  DAT_01449ae8 = &PTR_FUN_013bf960;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01449ae8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/IncomingVideoDriver.cpp"
  ;
  local_150 = (undefined **)0x283f00;
  uStack_98 = 0x3a0000007f;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x1b);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 007e8354 to 007e8383 has its CatchHandler @ 007e83e4 */
  FUN_0126d9bc(&DAT_01449b30,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::video::IncomingVideoDriver::theClass,&LAB_007e7414,
               &local_150,1);
  DAT_01449c88 = &DAT_01449b30;
  DAT_01449b30 = &PTR_FUN_013bf9e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01449b30,&PTR_LOOP_013a9710);
  return;
}

