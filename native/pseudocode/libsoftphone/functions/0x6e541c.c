// rea decompile_all
// name: _INIT_103
// address: 0x6e541c
// body: available
// range: 0x6e541c-0x6e66db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_103(void)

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
  local_40 = "cz.acrobits.libsoftphone.event.RemoteUser";
  local_38 = 0x29;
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
                    /* try { // try from 006e5460 to 006e5497 has its CatchHandler @ 006e676c */
  FUN_0126eae8(&DAT_014333f8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
               ,0xe00000070,1,&DAT_0149e1b8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006e54a8 to 006e54af has its CatchHandler @ 006e66e0 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006e54c4 to 006e54cb has its CatchHandler @ 006e66dc */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014333f8,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68 = 0x1100000070;
  FUN_006b5f38(&DAT_014334f8,&local_70,&DAT_014333f8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014334f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "construct";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1400000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5564 to 006e558f has its CatchHandler @ 006e6758 */
  FUN_0126d9bc(&DAT_01433548,&local_a0,&local_40,&DAT_014333f8,&LAB_006ddd54,0,0);
  DAT_01433dd8 = &DAT_01433548;
  DAT_01433548 = &PTR_FUN_013b2b20;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433548,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1500000070;
  local_70 = "copyAsNew";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e55f0 to 006e561f has its CatchHandler @ 006e6754 */
  FUN_0126d9bc(&DAT_01433590,&local_a0,&local_40,&DAT_014333f8,&LAB_006de25c,0,0);
  DAT_01433de0 = &DAT_01433590;
  DAT_01433590 = &PTR_FUN_013b2b58;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433590,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "toStreamParty";
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0x1600000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5684 to 006e56b3 has its CatchHandler @ 006e6750 */
  FUN_0126d9bc(&DAT_014335d8,&local_a0,&local_40,&DAT_014333f8,&LAB_006de848,0,0);
  DAT_01433de8 = &DAT_014335d8;
  DAT_014335d8 = &PTR_FUN_013b2b90;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014335d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0x1700000070;
  local_70 = "getGenericUri";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5714 to 006e5743 has its CatchHandler @ 006e674c */
  FUN_0126d9bc(&DAT_01433620,&local_a0,&local_40,&DAT_014333f8,&LAB_006decfc,0,0);
  DAT_01433df0 = &DAT_01433620;
  DAT_01433620 = &PTR_FUN_013b2bc8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433620,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "setGenericUri";
  uStack_98 = 0x1800000070;
  uStack_68._0_4_ = 0xd;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e57a8 to 006e57d7 has its CatchHandler @ 006e6748 */
  FUN_0126d9bc(&DAT_01433668,&local_a0,&local_40,&DAT_014333f8,&LAB_006df1d0,0,0);
  DAT_01433df8 = &DAT_01433668;
  DAT_01433668 = &PTR_FUN_013b2c00;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433668,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getTransportUri";
  uStack_98 = 0x1900000070;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e583c to 006e586b has its CatchHandler @ 006e6744 */
  FUN_0126d9bc(&DAT_014336b0,&local_a0,&local_40,&DAT_014333f8,&LAB_006df658,0,0);
  DAT_01433e00 = &DAT_014336b0;
  DAT_014336b0 = &PTR_FUN_013b2c38;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014336b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getOriginalTransportUri";
  uStack_98 = 0x1a00000070;
  uStack_68._0_4_ = 0x17;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e58d0 to 006e58ff has its CatchHandler @ 006e6740 */
  FUN_0126d9bc(&DAT_014336f8,&local_a0,&local_40,&DAT_014333f8,&LAB_006df944,0,0);
  DAT_01433e08 = &DAT_014336f8;
  DAT_014336f8 = &PTR_FUN_013b2c70;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014336f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "setTransportUri";
  uStack_98 = 0x1b00000070;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5964 to 006e5993 has its CatchHandler @ 006e673c */
  FUN_0126d9bc(&DAT_01433740,&local_a0,&local_40,&DAT_014333f8,&LAB_006dfc30,0,0);
  DAT_01433e10 = &DAT_01433740;
  DAT_01433740 = &PTR_FUN_013b2ca8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433740,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getDisplayName";
  uStack_68._0_4_ = 0xe;
  uStack_98 = 0x1c00000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e59f8 to 006e5a27 has its CatchHandler @ 006e6738 */
  FUN_0126d9bc(&DAT_01433788,&local_a0,&local_40,&DAT_014333f8,&LAB_006dffb8,0,0);
  DAT_01433e18 = &DAT_01433788;
  DAT_01433788 = &PTR_FUN_013b2ce0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433788,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xe;
  uStack_98 = 0x1d00000070;
  local_70 = "setDisplayName";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5a88 to 006e5ab7 has its CatchHandler @ 006e6734 */
  FUN_0126d9bc(&DAT_014337d0,&local_a0,&local_40,&DAT_014333f8,&LAB_006e02a4,0,0);
  DAT_01433e20 = &DAT_014337d0;
  DAT_014337d0 = &PTR_FUN_013b2d18;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014337d0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getContactLabel";
  uStack_68._0_4_ = 0xf;
  uStack_98 = 0x1e00000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5b1c to 006e5b4b has its CatchHandler @ 006e6730 */
  FUN_0126d9bc(&DAT_01433818,&local_a0,&local_40,&DAT_014333f8,&LAB_006e062c,0,0);
  DAT_01433e28 = &DAT_01433818;
  DAT_01433818 = &PTR_FUN_013b2d50;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433818,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xf;
  uStack_98 = 0x1f00000070;
  local_70 = "setContactLabel";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5bac to 006e5bdb has its CatchHandler @ 006e672c */
  FUN_0126d9bc(&DAT_01433860,&local_a0,&local_40,&DAT_014333f8,&LAB_006e0918,0,0);
  DAT_01433e30 = &DAT_01433860;
  DAT_01433860 = &PTR_FUN_013b2d88;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433860,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getDeliveryStatus";
  uStack_68._0_4_ = 0x11;
  uStack_98 = 0x2000000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5c40 to 006e5c6f has its CatchHandler @ 006e6728 */
  FUN_0126d9bc(&DAT_014338a8,&local_a0,&local_40,&DAT_014333f8,&LAB_006e0ca0,0,0);
  DAT_01433e38 = &DAT_014338a8;
  DAT_014338a8 = &PTR_FUN_013b2dc0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014338a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0x11;
  uStack_98 = 0x2100000070;
  local_70 = "setDeliveryStatus";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5cd0 to 006e5cff has its CatchHandler @ 006e6724 */
  FUN_0126d9bc(&DAT_014338f0,&local_a0,&local_40,&DAT_014333f8,&LAB_006e1074,0,0);
  DAT_01433e40 = &DAT_014338f0;
  DAT_014338f0 = &PTR_FUN_013b2df8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014338f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getExternalId";
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0x2200000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5d64 to 006e5d93 has its CatchHandler @ 006e6720 */
  FUN_0126d9bc(&DAT_01433938,&local_a0,&local_40,&DAT_014333f8,&LAB_006e1494,0,0);
  DAT_01433e48 = &DAT_01433938;
  DAT_01433938 = &PTR_FUN_013b2e30;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433938,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0x2300000070;
  local_70 = "setExternalId";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5df4 to 006e5e23 has its CatchHandler @ 006e671c */
  FUN_0126d9bc(&DAT_01433980,&local_a0,&local_40,&DAT_014333f8,&LAB_006e1780,0,0);
  DAT_01433e50 = &DAT_01433980;
  DAT_01433980 = &PTR_FUN_013b2e68;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433980,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getContactId";
  uStack_68._0_4_ = 0xc;
  uStack_98 = 0x2400000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5e88 to 006e5eb7 has its CatchHandler @ 006e6718 */
  FUN_0126d9bc(&DAT_014339c8,&local_a0,&local_40,&DAT_014333f8,&LAB_006e1b08,0,0);
  DAT_01433e58 = &DAT_014339c8;
  DAT_014339c8 = &PTR_FUN_013b2ea0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014339c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xc;
  uStack_98 = 0x2500000070;
  local_70 = "setContactId";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5f18 to 006e5f47 has its CatchHandler @ 006e6714 */
  FUN_0126d9bc(&DAT_01433a10,&local_a0,&local_40,&DAT_014333f8,&LAB_006e1fb4,0,0);
  DAT_01433e60 = &DAT_01433a10;
  DAT_01433a10 = &PTR_FUN_013b2ed8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433a10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getQuickDialRecordId";
  uStack_68._0_4_ = 0x14;
  uStack_98 = 0x2600000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e5fac to 006e5fdb has its CatchHandler @ 006e6710 */
  FUN_0126d9bc(&DAT_01433a58,&local_a0,&local_40,&DAT_014333f8,&LAB_006e261c,0,0);
  DAT_01433e68 = &DAT_01433a58;
  DAT_01433a58 = &PTR_FUN_013b2f10;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433a58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0x14;
  uStack_98 = 0x2700000070;
  local_70 = "setQuickDialRecordId";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e603c to 006e606b has its CatchHandler @ 006e670c */
  FUN_0126d9bc(&DAT_01433aa0,&local_a0,&local_40,&DAT_014333f8,&LAB_006e2908,0,0);
  DAT_01433e70 = &DAT_01433aa0;
  DAT_01433aa0 = &PTR_FUN_013b2f48;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433aa0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getBuddyUri";
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x2800000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e60d0 to 006e60ff has its CatchHandler @ 006e6708 */
  FUN_0126d9bc(&DAT_01433ae8,&local_a0,&local_40,&DAT_014333f8,&LAB_006e2c90,0,0);
  DAT_01433e78 = &DAT_01433ae8;
  DAT_01433ae8 = &PTR_FUN_013b2f80;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433ae8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x2900000070;
  local_70 = "setBuddyUri";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e6160 to 006e618f has its CatchHandler @ 006e6704 */
  FUN_0126d9bc(&DAT_01433b30,&local_a0,&local_40,&DAT_014333f8,&LAB_006e2f7c,0,0);
  DAT_01433e80 = &DAT_01433b30;
  DAT_01433b30 = &PTR_FUN_013b2fb8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433b30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getTimeSent";
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x2a00000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e61f4 to 006e6223 has its CatchHandler @ 006e6700 */
  FUN_0126d9bc(&DAT_01433b78,&local_a0,&local_40,&DAT_014333f8,&LAB_006e3304,0,0);
  DAT_01433e88 = &DAT_01433b78;
  DAT_01433b78 = &PTR_FUN_013b2ff0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433b78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x2b00000070;
  local_70 = "setTimeSent";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e6284 to 006e62b3 has its CatchHandler @ 006e66fc */
  FUN_0126d9bc(&DAT_01433bc0,&local_a0,&local_40,&DAT_014333f8,&LAB_006e37b0,0,0);
  DAT_01433e90 = &DAT_01433bc0;
  DAT_01433bc0 = &PTR_FUN_013b3028;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433bc0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getTimeDelivered";
  uStack_68._0_4_ = 0x10;
  uStack_98 = 0x2c00000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e6318 to 006e6347 has its CatchHandler @ 006e66f8 */
  FUN_0126d9bc(&DAT_01433c08,&local_a0,&local_40,&DAT_014333f8,&LAB_006e3c30,0,0);
  DAT_01433e98 = &DAT_01433c08;
  DAT_01433c08 = &PTR_FUN_013b3060;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433c08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0x10;
  uStack_98 = 0x2d00000070;
  local_70 = "setTimeDelivered";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e63a8 to 006e63d7 has its CatchHandler @ 006e66f4 */
  FUN_0126d9bc(&DAT_01433c50,&local_a0,&local_40,&DAT_014333f8,&LAB_006e3f1c,0,0);
  DAT_01433ea0 = &DAT_01433c50;
  DAT_01433c50 = &PTR_FUN_013b3098;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433c50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getTimeRead";
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x2e00000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e643c to 006e646b has its CatchHandler @ 006e66f0 */
  FUN_0126d9bc(&DAT_01433c98,&local_a0,&local_40,&DAT_014333f8,&LAB_006e429c,0,0);
  DAT_01433ea8 = &DAT_01433c98;
  DAT_01433c98 = &PTR_FUN_013b30d0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433c98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x2f00000070;
  local_70 = "setTimeRead";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e64cc to 006e64fb has its CatchHandler @ 006e66ec */
  FUN_0126d9bc(&DAT_01433ce0,&local_a0,&local_40,&DAT_014333f8,&LAB_006e4588,0,0);
  DAT_01433eb0 = &DAT_01433ce0;
  DAT_01433ce0 = &PTR_FUN_013b3108;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433ce0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  local_70 = "getAttribute";
  uStack_68._0_4_ = 0xc;
  uStack_98 = 0x3000000070;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e6560 to 006e658f has its CatchHandler @ 006e66e8 */
  FUN_0126d9bc(&DAT_01433d28,&local_a0,&local_40,&DAT_014333f8,&LAB_006e4908,0,0);
  DAT_01433eb8 = &DAT_01433d28;
  DAT_01433d28 = &PTR_FUN_013b3140;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433d28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/RemoteUser.cpp"
  ;
  uStack_68._0_4_ = 0xc;
  uStack_98 = 0x3100000070;
  local_70 = "setAttribute";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006e65f0 to 006e661f has its CatchHandler @ 006e66e4 */
  FUN_0126d9bc(&DAT_01433d70,&local_a0,&local_40,&DAT_014333f8,&LAB_006e4e90,0,0);
  DAT_01433ec0 = &DAT_01433d70;
  DAT_01433d70 = &PTR_FUN_013b3178;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433d70,&PTR_LOOP_013a9710);
  uStack_68 = (ulong)uStack_68._4_4_ << 0x20;
  local_70 = "";
  FUN_0121c414(&DAT_01433db8,&local_70);
  __cxa_atexit(FUN_00658b84,&DAT_01433db8,&PTR_LOOP_013a9710);
  uStack_68 = uStack_68 & 0xffffffff00000000;
  local_70 = "";
  FUN_0121c80c(&DAT_01433dc8,&local_70);
  __cxa_atexit(thunk_FUN_0121c8d0,&DAT_01433dc8,&PTR_LOOP_013a9710);
  return;
}

