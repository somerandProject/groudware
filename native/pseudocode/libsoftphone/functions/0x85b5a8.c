// rea decompile_all
// name: _INIT_279
// address: 0x85b5a8
// body: available
// range: 0x85b5a8-0x85c6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_279(void)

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
                    /* try { // try from 0085b618 to 0085b623 has its CatchHandler @ 0085c79c */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0085b644 to 0085b64f has its CatchHandler @ 0085c798 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0085b674 to 0085b67f has its CatchHandler @ 0085c794 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0085b6a0 to 0085b6ab has its CatchHandler @ 0085c790 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0085b6d0 to 0085b6db has its CatchHandler @ 0085c78c */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0085b700 to 0085b70b has its CatchHandler @ 0085c788 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_014517f0 = 0;
  DAT_014517f8 = 0;
                    /* try { // try from 0085b720 to 0085b7ab has its CatchHandler @ 0085c7c0 */
  FUN_0065a2e4(&DAT_014517f0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_014517f0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_014517f0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_014517f0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_014517f0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_014517f0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_014517f0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_014517f0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01451800,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01451800,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01451810,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01451810,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01451820,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01451820,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.chime.handler.ChimeMeetingHandler";
  local_68 = 0x37;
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
                    /* try { // try from 0085b8e0 to 0085b917 has its CatchHandler @ 0085c738 */
  FUN_0126eae8(cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
               ,0xa0000008a,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0085b928 to 0085b92f has its CatchHandler @ 0085c6d0 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0085b944 to 0085b94b has its CatchHandler @ 0085c6cc */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "createMeeting";
  uStack_98 = 0xb0000008a;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085b9a0 to 0085b9cb has its CatchHandler @ 0085c72c */
  FUN_0126d9bc(&DAT_01451930,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_00848024,
               0,0);
  DAT_014524d0 = &DAT_01451930;
  DAT_01451930 = &PTR_FUN_013c3888;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451930,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "joinMeeting";
  uStack_98 = 0xc0000008a;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085ba30 to 0085ba5f has its CatchHandler @ 0085c728 */
  FUN_0126d9bc(&DAT_01451978,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_00848bd0,
               0,0);
  DAT_014524d8 = &DAT_01451978;
  DAT_01451978 = &PTR_FUN_013c38c0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451978,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getMeeting";
  uStack_98 = 0xd0000008a;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bac4 to 0085baf3 has its CatchHandler @ 0085c724 */
  FUN_0126d9bc(&DAT_014519c0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_008492d8,
               0,0);
  DAT_014524e0 = &DAT_014519c0;
  DAT_014519c0 = &PTR_FUN_013c38f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014519c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "updateMeeting";
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0xe0000008a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bb58 to 0085bb87 has its CatchHandler @ 0085c720 */
  FUN_0126d9bc(&DAT_01451a08,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_008498c4,
               0,0);
  DAT_014524e8 = &DAT_01451a08;
  DAT_01451a08 = &PTR_FUN_013c3930;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451a08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0xf0000008a;
  local_150 = "deleteMeeting";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bbe8 to 0085bc17 has its CatchHandler @ 0085c71c */
  FUN_0126d9bc(&DAT_01451a50,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084a624,
               0,0);
  DAT_014524f0 = &DAT_01451a50;
  DAT_01451a50 = &PTR_FUN_013c3a08;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451a50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getAttendees";
  uStack_98 = 0x100000008a;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bc7c to 0085bcab has its CatchHandler @ 0085c718 */
  FUN_0126d9bc(&DAT_01451a98,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084a9cc,
               0,0);
  DAT_014524f8 = &DAT_01451a98;
  DAT_01451a98 = &PTR_FUN_013c3a40;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451a98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getJoinAttempts";
  uStack_98 = 0x110000008a;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bd10 to 0085bd3f has its CatchHandler @ 0085c714 */
  FUN_0126d9bc(&DAT_01451ae0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084bec0,
               0,0);
  DAT_01452500 = &DAT_01451ae0;
  DAT_01451ae0 = &PTR_FUN_013c3a78;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451ae0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getMeetings";
  uStack_98 = 0x120000008a;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bda4 to 0085bdd3 has its CatchHandler @ 0085c710 */
  FUN_0126d9bc(&DAT_01451b28,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084c550,
               0,0);
  DAT_01452508 = &DAT_01451b28;
  DAT_01451b28 = &PTR_FUN_013c3ab0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451b28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getAccount";
  uStack_98 = 0x130000008a;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085be38 to 0085be67 has its CatchHandler @ 0085c70c */
  FUN_0126d9bc(&DAT_01451b70,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084c93c,
               0,0);
  DAT_01452510 = &DAT_01451b70;
  DAT_01451b70 = &PTR_FUN_013c3ae8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451b70,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "updateAccount";
  uStack_98 = 0x140000008a;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085becc to 0085befb has its CatchHandler @ 0085c708 */
  FUN_0126d9bc(&DAT_01451bb8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084cebc,
               0,0);
  DAT_01452518 = &DAT_01451bb8;
  DAT_01451bb8 = &PTR_FUN_013c3b20;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451bb8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "saveMessageOnBackend";
  uStack_98 = 0x150000008a;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bf60 to 0085bf8f has its CatchHandler @ 0085c704 */
  FUN_0126d9bc(&DAT_01451c00,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084d568,
               0,0);
  DAT_01452520 = &DAT_01451c00;
  DAT_01451c00 = &PTR_FUN_013c3b58;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451c00,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getChatMessages";
  uStack_98 = 0x160000008a;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085bff4 to 0085c023 has its CatchHandler @ 0085c700 */
  FUN_0126d9bc(&DAT_01451c48,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084d970,
               0,0);
  DAT_01452528 = &DAT_01451c48;
  DAT_01451c48 = &PTR_FUN_013c3b90;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451c48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "kickAttendee";
  uStack_98 = 0x170000008a;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c088 to 0085c0b7 has its CatchHandler @ 0085c6fc */
  FUN_0126d9bc(&DAT_01451c90,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084e22c,
               0,0);
  DAT_01452530 = &DAT_01451c90;
  DAT_01451c90 = &PTR_FUN_013c3bc8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451c90,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "terminateMeeting";
  uStack_98 = 0x180000008a;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c11c to 0085c14b has its CatchHandler @ 0085c6f8 */
  FUN_0126d9bc(&DAT_01451cd8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084e904,
               0,0);
  DAT_01452538 = &DAT_01451cd8;
  DAT_01451cd8 = &PTR_FUN_013c3c00;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451cd8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "getRecordingStatus";
  uStack_98 = 0x190000008a;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c1b0 to 0085c1df has its CatchHandler @ 0085c6f4 */
  FUN_0126d9bc(&DAT_01451d20,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084ecac,
               0,0);
  DAT_01452540 = &DAT_01451d20;
  DAT_01451d20 = &PTR_FUN_013c3c38;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451d20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "startRecording";
  uStack_98 = 0x1a0000008a;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c244 to 0085c273 has its CatchHandler @ 0085c6f0 */
  FUN_0126d9bc(&DAT_01451d68,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084f054,
               0,0);
  DAT_01452548 = &DAT_01451d68;
  DAT_01451d68 = &PTR_FUN_013c3c70;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451d68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "stopRecording";
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x1b0000008a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c2d8 to 0085c307 has its CatchHandler @ 0085c6ec */
  FUN_0126d9bc(&DAT_01451db0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084f3fc,
               0,0);
  DAT_01452550 = &DAT_01451db0;
  DAT_01451db0 = &PTR_FUN_013c3ca8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451db0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x1c0000008a;
  local_150 = "getRecordings";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c368 to 0085c397 has its CatchHandler @ 0085c6e8 */
  FUN_0126d9bc(&DAT_01451df8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084f7a4,
               0,0);
  DAT_01452558 = &DAT_01451df8;
  DAT_01451df8 = &PTR_FUN_013c3ce0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451df8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "downloadRecording";
  uStack_98 = 0x1d0000008a;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c3fc to 0085c42b has its CatchHandler @ 0085c6e4 */
  FUN_0126d9bc(&DAT_01451e40,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_0084fb90,
               0,0);
  DAT_01452560 = &DAT_01451e40;
  DAT_01451e40 = &PTR_FUN_013c3d18;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451e40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "assignModerator";
  uStack_98 = 0x1e0000008a;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c490 to 0085c4bf has its CatchHandler @ 0085c6e0 */
  FUN_0126d9bc(&DAT_01451e88,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_008502cc,
               0,0);
  DAT_01452568 = &DAT_01451e88;
  DAT_01451e88 = &PTR_FUN_013c3d50;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451e88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "assignPstnPin";
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x1f0000008a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c524 to 0085c553 has its CatchHandler @ 0085c6dc */
  FUN_0126d9bc(&DAT_01451ed0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_008506d4,
               0,0);
  DAT_01452570 = &DAT_01451ed0;
  DAT_01451ed0 = &PTR_FUN_013c3d88;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451ed0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  uStack_148._0_4_ = 0xd;
  uStack_98 = 0x200000008a;
  local_150 = "deletePstnPin";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c5b4 to 0085c5e3 has its CatchHandler @ 0085c6d8 */
  FUN_0126d9bc(&DAT_01451f18,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_00850a7c,
               0,0);
  DAT_01452578 = &DAT_01451f18;
  DAT_01451f18 = &PTR_FUN_013c3dc0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451f18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/handler/ChimeMeetingHandler.cpp"
  ;
  local_150 = "cancelRequest";
  uStack_98 = 0x210000008a;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0085c648 to 0085c677 has its CatchHandler @ 0085c6d4 */
  FUN_0126d9bc(&DAT_01451f60,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::handler::ChimeMeetingHandler::theClass,&LAB_00850e24,
               0,0);
  DAT_01452580 = &DAT_01451f60;
  DAT_01451f60 = &PTR_FUN_013c3df8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01451f60,&PTR_LOOP_013a9710);
  return;
}

