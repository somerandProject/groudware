// rea decompile_all
// name: _INIT_227
// address: 0x7ec9d0
// body: available
// range: 0x7ec9d0-0x7ed2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_227(void)

{
  undefined **local_150;
  undefined **ppuStack_148;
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
  FUN_0121c414(&ppuStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007eca44 to 007eca4f has its CatchHandler @ 007ed358 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007eca70 to 007eca7b has its CatchHandler @ 007ed354 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007ecaa0 to 007ecaab has its CatchHandler @ 007ed350 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007ecacc to 007ecad7 has its CatchHandler @ 007ed34c */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007ecafc to 007ecb07 has its CatchHandler @ 007ed348 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007ecb2c to 007ecb37 has its CatchHandler @ 007ed344 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01449c90 = 0;
  DAT_01449c98 = 0;
                    /* try { // try from 007ecb4c to 007ecbd7 has its CatchHandler @ 007ed37c */
  FUN_0065a2e4(&DAT_01449c90,&local_150,&ppuStack_148);
  FUN_0065a2e4(&DAT_01449c90,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01449c90,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01449c90,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01449c90,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01449c90,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01449c90,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&ppuStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01449c90,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_01449ca0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01449ca0,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_01449cb0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01449cb0,&PTR_LOOP_013a9710);
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_01449cc0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01449cc0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.video.OutgoingVideoDriver";
  local_68 = 0x32;
  ppuStack_148 = (undefined **)0x0;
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
                    /* try { // try from 007ecd10 to 007ecd47 has its CatchHandler @ 007ed2f4 */
  FUN_0126eae8(cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,
               "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/OutgoingVideoDriver.cpp"
               ,0x200000007f,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007ecd58 to 007ecd5f has its CatchHandler @ 007ed2dc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007ecd74 to 007ecd7b has its CatchHandler @ 007ed2d8 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,
               &PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  local_a0 = "start";
  ppuStack_148 = (undefined **)0x200000007f;
  uStack_98._0_4_ = 5;
  FUN_007e84d4(&DAT_01449dd0,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449dd0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "stop";
  uStack_98._0_4_ = 4;
  FUN_007e85f8(&DAT_01449e20,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449e20,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "isRunning";
  uStack_98._0_4_ = 9;
  FUN_007e871c(&DAT_01449e70,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449e70,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "getCurrentCameraInfoInternal";
  uStack_98._0_4_ = 0x1c;
  FUN_007e8840(&DAT_01449ec0,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449ec0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "enumerateCamerasInternal";
  uStack_98._0_4_ = 0x18;
  FUN_007e8964(&DAT_01449f10,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449f10,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "addPreview";
  uStack_98._0_4_ = 10;
  FUN_007e8a88(&DAT_01449f60,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449f60,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "removePreview";
  uStack_98._0_4_ = 0xd;
  FUN_007e8a88(&DAT_01449fb0,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01449fb0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "deInit";
  uStack_98._0_4_ = 6;
  FUN_007e85f8(&DAT_0144a000,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144a000,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x200000007f;
  local_a0 = "requestKeyframe";
  uStack_98 = CONCAT44(uStack_98._4_4_,0xf);
  FUN_007e85f8(&DAT_0144a050,&local_150,1,&local_a0,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144a050,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/OutgoingVideoDriver.cpp"
  ;
  uStack_98 = 0x200000007f;
  local_150 = (undefined **)0x283f00;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x1b);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007ed0d0 to 007ed0fb has its CatchHandler @ 007ed2e8 */
  FUN_0126d9bc(&DAT_0144a0a0,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,&LAB_007eb1d8,0,0);
  DAT_0144a1c8 = &DAT_0144a0a0;
  DAT_0144a0a0 = &PTR_FUN_013bfc58;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a0a0,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x283f1c;
  ppuStack_148 = (undefined **)0x220000007f;
  FUN_0064b728(&DAT_0144a0e8,&local_150,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144a0e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/OutgoingVideoDriver.cpp"
  ;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0xd);
  uStack_98 = 0x310000007f;
  local_150 = (undefined **)0x2bf9db;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 007ed1bc to 007ed1e7 has its CatchHandler @ 007ed2e4 */
  FUN_0126d9bc(&DAT_0144a138,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,&LAB_007eb6c0,
               &local_150,2);
  DAT_0144a1d0 = &DAT_0144a138;
  DAT_0144a138 = &PTR_FUN_013bfc90;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a138,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/video/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/video/OutgoingVideoDriver.cpp"
  ;
  local_150 = (undefined **)0x2b67e4;
  uStack_98 = 0x330000007f;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x19);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 007ed250 to 007ed27f has its CatchHandler @ 007ed2e0 */
  FUN_0126d9bc(&DAT_0144a180,&local_a0,&pcStack_70,
               cz::acrobits::libsoftphone::video::OutgoingVideoDriver::theClass,&LAB_007ec04c,
               &local_150,1);
  DAT_0144a1d8 = &DAT_0144a180;
  DAT_0144a180 = &PTR_FUN_013bfcc8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a180,&PTR_LOOP_013a9710);
  return;
}

