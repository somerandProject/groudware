// rea decompile_all
// name: _INIT_659
// address: 0x12f5a24
// body: available
// range: 0x12f5a24-0x12f615b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_659(void)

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
  local_50 = "android.os.Environment";
  local_48 = 0x16;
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
                    /* try { // try from 012f5a6c to 012f5aa3 has its CatchHandler @ 012f619c */
  FUN_0126eae8(&DAT_014a9048,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp",
               0xc0000004b,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012f5ab4 to 012f5abb has its CatchHandler @ 012f6160 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012f5ad0 to 012f5ad7 has its CatchHandler @ 012f615c */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a9048,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_b0 = "getExternalStorageDirectory";
  uStack_78 = 0xe0000004b;
  uStack_a8._0_4_ = 0x1b;
  FUN_012f5100(&DAT_014a9148,&local_80,1,&local_b0,&DAT_014a9048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a9148,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_b0 = "getExternalStoragePublicDirectory";
  uStack_78 = 0xf0000004b;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x21);
  FUN_012f5220(&DAT_014a9198,&local_80,1,&local_b0,&DAT_014a9048,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a9198,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_ALARMS";
  uStack_a8 = 0x110000004b;
  uStack_78._0_4_ = 0x10;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5bf0 to 012f5c13 has its CatchHandler @ 012f6188 */
  FUN_0126b128(&DAT_014a91e8,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a91e8 = &PTR_FUN_013a9728;
  DAT_014a9228 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a91e8,&PTR_LOOP_013a9710);
  DAT_014a9230 = 0;
  DAT_014a9238 = &DAT_014a91e8;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_DCIM";
  uStack_a8 = 0x120000004b;
  uStack_78._0_4_ = 0xe;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5c88 to 012f5caf has its CatchHandler @ 012f6184 */
  FUN_0126b128(&DAT_014a9240,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a9280 = &DAT_014a30c8;
  DAT_014a9240 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a9240,&PTR_LOOP_013a9710);
  DAT_014a9288 = 0;
  DAT_014a9290 = &DAT_014a9240;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_DOCUMENTS";
  uStack_a8 = 0x130000004b;
  uStack_78._0_4_ = 0x13;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5d14 to 012f5d3b has its CatchHandler @ 012f6180 */
  FUN_0126b128(&DAT_014a9298,&local_b0,0,1,&local_50,&DAT_014a9048);
  DAT_014a92d8 = &DAT_014a30c8;
  DAT_014a9298 = &PTR_FUN_013fe350;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a9298,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  uStack_78._0_4_ = 0x13;
  DAT_014a92e0 = 0;
  DAT_014a92e8 = &DAT_014a9298;
  uStack_a8 = 0x140000004b;
  local_80 = "DIRECTORY_DOWNLOADS";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5da4 to 012f5dcb has its CatchHandler @ 012f617c */
  FUN_0126b128(&DAT_014a92f0,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a9330 = &DAT_014a30c8;
  DAT_014a92f0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a92f0,&PTR_LOOP_013a9710);
  DAT_014a9338 = 0;
  DAT_014a9340 = &DAT_014a92f0;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_MOVIES";
  uStack_a8 = 0x150000004b;
  uStack_78._0_4_ = 0x10;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5e30 to 012f5e57 has its CatchHandler @ 012f6178 */
  FUN_0126b128(&DAT_014a9348,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a9388 = &DAT_014a30c8;
  DAT_014a9348 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a9348,&PTR_LOOP_013a9710);
  DAT_014a9390 = 0;
  DAT_014a9398 = &DAT_014a9348;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_MUSIC";
  uStack_a8 = 0x160000004b;
  uStack_78._0_4_ = 0xf;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5ebc to 012f5ee3 has its CatchHandler @ 012f6174 */
  FUN_0126b128(&DAT_014a93a0,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a93e0 = &DAT_014a30c8;
  DAT_014a93a0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a93a0,&PTR_LOOP_013a9710);
  DAT_014a93e8 = 0;
  DAT_014a93f0 = &DAT_014a93a0;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_NOTIFICATIONS";
  uStack_a8 = 0x170000004b;
  uStack_78._0_4_ = 0x17;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5f48 to 012f5f6f has its CatchHandler @ 012f6170 */
  FUN_0126b128(&DAT_014a93f8,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a9438 = &DAT_014a30c8;
  DAT_014a93f8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a93f8,&PTR_LOOP_013a9710);
  DAT_014a9440 = 0;
  DAT_014a9448 = &DAT_014a93f8;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_PICTURES";
  uStack_a8 = 0x180000004b;
  uStack_78._0_4_ = 0x12;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f5fd4 to 012f5ffb has its CatchHandler @ 012f616c */
  FUN_0126b128(&DAT_014a9450,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a9490 = &DAT_014a30c8;
  DAT_014a9450 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a9450,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  uStack_78._0_4_ = 0x12;
  DAT_014a9498 = 0;
  DAT_014a94a0 = &DAT_014a9450;
  uStack_a8 = 0x190000004b;
  local_80 = "DIRECTORY_PODCASTS";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f605c to 012f6083 has its CatchHandler @ 012f6168 */
  FUN_0126b128(&DAT_014a94a8,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a94e8 = &DAT_014a30c8;
  DAT_014a94a8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a94a8,&PTR_LOOP_013a9710);
  DAT_014a94f0 = 0;
  DAT_014a94f8 = &DAT_014a94a8;
  local_b0 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/os/Environment.cpp";
  local_80 = "DIRECTORY_RINGTONES";
  uStack_a8 = 0x1a0000004b;
  uStack_78 = CONCAT44(uStack_78._4_4_,0x13);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 012f60e8 to 012f610f has its CatchHandler @ 012f6164 */
  FUN_0126b128(&DAT_014a9500,&local_b0,1,1,&local_50,&DAT_014a9048);
  DAT_014a9540 = &DAT_014a30c8;
  DAT_014a9500 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014a9500,&PTR_LOOP_013a9710);
  DAT_014a9548 = 0;
  DAT_014a9550 = &DAT_014a9500;
  return;
}

