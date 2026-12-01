// rea decompile_all
// name: _INIT_221
// address: 0x7e1e00
// body: available
// range: 0x7e1e00-0x7e2653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_221(void)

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
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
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
                    /* try { // try from 007e1e74 to 007e1e7f has its CatchHandler @ 007e26e8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007e1ea0 to 007e1eab has its CatchHandler @ 007e26e4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007e1ed0 to 007e1edb has its CatchHandler @ 007e26e0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007e1efc to 007e1f07 has its CatchHandler @ 007e26dc */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007e1f2c to 007e1f37 has its CatchHandler @ 007e26d8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007e1f5c to 007e1f67 has its CatchHandler @ 007e26d4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01448ce0 = 0;
  DAT_01448ce8 = 0;
                    /* try { // try from 007e1f7c to 007e2007 has its CatchHandler @ 007e270c */
  FUN_0065a2e4(&DAT_01448ce0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01448ce0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01448ce0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01448ce0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01448ce0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01448ce0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01448ce0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01448ce0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01448cf0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01448cf0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01448d00,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01448d00,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01448d10,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01448d10,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.VideoInstance";
  local_68 = 0x26;
  uStack_148 = 0;
  local_150 = (char *)0x0;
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
                    /* try { // try from 007e2140 to 007e2177 has its CatchHandler @ 007e2684 */
  FUN_0126eae8(cz::acrobits::libsoftphone::VideoInstance::theClass,
               "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
               ,0x1800000073,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007e2188 to 007e218f has its CatchHandler @ 007e2658 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007e21a4 to 007e21ab has its CatchHandler @ 007e2654 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::libsoftphone::VideoInstance::theClass,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  local_150 = "enumerateCameras";
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x1800000073;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e2200 to 007e222b has its CatchHandler @ 007e2678 */
  FUN_0126d9bc(&DAT_01448e20,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007df270,0,0);
  DAT_01449168 = &DAT_01448e20;
  DAT_01448e20 = &PTR_FUN_013bf320;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448e20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "getCurrentCamera";
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e2284 to 007e22b3 has its CatchHandler @ 007e2674 */
  FUN_0126d9bc(&DAT_01448e68,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007df6d8,0,0);
  DAT_01449170 = &DAT_01448e68;
  DAT_01448e68 = &PTR_FUN_013bf358;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448e68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "switchCamera";
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e2310 to 007e233f has its CatchHandler @ 007e2670 */
  FUN_0126d9bc(&DAT_01448eb0,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007dfb08,0,0);
  DAT_01449178 = &DAT_01448eb0;
  DAT_01448eb0 = &PTR_FUN_013bf390;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448eb0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "isEncodingRunning";
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e239c to 007e23cb has its CatchHandler @ 007e266c */
  FUN_0126d9bc(&DAT_01448ef8,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007dfe54,0,0);
  DAT_01449180 = &DAT_01448ef8;
  DAT_01448ef8 = &PTR_FUN_013bf3c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448ef8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "addIncomingPreview";
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e2428 to 007e2457 has its CatchHandler @ 007e2668 */
  FUN_0126d9bc(&DAT_01448f40,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007e01f0,0,0);
  DAT_01449188 = &DAT_01448f40;
  DAT_01448f40 = &PTR_FUN_013bf400;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448f40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "removeIncomingPreview";
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e24b4 to 007e24e3 has its CatchHandler @ 007e2664 */
  FUN_0126d9bc(&DAT_01448f88,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007e0838,0,0);
  DAT_01449190 = &DAT_01448f88;
  DAT_01448f88 = &PTR_FUN_013bf438;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448f88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "addOutgoingPreview";
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e2540 to 007e256f has its CatchHandler @ 007e2660 */
  FUN_0126d9bc(&DAT_01448fd0,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007e0b94,0,0);
  DAT_01449198 = &DAT_01448fd0;
  DAT_01448fd0 = &PTR_FUN_013bf470;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01448fd0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/VideoInstance.cpp"
  ;
  uStack_98 = 0x1800000073;
  local_150 = "removeOutgoingPreview";
  uStack_148 = CONCAT44(uStack_148._4_4_,0x15);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007e25cc to 007e25fb has its CatchHandler @ 007e265c */
  FUN_0126d9bc(&DAT_01449018,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::VideoInstance::theClass,&LAB_007e11dc,0,0);
  DAT_014491a0 = &DAT_01449018;
  DAT_01449018 = &PTR_FUN_013bf4a8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01449018,&PTR_LOOP_013a9710);
  return;
}

