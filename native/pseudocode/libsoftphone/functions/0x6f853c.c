// rea decompile_all
// name: _INIT_113
// address: 0x6f853c
// body: available
// range: 0x6f853c-0x6f8bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_113(void)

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
  local_60 = "cz.acrobits.libsoftphone.filestorage.FileStorageManagerNative";
  local_58 = 0x3d;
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
                    /* try { // try from 006f8588 to 006f85bf has its CatchHandler @ 006f8bd4 */
  FUN_0126eae8(&DAT_01435cf8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
               ,0xa00000084,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 006f85d0 to 006f85d7 has its CatchHandler @ 006f8bd0 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 006f85ec to 006f85f3 has its CatchHandler @ 006f8bcc */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01435cf8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  uStack_88 = 0xe00000084;
  FUN_0064b728(&DAT_01435df8,&local_90,&DAT_01435cf8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01435df8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "onContextInitialized";
  uStack_88 = 0xf00000084;
  uStack_b8._0_4_ = 0x14;
  FUN_006f5420(&DAT_01435e48,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01435e48,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "onSettingsChanged";
  uStack_88 = 0x1000000084;
  uStack_b8._0_4_ = 0x11;
  FUN_006f5420(&DAT_01435e98,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01435e98,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "openFile";
  uStack_88 = 0x1100000084;
  uStack_b8._0_4_ = 8;
  FUN_006f553c(&DAT_01435ee8,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01435ee8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "deleteFile";
  uStack_88 = 0x1200000084;
  uStack_b8._0_4_ = 10;
  FUN_006f5658(&DAT_01435f38,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01435f38,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getFileSize";
  uStack_88 = 0x1300000084;
  uStack_b8._0_4_ = 0xb;
  FUN_006f5774(&DAT_01435f88,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01435f88,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getBaseDirectory";
  uStack_88 = 0x1400000084;
  uStack_b8._0_4_ = 0x10;
  FUN_006f5890(&DAT_01435fd8,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01435fd8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getAppFilesDirectory";
  uStack_88 = 0x1500000084;
  uStack_b8._0_4_ = 0x14;
  FUN_006f5890(&DAT_01436028,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436028,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getUploadsDirectory";
  uStack_88 = 0x1600000084;
  uStack_b8._0_4_ = 0x13;
  FUN_006f5890(&DAT_01436078,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436078,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getDownLoadsDirectory";
  uStack_88 = 0x1700000084;
  uStack_b8._0_4_ = 0x15;
  FUN_006f5890(&DAT_014360c8,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014360c8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getCacheDirectory";
  uStack_88 = 0x1800000084;
  uStack_b8._0_4_ = 0x11;
  FUN_006f5890(&DAT_01436118,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436118,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getPrivateDataDirectory";
  uStack_88 = 0x1900000084;
  uStack_b8._0_4_ = 0x17;
  FUN_006f5890(&DAT_01436168,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436168,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getPrivateTempDirectory";
  uStack_88 = 0x1a00000084;
  uStack_b8._0_4_ = 0x17;
  FUN_006f5890(&DAT_014361b8,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014361b8,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getSharedDirectory";
  uStack_88 = 0x1b00000084;
  uStack_b8._0_4_ = 0x12;
  FUN_006f59ac(&DAT_01436208,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436208,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "getRecordingDirectory";
  uStack_88 = 0x1c00000084;
  uStack_b8._0_4_ = 0x15;
  FUN_006f5ac8(&DAT_01436258,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01436258,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/filestorage/FileStorageManagerNative.cpp"
  ;
  local_c0 = "normalizeFileName";
  uStack_88 = 0x1d00000084;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x11);
  FUN_006f59ac(&DAT_014362a8,&local_90,1,&local_c0,&DAT_01435cf8,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014362a8,&PTR_LOOP_013a9710);
  return;
}

