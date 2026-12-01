// rea decompile_all
// name: _INIT_14
// address: 0x66846c
// body: available
// range: 0x66846c-0x66928f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_14(void)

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
  local_50 = "cz.acrobits.libsoftphone.call.CallRedirectionManagerImpl";
  local_48 = 0x38;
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
                    /* try { // try from 006684b4 to 006684eb has its CatchHandler @ 006692fc */
  FUN_0126eae8(&DAT_01423838,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
               ,0x90000007b,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 006684fc to 00668503 has its CatchHandler @ 00669294 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00668518 to 0066851f has its CatchHandler @ 00669290 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01423838,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "getState";
  uStack_a8 = 0xd0000007b;
  uStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668574 to 0066859f has its CatchHandler @ 006692e8 */
  FUN_0126d9bc(&DAT_01423938,&local_b0,&local_50,&DAT_01423838,&LAB_00661f2c,0,0);
  DAT_01424010 = &DAT_01423938;
  DAT_01423938 = &PTR_FUN_013ab018;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423938,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "getCurrentRedirectFlow";
  uStack_a8 = 0xe0000007b;
  uStack_78._0_4_ = 0x16;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668604 to 00668633 has its CatchHandler @ 006692e4 */
  FUN_0126d9bc(&DAT_01423980,&local_b0,&local_50,&DAT_01423838,&LAB_006624e0,0,0);
  DAT_01424018 = &DAT_01423980;
  DAT_01423980 = &PTR_FUN_013ab050;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423980,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "canInitiateRedirect";
  uStack_a8 = 0xf0000007b;
  uStack_78._0_4_ = 0x13;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668698 to 006686c7 has its CatchHandler @ 006692e0 */
  FUN_0126d9bc(&DAT_014239c8,&local_b0,&local_50,&DAT_01423838,&LAB_00662994,0,0);
  DAT_01424020 = &DAT_014239c8;
  DAT_014239c8 = &PTR_FUN_013ab088;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_014239c8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "getRedirectCapabilities";
  uStack_a8 = 0x100000007b;
  uStack_78._0_4_ = 0x17;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0066872c to 0066875b has its CatchHandler @ 006692dc */
  FUN_0126d9bc(&DAT_01423a10,&local_b0,&local_50,&DAT_01423838,&LAB_00662d68,0,0);
  DAT_01424028 = &DAT_01423a10;
  DAT_01423a10 = &PTR_FUN_013ab0c0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423a10,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "getRedirectSource";
  uStack_78._0_4_ = 0x11;
  uStack_a8 = 0x110000007b;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006687c0 to 006687ef has its CatchHandler @ 006692d8 */
  FUN_0126d9bc(&DAT_01423a58,&local_b0,&local_50,&DAT_01423838,&LAB_006635bc,0,0);
  DAT_01424030 = &DAT_01423a58;
  DAT_01423a58 = &PTR_FUN_013ab0f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423a58,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  uStack_78._0_4_ = 0x11;
  uStack_a8 = 0x120000007b;
  local_80 = "getRedirectTarget";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668850 to 0066887f has its CatchHandler @ 006692d4 */
  FUN_0126d9bc(&DAT_01423aa0,&local_b0,&local_50,&DAT_01423838,&LAB_00663a64,0,0);
  DAT_01424038 = &DAT_01423aa0;
  DAT_01423aa0 = &PTR_FUN_013ab130;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423aa0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "setBlindTransferSource";
  uStack_a8 = 0x130000007b;
  uStack_78._0_4_ = 0x16;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006688e4 to 00668913 has its CatchHandler @ 006692d0 */
  FUN_0126d9bc(&DAT_01423ae8,&local_b0,&local_50,&DAT_01423838,&LAB_00663d4c,0,0);
  DAT_01424040 = &DAT_01423ae8;
  DAT_01423ae8 = &PTR_FUN_013ab168;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423ae8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "setForwardingSource";
  uStack_a8 = 0x140000007b;
  uStack_78._0_4_ = 0x13;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668978 to 006689a7 has its CatchHandler @ 006692cc */
  FUN_0126d9bc(&DAT_01423b30,&local_b0,&local_50,&DAT_01423838,&LAB_006642b4,0,0);
  DAT_01424048 = &DAT_01423b30;
  DAT_01423b30 = &PTR_FUN_013ab1a0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423b30,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "setAttendedTransferSource";
  uStack_78._0_4_ = 0x19;
  uStack_a8 = 0x150000007b;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668a0c to 00668a3b has its CatchHandler @ 006692c8 */
  FUN_0126d9bc(&DAT_01423b78,&local_b0,&local_50,&DAT_01423838,&LAB_00664604,0,0);
  DAT_01424050 = &DAT_01423b78;
  DAT_01423b78 = &PTR_FUN_013ab1d8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423b78,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  uStack_78._0_4_ = 0x19;
  uStack_a8 = 0x160000007b;
  local_80 = "setAttendedTransferTarget";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668a9c to 00668acb has its CatchHandler @ 006692c4 */
  FUN_0126d9bc(&DAT_01423bc0,&local_b0,&local_50,&DAT_01423838,&LAB_00664954,0,0);
  DAT_01424058 = &DAT_01423bc0;
  DAT_01423bc0 = &PTR_FUN_013ab210;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423bc0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "cancelRedirect";
  uStack_a8 = 0x170000007b;
  uStack_78._0_4_ = 0xe;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668b30 to 00668b5f has its CatchHandler @ 006692c0 */
  FUN_0126d9bc(&DAT_01423c08,&local_b0,&local_50,&DAT_01423838,&LAB_00664ca4,0,0);
  DAT_01424060 = &DAT_01423c08;
  DAT_01423c08 = &PTR_FUN_013ab248;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423c08,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "isBlindTransferSource";
  uStack_78._0_4_ = 0x15;
  uStack_a8 = 0x180000007b;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668bc4 to 00668bf3 has its CatchHandler @ 006692bc */
  FUN_0126d9bc(&DAT_01423c50,&local_b0,&local_50,&DAT_01423838,&LAB_0066506c,0,0);
  DAT_01424068 = &DAT_01423c50;
  DAT_01423c50 = &PTR_FUN_013ab280;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423c50,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  uStack_78._0_4_ = 0x15;
  uStack_a8 = 0x190000007b;
  local_80 = "isBlindTransferTarget";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668c54 to 00668c83 has its CatchHandler @ 006692b8 */
  FUN_0126d9bc(&DAT_01423c98,&local_b0,&local_50,&DAT_01423838,&LAB_006655f4,0,0);
  DAT_01424070 = &DAT_01423c98;
  DAT_01423c98 = &PTR_FUN_013ab2b8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423c98,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "isForwardingSource";
  uStack_a8 = 0x1a0000007b;
  uStack_78._0_4_ = 0x12;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668ce8 to 00668d17 has its CatchHandler @ 006692b4 */
  FUN_0126d9bc(&DAT_01423ce0,&local_b0,&local_50,&DAT_01423838,&LAB_0066594c,0,0);
  DAT_01424078 = &DAT_01423ce0;
  DAT_01423ce0 = &PTR_FUN_013ab2f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423ce0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "isRedirectParticipant";
  uStack_a8 = 0x1b0000007b;
  uStack_78._0_4_ = 0x15;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668d7c to 00668dab has its CatchHandler @ 006692b0 */
  FUN_0126d9bc(&DAT_01423d28,&local_b0,&local_50,&DAT_01423838,&LAB_00665ca4,0,0);
  DAT_01424080 = &DAT_01423d28;
  DAT_01423d28 = &PTR_FUN_013ab328;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423d28,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "isAttendedTransferSource";
  uStack_78._0_4_ = 0x18;
  uStack_a8 = 0x1c0000007b;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668e10 to 00668e3f has its CatchHandler @ 006692ac */
  FUN_0126d9bc(&DAT_01423d70,&local_b0,&local_50,&DAT_01423838,&LAB_00665ffc,0,0);
  DAT_01424088 = &DAT_01423d70;
  DAT_01423d70 = &PTR_FUN_013ab360;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423d70,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  uStack_78._0_4_ = 0x18;
  uStack_a8 = 0x1d0000007b;
  local_80 = "isAttendedTransferTarget";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668ea0 to 00668ecf has its CatchHandler @ 006692a8 */
  FUN_0126d9bc(&DAT_01423db8,&local_b0,&local_50,&DAT_01423838,&LAB_00666354,0,0);
  DAT_01424090 = &DAT_01423db8;
  DAT_01423db8 = &PTR_FUN_013ab398;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423db8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "performBlindTransferToTarget";
  uStack_a8 = 0x1e0000007b;
  uStack_78._0_4_ = 0x1c;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668f34 to 00668f63 has its CatchHandler @ 006692a4 */
  FUN_0126d9bc(&DAT_01423e00,&local_b0,&local_50,&DAT_01423838,&LAB_006666ac,0,0);
  DAT_01424098 = &DAT_01423e00;
  DAT_01423e00 = &PTR_FUN_013ab3d0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423e00,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "performForwardToTarget";
  uStack_a8 = 0x1f0000007b;
  uStack_78._0_4_ = 0x16;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00668fc8 to 00668ff7 has its CatchHandler @ 006692a0 */
  FUN_0126d9bc(&DAT_01423e48,&local_b0,&local_50,&DAT_01423838,&LAB_006669fc,0,0);
  DAT_014240a0 = &DAT_01423e48;
  DAT_01423e48 = &PTR_FUN_013ab408;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423e48,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "performAttendedTransfer";
  uStack_a8 = 0x200000007b;
  uStack_78._0_4_ = 0x17;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0066905c to 0066908b has its CatchHandler @ 0066929c */
  FUN_0126d9bc(&DAT_01423e90,&local_b0,&local_50,&DAT_01423838,&LAB_00666d4c,0,0);
  DAT_014240a8 = &DAT_01423e90;
  DAT_01423e90 = &PTR_FUN_013ab440;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423e90,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_80 = "performAttendedTransferBetween";
  uStack_a8 = 0x210000007b;
  uStack_78 = CONCAT44(uStack_78._4_4_,0x1e);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006690f0 to 0066911f has its CatchHandler @ 00669298 */
  FUN_0126d9bc(&DAT_01423ed8,&local_b0,&local_50,&DAT_01423838,&LAB_00667114,0,0);
  DAT_014240b0 = &DAT_01423ed8;
  DAT_01423ed8 = &PTR_FUN_013ab478;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_01423ed8,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_b0 = "onSourceChanged";
  uStack_78 = 0x230000007b;
  uStack_a8._0_4_ = 0xf;
  FUN_0065f324(&DAT_01423f20,&local_80,1,&local_b0,&DAT_01423838,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01423f20,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_b0 = "onTargetChanged";
  uStack_78 = 0x240000007b;
  uStack_a8._0_4_ = 0xf;
  FUN_0065f324(&DAT_01423f70,&local_80,1,&local_b0,&DAT_01423838,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01423f70,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/call/CallRedirectionManager.cpp"
  ;
  local_b0 = "onStateChanged";
  uStack_78 = 0x250000007b;
  uStack_a8 = CONCAT44(uStack_a8._4_4_,0xe);
  FUN_0065f444(&DAT_01423fc0,&local_80,1,&local_b0,&DAT_01423838,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_01423fc0,&PTR_LOOP_013a9710);
  return;
}

