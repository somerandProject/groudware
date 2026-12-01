// rea decompile_all
// name: _INIT_96
// address: 0x6d6cb8
// body: available
// range: 0x6d6cb8-0x6d7b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_96(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.event.EventStream";
  local_38 = 0x2a;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 006d6cfc to 006d6d33 has its CatchHandler @ 006d7c18 */
  FUN_0126eae8(&DAT_014320d8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
               ,0xd00000071,1,&DAT_0149e1b8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006d6d44 to 006d6d4b has its CatchHandler @ 006d7ba4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006d6d60 to 006d6d67 has its CatchHandler @ 006d7ba0 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014320d8,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  uStack_68 = 0x1000000071;
  FUN_006ce63c(&DAT_014321d8,&local_70,&DAT_014320d8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014321d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "transients";
  uStack_98 = 0x1300000071;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d6e00 to 006d6e23 has its CatchHandler @ 006d7c04 */
  FUN_0126b128(&DAT_01432228,&local_a0,1,0,&local_40,&DAT_014320d8);
  DAT_01432228 = &PTR_FUN_013ad170;
  DAT_01432268 = &DAT_0149c638;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_01432228,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "generate";
  uStack_68._0_4_ = 8;
  uStack_98 = 0x1600000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d6e8c to 006d6ebb has its CatchHandler @ 006d7c00 */
  FUN_0126d9bc(&DAT_01432270,&local_a0,&local_40,&DAT_014320d8,&LAB_006d0510,0,0);
  DAT_014328e8 = &DAT_01432270;
  DAT_01432270 = &PTR_FUN_013b1c30;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432270,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  uStack_68._0_4_ = 8;
  uStack_98 = 0x1700000071;
  local_70 = "getNamed";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d6f1c to 006d6f4b has its CatchHandler @ 006d7bfc */
  FUN_0126d9bc(&DAT_014322b8,&local_a0,&local_40,&DAT_014320d8,&LAB_006d0928,0,0);
  DAT_014328f0 = &DAT_014322b8;
  DAT_014322b8 = &PTR_FUN_013b1c68;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014322b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getSingle";
  uStack_98 = 0x1800000071;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d6fb0 to 006d6fdf has its CatchHandler @ 006d7bf8 */
  FUN_0126d9bc(&DAT_01432300,&local_a0,&local_40,&DAT_014320d8,&LAB_006d0e60,0,0);
  DAT_014328f8 = &DAT_01432300;
  DAT_01432300 = &PTR_FUN_013b1ca0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432300,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "load";
  uStack_98 = 0x1900000071;
  uStack_68._0_4_ = 4;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7044 to 006d7073 has its CatchHandler @ 006d7bf4 */
  FUN_0126d9bc(&DAT_01432348,&local_a0,&local_40,&DAT_014320d8,&LAB_006d1578,0,0);
  DAT_01432900 = &DAT_01432348;
  DAT_01432348 = &PTR_FUN_013b1cd8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432348,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getStorageStatus";
  uStack_98 = 0x1a00000071;
  uStack_68._0_4_ = 0x10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d70d8 to 006d7107 has its CatchHandler @ 006d7bf0 */
  FUN_0126d9bc(&DAT_01432390,&local_a0,&local_40,&DAT_014320d8,&LAB_006d1a50,0,0);
  DAT_01432908 = &DAT_01432390;
  DAT_01432390 = &PTR_FUN_013b1d10;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432390,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "save";
  uStack_98 = 0x1b00000071;
  uStack_68._0_4_ = 4;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d716c to 006d719b has its CatchHandler @ 006d7bec */
  FUN_0126d9bc(&DAT_014323d8,&local_a0,&local_40,&DAT_014320d8,&LAB_006d1f70,0,0);
  DAT_01432910 = &DAT_014323d8;
  DAT_014323d8 = &PTR_FUN_013b1d48;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014323d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "saveAll";
  uStack_98 = 0x1c00000071;
  uStack_68._0_4_ = 7;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7200 to 006d722f has its CatchHandler @ 006d7be8 */
  FUN_0126d9bc(&DAT_01432420,&local_a0,&local_40,&DAT_014320d8,&LAB_006d2338,0,0);
  DAT_01432918 = &DAT_01432420;
  DAT_01432420 = &PTR_FUN_013b1d80;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432420,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getStreamParty";
  uStack_98 = 0x1d00000071;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7294 to 006d72c3 has its CatchHandler @ 006d7be4 */
  FUN_0126d9bc(&DAT_01432468,&local_a0,&local_40,&DAT_014320d8,&LAB_006d26a4,0,0);
  DAT_01432920 = &DAT_01432468;
  DAT_01432468 = &PTR_FUN_013b1db8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432468,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getStreamPartyCount";
  uStack_98 = 0x1e00000071;
  uStack_68._0_4_ = 0x13;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7328 to 006d7357 has its CatchHandler @ 006d7be0 */
  FUN_0126d9bc(&DAT_014324b0,&local_a0,&local_40,&DAT_014320d8,&LAB_006d2d08,0,0);
  DAT_01432928 = &DAT_014324b0;
  DAT_014324b0 = &PTR_FUN_013b1df0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014324b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "addStreamParty";
  uStack_98 = 0x1f00000071;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d73bc to 006d73eb has its CatchHandler @ 006d7bdc */
  FUN_0126d9bc(&DAT_014324f8,&local_a0,&local_40,&DAT_014320d8,&LAB_006d30dc,0,0);
  DAT_01432930 = &DAT_014324f8;
  DAT_014324f8 = &PTR_FUN_013b1e28;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014324f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "updateStreamParty";
  uStack_68._0_4_ = 0x11;
  uStack_98 = 0x2000000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7450 to 006d747f has its CatchHandler @ 006d7bd8 */
  FUN_0126d9bc(&DAT_01432540,&local_a0,&local_40,&DAT_014320d8,&LAB_006d355c,0,0);
  DAT_01432938 = &DAT_01432540;
  DAT_01432540 = &PTR_FUN_013b1e60;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432540,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  uStack_68._0_4_ = 0x11;
  local_70 = "removeStreamParty";
  uStack_98 = 0x2100000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d74e0 to 006d750f has its CatchHandler @ 006d7bd4 */
  FUN_0126d9bc(&DAT_01432588,&local_a0,&local_40,&DAT_014320d8,&LAB_006d38dc,0,0);
  DAT_01432940 = &DAT_01432588;
  DAT_01432588 = &PTR_FUN_013b1e98;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432588,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "removeStreamParty";
  uStack_98 = 0x2200000071;
  uStack_68._0_4_ = 0x11;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d756c to 006d759b has its CatchHandler @ 006d7bd0 */
  FUN_0126d9bc(&DAT_014325d0,&local_a0,&local_40,&DAT_014320d8,&LAB_006d3cf8,0,0);
  DAT_01432948 = &DAT_014325d0;
  DAT_014325d0 = &PTR_FUN_013b1ed0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014325d0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "clearStreamParties";
  uStack_98 = 0x2300000071;
  uStack_68._0_4_ = 0x12;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7600 to 006d762f has its CatchHandler @ 006d7bcc */
  FUN_0126d9bc(&DAT_01432618,&local_a0,&local_40,&DAT_014320d8,&LAB_006d4180,0,0);
  DAT_01432950 = &DAT_01432618;
  DAT_01432618 = &PTR_FUN_013b1f08;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432618,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getUnreadCount";
  uStack_68._0_4_ = 0xe;
  uStack_98 = 0x2400000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7694 to 006d76c3 has its CatchHandler @ 006d7bc8 */
  FUN_0126d9bc(&DAT_01432660,&local_a0,&local_40,&DAT_014320d8,&LAB_006d4548,0,0);
  DAT_01432958 = &DAT_01432660;
  DAT_01432660 = &PTR_FUN_013b1f40;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432660,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  uStack_68._0_4_ = 0xe;
  uStack_98 = 0x2500000071;
  local_70 = "setLastSeenNow";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7724 to 006d7753 has its CatchHandler @ 006d7bc4 */
  FUN_0126d9bc(&DAT_014326a8,&local_a0,&local_40,&DAT_014320d8,&LAB_006d491c,0,0);
  DAT_01432960 = &DAT_014326a8;
  DAT_014326a8 = &PTR_FUN_013b1f78;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014326a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "setLastSeenTimestamp";
  uStack_68._0_4_ = 0x14;
  uStack_98 = 0x2600000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d77b8 to 006d77e7 has its CatchHandler @ 006d7bc0 */
  FUN_0126d9bc(&DAT_014326f0,&local_a0,&local_40,&DAT_014320d8,&LAB_006d4ce4,0,0);
  DAT_01432968 = &DAT_014326f0;
  DAT_014326f0 = &PTR_FUN_013b1fb0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014326f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  uStack_68._0_4_ = 0x14;
  uStack_98 = 0x2700000071;
  local_70 = "getLastSeenTimestamp";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7848 to 006d7877 has its CatchHandler @ 006d7bbc */
  FUN_0126d9bc(&DAT_01432738,&local_a0,&local_40,&DAT_014320d8,&LAB_006d5164,0,0);
  DAT_01432970 = &DAT_01432738;
  DAT_01432738 = &PTR_FUN_013b1fe8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432738,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getLastEventTimestamp";
  uStack_98 = 0x2800000071;
  uStack_68._0_4_ = 0x15;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d78dc to 006d790b has its CatchHandler @ 006d7bb8 */
  FUN_0126d9bc(&DAT_01432780,&local_a0,&local_40,&DAT_014320d8,&LAB_006d5610,0,0);
  DAT_01432978 = &DAT_01432780;
  DAT_01432780 = &PTR_FUN_013b2020;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432780,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getAttribute";
  uStack_68._0_4_ = 0xc;
  uStack_98 = 0x2900000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7970 to 006d799f has its CatchHandler @ 006d7bb4 */
  FUN_0126d9bc(&DAT_014327c8,&local_a0,&local_40,&DAT_014320d8,&LAB_006d58fc,0,0);
  DAT_01432980 = &DAT_014327c8;
  DAT_014327c8 = &PTR_FUN_013b2058;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014327c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  uStack_68._0_4_ = 0xc;
  uStack_98 = 0x2a00000071;
  local_70 = "setAttribute";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7a00 to 006d7a2f has its CatchHandler @ 006d7bb0 */
  FUN_0126d9bc(&DAT_01432810,&local_a0,&local_40,&DAT_014320d8,&LAB_006d5e84,0,0);
  DAT_01432988 = &DAT_01432810;
  DAT_01432810 = &PTR_FUN_013b2090;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432810,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "getExpandableAttribute";
  uStack_98 = 0x2b00000071;
  uStack_68._0_4_ = 0x16;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7a94 to 006d7ac3 has its CatchHandler @ 006d7bac */
  FUN_0126d9bc(&DAT_01432858,&local_a0,&local_40,&DAT_014320d8,&LAB_006d6324,0,0);
  DAT_01432990 = &DAT_01432858;
  DAT_01432858 = &PTR_FUN_013b20c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01432858,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/EventStream.cpp"
  ;
  local_70 = "isGroupStream";
  uStack_98 = 0x2c00000071;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xd);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006d7b28 to 006d7b57 has its CatchHandler @ 006d7ba8 */
  FUN_0126d9bc(&DAT_014328a0,&local_a0,&local_40,&DAT_014320d8,&LAB_006d6888,0,0);
  DAT_01432998 = &DAT_014328a0;
  DAT_014328a0 = &PTR_FUN_013b2100;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014328a0,&PTR_LOOP_013a9710);
  return;
}

