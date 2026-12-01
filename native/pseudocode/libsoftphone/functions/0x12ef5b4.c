// rea decompile_all
// name: _INIT_652
// address: 0x12ef5b4
// body: available
// range: 0x12ef5b4-0x12efa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_652(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "android.media.MediaPlayer";
  local_58 = 0x19;
  uStack_88 = 0;
  local_90 = (char *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 012ef600 to 012ef637 has its CatchHandler @ 012efa78 */
  FUN_0126eae8(&DAT_014a7cc0,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp",
               0x110000004e,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 012ef648 to 012ef64f has its CatchHandler @ 012efa74 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 012ef664 to 012ef66b has its CatchHandler @ 012efa70 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a7cc0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  uStack_88 = 0x140000004e;
  FUN_0064b728(&DAT_014a7dc0,&local_90,&DAT_014a7cc0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7dc0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "start";
  uStack_88 = 0x150000004e;
  uStack_b8._0_4_ = 5;
  FUN_012ebdfc(&DAT_014a7e10,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7e10,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "stop";
  uStack_88 = 0x160000004e;
  uStack_b8._0_4_ = 4;
  FUN_012ebdfc(&DAT_014a7e60,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7e60,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "isPlaying";
  uStack_88 = 0x170000004e;
  uStack_b8._0_4_ = 9;
  FUN_012ebf18(&DAT_014a7eb0,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7eb0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "setAudioAttributes";
  uStack_88 = 0x180000004e;
  uStack_b8._0_4_ = 0x12;
  FUN_012ec034(&DAT_014a7f00,&local_90,0,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7f00,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "setDataSource";
  uStack_88 = 0x190000004e;
  uStack_b8._0_4_ = 0xd;
  FUN_012ec150(&DAT_014a7f50,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7f50,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "setDataSource";
  uStack_88 = 0x1a0000004e;
  uStack_b8._0_4_ = 0xd;
  FUN_012ec26c(&DAT_014a7fa0,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7fa0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "setDataSource";
  uStack_88 = 0x1b0000004e;
  uStack_b8._0_4_ = 0xd;
  FUN_012ec388(&DAT_014a7ff0,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7ff0,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "prepare";
  uStack_88 = 0x1c0000004e;
  uStack_b8._0_4_ = 7;
  FUN_012ebdfc(&DAT_014a8040,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a8040,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "setLooping";
  uStack_88 = 0x1d0000004e;
  uStack_b8._0_4_ = 10;
  FUN_012ec4a4(&DAT_014a8090,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a8090,&PTR_LOOP_013a9710);
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaPlayer.cpp";
  local_c0 = "setAudioStreamType";
  uStack_88 = 0x1e0000004e;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x12);
  FUN_012ec5c0(&DAT_014a80e0,&local_90,1,&local_c0,&DAT_014a7cc0,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a80e0,&PTR_LOOP_013a9710);
  return;
}

