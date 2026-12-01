// rea decompile_all
// name: _INIT_51
// address: 0x68bc9c
// body: available
// range: 0x68bc9c-0x68c6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_51(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.data.Call$Statistics";
  local_48 = 0x2d;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0068bce4 to 0068bd17 has its CatchHandler @ 0068c7ac */
  FUN_0126eae8(&DAT_0142a038,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
               ,0xa00000074,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0068bd28 to 0068bd2f has its CatchHandler @ 0068c6d0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0068bd44 to 0068bd4b has its CatchHandler @ 0068c6cc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142a038,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.data.Call$Statistics$Traffic";
  local_48 = 0x35;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0068bd9c to 0068bdcf has its CatchHandler @ 0068c764 */
  FUN_0126eae8(&DAT_0142a138,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
               ,0xb00000074,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0068bde0 to 0068bde7 has its CatchHandler @ 0068c6c8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0068bdfc to 0068be03 has its CatchHandler @ 0068c6c4 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142a138,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.data.Call$Statistics$Traffic$Counts";
  local_48 = 0x3c;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0068be54 to 0068be8b has its CatchHandler @ 0068c71c */
  FUN_0126eae8(&DAT_0142a238,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
               ,0xc00000074,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0068be9c to 0068bea3 has its CatchHandler @ 0068c6c0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0068beb8 to 0068bebf has its CatchHandler @ 0068c6bc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142a238,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  uStack_78 = 0x1000000074;
  FUN_0064b728(&DAT_0142a338,&local_80,&DAT_0142a238,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142a338,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  uStack_78 = 0x1200000074;
  FUN_0064b728(&DAT_0142a388,&local_80,&DAT_0142a138,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142a388,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  uStack_78 = 0x1400000074;
  FUN_0064b728(&DAT_0142a3d8,&local_80,&DAT_0142a038,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142a3d8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "packetCount";
  uStack_a8 = 0x1800000074;
  uStack_78._0_4_ = 0xb;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068bfdc to 0068bfff has its CatchHandler @ 0068c708 */
  FUN_0126b128(&DAT_0142a428,&local_b0,1,0,&local_50,&DAT_0142a238);
  DAT_0142a428 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a428,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "octetCount";
  uStack_a8 = 0x1900000074;
  uStack_78._0_4_ = 10;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c05c to 0068c087 has its CatchHandler @ 0068c704 */
  FUN_0126b128(&DAT_0142a468,&local_b0,1,0,&local_50,&DAT_0142a238);
  DAT_0142a468 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a468,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "incoming";
  uStack_78._0_4_ = 8;
  uStack_a8 = 0x1b00000074;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c0dc to 0068c103 has its CatchHandler @ 0068c700 */
  FUN_0126b128(&DAT_0142a4a8,&local_b0,1,0,&local_50,&DAT_0142a138);
  DAT_0142a4e8 = &DAT_0142a238;
  DAT_0142a4a8 = &PTR_FUN_013ae138;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a4a8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  uStack_78._0_4_ = 8;
  uStack_a8 = 0x1c00000074;
  local_80 = "outgoing";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c160 to 0068c18b has its CatchHandler @ 0068c6fc */
  FUN_0126b128(&DAT_0142a4f0,&local_b0,1,0,&local_50,&DAT_0142a138);
  DAT_0142a530 = &DAT_0142a238;
  DAT_0142a4f0 = &PTR_FUN_013ae138;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a4f0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "traffic";
  uStack_a8 = 0x1e00000074;
  uStack_78._0_4_ = 7;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c1e4 to 0068c20b has its CatchHandler @ 0068c6f8 */
  FUN_0126b128(&DAT_0142a538,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a578 = &DAT_0142a138;
  DAT_0142a538 = &PTR_FUN_013ae180;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a538,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "networkPacketLossPercentage";
  uStack_a8 = 0x1f00000074;
  uStack_78._0_4_ = 0x1b;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c26c to 0068c293 has its CatchHandler @ 0068c6f4 */
  FUN_0126b128(&DAT_0142a580,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a580 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a580,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "jitterBufferPacketLossPercentage";
  uStack_a8 = 0x2000000074;
  uStack_78._0_4_ = 0x20;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c2f0 to 0068c317 has its CatchHandler @ 0068c6f0 */
  FUN_0126b128(&DAT_0142a5c0,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a5c0 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a5c0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "clockRateInHertz";
  uStack_a8 = 0x2100000074;
  uStack_78._0_4_ = 0x10;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c36c to 0068c393 has its CatchHandler @ 0068c6ec */
  FUN_0126b128(&DAT_0142a600,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a600 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a600,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "maxJitter";
  uStack_78._0_4_ = 9;
  uStack_a8 = 0x2200000074;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c3e8 to 0068c40f has its CatchHandler @ 0068c6e8 */
  FUN_0126b128(&DAT_0142a640,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a640 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a640,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  uStack_78._0_4_ = 9;
  uStack_a8 = 0x2300000074;
  local_80 = "avgJitter";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c468 to 0068c48f has its CatchHandler @ 0068c6e4 */
  FUN_0126b128(&DAT_0142a680,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a680 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a680,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "lastRoundTripTimeInMilliseconds";
  uStack_a8 = 0x2400000074;
  uStack_78._0_4_ = 0x1f;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c4e4 to 0068c50b has its CatchHandler @ 0068c6e0 */
  FUN_0126b128(&DAT_0142a6c0,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a6c0 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a6c0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "avgRoundTripTimeInMilliseconds";
  uStack_a8 = 0x2500000074;
  uStack_78._0_4_ = 0x1e;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c560 to 0068c587 has its CatchHandler @ 0068c6dc */
  FUN_0126b128(&DAT_0142a700,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a700 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a700,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "meteredNetworkJitter";
  uStack_a8 = 0x2600000074;
  uStack_78._0_4_ = 0x14;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c5dc to 0068c603 has its CatchHandler @ 0068c6d8 */
  FUN_0126b128(&DAT_0142a740,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a740 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a740,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.Statistics.cpp"
  ;
  local_80 = "meteredAudioJitter";
  uStack_a8 = 0x2700000074;
  uStack_78 = CONCAT44(uStack_78._4_4_,0x12);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0068c658 to 0068c67f has its CatchHandler @ 0068c6d4 */
  FUN_0126b128(&DAT_0142a780,&local_b0,1,0,&local_50,&DAT_0142a038);
  DAT_0142a780 = &PTR_FUN_013ae0f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142a780,&PTR_LOOP_013a9710);
  return;
}

