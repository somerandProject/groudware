// rea decompile_all
// name: _INIT_104
// address: 0x6eaa78
// body: available
// range: 0x6eaa78-0x6eb62b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_104(void)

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
                    /* try { // try from 006eaae8 to 006eaaf3 has its CatchHandler @ 006eb6d8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 006eab14 to 006eab1f has its CatchHandler @ 006eb6d4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006eab44 to 006eab4f has its CatchHandler @ 006eb6d0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 006eab70 to 006eab7b has its CatchHandler @ 006eb6cc */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 006eaba0 to 006eabab has its CatchHandler @ 006eb6c8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 006eabd0 to 006eabdb has its CatchHandler @ 006eb6c4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01433ec8 = 0;
  DAT_01433ed0 = 0;
                    /* try { // try from 006eabf0 to 006eac7b has its CatchHandler @ 006eb6fc */
  FUN_0065a2e4(&DAT_01433ec8,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01433ec8,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01433ec8,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01433ec8,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01433ec8,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01433ec8,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01433ec8,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01433ec8,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01433ed8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01433ed8,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01433ee8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01433ee8,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01433ef8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01433ef8,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.event.StreamParty";
  local_68 = 0x2a;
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
                    /* try { // try from 006eadb0 to 006eade7 has its CatchHandler @ 006eb674 */
  FUN_0126eae8(&DAT_01433f08,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
               ,0x1000000071,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006eadf8 to 006eadff has its CatchHandler @ 006eb630 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 006eae14 to 006eae1b has its CatchHandler @ 006eb62c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01433f08,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  uStack_148 = 0x1400000071;
  FUN_0064b728(&DAT_01434008,&local_150,&DAT_01433f08,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01434008,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "getMatchOrder";
  uStack_98 = 0x1600000071;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eaeb4 to 006eaedf has its CatchHandler @ 006eb668 */
  FUN_0126d9bc(&DAT_01434058,&local_a0,&pcStack_70,&DAT_01433f08,&LAB_006e896c,0,0);
  DAT_01434448 = &DAT_01434058;
  DAT_01434058 = &PTR_FUN_013b3288;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01434058,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "match";
  uStack_98 = 0x1800000071;
  uStack_148._0_4_ = 5;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eaf44 to 006eaf73 has its CatchHandler @ 006eb664 */
  FUN_0126d9bc(&DAT_014340a0,&local_a0,&pcStack_70,&DAT_01433f08,&LAB_006e8dcc,0,0);
  DAT_01434450 = &DAT_014340a0;
  DAT_014340a0 = &PTR_FUN_013b32c0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014340a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "toRemoteUser";
  uStack_98 = 0x1900000071;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eafd8 to 006eb007 has its CatchHandler @ 006eb660 */
  FUN_0126d9bc(&DAT_014340e8,&local_a0,&pcStack_70,&DAT_01433f08,&LAB_006e9584,0,0);
  DAT_01434458 = &DAT_014340e8;
  DAT_014340e8 = &PTR_FUN_013b32f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014340e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "getCurrentTransportUri";
  uStack_98 = 0x1b00000071;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb06c to 006eb09b has its CatchHandler @ 006eb65c */
  FUN_0126d9bc(&DAT_01434130,&local_a0,&pcStack_70,&DAT_01433f08,&LAB_006e9bb8,0,0);
  DAT_01434460 = &DAT_01434130;
  DAT_01434130 = &PTR_FUN_013b3330;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01434130,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "attributes";
  uStack_148._0_4_ = 10;
  uStack_98 = 0x1d00000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb100 to 006eb127 has its CatchHandler @ 006eb658 */
  FUN_0126b128(&DAT_01434178,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_01434178 = &PTR_FUN_013b3368;
  DAT_014341b8 = &DAT_014a5260;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434178,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  uStack_148._0_4_ = 10;
  uStack_98 = 0x1e00000071;
  local_150 = "genericUri";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb18c to 006eb1b3 has its CatchHandler @ 006eb654 */
  FUN_0126b128(&DAT_014341c0,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_014341c0 = &PTR_FUN_013aa0f8;
  DAT_01434200 = &DAT_014a30c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014341c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "currentTransportUri";
  uStack_98 = 0x1f00000071;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb21c to 006eb243 has its CatchHandler @ 006eb650 */
  FUN_0126b128(&DAT_01434208,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_01434248 = &DAT_014a30c8;
  DAT_01434208 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434208,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "displayName";
  uStack_98 = 0x2000000071;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb29c to 006eb2c3 has its CatchHandler @ 006eb64c */
  FUN_0126b128(&DAT_01434250,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_01434290 = &DAT_014a30c8;
  DAT_01434250 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434250,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "contactLabel";
  uStack_98 = 0x2100000071;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb31c to 006eb343 has its CatchHandler @ 006eb648 */
  FUN_0126b128(&DAT_01434298,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_014342d8 = &DAT_014a30c8;
  DAT_01434298 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434298,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "contactId";
  uStack_98 = 0x2200000071;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb39c to 006eb3c3 has its CatchHandler @ 006eb644 */
  FUN_0126b128(&DAT_014342e0,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_014342e0 = &PTR_FUN_013b33b0;
  DAT_01434320 = &DAT_01425648;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014342e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "externalId";
  uStack_98 = 0x2300000071;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb42c to 006eb453 has its CatchHandler @ 006eb640 */
  FUN_0126b128(&DAT_01434328,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_01434368 = &DAT_014a30c8;
  DAT_01434328 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434328,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "quickDialRecordId";
  uStack_98 = 0x2400000071;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb4ac to 006eb4d3 has its CatchHandler @ 006eb63c */
  FUN_0126b128(&DAT_01434370,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_014343b0 = &DAT_014a30c8;
  DAT_01434370 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434370,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "buddyUri";
  uStack_98 = 0x2500000071;
  uStack_148._0_4_ = 8;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb52c to 006eb553 has its CatchHandler @ 006eb638 */
  FUN_0126b128(&DAT_014343b8,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_014343f8 = &DAT_014a30c8;
  DAT_014343b8 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014343b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/StreamParty.cpp"
  ;
  local_150 = "cloudUsername";
  uStack_98 = 0x2600000071;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 006eb5ac to 006eb5d3 has its CatchHandler @ 006eb634 */
  FUN_0126b128(&DAT_01434400,&local_a0,1,0,&pcStack_70,&DAT_01433f08);
  DAT_01434400 = &PTR_FUN_013b33f8;
  DAT_01434440 = &DAT_01426440;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01434400,&PTR_LOOP_013a9710);
  return;
}

