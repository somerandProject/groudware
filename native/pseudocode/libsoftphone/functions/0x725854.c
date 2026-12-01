// rea decompile_all
// name: _INIT_145
// address: 0x725854
// body: available
// range: 0x725854-0x725b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_145(void)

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
  local_50 = "cz.acrobits.libsoftphone.internal.voiceunit.VolumeManager";
  local_48 = 0x39;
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
                    /* try { // try from 0072589c to 007258d3 has its CatchHandler @ 00725b60 */
  FUN_0126eae8(&DAT_0143b148,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
               ,0x500000080,1,&DAT_0143ae18,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 007258e4 to 007258eb has its CatchHandler @ 00725b5c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00725900 to 00725907 has its CatchHandler @ 00725b58 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143b148,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
  ;
  uStack_78 = 0x700000080;
  FUN_0064b728(&DAT_0143b248,&local_80,&DAT_0143b148,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b248,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
  ;
  local_b0 = "isRingerMuted";
  uStack_78 = 0x900000080;
  uStack_a8._0_4_ = 0xd;
  FUN_00724010(&DAT_0143b298,&local_80,1,&local_b0,&DAT_0143b148,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b298,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
  ;
  local_b0 = "getMaxVolume";
  uStack_78 = 0xa00000080;
  uStack_a8._0_4_ = 0xc;
  FUN_0072412c(&DAT_0143b2e8,&local_80,1,&local_b0,&DAT_0143b148,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b2e8,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
  ;
  local_b0 = "setMicrophoneMute";
  uStack_78 = 0xb00000080;
  uStack_a8._0_4_ = 0x11;
  FUN_00724248(&DAT_0143b338,&local_80,1,&local_b0,&DAT_0143b148,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b338,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
  ;
  local_b0 = "getVolume";
  uStack_78 = 0xc00000080;
  uStack_a8._0_4_ = 9;
  FUN_0072412c(&DAT_0143b388,&local_80,1,&local_b0,&DAT_0143b148,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b388,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VolumeManager.cpp"
  ;
  local_b0 = "setCallWaitingTone";
  uStack_78 = 0xd00000080;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0x12);
  FUN_00724364(&DAT_0143b3d8,&local_80,1,&local_b0,&DAT_0143b148,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b3d8,&PTR_LOOP_013a9710);
  return;
}

