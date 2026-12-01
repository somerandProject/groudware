// rea decompile_all
// name: _INIT_651
// address: 0x12eba2c
// body: available
// range: 0x12eba2c-0x12ebda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_651(void)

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
  local_50 = "android.media.MediaFormat";
  local_48 = 0x19;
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
                    /* try { // try from 012eba74 to 012ebaab has its CatchHandler @ 012ebdac */
  FUN_0126eae8(&DAT_014a7990,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp",
               0xf0000004e,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012ebabc to 012ebac3 has its CatchHandler @ 012ebda8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012ebad8 to 012ebadf has its CatchHandler @ 012ebda4 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014a7990,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "createVideoFormat";
  uStack_78 = 0x110000004e;
  uStack_a8._0_4_ = 0x11;
  FUN_012e9578(&DAT_014a7a90,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7a90,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "getByteBuffer";
  uStack_78 = 0x120000004e;
  uStack_a8._0_4_ = 0xd;
  FUN_012e9698(&DAT_014a7ae0,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7ae0,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "containsKey";
  uStack_78 = 0x130000004e;
  uStack_a8._0_4_ = 0xb;
  FUN_012e97b4(&DAT_014a7b30,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7b30,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "getInteger";
  uStack_78 = 0x140000004e;
  uStack_a8._0_4_ = 10;
  FUN_012e98d0(&DAT_014a7b80,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7b80,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "setInteger";
  uStack_78 = 0x150000004e;
  uStack_a8._0_4_ = 10;
  FUN_012e99ec(&DAT_014a7bd0,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7bd0,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "getString";
  uStack_78 = 0x160000004e;
  uStack_a8._0_4_ = 9;
  FUN_012e9b08(&DAT_014a7c20,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7c20,&PTR_LOOP_013a9710);
  local_80 = "/builds/master/acrobits/ali/src/Unix/Android/JNI/android/media/MediaFormat.cpp";
  local_b0 = "setString";
  uStack_78 = 0x170000004e;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,9);
  FUN_012e9c24(&DAT_014a7c70,&local_80,1,&local_b0,&DAT_014a7990,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014a7c70,&PTR_LOOP_013a9710);
  return;
}

