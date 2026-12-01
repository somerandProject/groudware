// rea decompile_all
// name: _INIT_144
// address: 0x723c58
// body: available
// range: 0x723c58-0x723fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_144(void)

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
  local_60 = "cz.acrobits.libsoftphone.internal.voiceunit.VoiceUnitManager";
  local_58 = 0x3c;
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
                    /* try { // try from 00723ca4 to 00723cdb has its CatchHandler @ 00723fc0 */
  FUN_0126eae8(&DAT_0143ae18,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
               ,0x400000083,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 00723cec to 00723cf3 has its CatchHandler @ 00723fbc */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00723d08 to 00723d0f has its CatchHandler @ 00723fb8 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143ae18,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  uStack_88 = 0x600000083;
  FUN_0064b728(&DAT_0143af18,&local_90,&DAT_0143ae18,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0143af18,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  local_c0 = "create";
  uStack_88 = 0x800000083;
  uStack_b8._0_4_ = 6;
  FUN_00723568(&DAT_0143af68,&local_90,1,&local_c0,&DAT_0143ae18,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143af68,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  local_c0 = "destroy";
  uStack_88 = 0x900000083;
  uStack_b8._0_4_ = 7;
  FUN_00723568(&DAT_0143afb8,&local_90,1,&local_c0,&DAT_0143ae18,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143afb8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  local_c0 = "start";
  uStack_88 = 0xa00000083;
  uStack_b8._0_4_ = 5;
  FUN_00723568(&DAT_0143b008,&local_90,1,&local_c0,&DAT_0143ae18,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b008,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  local_c0 = "resume";
  uStack_88 = 0xb00000083;
  uStack_b8._0_4_ = 6;
  FUN_00723568(&DAT_0143b058,&local_90,1,&local_c0,&DAT_0143ae18,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b058,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  local_c0 = "pause";
  uStack_88 = 0xc00000083;
  uStack_b8._0_4_ = 5;
  FUN_00723568(&DAT_0143b0a8,&local_90,1,&local_c0,&DAT_0143ae18,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b0a8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/voiceunit/VoiceUnitManager.cpp"
  ;
  local_c0 = "stop";
  uStack_88 = 0xd00000083;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,4);
  FUN_00723568(&DAT_0143b0f8,&local_90,1,&local_c0,&DAT_0143ae18,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0143b0f8,&PTR_LOOP_013a9710);
  return;
}

